_Part 1 of 2_ | [Next part](CPad_Update_0x5db63c_2.md)

---

# Function: `Update`

> **Qualified Name:** `CPad::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5db63c` |
| **Signature** | `void Update(CPad * this, Int16 PadNum)` |
| **Return Type** | `void` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 605 |
| **Body Range** | `0x5db63c` .. `0x5dbfaf` |

## Function Metadata

**Comment:**

Pad.cpp:1225
DWARF DIE: a03373
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CPad * this, Int16 PadNum)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5db63c
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: void Update(CPad * this, Int16 PadNum)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReconcileTwoControllersInput @ 0x5daeb0 | CPad
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: CheckForInput @ 0x5dab20 | CControllerState
 * CALLEE: OS_GamepadAccelerometer @ 0x31e330 | (global)
 * CALLEE: GetEnabled @ 0x32fbe0 | CWidget
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: GetSpeed @ 0x324de0 | CPhysical
 * CALLEE: ProcessWheelie @ 0x5dbfb4 | CPad
 * CALLEE: IsDoubleTapped @ 0x330910 | CTouchInterface
 * CALLEE: IsTouched @ 0x32c260 | CTouchInterface
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetTaskJetPack @ 0x31c7f0 | CPedIntelligence
 * CALLEE: SaveGameForPause @ 0x320170 | (global)
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: GetCarGunFired @ 0x5dc234 | CPad
 * CALLEE: GangWarGoingOn @ 0x3209e0 | CGangWars
 * CALLEE: SetMaximumWantedLevel @ 0x31a8d0 | CWanted
 * CALLEE: SetWantedLevel @ 0x32c4a0 | CPlayerPed
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: LoadAllRequestedModels @ 0x32f810 | CStreaming
 * CALLEE: CreateCarForScript @ 0x31b870 | CCarCtrl
 * CALLEE: SetRotateZOnly @ 0x328890 | CMatrix
 * CALLEE: SetNewPlayerWeaponMode @ 0x32a090 | CCamera
 * CALLEE: IsDriver @ 0x323c90 | CVehicle
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: StartUserPause @ 0x326300 | CTimer
 * CALLEE: IsReleased @ 0x31c900 | CTouchInterface
 * CALLEE: Menu_SaveSettings @ 0x32f370 | (global)
 * CALLEE: EndUserPause @ 0x31f800 | CTimer
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: SetHelpMessage @ 0x321a00 | CHud
 * CALLEE: AddToPreviousBriefArray @ 0x324510 | CMessages
 * TYPE: float | float
 * TYPE: char * | char
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: CMatrix * | CMatrix
 * TYPE: GxtChar * | GxtChar
 * TYPE: undefined8 | undefined8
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
 * TYPE: HIDInputType | HIDInputType
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CTaskSimpleJetPack * | CTaskSimpleJetPack
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPad * | CPad
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: /DWARF/Pad.h/CControllerState
pack()
Structure CControllerState {
   0   int16   2   LeftStickX   "" | /DWARF/Pad.h/CControllerState
pack()
Structure CControllerState {
   0   int16   2   LeftStickX   ""
   2   int16   2   LeftStickY   ""
   4   int16   2   RightStickX   ""
   6   int16   2   RightStickY   ""
   8   int16   2   LeftShoulder1   ""
   10   int16   2   LeftShoulder2   ""
   12   int16   2   RightShoulder1   ""
   14   int16   2   RightShoulder2   ""
   16   int16   2   DPadUp   ""
   18   int16   2   DPadDown   ""
   20   int16   2   DPadLeft   ""
   22   int16   2   DPadRight   ""
   24   int16   2   Start   ""
   26   int16   2   Select   ""
   28   int16   2   ButtonSquare   ""
   30   int16   2   ButtonTriangle   ""
   32   int16   2   ButtonCross   ""
   34   int16   2   ButtonCircle   ""
   36   int16   2   ShockButtonL   ""
   38   int16   2   ShockButtonR   ""
   40   int16   2   m_bChatIndicated   ""
   42   int16   2   m_bPedWalk   ""
   44   int16   2   m_bVehicleMouseLook   ""
   46   int16   2   m_bRadioTrackSkip   ""
}
Length: 48 Alignment: 2
 * TYPE: short | short
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Pad.cpp:1225
   DWARF DIE: a03373
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CPad * this, Int16 PadNum) */

void __thiscall CPad::Update(CPad *this,Int16 PadNum)

{
  float *x;
  float *y;
  float *z;
  UInt8 UVar1;
  Bool8 BVar2;
  short sVar3;
  int16 iVar4;
  int16 iVar5;
  int16 iVar6;
  int16 iVar7;
  int16 iVar8;
  int16 iVar9;
  int16 iVar10;
  int16 iVar11;
  int16 iVar12;
  int16 iVar13;
  int16 iVar14;
  int16 iVar15;
  int16 iVar16;
  int16 iVar17;
  int16 iVar18;
  int16 iVar19;
  int16 iVar20;
  int16 iVar21;
  int16 iVar22;
  int16 iVar23;
  int16 iVar24;
  int16 iVar25;
  int16 iVar26;
  bool bVar27;
  bool bVar28;
  bool bVar29;
  int iVar30;
  HIDInputType HVar31;
  CPad *this_00;
  CVehicle *pCVar32;
  CPlayerPed *pCVar33;
  CTaskSimpleJetPack *pCVar34;
  GxtChar *pGVar35;
  CMatrix *pCVar36;
  CRunningScript *pCVar37;
  char *Ident;
  float fVar38;
  float fVar39;
  undefined8 uVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  CVector CVar45;
  CControllerState local_90;
  
                    /* Unresolved local var: bool DisplayReleaseLog@[???]
                       Unresolved local var: bool bStopWantedForGangWars@[???]
                       Unresolved local var: bool bIsMTBikerActive@[???] */
  iVar4 = (this->NewState).Select;
  iVar5 = (this->NewState).ButtonSquare;
  iVar6 = (this->NewState).ButtonTriangle;
  iVar7 = (this->NewState).DPadUp;
  iVar8 = (this->NewState).DPadDown;
  iVar9 = (this->NewState).DPadLeft;
  iVar10 = (this->NewState).DPadRight;
  iVar11 = (this->NewState).m_bChatIndicated;
  iVar12 = (this->NewState).m_bPedWalk;
  iVar13 = (this->NewState).m_bVehicleMouseLook;
  iVar14 = (this->NewState).m_bRadioTrackSkip;
  iVar15 = (this->NewState).ButtonCross;
  iVar16 = (this->NewState).ButtonCircle;
  iVar17 = (this->NewState).ShockButtonL;
  iVar18 = (this->NewState).ShockButtonR;
  iVar19 = (this->NewState).LeftShoulder1;
  iVar20 = (this->NewState).LeftShoulder2;
  iVar21 = (this->NewState).RightShoulder1;
  iVar22 = (this->NewState).RightShoulder2;
  iVar23 = (this->NewState).LeftStickX;
  iVar24 = (this->NewState).LeftStickY;
  iVar25 = (this->NewState).RightStickX;
  iVar26 = (this->NewState).RightStickY;
  (this->OldState).Start = (this->NewState).Start;
  (this->OldState).Select = iVar4;
  (this->OldState).ButtonSquare = iVar5;
  (this->OldState).ButtonTriangle = iVar6;
  (this->OldState).DPadUp = iVar7;
  (this->OldState).DPadDown = iVar8;
  (this->OldState).DPadLeft = iVar9;
  (this->OldState).DPadRight = iVar10;
  (this->OldState).m_bChatIndicated = iVar11;
  (this->OldState).m_bPedWalk = iVar12;
  (this->OldState).m_bVehicleMouseLook = iVar13;
  (this->OldState).m_bRadioTrackSkip = iVar14;
  (this->OldState).ButtonCross = iVar15;
  (this->OldState).ButtonCircle = iVar16;
  (this->OldState).ShockButtonL = iVar17;
  (this->OldState).ShockButtonR = iVar18;
  (this->OldState).LeftShoulder1 = iVar19;
  (this->OldState).LeftShoulder2 = iVar20;
  (this->OldState).RightShoulder1 = iVar21;
  (this->OldState).RightShoulder2 = iVar22;
  (this->OldState).LeftStickX = iVar23;
  (this->OldState).LeftStickY = iVar24;
  (this->OldState).RightStickX = iVar25;
  (this->OldState).RightStickY = iVar26;
  ReconcileTwoControllersInput(&local_90,this,&this->PCTempKeyState,&this->PCTempJoyState);
  (this->NewState).m_bChatIndicated = local_90.m_bChatIndicated;
  (this->NewState).m_bPedWalk = local_90.m_bPedWalk;
  (this->NewState).m_bVehicleMouseLook = local_90.m_bVehicleMouseLook;
  (this->NewState).m_bRadioTrackSkip = local_90.m_bRadioTrackSkip;
  (this->NewState).ButtonCross = local_90.ButtonCross;
  (this->NewState).ButtonCircle = local_90.ButtonCircle;
  (this->NewState).ShockButtonL = local_90.ShockButtonL;
  (this->NewState).ShockButtonR = local_90.ShockButtonR;
  (this->NewState).Start = local_90.Start;
  (this->NewState).Select = local_90.Select;
  (this->NewState).ButtonSquare = local_90.ButtonSquare;
  (this->NewState).ButtonTriangle = local_90.ButtonTriangle;
  (this->NewState).DPadUp = local_90.DPadUp;
  (this->NewState).DPadDown = local_90.DPadDown;
  (this->NewState).DPadLeft = local_90.DPadLeft;
  (this->NewState).DPadRight = local_90.DPadRight;
  (this->NewState).LeftShoulder1 = local_90.LeftShoulder1;
  (this->NewState).LeftShoulder2 = local_90.LeftShoulder2;
  (this->NewState).RightShoulder1 = local_90.RightShoulder1;
  (this->NewState).RightShoulder2 = local_90.RightShoulder2;
  (this->NewState).LeftStickX = local_90.LeftStickX;
  (this->NewState).LeftStickY = local_90.LeftStickY;
  (this->NewState).RightStickX = local_90.RightStickX;
  (this->NewState).RightStickY = local_90.RightStickY;
  ReconcileTwoControllersInput(&local_90,this_00,&this->PCTempMouseState,&this->NewState);
                    /* Begin: inline void Clear(CControllerState * this) */
  (this->NewState).m_bChatIndicated = local_90.m_bChatIndicated;
  (this->NewState).m_bPedWalk = local_90.m_bPedWalk;
  (this->NewState).m_bVehicleMouseLook = local_90.m_bVehicleMouseLook;
  (this->NewState).m_bRadioTrackSkip = local_90.m_bRadioTrackSkip;
  (this->NewState).ButtonCross = local_90.ButtonCross;
  (this->NewState).ButtonCircle = local_90.ButtonCircle;
  (this->NewState).ShockButtonL = local_90.ShockButtonL;
  (this->NewState).ShockButtonR = local_90.ShockButtonR;
  (this->NewState).Start = local_90.Start;
  (this->NewState).Select = local_90.Select;
  (this->NewState).ButtonSquare = local_90.ButtonSquare;
  (this->NewState).ButtonTriangle = local_90.ButtonTriangle;
  (this->NewState).DPadUp = local_90.DPadUp;
  (this->NewState).DPadDown = local_90.DPadDown;
  (this->NewState).DPadLeft = local_90.DPadLeft;
  (this->NewState).DPadRight = local_90.DPadRight;
  (this->NewState).LeftShoulder1 = local_90.LeftShoulder1;
  (this->NewState).LeftShoulder2 = local_90.LeftShoulder2;
  (this->NewState).RightShoulder1 = local_90.RightShoulder1;
  (this->NewState).RightShoulder2 = local_90.RightShoulder2;
  (this->NewState).LeftStickX = local_90.LeftStickX;
  (this->NewState).LeftStickY = local_90.LeftStickY;
  (this->NewState).RightStickX = local_90.RightStickX;
  (this->NewState).RightStickY = local_90.RightStickY;
  memset(&this->PCTempKeyState,0,0x90);
  bVar29 = CControllerState::CheckForInput(&this->NewState);
  if (bVar29) {
                    /* Begin: inline void SetInputOccured(CPad * this)
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
    this->LastTimeTouched = CTimer::m_snTimeInMilliseconds;
  }
  x = &this->m_fAccelX;
  y = &this->m_fAccelY;
  z = &this->m_fAccelZ;
  OS_GamepadAccelerometer(x,y,z);
                    /* Begin: inline int32 Get(MobileSetting setting) */
  if (MobileSettings::settings[8].value == 0) {
    *x = 0.0;
    *y = 0.0;
    fVar38 = 0.0;
    fVar39 = 0.0;
    fVar41 = 0.0;
LAB_005db7a8:
    *z = fVar41;
  }
  else {
    if (MobileSettings::settings[8].value == 1) {
      fVar38 = *x;
      fVar43 = 11.0;
LAB_005db75c:
      fVar41 = 0.0;
      fVar39 = fVar38 / fVar43;
      if (ABS(fVar38) <= 0.05) {
        fVar39 = fVar41;
      }
      *x = fVar39;
      fVar38 = *y / fVar43;
      if (ABS(*y) <= 0.05) {
        fVar38 = fVar41;
      }
      *y = fVar38;
      if (0.05 < ABS(*z)) {
        fVar41 = *z / fVar43;
      }
      goto LAB_005db7a8;
    }
    if (MobileSettings::settings[8].value == 2) {
      fVar38 = *x;
      fVar43 = 7.0;
      goto LAB_005db75c;
    }
    fVar39 = *x;
    fVar38 = *y;
    fVar41 = *z;
  }
  fVar42 = 1.0;
  fVar43 = fVar41;
  if (1.0 <= fVar41) {
    fVar43 = 1.0;
  }
  fVar44 = -1.0;
  if (-1.0 < fVar43) {
    fVar44 = fVar42;
  }
  bVar29 = false;
  bVar27 = true;
  bVar28 = false;
  if (fVar41 < 1.0) {
    bVar29 = false;
    bVar27 = false;
    bVar28 = true;
    if (!NAN(fVar43)) {
      bVar29 = fVar43 < -1.0;
      bVar27 = fVar43 == -1.0;
      bVar28 = false;
    }
  }
  if (!bVar27 && bVar29 == bVar28) {
    fVar44 = fVar41;
  }
  fVar41 = fVar38;
  if (1.0 <= fVar38) {
    fVar41 = 1.0;
  }
  fVar43 = -1.0;
  if (-1.0 < fVar41) {
    fVar43 = fVar42;
  }
  bVar29 = false;
  bVar27 = true;
  bVar28 = false;
  if (fVar38 < 1.0) {
    bVar29 = false;
    bVar27 = false;
    bVar28 = true;
    if (!NAN(fVar41)) {
      bVar29 = fVar41 < -1.0;
      bVar27 = fVar41 == -1.0;
      bVar28 = false;
    }
  }
  if (!bVar27 && bVar29 == bVar28) {
    fVar43 = fVar38;
  }
  fVar38 = fVar39;
  if (1.0 <= fVar39) {
    fVar38 = 1.0;
  }
  fVar41 = -1.0;
  if (-1.0 < fVar38) {
    fVar41 = fVar42;
  }
  bVar29 = false;
  bVar27 = true;
  bVar28 = false;
  if (fVar39 < 1.0) {
    bVar29 = false;
    bVar27 = false;
    bVar28 = true;
    if (!NAN(fVar38)) {
      bVar29 = fVar38 < -1.0;
      bVar27 = fVar38 == -1.0;
      bVar28 = false;
    }
  }
  if (!bVar27 && bVar29 == bVar28) {
    fVar41 = fVar39;
  }
  *x = fVar41;
  *y = fVar43;
  *z = fVar44;
  if (PadNum != 0) goto LAB_005db82c;
  pCVar32 = FindPlayerVehicle(-1,false);
                    /* Begin: inline int32 Get(MobileSetting setting) */
  if ((pCVar32 != (CVehicle *)0x0) &&
     (((pCVar32 = FindPlayerVehicle(-1,false), pCVar32->m_vehicleType == 10 ||
       (pCVar32 = FindPlayerVehicle(-1,false), pCVar32->m_vehicleType == 9)) &&
      (MobileSettings::settings[3].value != 0)))) {
                    /* Begin: lexical_block_6
                       Unresolved local var: float m_fVehicleSpeed@[???] */
    pCVar32 = FindPlayerVehicle(-1,false);
                    /* Begin: inline CVector GetSpeed(CPhysical * this, float xo, float yo, float
                       zo) */
    CVar45 = CPhysical::GetSpeed(&pCVar32->super_CPhysical,(CVector)ZEXT412(0));
    pCVar32 = FindPlayerVehicle(-1,false);
    pCVar36 = (pCVar32->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar38 = pCVar36->xy;
    fVar39 = pCVar36->yy;
    fVar41 = pCVar36->zy;
    this->fBikeStickY = 0.0;
    fVar38 = (CVar45.super_RwV3d.y * fVar39 + fVar38 * CVar45.super_RwV3d.x +
             fVar41 * CVar45.super_RwV3d.z) / 0.00555556;
    fVar39 = 0.0;
    if (0.42 <= ABS(fVar38)) {
      fVar39 = fVar38;
    }
    ProcessWheelie(this,fVar39);
                    /* Begin: inline void ProcessStoppie(CPad * this) */
    bVar29 = CTouchInterface::IsDoubleTapped(WIDGET_BRAKE,false,1);
    if (bVar29) {
      this->bStoppie = '\x01';
      fStartStoppieTimer = 0.0;
LAB_005db988:
                    /* Begin: inline float GetTimeElapsedInSeconds(void)
                       Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
      fStartStoppieTimer =
           fStartStoppieTimer + (float)(uint)(int)((CTimer::ms_fTimeStep / 50.0) * 1000.0) / 1000.0;
      bVar29 = CTouchInterface::IsTouched(WIDGET_BRAKE,(CVector2D *)0x0,1);
      if (bVar29) {
        pCVar33 = FindPlayerPed(-1);
        if (-0.5 < ((pCVar33->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->zy
           ) {
          this->fBikeStickY = -255.0;
        }
        goto LAB_005dba1c;
      }
    }
    else if (this->bStoppie != '\0') goto LAB_005db988;
    if (0.2 < fStartStoppieTimer) {
      this->bStoppie = '\0';
    }
  }
LAB_005dba1c:
  pCVar33 = FindPlayerPed(-1);
  if (pCVar33 == (CPlayerPed *)0x0) {
    bVar29 = false;
  }
  else {
    pCVar33 = FindPlayerPed(-1);
    pCVar34 = CPedIntelligence::GetTaskJetPack((pCVar33->super_CPed).m_pPedIntelligence);
    bVar29 = pCVar34 != (CTaskSimpleJetPack *)0x0;
  }
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: CVehicle * pVeh@[???] */
  this->bHasJetPack = bVar29;
  pCVar32 = FindPlayerVehicle(-1,false);
  if (pCVar32 == (CVehicle *)0x0) {
    this->bTrainPassenger = '\0';
    this->bSavedForTrain = '\0';
  }
  else {
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
    sVar3 = (pCVar32->super_CPhysical).super_CEntity.m_nModelIndex;
    if ((int)sVar3 - 0x219U < 2) {
      if (this->bSavedForTrain == '\0') {
        this->bSavedForTrain = '\x01';
                    /* Begin: inline void CheckPointSave(void) */
        SaveGameForPause(eOddjobSave,(char *)CTheScripts::pActiveScripts->ScriptName);
      }
    }
    else if (sVar3 == 0x23a) {
      if (this->bSavedForTrain == '\0') {
        this->bSavedForTrain = '\x01';
                    /* Begin: inline void CheckPointSave(void) */
        SaveGameForPause(eOddjobSave,(char *)CTheScripts::pActiveScripts->ScriptName);
      }
      this->bTrainPassenger = '\x01';
    }
    else {
      this->bSavedForTrain = '\0';
    }
  }
  pCVar37 = CTheScripts::pActiveScripts;
  if ((((CTheScripts::pActiveScripts == (CRunningScript *)0x0) ||
       ((iVar30 = strcmp((char *)CTheScripts::pActiveScripts->ScriptName,"bcour"), iVar30 == 0 &&
        (GetCarGunFired(this,false,false), pCVar37 = CTheScripts::pActiveScripts,
        CTheScripts::pActiveScripts == (CRunningScript *)0x0)))) ||
      (iVar30 = strcmp((char *)pCVar37->ScriptName,"zero1"), iVar30 != 0)) ||
     (((this->DisablePlayerControls != 0 || (TheCamera.PlayerWeaponMode.Mode == 0)) ||
      (TheCamera.PlayerWeaponMode.Mode == 0x2d)))) {
    BVar2 = this->bHasCheated;
  }
  else {
    CCamera::SetNewPlayerWeaponMode(&TheCamera,0x2d,0,0);
    BVar2 = this->bHasCheated;
  }
  if ((BVar2 == '\0') && (pCVar32 = FindPlayerVehicle(-1,false), pCVar32 != (CVehicle *)0x0)) {
    pCVar32 = FindPlayerVehicle(-1,false);
    pCVar33 = FindPlayerPed(-1);
    bVar29 = CVehicle::IsDriver(pCVar32,&pCVar33->super_CPed);
    if ((bVar29) &&
       (((TheCamera.m_WideScreenOn == false && (this->bSetSteeringMode != '\0')) &&
        (HVar31 = CHID::GetInputType(), HVar31 != HID_INPUT_TYPE_KEYBOARD)))) {
      if ((Update(short)::DisplayReleaseLog & 1) == 0) {
        Update(short)::DisplayReleaseLog = 1;
      }
      CTimer::StartUserPause();
      bVar29 = CTouchInterface::IsReleased(WIDGET_STEERING_SELECTION,(CVector2D *)0x0,2);
                    /* Begin: lexical_block_9
                       Unresolved local var: CWidgetRegionSteeringSelection * pWidget@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
      if ((bVar29) && (*(int *)&CTouchInterface::m_pWidgets[0x40]->field_0xa4 != -1)) {
        MobileSettings::settings[3].value = *(int *)&CTouchInterface::m_pWidgets[0x40]->field_0xa4;
        Menu_SaveSettings();
        CTimer::EndUserPause();
        HVar31 = CHID::GetInputType();
        if (HVar31 == HID_INPUT_TYPE_TOUCH) {
          Ident = "HLPMAPT";
        }
        else {
          HVar31 = CHID::GetInputType();
          if (HVar31 == HID_INPUT_TYPE_KEYBOARD) {
            Ident = "HLPMAPK";
          }
          else {
            Ident = "HLPMAPH";
          }
        }
        pGVar35 = CText::Get(&TheText,Ident);
        CHud::SetHelpMessage(Ident,pGVar35,false,false,false,0);
        pGVar35 = CText::Get(&TheText,Ident);
        CMessages::AddToPreviousBriefArray(Ident,pGVar35,-1,-1,-1,-1,-1,-1,(GxtChar *)0x0);
        pGVar35 = CText::Get(&TheText,"HELP_44");
        CHud::SetHelpMessage("HELP_44",pGVar35,false,false,false,0);
        pGVar35 = CText::Get(&TheText,"HELP_44");
        CMessages::AddToPreviousBriefArray("HELP_44",pGVar35,-1,-1,-1,-1,-1,-1,(GxtChar *)0x0);
        pGVar35 = CText::Get(&TheText,"HELP22");
        CHud::SetHelpMessage("HELP22",pGVar35,false,false,false,0);
        pGVar35 = CText::Get(&TheText,"HELP22");
        CMessages::AddToPreviousBriefArray("HELP22",pGVar35,-1,-1,-1,-1,-1,-1,(GxtChar *)0x0);
        this->bSetSteeringMode = '\0';
        Update(short)::DisplayReleaseLog = 0;
      }
    }
  }
  this->bDoorsLocked = '\0';
  if (((CTheScripts::pActiveScripts != (CRunningScript *)0x0) &&
      (iVar30 = strcmp((char *)CTheScripts::pActiveScripts->ScriptName,"plchute"), iVar30 == 0)) &&
     ((pCVar32 = FindPlayerVehicle(-1,false), pCVar32 != (CVehicle *)0x0 &&
      (pCVar32 = FindPlayerVehicle(-1,false),
      pCVar32->m_eDoorLockState == CARLOCK_LOCKED_PLAYER_INSIDE)))) {
    this->bDoorsLocked = '\x01';
  }
  pCVar33 = FindPlayerPed(-1);
  if (pCVar33 != (CPlayerPed *)0x0) {
    bVar29 = CGangWars::GangWarGoingOn();
    if (bVar29) {
      if ((Update(short)::bStopWantedForGangWars & 1) != 0) goto LAB_005dbbd4;
      CWanted::SetMaximumWantedLevel(0);
      pCVar33 = FindPlayerPed(-1);
      CPlayerPed::SetWantedLevel(pCVar33,0);
      Update(short)::bStopWantedForGangWars = 1;
      BVar2 = this->bRegainControl;
    }
    else {
      if (Update(short)::bStopWantedForGangWars != 0) {
        CWanted::SetMaximumWantedLevel(6);
        pCVar33 = FindPlayerPed(-1);
        CPlayerPed::SetWantedLevel(pCVar33,0);
        Update(short)::bStopWantedForGangWars = 0;
      }
LAB_005dbbd4:
      BVar2 = this->bRegainControl;
    }
    if (BVar2 != '\0') {
      this->DisablePlayerControls = 0;
      this->bRegainControl = '\0';
    }
  }
                    /* Begin: inline float GetTimeStepInSeconds(void) */
  if ((this->bStopRhythmSprites != '\0') &&
     (Update::fRhythmSpriteTimer = Update::fRhythmSpriteTimer + CTimer::ms_fTimeStep / 50.0,
     4.2 < Update::fRhythmSpriteTimer)) {
    Update::fRhythmSpriteTimer = 0.0;
    this->bStopRhythmSprites = '\0';
  }
  pCVar37 = CTheScripts::pActiveScripts;
  if ((CTheScripts::pActiveScripts == (CRunningScript *)0x0) ||
     (iVar30 = strcmp((char *)CTheScripts::pActiveScripts->ScriptName,"mtbiker"), iVar30 != 0)) {
    if ((Update(short)::bIsMTBikerActive == '\x01') && (AllowMissionReplay == 0)) {
                    /* Begin: lexical_block_11 - Disjoint
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: CVector vecPosition@[???] */
      CStreaming::RequestModel(0x1fe,8);
      CStreaming::LoadAllRequestedModels(false);
      CVar45.super_RwV3d.z = 483.09;
      CVar45.super_RwV3d.x = -2309.23;
      CVar45.super_RwV3d.y = -1651.22;
      pCVar32 = CCarCtrl::CreateCarForScript(0x1fe,CVar45,'\0');
                    /* Begin: inline void SetHeading(CPlaceable * this, float new_heading) */
      pCVar36 = (pCVar32->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      if (pCVar36 == (CMatrix *)0x0) {
                    /* Begin: inline void SetHeading(CSimpleTransform * this, float heading) */
        Update(short)::bIsMTBikerActive = '\0';
        (pCVar32->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading = -2.6528976
        ;
        pCVar37 = CTheScripts::pActiveScripts;
      }
      else {
        CMatrix::SetRotateZOnly(pCVar36,-2.6528976);
        Update(short)::bIsMTBikerActive = '\0';
        pCVar37 = CTheScripts::pActiveScripts;
      }
    }
  }
  else {
    Update(short)::bIsMTBikerActive = '\x01';
    pCVar37 = CTheScripts::pActiveScripts;
  }
  if (((pCVar37 != (CRunningScript *)0x0) &&
      (iVar30 = strcmp((char *)pCVar37->ScriptName,"barb"), iVar30 == 0)) &&
     (TheCamera.m_nPedZoom != 2)) {
    TheCamera.m_nPedZoom = 2;
  }
LAB_005db82c:
                    /* Begin: lexical_block_12 - Disjoint
                       Unresolved local var: CWidgetButton * pWidget@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
  if (CTouchInterface::m_pWidgets[0x66] != (CWidget *)0x0) {
    bVar29 = CWidget::GetEnabled(CTouchInterface::m_pWidgets[0x66]);
    this->bRhythm = bVar29;
  }
                    /* Begin: lexical_block_13 - Disjoint
                       Unresolved local var: Int32 C@[???] */
  uVar40 = *(undefined8 *)this->SteeringLeftRightBuffer;
  UVar1 = this->JustOutOfFrontEnd;
  this->SteeringLeftRightBuffer[9] = this->SteeringLeftRightBuffer[8];
  *(undefined8 *)(this->SteeringLeftRightBuffer + 5) =
       *(undefined8 *)(this->SteeringLeftRightBuffer + 4);
  *(undefined8 *)(this->SteeringLeftRightBuffer + 1) = uVar40;
  if (UVar1 != '\0') {
    this->JustOutOfFrontEnd = UVar1 + 0xff;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5db660` | **PTRSUB** | `(unique, 0x10000af6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5db660` | **PTRSUB** | `(unique, 0x10000afe, 8)` | `(unique, 0x10000af6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5db660` | **PTRSUB** | `(unique, 0x10000b06, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5db660` | **PTRSUB** | `(unique, 0x10000b0e, 8)` | `(unique, 0x10000b06, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5db660` | **PTRSUB** | `(unique, 0x10000b16, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5db660` | **PTRSUB** | `(unique, 0x10000b1e, 8)` | `(unique, 0x10000b16, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5db660` | **PTRSUB** | `(unique, 0x10000b26, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5db660` | **PTRSUB** | `(unique, 0x10000b2e, 8)` | `(unique, 0x10000b26, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5db660` | **LOAD** | `(unique, 0x10000b36, 2)` | `(const, 0x1b1, 4), (unique, 0x10000afe, 8)` | Load value from memory address |
| 9 | `0x5db660` | **LOAD** | `(unique, 0x10000b38, 2)` | `(const, 0x1b1, 4), (unique, 0x10000b0e, 8)` | Load value from memory address |
| 10 | `0x5db660` | **LOAD** | `(unique, 0x10000b3a, 2)` | `(const, 0x1b1, 4), (unique, 0x10000b1e, 8)` | Load value from memory address |
| 11 | `0x5db660` | **LOAD** | `(unique, 0x10000b3c, 2)` | `(const, 0x1b1, 4), (unique, 0x10000b2e, 8)` | Load value from memory address |
| 12 | `0x5db660` | **PTRSUB** | `(unique, 0x10000b7e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5db660` | **PTRSUB** | `(unique, 0x10000b86, 8)` | `(unique, 0x10000b7e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5db660` | **PTRSUB** | `(unique, 0x10000b8e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5db660` | **PTRSUB** | `(unique, 0x10000b96, 8)` | `(unique, 0x10000b8e, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5db660` | **PTRSUB** | `(unique, 0x10000b9e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5db660` | **PTRSUB** | `(unique, 0x10000ba6, 8)` | `(unique, 0x10000b9e, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5db660` | **PTRSUB** | `(unique, 0x10000bae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5db660` | **PTRSUB** | `(unique, 0x10000bb6, 8)` | `(unique, 0x10000bae, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5db660` | **LOAD** | `(unique, 0x10000bbe, 2)` | `(const, 0x1b1, 4), (unique, 0x10000b86, 8)` | Load value from memory address |
| 21 | `0x5db660` | **LOAD** | `(unique, 0x10000bc0, 2)` | `(const, 0x1b1, 4), (unique, 0x10000b96, 8)` | Load value from memory address |
| 22 | `0x5db660` | **LOAD** | `(unique, 0x10000bc2, 2)` | `(const, 0x1b1, 4), (unique, 0x10000ba6, 8)` | Load value from memory address |
| 23 | `0x5db660` | **LOAD** | `(unique, 0x10000bc4, 2)` | `(const, 0x1b1, 4), (unique, 0x10000bb6, 8)` | Load value from memory address |
| 24 | `0x5db660` | **PTRSUB** | `(unique, 0x10000c06, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5db660` | **PTRSUB** | `(unique, 0x10000c0e, 8)` | `(unique, 0x10000c06, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5db660` | **PTRSUB** | `(unique, 0x10000c16, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5db660` | **PTRSUB** | `(unique, 0x10000c1e, 8)` | `(unique, 0x10000c16, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5db660` | **PTRSUB** | `(unique, 0x10000c26, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5db660` | **PTRSUB** | `(unique, 0x10000c2e, 8)` | `(unique, 0x10000c26, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5db660` | **PTRSUB** | `(unique, 0x10000c36, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5db660` | **PTRSUB** | `(unique, 0x10000c3e, 8)` | `(unique, 0x10000c36, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5db660` | **LOAD** | `(unique, 0x10000c46, 2)` | `(const, 0x1b1, 4), (unique, 0x10000c0e, 8)` | Load value from memory address |
| 33 | `0x5db660` | **LOAD** | `(unique, 0x10000c48, 2)` | `(const, 0x1b1, 4), (unique, 0x10000c1e, 8)` | Load value from memory address |
| 34 | `0x5db660` | **LOAD** | `(unique, 0x10000c4a, 2)` | `(const, 0x1b1, 4), (unique, 0x10000c2e, 8)` | Load value from memory address |
| 35 | `0x5db660` | **LOAD** | `(unique, 0x10000c4c, 2)` | `(const, 0x1b1, 4), (unique, 0x10000c3e, 8)` | Load value from memory address |
| 36 | `0x5db660` | **PTRSUB** | `(unique, 0x10000c8e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5db660` | **PTRSUB** | `(unique, 0x10000c96, 8)` | `(unique, 0x10000c8e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5db660` | **PTRSUB** | `(unique, 0x10000c9e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5db660` | **PTRSUB** | `(unique, 0x10000ca6, 8)` | `(unique, 0x10000c9e, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5db660` | **PTRSUB** | `(unique, 0x10000cae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5db660` | **PTRSUB** | `(unique, 0x10000cb6, 8)` | `(unique, 0x10000cae, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5db660` | **PTRSUB** | `(unique, 0x10000cbe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5db660` | **PTRSUB** | `(unique, 0x10000cc6, 8)` | `(unique, 0x10000cbe, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5db660` | **LOAD** | `(unique, 0x10000cce, 2)` | `(const, 0x1b1, 4), (unique, 0x10000c96, 8)` | Load value from memory address |
| 45 | `0x5db660` | **LOAD** | `(unique, 0x10000cd0, 2)` | `(const, 0x1b1, 4), (unique, 0x10000ca6, 8)` | Load value from memory address |
| 46 | `0x5db660` | **LOAD** | `(unique, 0x10000cd2, 2)` | `(const, 0x1b1, 4), (unique, 0x10000cb6, 8)` | Load value from memory address |
| 47 | `0x5db660` | **LOAD** | `(unique, 0x10000cd4, 2)` | `(const, 0x1b1, 4), (unique, 0x10000cc6, 8)` | Load value from memory address |
| 48 | `0x5db664` | **PTRSUB** | `(unique, 0x10000d16, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5db664` | **PTRSUB** | `(unique, 0x10000d1e, 8)` | `(unique, 0x10000d16, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5db664` | **PTRSUB** | `(unique, 0x10000d26, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5db664` | **PTRSUB** | `(unique, 0x10000d2e, 8)` | `(unique, 0x10000d26, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5db664` | **PTRSUB** | `(unique, 0x10000d36, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5db664` | **PTRSUB** | `(unique, 0x10000d3e, 8)` | `(unique, 0x10000d36, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5db664` | **PTRSUB** | `(unique, 0x10000d46, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5db664` | **PTRSUB** | `(unique, 0x10000d4e, 8)` | `(unique, 0x10000d46, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5db664` | **LOAD** | `(unique, 0x10000d56, 2)` | `(const, 0x1b1, 4), (unique, 0x10000d1e, 8)` | Load value from memory address |
| 57 | `0x5db664` | **LOAD** | `(unique, 0x10000d58, 2)` | `(const, 0x1b1, 4), (unique, 0x10000d2e, 8)` | Load value from memory address |
| 58 | `0x5db664` | **LOAD** | `(unique, 0x10000d5a, 2)` | `(const, 0x1b1, 4), (unique, 0x10000d3e, 8)` | Load value from memory address |
| 59 | `0x5db664` | **LOAD** | `(unique, 0x10000d5c, 2)` | `(const, 0x1b1, 4), (unique, 0x10000d4e, 8)` | Load value from memory address |
| 60 | `0x5db664` | **PTRSUB** | `(unique, 0x10000d9e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5db664` | **PTRSUB** | `(unique, 0x10000da6, 8)` | `(unique, 0x10000d9e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5db664` | **PTRSUB** | `(unique, 0x10000dae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5db664` | **PTRSUB** | `(unique, 0x10000db6, 8)` | `(unique, 0x10000dae, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5db664` | **PTRSUB** | `(unique, 0x10000dbe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5db664` | **PTRSUB** | `(unique, 0x10000dc6, 8)` | `(unique, 0x10000dbe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5db664` | **PTRSUB** | `(unique, 0x10000dce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5db664` | **PTRSUB** | `(unique, 0x10000dd6, 8)` | `(unique, 0x10000dce, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5db664` | **LOAD** | `(unique, 0x10000dde, 2)` | `(const, 0x1b1, 4), (unique, 0x10000da6, 8)` | Load value from memory address |
| 69 | `0x5db664` | **LOAD** | `(unique, 0x10000de0, 2)` | `(const, 0x1b1, 4), (unique, 0x10000db6, 8)` | Load value from memory address |
| 70 | `0x5db664` | **LOAD** | `(unique, 0x10000de2, 2)` | `(const, 0x1b1, 4), (unique, 0x10000dc6, 8)` | Load value from memory address |
| 71 | `0x5db664` | **LOAD** | `(unique, 0x10000de4, 2)` | `(const, 0x1b1, 4), (unique, 0x10000dd6, 8)` | Load value from memory address |
| 72 | `0x5db668` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5db670` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5db674` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5db67c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b46, 8), (unique, 0x10000b36, 2)` | Store value to memory address |
| 76 | `0x5db67c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bce, 8), (unique, 0x10000bbe, 2)` | Store value to memory address |
| 77 | `0x5db67c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c56, 8), (unique, 0x10000c46, 2)` | Store value to memory address |
| 78 | `0x5db67c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cde, 8), (unique, 0x10000cce, 2)` | Store value to memory address |
| 79 | `0x5db67c` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5db67c` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5db67c` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5db67c` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5db67c` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5db67c` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5db67c` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5db67c` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5db67c` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5db67c` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5db67c` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5db67c` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5db67c` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5db67c` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5db67c` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5db67c` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5db67c` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5db67c` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5db67c` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5db67c` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5db67c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5db67c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5db67c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5db67c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5db67c` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5db67c` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5db67c` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5db67c` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5db67c` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5db67c` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5db67c` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5db67c` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5db67c` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5db67c` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5db67c` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5db67c` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5db67c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5db67c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5db67c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5db67c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5db67c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5db67c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5db67c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5db67c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5db67c` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5db67c` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5db67c` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5db67c` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5db67c` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5db67c` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5db67c` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5db67c` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5db67c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5db67c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5db67c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5db67c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5db67c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5db67c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5db67c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5db67c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5db67c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5db67c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5db67c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5db67c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5db67c` | **PTRSUB** | `(unique, 0x10000b3e, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x5db67c` | **PTRSUB** | `(unique, 0x10000b46, 8)` | `(unique, 0x10000b3e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x5db67c` | **PTRSUB** | `(unique, 0x10000b4e, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5db67c` | **PTRSUB** | `(unique, 0x10000b56, 8)` | `(unique, 0x10000b4e, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x5db67c` | **PTRSUB** | `(unique, 0x10000b5e, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x5db67c` | **PTRSUB** | `(unique, 0x10000b66, 8)` | `(unique, 0x10000b5e, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5db67c` | **PTRSUB** | `(unique, 0x10000b6e, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x5db67c` | **PTRSUB** | `(unique, 0x10000b76, 8)` | `(unique, 0x10000b6e, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x5db67c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b56, 8), (unique, 0x10000b38, 2)` | Store value to memory address |
| 152 | `0x5db67c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b66, 8), (unique, 0x10000b3a, 2)` | Store value to memory address |
| 153 | `0x5db67c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b76, 8), (unique, 0x10000b3c, 2)` | Store value to memory address |
| 154 | `0x5db67c` | **PTRSUB** | `(unique, 0x10000bc6, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x5db67c` | **PTRSUB** | `(unique, 0x10000bce, 8)` | `(unique, 0x10000bc6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x5db67c` | **PTRSUB** | `(unique, 0x10000bd6, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x5db67c` | **PTRSUB** | `(unique, 0x10000bde, 8)` | `(unique, 0x10000bd6, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x5db67c` | **PTRSUB** | `(unique, 0x10000be6, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5db67c` | **PTRSUB** | `(unique, 0x10000bee, 8)` | `(unique, 0x10000be6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x5db67c` | **PTRSUB** | `(unique, 0x10000bf6, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x5db67c` | **PTRSUB** | `(unique, 0x10000bfe, 8)` | `(unique, 0x10000bf6, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x5db67c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bde, 8), (unique, 0x10000bc0, 2)` | Store value to memory address |
| 163 | `0x5db67c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bee, 8), (unique, 0x10000bc2, 2)` | Store value to memory address |
| 164 | `0x5db67c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bfe, 8), (unique, 0x10000bc4, 2)` | Store value to memory address |
| 165 | `0x5db67c` | **PTRSUB** | `(unique, 0x10000c4e, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x5db67c` | **PTRSUB** | `(unique, 0x10000c56, 8)` | `(unique, 0x10000c4e, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x5db67c` | **PTRSUB** | `(unique, 0x10000c5e, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x5db67c` | **PTRSUB** | `(unique, 0x10000c66, 8)` | `(unique, 0x10000c5e, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x5db67c` | **PTRSUB** | `(unique, 0x10000c6e, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x5db67c` | **PTRSUB** | `(unique, 0x10000c76, 8)` | `(unique, 0x10000c6e, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x5db67c` | **PTRSUB** | `(unique, 0x10000c7e, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x5db67c` | **PTRSUB** | `(unique, 0x10000c86, 8)` | `(unique, 0x10000c7e, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x5db67c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c66, 8), (unique, 0x10000c48, 2)` | Store value to memory address |
| 174 | `0x5db67c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c76, 8), (unique, 0x10000c4a, 2)` | Store value to memory address |
| 175 | `0x5db67c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c86, 8), (unique, 0x10000c4c, 2)` | Store value to memory address |
| 176 | `0x5db67c` | **PTRSUB** | `(unique, 0x10000cd6, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x5db67c` | **PTRSUB** | `(unique, 0x10000cde, 8)` | `(unique, 0x10000cd6, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x5db67c` | **PTRSUB** | `(unique, 0x10000ce6, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x5db67c` | **PTRSUB** | `(unique, 0x10000cee, 8)` | `(unique, 0x10000ce6, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x5db67c` | **PTRSUB** | `(unique, 0x10000cf6, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x5db67c` | **PTRSUB** | `(unique, 0x10000cfe, 8)` | `(unique, 0x10000cf6, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x5db67c` | **PTRSUB** | `(unique, 0x10000d06, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x5db67c` | **PTRSUB** | `(unique, 0x10000d0e, 8)` | `(unique, 0x10000d06, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x5db67c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cee, 8), (unique, 0x10000cd0, 2)` | Store value to memory address |
| 185 | `0x5db67c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cfe, 8), (unique, 0x10000cd2, 2)` | Store value to memory address |
| 186 | `0x5db67c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d0e, 8), (unique, 0x10000cd4, 2)` | Store value to memory address |
| 187 | `0x5db680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d66, 8), (unique, 0x10000d56, 2)` | Store value to memory address |
| 188 | `0x5db680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dee, 8), (unique, 0x10000dde, 2)` | Store value to memory address |
| 189 | `0x5db680` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5db680` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5db680` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5db680` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5db680` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5db680` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5db680` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5db680` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5db680` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5db680` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5db680` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5db680` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5db680` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5db680` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5db680` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5db680` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5db680` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5db680` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5db680` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5db680` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5db680` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5db680` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5db680` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5db680` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5db680` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5db680` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5db680` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5db680` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5db680` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5db680` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5db680` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5db680` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5db680` | **PTRSUB** | `(unique, 0x10000d5e, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x5db680` | **PTRSUB** | `(unique, 0x10000d66, 8)` | `(unique, 0x10000d5e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x5db680` | **PTRSUB** | `(unique, 0x10000d6e, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x5db680` | **PTRSUB** | `(unique, 0x10000d76, 8)` | `(unique, 0x10000d6e, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x5db680` | **PTRSUB** | `(unique, 0x10000d7e, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x5db680` | **PTRSUB** | `(unique, 0x10000d86, 8)` | `(unique, 0x10000d7e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x5db680` | **PTRSUB** | `(unique, 0x10000d8e, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x5db680` | **PTRSUB** | `(unique, 0x10000d96, 8)` | `(unique, 0x10000d8e, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x5db680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d76, 8), (unique, 0x10000d58, 2)` | Store value to memory address |
| 230 | `0x5db680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d86, 8), (unique, 0x10000d5a, 2)` | Store value to memory address |
| 231 | `0x5db680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d96, 8), (unique, 0x10000d5c, 2)` | Store value to memory address |
| 232 | `0x5db680` | **PTRSUB** | `(unique, 0x10000de6, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x5db680` | **PTRSUB** | `(unique, 0x10000dee, 8)` | `(unique, 0x10000de6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x5db680` | **PTRSUB** | `(unique, 0x10000df6, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x5db680` | **PTRSUB** | `(unique, 0x10000dfe, 8)` | `(unique, 0x10000df6, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x5db680` | **PTRSUB** | `(unique, 0x10000e06, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x5db680` | **PTRSUB** | `(unique, 0x10000e0e, 8)` | `(unique, 0x10000e06, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x5db680` | **PTRSUB** | `(unique, 0x10000e16, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x5db680` | **PTRSUB** | `(unique, 0x10000e1e, 8)` | `(unique, 0x10000e16, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x5db680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dfe, 8), (unique, 0x10000de0, 2)` | Store value to memory address |
| 241 | `0x5db680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e0e, 8), (unique, 0x10000de2, 2)` | Store value to memory address |
| 242 | `0x5db680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e1e, 8), (unique, 0x10000de4, 2)` | Store value to memory address |
| 243 | `0x5db684` | **CALL** | `` | `(ram, 0x5daeb0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (uni...` | Direct function call |
| 244 | `0x5db684` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5db684` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5db684` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5db684` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5db684` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5db684` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5db684` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5db684` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5db684` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5db684` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5db684` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5db684` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5db684` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5db684` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5db684` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5db684` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5db684` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5db684` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5db684` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5db684` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5db684` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5db684` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5db684` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5db68c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x5db690` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x5db698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e2e, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 270 | `0x5db698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e6e, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 271 | `0x5db698` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5db698` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5db698` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5db698` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5db698` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5db698` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5db698` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5db698` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5db698` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5db698` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5db698` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5db698` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5db698` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x5db698` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5db698` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5db698` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5db698` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x5db698` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x5db698` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5db698` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5db698` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5db698` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5db698` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5db698` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5db698` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5db698` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5db698` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5db698` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5db698` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5db698` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5db698` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x5db698` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x5db698` | **SUBPIECE** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 304 | `0x5db698` | **SUBPIECE** | `(stack, 0xffffffffffffff9a, 2)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 305 | `0x5db698` | **SUBPIECE** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 306 | `0x5db698` | **SUBPIECE** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger value |
| 307 | `0x5db698` | **PTRSUB** | `(unique, 0x10000e26, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x5db698` | **PTRSUB** | `(unique, 0x10000e2e, 8)` | `(unique, 0x10000e26, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x5db698` | **PTRSUB** | `(unique, 0x10000e36, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x5db698` | **PTRSUB** | `(unique, 0x10000e3e, 8)` | `(unique, 0x10000e36, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x5db698` | **PTRSUB** | `(unique, 0x10000e46, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x5db698` | **PTRSUB** | `(unique, 0x10000e4e, 8)` | `(unique, 0x10000e46, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x5db698` | **PTRSUB** | `(unique, 0x10000e56, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x5db698` | **PTRSUB** | `(unique, 0x10000e5e, 8)` | `(unique, 0x10000e56, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x5db698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e3e, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 316 | `0x5db698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e4e, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 317 | `0x5db698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e5e, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 318 | `0x5db698` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 319 | `0x5db698` | **SUBPIECE** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 320 | `0x5db698` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 321 | `0x5db698` | **SUBPIECE** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff90, 8), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger value |
| 322 | `0x5db698` | **PTRSUB** | `(unique, 0x10000e66, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x5db698` | **PTRSUB** | `(unique, 0x10000e6e, 8)` | `(unique, 0x10000e66, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x5db698` | **PTRSUB** | `(unique, 0x10000e76, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x5db698` | **PTRSUB** | `(unique, 0x10000e7e, 8)` | `(unique, 0x10000e76, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x5db698` | **PTRSUB** | `(unique, 0x10000e86, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x5db698` | **PTRSUB** | `(unique, 0x10000e8e, 8)` | `(unique, 0x10000e86, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x5db698` | **PTRSUB** | `(unique, 0x10000e96, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x5db698` | **PTRSUB** | `(unique, 0x10000e9e, 8)` | `(unique, 0x10000e96, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x5db698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e7e, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 331 | `0x5db698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e8e, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 332 | `0x5db698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e9e, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 333 | `0x5db6a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000eae, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 334 | `0x5db6a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000eee, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 335 | `0x5db6a0` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x5db6a0` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x5db6a0` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5db6a0` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5db6a0` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x5db6a0` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x5db6a0` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x5db6a0` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5db6a0` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x5db6a0` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5db6a0` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5db6a0` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5db6a0` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5db6a0` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5db6a0` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5db6a0` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5db6a0` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5db6a0` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5db6a0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x5db6a0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x5db6a0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x5db6a0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x5db6a0` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5db6a0` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5db6a0` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x5db6a0` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5db6a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x5db6a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5db6a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x5db6a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5db6a0` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5db6a0` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5db6a0` | **SUBPIECE** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 368 | `0x5db6a0` | **SUBPIECE** | `(stack, 0xffffffffffffff8a, 2)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 369 | `0x5db6a0` | **SUBPIECE** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 370 | `0x5db6a0` | **SUBPIECE** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff88, 8), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger value |
| 371 | `0x5db6a0` | **PTRSUB** | `(unique, 0x10000ea6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x5db6a0` | **PTRSUB** | `(unique, 0x10000eae, 8)` | `(unique, 0x10000ea6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x5db6a0` | **PTRSUB** | `(unique, 0x10000eb6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x5db6a0` | **PTRSUB** | `(unique, 0x10000ebe, 8)` | `(unique, 0x10000eb6, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x5db6a0` | **PTRSUB** | `(unique, 0x10000ec6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x5db6a0` | **PTRSUB** | `(unique, 0x10000ece, 8)` | `(unique, 0x10000ec6, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x5db6a0` | **PTRSUB** | `(unique, 0x10000ed6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x5db6a0` | **PTRSUB** | `(unique, 0x10000ede, 8)` | `(unique, 0x10000ed6, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x5db6a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ebe, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 380 | `0x5db6a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ece, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 381 | `0x5db6a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ede, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 382 | `0x5db6a0` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 383 | `0x5db6a0` | **SUBPIECE** | `(stack, 0xffffffffffffff82, 2)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 384 | `0x5db6a0` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 2)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 385 | `0x5db6a0` | **SUBPIECE** | `(stack, 0xffffffffffffff86, 2)` | `(stack, 0xffffffffffffff80, 8), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger value |
| 386 | `0x5db6a0` | **PTRSUB** | `(unique, 0x10000ee6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x5db6a0` | **PTRSUB** | `(unique, 0x10000eee, 8)` | `(unique, 0x10000ee6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x5db6a0` | **PTRSUB** | `(unique, 0x10000ef6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x5db6a0` | **PTRSUB** | `(unique, 0x10000efe, 8)` | `(unique, 0x10000ef6, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x5db6a0` | **PTRSUB** | `(unique, 0x10000f06, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x5db6a0` | **PTRSUB** | `(unique, 0x10000f0e, 8)` | `(unique, 0x10000f06, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x5db6a0` | **PTRSUB** | `(unique, 0x10000f16, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x5db6a0` | **PTRSUB** | `(unique, 0x10000f1e, 8)` | `(unique, 0x10000f16, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x5db6a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000efe, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 395 | `0x5db6a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f0e, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 396 | `0x5db6a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f1e, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 397 | `0x5db6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f2e, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 398 | `0x5db6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f6e, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 399 | `0x5db6a8` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x5db6a8` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x5db6a8` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x5db6a8` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x5db6a8` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5db6a8` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x5db6a8` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x5db6a8` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x5db6a8` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x5db6a8` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x5db6a8` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x5db6a8` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x5db6a8` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x5db6a8` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x5db6a8` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5db6a8` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x5db6a8` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x5db6a8` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x5db6a8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5db6a8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5db6a8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x5db6a8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5db6a8` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5db6a8` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x5db6a8` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5db6a8` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x5db6a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x5db6a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x5db6a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x5db6a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x5db6a8` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x5db6a8` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5db6a8` | **SUBPIECE** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 432 | `0x5db6a8` | **SUBPIECE** | `(stack, 0xffffffffffffff7a, 2)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 433 | `0x5db6a8` | **SUBPIECE** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 434 | `0x5db6a8` | **SUBPIECE** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff78, 8), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger value |
| 435 | `0x5db6a8` | **PTRSUB** | `(unique, 0x10000f26, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x5db6a8` | **PTRSUB** | `(unique, 0x10000f2e, 8)` | `(unique, 0x10000f26, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x5db6a8` | **PTRSUB** | `(unique, 0x10000f36, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x5db6a8` | **PTRSUB** | `(unique, 0x10000f3e, 8)` | `(unique, 0x10000f36, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x5db6a8` | **PTRSUB** | `(unique, 0x10000f46, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x5db6a8` | **PTRSUB** | `(unique, 0x10000f4e, 8)` | `(unique, 0x10000f46, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x5db6a8` | **PTRSUB** | `(unique, 0x10000f56, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x5db6a8` | **PTRSUB** | `(unique, 0x10000f5e, 8)` | `(unique, 0x10000f56, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x5db6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f3e, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 444 | `0x5db6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f4e, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 445 | `0x5db6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f5e, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 446 | `0x5db6a8` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 447 | `0x5db6a8` | **SUBPIECE** | `(stack, 0xffffffffffffff72, 2)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 448 | `0x5db6a8` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 449 | `0x5db6a8` | **SUBPIECE** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff70, 8), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger value |
| 450 | `0x5db6a8` | **PTRSUB** | `(unique, 0x10000f66, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x5db6a8` | **PTRSUB** | `(unique, 0x10000f6e, 8)` | `(unique, 0x10000f66, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x5db6a8` | **PTRSUB** | `(unique, 0x10000f76, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x5db6a8` | **PTRSUB** | `(unique, 0x10000f7e, 8)` | `(unique, 0x10000f76, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x5db6a8` | **PTRSUB** | `(unique, 0x10000f86, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x5db6a8` | **PTRSUB** | `(unique, 0x10000f8e, 8)` | `(unique, 0x10000f86, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x5db6a8` | **PTRSUB** | `(unique, 0x10000f96, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x5db6a8` | **PTRSUB** | `(unique, 0x10000f9e, 8)` | `(unique, 0x10000f96, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x5db6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f7e, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 459 | `0x5db6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f8e, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 460 | `0x5db6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f9e, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 461 | `0x5db6ac` | **CALL** | `` | `(ram, 0x5daeb0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (uni...` | Direct function call |
| 462 | `0x5db6ac` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x5db6ac` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x5db6ac` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x5db6ac` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x5db6ac` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x5db6ac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x5db6ac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x5db6ac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x5db6ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x5db6ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x5db6ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x5db6ac` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x5db6ac` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x5db6ac` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x5db6ac` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x5db6ac` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x5db6ac` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x5db6ac` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x5db6ac` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x5db6ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x5db6ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x5db6ac` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x5db6ac` | **PTRSUB** | `(unique, 0x100011da, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 485 | `0x5db6c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fae, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 486 | `0x5db6c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fee, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 487 | `0x5db6c0` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x5db6c0` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x5db6c0` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x5db6c0` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x5db6c0` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x5db6c0` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x5db6c0` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x5db6c0` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x5db6c0` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x5db6c0` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x5db6c0` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x5db6c0` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x5db6c0` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x5db6c0` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x5db6c0` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x5db6c0` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x5db6c0` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x5db6c0` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x5db6c0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x5db6c0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x5db6c0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x5db6c0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x5db6c0` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x5db6c0` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x5db6c0` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x5db6c0` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x5db6c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x5db6c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x5db6c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x5db6c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x5db6c0` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x5db6c0` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x5db6c0` | **SUBPIECE** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 520 | `0x5db6c0` | **SUBPIECE** | `(stack, 0xffffffffffffff9a, 2)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 521 | `0x5db6c0` | **SUBPIECE** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 522 | `0x5db6c0` | **SUBPIECE** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger value |
| 523 | `0x5db6c0` | **PTRSUB** | `(unique, 0x10000fa6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x5db6c0` | **PTRSUB** | `(unique, 0x10000fae, 8)` | `(unique, 0x10000fa6, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x5db6c0` | **PTRSUB** | `(unique, 0x10000fb6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x5db6c0` | **PTRSUB** | `(unique, 0x10000fbe, 8)` | `(unique, 0x10000fb6, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x5db6c0` | **PTRSUB** | `(unique, 0x10000fc6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x5db6c0` | **PTRSUB** | `(unique, 0x10000fce, 8)` | `(unique, 0x10000fc6, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x5db6c0` | **PTRSUB** | `(unique, 0x10000fd6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x5db6c0` | **PTRSUB** | `(unique, 0x10000fde, 8)` | `(unique, 0x10000fd6, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x5db6c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fbe, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 532 | `0x5db6c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fce, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 533 | `0x5db6c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fde, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 534 | `0x5db6c0` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 535 | `0x5db6c0` | **SUBPIECE** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 536 | `0x5db6c0` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 537 | `0x5db6c0` | **SUBPIECE** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff90, 8), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger value |
| 538 | `0x5db6c0` | **PTRSUB** | `(unique, 0x10000fe6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x5db6c0` | **PTRSUB** | `(unique, 0x10000fee, 8)` | `(unique, 0x10000fe6, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x5db6c0` | **PTRSUB** | `(unique, 0x10000ff6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x5db6c0` | **PTRSUB** | `(unique, 0x10000ffe, 8)` | `(unique, 0x10000ff6, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x5db6c0` | **PTRSUB** | `(unique, 0x10001006, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x5db6c0` | **PTRSUB** | `(unique, 0x1000100e, 8)` | `(unique, 0x10001006, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x5db6c0` | **PTRSUB** | `(unique, 0x10001016, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x5db6c0` | **PTRSUB** | `(unique, 0x1000101e, 8)` | `(unique, 0x10001016, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x5db6c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ffe, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 547 | `0x5db6c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000100e, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 548 | `0x5db6c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000101e, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 549 | `0x5db6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000102e, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 550 | `0x5db6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000106e, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 551 | `0x5db6c8` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x5db6c8` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x5db6c8` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x5db6c8` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x5db6c8` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x5db6c8` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x5db6c8` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x5db6c8` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x5db6c8` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x5db6c8` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x5db6c8` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x5db6c8` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x5db6c8` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x5db6c8` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x5db6c8` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x5db6c8` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x5db6c8` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x5db6c8` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x5db6c8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x5db6c8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x5db6c8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x5db6c8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x5db6c8` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x5db6c8` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x5db6c8` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x5db6c8` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x5db6c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x5db6c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x5db6c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x5db6c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x5db6c8` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x5db6c8` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x5db6c8` | **SUBPIECE** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 584 | `0x5db6c8` | **SUBPIECE** | `(stack, 0xffffffffffffff8a, 2)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 585 | `0x5db6c8` | **SUBPIECE** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 586 | `0x5db6c8` | **SUBPIECE** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff88, 8), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger value |
| 587 | `0x5db6c8` | **PTRSUB** | `(unique, 0x10001026, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x5db6c8` | **PTRSUB** | `(unique, 0x1000102e, 8)` | `(unique, 0x10001026, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x5db6c8` | **PTRSUB** | `(unique, 0x10001036, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x5db6c8` | **PTRSUB** | `(unique, 0x1000103e, 8)` | `(unique, 0x10001036, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x5db6c8` | **PTRSUB** | `(unique, 0x10001046, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x5db6c8` | **PTRSUB** | `(unique, 0x1000104e, 8)` | `(unique, 0x10001046, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x5db6c8` | **PTRSUB** | `(unique, 0x10001056, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x5db6c8` | **PTRSUB** | `(unique, 0x1000105e, 8)` | `(unique, 0x10001056, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x5db6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000103e, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 596 | `0x5db6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000104e, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 597 | `0x5db6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000105e, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 598 | `0x5db6c8` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 599 | `0x5db6c8` | **SUBPIECE** | `(stack, 0xffffffffffffff82, 2)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 600 | `0x5db6c8` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 2)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 601 | `0x5db6c8` | **SUBPIECE** | `(stack, 0xffffffffffffff86, 2)` | `(stack, 0xffffffffffffff80, 8), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger value |
| 602 | `0x5db6c8` | **PTRSUB** | `(unique, 0x10001066, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x5db6c8` | **PTRSUB** | `(unique, 0x1000106e, 8)` | `(unique, 0x10001066, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x5db6c8` | **PTRSUB** | `(unique, 0x10001076, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x5db6c8` | **PTRSUB** | `(unique, 0x1000107e, 8)` | `(unique, 0x10001076, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x5db6c8` | **PTRSUB** | `(unique, 0x10001086, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x5db6c8` | **PTRSUB** | `(unique, 0x1000108e, 8)` | `(unique, 0x10001086, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x5db6c8` | **PTRSUB** | `(unique, 0x10001096, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x5db6c8` | **PTRSUB** | `(unique, 0x1000109e, 8)` | `(unique, 0x10001096, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x5db6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000107e, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 611 | `0x5db6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000108e, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 612 | `0x5db6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000109e, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 613 | `0x5db6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010ae, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 614 | `0x5db6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010ee, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 615 | `0x5db6d0` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x5db6d0` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x5db6d0` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x5db6d0` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x5db6d0` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x5db6d0` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x5db6d0` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x5db6d0` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x5db6d0` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x5db6d0` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x5db6d0` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x5db6d0` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x5db6d0` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x5db6d0` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x5db6d0` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x5db6d0` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x5db6d0` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x5db6d0` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x5db6d0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x5db6d0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x5db6d0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x5db6d0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x5db6d0` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x5db6d0` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x5db6d0` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x5db6d0` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x5db6d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x5db6d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x5db6d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x5db6d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x5db6d0` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x5db6d0` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x5db6d0` | **SUBPIECE** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 648 | `0x5db6d0` | **SUBPIECE** | `(stack, 0xffffffffffffff7a, 2)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 649 | `0x5db6d0` | **SUBPIECE** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 650 | `0x5db6d0` | **SUBPIECE** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff78, 8), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger value |
| 651 | `0x5db6d0` | **PTRSUB** | `(unique, 0x100010a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x5db6d0` | **PTRSUB** | `(unique, 0x100010ae, 8)` | `(unique, 0x100010a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x5db6d0` | **PTRSUB** | `(unique, 0x100010b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x5db6d0` | **PTRSUB** | `(unique, 0x100010be, 8)` | `(unique, 0x100010b6, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x5db6d0` | **PTRSUB** | `(unique, 0x100010c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x5db6d0` | **PTRSUB** | `(unique, 0x100010ce, 8)` | `(unique, 0x100010c6, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x5db6d0` | **PTRSUB** | `(unique, 0x100010d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x5db6d0` | **PTRSUB** | `(unique, 0x100010de, 8)` | `(unique, 0x100010d6, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x5db6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010be, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 660 | `0x5db6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010ce, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 661 | `0x5db6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010de, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 662 | `0x5db6d0` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 663 | `0x5db6d0` | **SUBPIECE** | `(stack, 0xffffffffffffff72, 2)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 664 | `0x5db6d0` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 665 | `0x5db6d0` | **SUBPIECE** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff70, 8), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger value |
| 666 | `0x5db6d0` | **PTRSUB** | `(unique, 0x100010e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x5db6d0` | **PTRSUB** | `(unique, 0x100010ee, 8)` | `(unique, 0x100010e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x5db6d0` | **PTRSUB** | `(unique, 0x100010f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x5db6d0` | **PTRSUB** | `(unique, 0x100010fe, 8)` | `(unique, 0x100010f6, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x5db6d0` | **PTRSUB** | `(unique, 0x10001106, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x5db6d0` | **PTRSUB** | `(unique, 0x1000110e, 8)` | `(unique, 0x10001106, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x5db6d0` | **PTRSUB** | `(unique, 0x10001116, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x5db6d0` | **PTRSUB** | `(unique, 0x1000111e, 8)` | `(unique, 0x10001116, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x5db6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010fe, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 675 | `0x5db6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000110e, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 676 | `0x5db6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000111e, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 677 | `0x5db6d4` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 678 | `0x5db6d4` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x5db6d4` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x5db6d4` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x5db6d4` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x5db6d4` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x5db6d4` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x5db6d4` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x5db6d4` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x5db6d4` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x5db6d4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x5db6d4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x5db6d4` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x5db6d4` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x5db6d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x5db6d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x5db6d4` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x5db6dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5dab20, 8), (unique, 0x100011e2, 8)` | Direct function call |
| 695 | `0x5db6dc` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x5db6dc` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x5db6dc` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x5db6dc` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x5db6dc` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x5db6dc` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x5db6dc` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x5db6dc` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x5db6dc` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x5db6dc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x5db6dc` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x5db6dc` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x5db6dc` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x5db6dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x5db6dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x5db6dc` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x5db6dc` | **PTRSUB** | `(unique, 0x100011e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 712 | `0x5db6e0` | **CBRANCH** | `` | `(ram, 0x5db6f4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 713 | `0x5db6f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 714 | `0x5db6f0` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x5db6f0` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x5db6f0` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x5db6f0` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x5db6f0` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x5db6f0` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x5db6f0` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x5db6f0` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x5db6f0` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x5db6f0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x5db6f0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x5db6f0` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x5db6f0` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x5db6f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x5db6f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x5db6f0` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x5db6f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x5db6f4` | **MULTIEQUAL** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (ram, 0xcc2ccc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x5db6f4` | **MULTIEQUAL** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (ram, 0xcc2cd0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x5db6f4` | **MULTIEQUAL** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (ram, 0xcc2cd1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x5db6f4` | **MULTIEQUAL** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (ram, 0xcc2cd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x5db6f4` | **MULTIEQUAL** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (ram, 0xcc2cd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x5db6f4` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x5db6f4` | **MULTIEQUAL** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (ram, 0x9bec88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x5db6f4` | **MULTIEQUAL** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (ram, 0x9d2210, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x5db6f4` | **MULTIEQUAL** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (ram, 0x9d2340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x5db6f4` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x5db6f4` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x5db6f4` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x5db6f4` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x5db6f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x5db6f4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x5db6f4` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x5db6f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x14c, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x5db6f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x5db6fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x154, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x5db70c` | **CALL** | `` | `(ram, 0x31e330, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 751 | `0x5db70c` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x5db70c` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x5db70c` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x5db70c` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x5db70c` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x5db70c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x5db70c` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x5db70c` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x5db70c` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x5db70c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x5db70c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x5db70c` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x5db70c` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x5db70c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x5db70c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x5db70c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x5db71c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9bec88, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 768 | `0x5db71c` | **CBRANCH** | `` | `(ram, 0x5db73c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 769 | `0x5db720` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9bec88, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 770 | `0x5db724` | **CBRANCH** | `` | `(ram, 0x5db754, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 771 | `0x5db728` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9bec88, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 772 | `0x5db72c` | **CBRANCH** | `` | `(ram, 0x5db7b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 773 | `0x5db730` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 774 | `0x5db734` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x40e00000, 4)` | Direct copy/assignment of a value |
| 775 | `0x5db738` | **BRANCH** | `` | `(ram, 0x5db75c, 1)` | Unconditional jump to target address |
| 776 | `0x5db73c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 777 | `0x5db73c` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x5db73c` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x5db73c` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x5db73c` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x5db73c` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x5db73c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x5db73c` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x5db73c` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x5db73c` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x5db73c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x5db73c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x5db73c` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x5db73c` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x5db73c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x5db73c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x5db73c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x5db740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 794 | `0x5db740` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x5db740` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x5db740` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x5db740` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x5db740` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x5db740` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x5db740` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x5db740` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x5db740` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x5db740` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x5db740` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x5db740` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x5db740` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x5db740` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x5db740` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x5db740` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x5db744` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 811 | `0x5db748` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 812 | `0x5db74c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 813 | `0x5db750` | **BRANCH** | `` | `(ram, 0x5db7a8, 1)` | Unconditional jump to target address |
| 814 | `0x5db754` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 815 | `0x5db758` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x41300000, 4)` | Direct copy/assignment of a value |
| 816 | `0x5db75c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x5db75c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x5db764` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 819 | `0x5db768` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 820 | `0x5db76c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 821 | `0x5db774` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5040, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than-or-equal |
| 822 | `0x5db774` | **CBRANCH** | `` | `(ram, 0x5db778, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 823 | `0x5db774` | **COPY** | `(unique, 0x100011a2, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 824 | `0x5db774` | **COPY** | `(unique, 0x100011a6, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 825 | `0x5db778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x10000375, 4)` | Store value to memory address |
| 826 | `0x5db778` | **MULTIEQUAL** | `(unique, 0x10000375, 4)` | `(unique, 0x100011a2, 4), (unique, 0x100011a6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x5db778` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x5db778` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x5db778` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x5db778` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x5db778` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x5db778` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x5db778` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x5db778` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x5db778` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x5db778` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x5db778` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x5db778` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x5db778` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x5db778` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x5db778` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x5db778` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x5db77c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 844 | `0x5db780` | **FLOAT_ABS** | `(register, 0x5080, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 845 | `0x5db784` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point division |
| 846 | `0x5db78c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5080, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than-or-equal |
| 847 | `0x5db78c` | **CBRANCH** | `` | `(ram, 0x5db790, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 848 | `0x5db78c` | **COPY** | `(unique, 0x100011aa, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 849 | `0x5db78c` | **COPY** | `(unique, 0x100011ae, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 850 | `0x5db790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x1000037f, 4)` | Store value to memory address |
| 851 | `0x5db790` | **MULTIEQUAL** | `(unique, 0x1000037f, 4)` | `(unique, 0x100011aa, 4), (unique, 0x100011ae, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x5db790` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x5db790` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x5db790` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x5db790` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x5db790` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x5db790` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x5db790` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x5db790` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x5db790` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x5db790` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x5db790` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x5db790` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x5db790` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x5db790` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x5db790` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x5db790` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x5db794` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 869 | `0x5db798` | **FLOAT_ABS** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4)` | Floating-point absolute value |
| 870 | `0x5db7a0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3d4ccccd, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 871 | `0x5db7a0` | **CBRANCH** | `` | `(ram, 0x5db7a8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 872 | `0x5db7a4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point division |
| 873 | `0x5db7a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5020, 4)` | Store value to memory address |
| 874 | `0x5db7a8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x1000037f, 4), (unique, 0x1000037f, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x5db7a8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000375, 4), (unique, 0x10000375, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x5db7a8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x5db7a8` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x5db7a8` | **MULTIEQUAL** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (ram, 0xcc2ccc, 4), (ram, 0xcc2ccc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x5db7a8` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x5db7a8` | **MULTIEQUAL** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (ram, 0xcc2cd0, 1), (ram, 0xcc2cd0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x5db7a8` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x5db7a8` | **MULTIEQUAL** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (ram, 0xcc2cd1, 1), (ram, 0xcc2cd1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x5db7a8` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x5db7a8` | **MULTIEQUAL** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (ram, 0xcc2cd4, 4), (ram, 0xcc2cd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x5db7a8` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x5db7a8` | **MULTIEQUAL** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (ram, 0xcc2cd8, 1), (ram, 0xcc2cd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x5db7a8` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x5db7a8` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x5db7a8` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x5db7a8` | **MULTIEQUAL** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (ram, 0x9bec88, 4), (ram, 0x9bec88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x5db7a8` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x5db7a8` | **MULTIEQUAL** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (ram, 0x9d2210, 8), (ram, 0x9d2210, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x5db7a8` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x5db7a8` | **MULTIEQUAL** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (ram, 0x9d2340, 8), (ram, 0x9d2340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x5db7a8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x5db7a8` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x5db7a8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x5db7a8` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x5db7a8` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x5db7a8` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xcba99c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x5db7a8` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x5db7a8` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x5db7a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x5db7a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x5db7a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x5db7a8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x5db7a8` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x5db7a8` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x5db7ac` | **BRANCH** | `` | `(ram, 0x5db7bc, 1)` | Unconditional jump to target address |
| 910 | `0x5db7b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 911 | `0x5db7b4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 912 | `0x5db7b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 913 | `0x5db7bc` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x5db7bc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x5db7bc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x5db7bc` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 917 | `0x5db7bc` | **MULTIEQUAL** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (ram, 0xcc2ccc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x5db7bc` | **MULTIEQUAL** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (ram, 0xcc2cd0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x5db7bc` | **MULTIEQUAL** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (ram, 0xcc2cd1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x5db7bc` | **MULTIEQUAL** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (ram, 0xcc2cd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x5db7bc` | **MULTIEQUAL** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (ram, 0xcc2cd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x5db7bc` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x5db7bc` | **MULTIEQUAL** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (ram, 0x9bec88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x5db7bc` | **MULTIEQUAL** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (ram, 0x9d2210, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x5db7bc` | **MULTIEQUAL** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (ram, 0x9d2340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x5db7bc` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x5db7bc` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x5db7bc` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x5db7bc` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x5db7bc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x5db7bc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x5db7bc` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x5db7c0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 934 | `0x5db7c8` | **CBRANCH** | `` | `(ram, 0x5db7cc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 935 | `0x5db7c8` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 936 | `0x5db7c8` | **COPY** | `(unique, 0x10001186, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 937 | `0x5db7cc` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x10001186, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x5db7d0` | **FLOAT_LESS** | `(unique, 0x4400, 1)` | `(const, 0xbf800000, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 939 | `0x5db7d0` | **COPY** | `(register, 0x50c0, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 940 | `0x5db7d0` | **CBRANCH** | `` | `(ram, 0x5db7d4, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 941 | `0x5db7d0` | **COPY** | `(unique, 0x1000119a, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 942 | `0x5db7d0` | **COPY** | `(unique, 0x1000119e, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 943 | `0x5db7d4` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x1000119a, 4), (unique, 0x1000119e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x5db7d4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 945 | `0x5db7d8` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 946 | `0x5db7d8` | **COPY** | `(register, 0x101, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 947 | `0x5db7d8` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 948 | `0x5db7d8` | **CBRANCH** | `` | `(ram, 0x5db7dc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 949 | `0x5db7d8` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 950 | `0x5db7d8` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 951 | `0x5db7d8` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 952 | `0x5db7d8` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x50a0, 4)` | Test whether floating-point value is NaN |
| 953 | `0x5db7d8` | **CBRANCH** | `` | `(ram, 0x5db7dc, 1), (unique, 0x10000452, 1)` | Conditional branch based on boolean condition |
| 954 | `0x5db7d8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (const, 0xbf800000, 4)` | Floating-point less-than |
| 955 | `0x5db7d8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x50a0, 4), (const, 0xbf800000, 4)` | Floating-point equality comparison |
| 956 | `0x5db7d8` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 957 | `0x5db7d8` | **BOOL_NEGATE** | `(unique, 0x10000452, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 958 | `0x5db7dc` | **INT_EQUAL** | `(unique, 0x4200, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer equality comparison (==) |
| 959 | `0x5db7dc` | **CBRANCH** | `` | `(ram, 0x5db7e0, 1), (unique, 0x10000453, 1)` | Conditional branch based on boolean condition |
| 960 | `0x5db7dc` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x5db7dc` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x5db7dc` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 963 | `0x5db7dc` | **BOOL_AND** | `(unique, 0x10000453, 1)` | `(unique, 0x10000454, 1), (unique, 0x4200, 1)` | Boolean AND |
| 964 | `0x5db7dc` | **BOOL_NEGATE** | `(unique, 0x10000454, 1)` | `(register, 0x101, 1)` | Boolean NOT (logical negation) |
| 965 | `0x5db7dc` | **COPY** | `(unique, 0x100011b2, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 966 | `0x5db7dc` | **COPY** | `(unique, 0x100011b6, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 967 | `0x5db7e0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100011b2, 4), (unique, 0x100011b6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x5db7e0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 969 | `0x5db7e4` | **CBRANCH** | `` | `(ram, 0x5db7e8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 970 | `0x5db7e4` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 971 | `0x5db7e4` | **COPY** | `(unique, 0x10001182, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 972 | `0x5db7e8` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x10001182, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x5db7ec` | **FLOAT_LESS** | `(unique, 0x4400, 1)` | `(const, 0xbf800000, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 974 | `0x5db7ec` | **COPY** | `(register, 0x50c0, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 975 | `0x5db7ec` | **CBRANCH** | `` | `(ram, 0x5db7f0, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 976 | `0x5db7ec` | **COPY** | `(unique, 0x10001192, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 977 | `0x5db7ec` | **COPY** | `(unique, 0x10001196, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 978 | `0x5db7f0` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x10001192, 4), (unique, 0x10001196, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x5db7f0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 980 | `0x5db7f4` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 981 | `0x5db7f4` | **COPY** | `(register, 0x101, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 982 | `0x5db7f4` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 983 | `0x5db7f4` | **CBRANCH** | `` | `(ram, 0x5db7f8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 984 | `0x5db7f4` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 985 | `0x5db7f4` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 986 | `0x5db7f4` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 987 | `0x5db7f4` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x50a0, 4)` | Test whether floating-point value is NaN |
| 988 | `0x5db7f4` | **CBRANCH** | `` | `(ram, 0x5db7f8, 1), (unique, 0x1000045c, 1)` | Conditional branch based on boolean condition |
| 989 | `0x5db7f4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (const, 0xbf800000, 4)` | Floating-point less-than |
| 990 | `0x5db7f4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x50a0, 4), (const, 0xbf800000, 4)` | Floating-point equality comparison |
| 991 | `0x5db7f4` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 992 | `0x5db7f4` | **BOOL_NEGATE** | `(unique, 0x1000045c, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 993 | `0x5db7f8` | **INT_EQUAL** | `(unique, 0x4200, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer equality comparison (==) |
| 994 | `0x5db7f8` | **CBRANCH** | `` | `(ram, 0x5db7fc, 1), (unique, 0x1000045d, 1)` | Conditional branch based on boolean condition |
| 995 | `0x5db7f8` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x5db7f8` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x5db7f8` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x5db7f8` | **BOOL_AND** | `(unique, 0x1000045d, 1)` | `(unique, 0x1000045e, 1), (unique, 0x4200, 1)` | Boolean AND |
| 999 | `0x5db7f8` | **BOOL_NEGATE** | `(unique, 0x1000045e, 1)` | `(register, 0x101, 1)` | Boolean NOT (logical negation) |
| 1000 | `0x5db7f8` | **COPY** | `(unique, 0x100011ba, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 1001 | `0x5db7f8` | **COPY** | `(unique, 0x100011be, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1002 | `0x5db7fc` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100011ba, 4), (unique, 0x100011be, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x5db7fc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1004 | `0x5db800` | **CBRANCH** | `` | `(ram, 0x5db804, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1005 | `0x5db800` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1006 | `0x5db800` | **COPY** | `(unique, 0x1000117e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1007 | `0x5db804` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x1000117e, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x5db808` | **FLOAT_LESS** | `(unique, 0x4400, 1)` | `(const, 0xbf800000, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 1009 | `0x5db808` | **COPY** | `(register, 0x50c0, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 1010 | `0x5db808` | **CBRANCH** | `` | `(ram, 0x5db80c, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 1011 | `0x5db808` | **COPY** | `(unique, 0x1000118a, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 1012 | `0x5db808` | **COPY** | `(unique, 0x1000118e, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 1013 | `0x5db80c` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x1000118a, 4), (unique, 0x1000118e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x5db80c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 1015 | `0x5db810` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1016 | `0x5db810` | **COPY** | `(register, 0x101, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1017 | `0x5db810` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1018 | `0x5db810` | **CBRANCH** | `` | `(ram, 0x5db814, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1019 | `0x5db810` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1020 | `0x5db810` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1021 | `0x5db810` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1022 | `0x5db810` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x50a0, 4)` | Test whether floating-point value is NaN |
| 1023 | `0x5db810` | **CBRANCH** | `` | `(ram, 0x5db814, 1), (unique, 0x10000466, 1)` | Conditional branch based on boolean condition |
| 1024 | `0x5db810` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (const, 0xbf800000, 4)` | Floating-point less-than |
| 1025 | `0x5db810` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x50a0, 4), (const, 0xbf800000, 4)` | Floating-point equality comparison |
| 1026 | `0x5db810` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1027 | `0x5db810` | **BOOL_NEGATE** | `(unique, 0x10000466, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 1028 | `0x5db814` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x5db814` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x5db814` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x5db818` | **INT_EQUAL** | `(unique, 0x4200, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer equality comparison (==) |
| 1032 | `0x5db818` | **CBRANCH** | `` | `(ram, 0x5db81c, 1), (unique, 0x10000467, 1)` | Conditional branch based on boolean condition |
| 1033 | `0x5db818` | **BOOL_AND** | `(unique, 0x10000467, 1)` | `(unique, 0x10000468, 1), (unique, 0x4200, 1)` | Boolean AND |
| 1034 | `0x5db818` | **BOOL_NEGATE** | `(unique, 0x10000468, 1)` | `(register, 0x101, 1)` | Boolean NOT (logical negation) |
| 1035 | `0x5db818` | **COPY** | `(unique, 0x100011c2, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 1036 | `0x5db818` | **COPY** | `(unique, 0x100011c6, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1037 | `0x5db81c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1038 | `0x5db81c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100011c2, 4), (unique, 0x100011c6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x5db81c` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x5db81c` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x5db81c` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x5db81c` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x5db81c` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x5db81c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x5db81c` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x5db81c` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x5db81c` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x5db81c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x5db81c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x5db81c` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x5db81c` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x5db81c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x5db81c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x5db81c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x5db820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1056 | `0x5db820` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x5db820` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x5db820` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x5db820` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x5db820` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x5db820` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x5db820` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x5db820` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x5db820` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x5db820` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x5db820` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x5db820` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x5db820` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x5db820` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x5db820` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x5db820` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x5db824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1073 | `0x5db824` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x5db824` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x5db824` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x5db824` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x5db824` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x5db824` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x5db824` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x5db824` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x5db824` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x5db824` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x5db824` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x5db824` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x5db824` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x5db824` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x5db824` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x5db824` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x5db828` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1090 | `0x5db828` | **CBRANCH** | `` | `(ram, 0x5db888, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1091 | `0x5db82c` | **MULTIEQUAL** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (ram, 0xcc2ccc, 4), (ram, 0xcc2ccc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x5db82c` | **MULTIEQUAL** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (ram, 0xcc2cd0, 1), (ram, 0xcc2cd0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x5db82c` | **MULTIEQUAL** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (ram, 0xcc2cd1, 1), (ram, 0xcc2cd1, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x5db82c` | **MULTIEQUAL** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (ram, 0xcc2cd4, 4), (ram, 0xcc2cd4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x5db82c` | **MULTIEQUAL** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (ram, 0xcc2cd8, 1), (ram, 0xcc2cd8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x5db82c` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x5db82c` | **MULTIEQUAL** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (ram, 0x9bec88, 4), (ram, 0x9bec88, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x5db82c` | **MULTIEQUAL** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (ram, 0x9d2210, 8), (ram, 0x9d2210, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x5db82c` | **MULTIEQUAL** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (ram, 0x9d2340, 8), (ram, 0x9d2340, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x5db82c` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x5db82c` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x5db82c` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x5db82c` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x5db82c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x5db82c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x5db82c` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x5db838` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2340, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1108 | `0x5db838` | **CBRANCH** | `` | `(ram, 0x5db848, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1109 | `0x5db83c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32fbe0, 8), (ram, 0x9d2340, 8)` | Direct function call |
| 1110 | `0x5db83c` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x5db83c` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x5db83c` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x5db83c` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x5db83c` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x5db83c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x5db83c` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x5db83c` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x5db83c` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x5db83c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x5db83c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x5db83c` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x5db83c` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x5db83c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x5db83c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x5db83c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x5db844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1)` | Store value to memory address |
| 1127 | `0x5db844` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x5db844` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x5db844` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x5db844` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x5db844` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x5db844` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x5db844` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x5db844` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x5db844` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x5db844` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x5db844` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x5db844` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x5db844` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x5db844` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x5db844` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x5db844` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x5db844` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 1144 | `0x5db848` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1145 | `0x5db848` | **MULTIEQUAL** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (ram, 0xcc2ccc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x5db848` | **MULTIEQUAL** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (ram, 0xcc2cd0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x5db848` | **MULTIEQUAL** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (ram, 0xcc2cd1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x5db848` | **MULTIEQUAL** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (ram, 0xcc2cd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x5db848` | **MULTIEQUAL** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (ram, 0xcc2cd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x5db848` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x5db848` | **MULTIEQUAL** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (ram, 0x9bec88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x5db848` | **MULTIEQUAL** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (ram, 0x9d2210, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x5db848` | **MULTIEQUAL** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (ram, 0x9d2340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x5db848` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x5db848` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x5db848` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x5db848` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x5db848` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x5db848` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x5db848` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x5db848` | **PTRSUB** | `(unique, 0x100006fe, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1162 | `0x5db848` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100006fe, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1163 | `0x5db84c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000124a, 8)` | Load value from memory address |
| 1164 | `0x5db84c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10001252, 8)` | Load value from memory address |
| 1165 | `0x5db84c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1166 | `0x5db84c` | **PTRSUB** | `(unique, 0x10000716, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1167 | `0x5db84c` | **PTRADD** | `(unique, 0x100002c7, 8)` | `(unique, 0x10000716, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1168 | `0x5db84c` | **CAST** | `(unique, 0x1000124a, 8)` | `(unique, 0x100002c7, 8)` | Type cast without changing bit representation |
| 1169 | `0x5db84c` | **CAST** | `(unique, 0x10001252, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1170 | `0x5db850` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1171 | `0x5db850` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x113, 8)` | Pointer subtraction or struct field offset access |
| 1172 | `0x5db854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 1173 | `0x5db854` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x5db854` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x5db854` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x5db854` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x5db854` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x5db854` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x5db854` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x5db854` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x5db854` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x5db854` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x5db854` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x5db854` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x5db854` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x5db854` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x5db854` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x5db854` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x5db854` | **PTRSUB** | `(unique, 0x1000072e, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1190 | `0x5db854` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000072e, 8), (const, 0x9, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1191 | `0x5db858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000125a, 8), (register, 0x5008, 8)` | Store value to memory address |
| 1192 | `0x5db858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001262, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1193 | `0x5db858` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x5db858` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x5db858` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x5db858` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x5db858` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x5db858` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x5db858` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x5db858` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x5db858` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x5db858` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x5db858` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x5db858` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x5db858` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x5db858` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x5db858` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x5db858` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x5db858` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x5db858` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x5db858` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x5db858` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x5db858` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x5db858` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x5db858` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x5db858` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x5db858` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x5db858` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x5db858` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x5db858` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x5db858` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x5db858` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x5db858` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x5db858` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x5db858` | **PTRSUB** | `(unique, 0x1000073e, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1226 | `0x5db858` | **PTRSUB** | `(unique, 0x1000074e, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1227 | `0x5db858` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000073e, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1228 | `0x5db858` | **PTRADD** | `(unique, 0x10000307, 8)` | `(unique, 0x1000074e, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1229 | `0x5db858` | **CAST** | `(unique, 0x1000125a, 8)` | `(unique, 0x10000307, 8)` | Type cast without changing bit representation |
| 1230 | `0x5db858` | **CAST** | `(unique, 0x10001262, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1231 | `0x5db85c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1232 | `0x5db85c` | **CBRANCH** | `` | `(ram, 0x5db868, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1233 | `0x5db860` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer addition |
| 1234 | `0x5db864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1235 | `0x5db864` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x5db864` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x5db864` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x5db864` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x5db864` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x5db864` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x5db864` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x5db864` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x5db864` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x5db864` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x5db864` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x5db864` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x5db864` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x5db864` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x5db864` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x5db864` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x5db864` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x113, 8)` | Pointer subtraction or struct field offset access |
| 1252 | `0x5db868` | **MULTIEQUAL** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (ram, 0xcc2ccc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1253 | `0x5db868` | **MULTIEQUAL** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (ram, 0xcc2cd0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1254 | `0x5db868` | **MULTIEQUAL** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (ram, 0xcc2cd1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1255 | `0x5db868` | **MULTIEQUAL** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (ram, 0xcc2cd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1256 | `0x5db868` | **MULTIEQUAL** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (ram, 0xcc2cd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1257 | `0x5db868` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1258 | `0x5db868` | **MULTIEQUAL** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (ram, 0x9bec88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1259 | `0x5db868` | **MULTIEQUAL** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (ram, 0x9d2210, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1260 | `0x5db868` | **MULTIEQUAL** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (ram, 0x9d2340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1261 | `0x5db868` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1262 | `0x5db868` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1263 | `0x5db868` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1264 | `0x5db868` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1265 | `0x5db868` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1266 | `0x5db868` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1267 | `0x5db868` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1268 | `0x5db884` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1269 | `0x5db884` | **COPY** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4)` | Direct copy/assignment of a value |
| 1270 | `0x5db884` | **COPY** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1)` | Direct copy/assignment of a value |
| 1271 | `0x5db884` | **COPY** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1)` | Direct copy/assignment of a value |
| 1272 | `0x5db884` | **COPY** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4)` | Direct copy/assignment of a value |
| 1273 | `0x5db884` | **COPY** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1)` | Direct copy/assignment of a value |
| 1274 | `0x5db884` | **COPY** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4)` | Direct copy/assignment of a value |
| 1275 | `0x5db884` | **COPY** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4)` | Direct copy/assignment of a value |
| 1276 | `0x5db884` | **COPY** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8)` | Direct copy/assignment of a value |
| 1277 | `0x5db884` | **COPY** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8)` | Direct copy/assignment of a value |
| 1278 | `0x5db884` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 1279 | `0x5db884` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 1280 | `0x5db884` | **COPY** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4)` | Direct copy/assignment of a value |
| 1281 | `0x5db884` | **COPY** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2)` | Direct copy/assignment of a value |
| 1282 | `0x5db884` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1283 | `0x5db884` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1284 | `0x5db884` | **COPY** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4)` | Direct copy/assignment of a value |
| 1285 | `0x5db890` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1286 | `0x5db890` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x5db890` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x5db890` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x5db890` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x5db890` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x5db890` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x5db890` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x5db890` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x5db890` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x5db890` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x5db890` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x5db890` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x5db890` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x5db890` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x5db890` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x5db890` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x5db894` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1303 | `0x5db894` | **CBRANCH** | `` | `(ram, 0x5dba1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1304 | `0x5db8a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1305 | `0x5db8a0` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x5db8a0` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x5db8a0` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x5db8a0` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x5db8a0` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x5db8a0` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x5db8a0` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x5db8a0` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x5db8a0` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x5db8a0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x5db8a0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x5db8a0` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x5db8a0` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x5db8a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x5db8a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x5db8a0` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x5db8a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1322 | `0x5db8a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 1323 | `0x5db8a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 1324 | `0x5db8ac` | **CBRANCH** | `` | `(ram, 0x5db8c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1325 | `0x5db8b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1326 | `0x5db8b8` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x5db8b8` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x5db8b8` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x5db8b8` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x5db8b8` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x5db8b8` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x5db8b8` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x5db8b8` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x5db8b8` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x5db8b8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x5db8b8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x5db8b8` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x5db8b8` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x5db8b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x5db8b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x5db8b8` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x5db8bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1343 | `0x5db8bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 1344 | `0x5db8c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 1345 | `0x5db8c4` | **CBRANCH** | `` | `(ram, 0x5dba1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1346 | `0x5db8c8` | **MULTIEQUAL** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (ram, 0xcc2ccc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1347 | `0x5db8c8` | **MULTIEQUAL** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (ram, 0xcc2cd0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1348 | `0x5db8c8` | **MULTIEQUAL** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (ram, 0xcc2cd1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1349 | `0x5db8c8` | **MULTIEQUAL** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (ram, 0xcc2cd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1350 | `0x5db8c8` | **MULTIEQUAL** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (ram, 0xcc2cd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1351 | `0x5db8c8` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1352 | `0x5db8c8` | **MULTIEQUAL** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (ram, 0x9bec88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1353 | `0x5db8c8` | **MULTIEQUAL** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (ram, 0x9d2210, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x5db8c8` | **MULTIEQUAL** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (ram, 0x9d2340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x5db8c8` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x5db8c8` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x5db8c8` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x5db8c8` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1359 | `0x5db8c8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1360 | `0x5db8c8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x5db8c8` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x5db8cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9bebc0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1363 | `0x5db8cc` | **CBRANCH** | `` | `(ram, 0x5dba1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1364 | `0x5db8d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1365 | `0x5db8d8` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x5db8d8` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x5db8d8` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x5db8d8` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x5db8d8` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x5db8d8` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x5db8d8` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x5db8d8` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x5db8d8` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x5db8d8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x5db8d8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x5db8d8` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x5db8d8` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x5db8d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x5db8d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x5db8d8` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x5db8e8` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1382 | `0x5db8ec` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x324de0, 8), (unique, 0x100011ea, 8), (unique, 0x100011f2, 12)` | Direct function call |
| 1383 | `0x5db8ec` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1384 | `0x5db8ec` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1385 | `0x5db8ec` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1386 | `0x5db8ec` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x0, 4)` | Zero-extend integer to a larger bit-width |
| 1387 | `0x5db8ec` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x5db8ec` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x5db8ec` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x5db8ec` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x5db8ec` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x5db8ec` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x5db8ec` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x5db8ec` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x5db8ec` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x5db8ec` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x5db8ec` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x5db8ec` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x5db8ec` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x5db8ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x5db8ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x5db8ec` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x5db8ec` | **PTRSUB** | `(unique, 0x100011ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1404 | `0x5db8ec` | **CAST** | `(unique, 0x100011f2, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 1405 | `0x5db904` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1406 | `0x5db904` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x5db904` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x5db904` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x5db904` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x5db904` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x5db904` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x5db904` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x5db904` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x5db904` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x5db904` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x5db904` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x5db904` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x5db904` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x5db904` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x5db904` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x5db904` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x5db908` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1423 | `0x5db908` | **PTRSUB** | `(unique, 0x10000776, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1424 | `0x5db908` | **PTRSUB** | `(unique, 0x10000a15, 8)` | `(unique, 0x10000776, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1425 | `0x5db908` | **PTRSUB** | `(unique, 0x10000a6e, 8)` | `(unique, 0x10000a15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1426 | `0x5db908` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a6e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1427 | `0x5db910` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1428 | `0x5db910` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1429 | `0x5db910` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1430 | `0x5db910` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1431 | `0x5db914` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1432 | `0x5db914` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1433 | `0x5db91c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1434 | `0x5db91c` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x5db91c` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x5db91c` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x5db91c` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x5db91c` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x5db91c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x5db91c` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x5db91c` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x5db91c` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x5db91c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x5db91c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x5db91c` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x5db91c` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x5db91c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x5db91c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x5db91c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x5db91c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 1451 | `0x5db920` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1452 | `0x5db924` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1453 | `0x5db924` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1454 | `0x5db934` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1455 | `0x5db934` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1456 | `0x5db938` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3bb60b6a, 4)` | Floating-point division |
| 1457 | `0x5db93c` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1458 | `0x5db944` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3ed70a3d, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 1459 | `0x5db948` | **CBRANCH** | `` | `(ram, 0x5db94c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1460 | `0x5db948` | **COPY** | `(unique, 0x100011ce, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 1461 | `0x5db948` | **COPY** | `(unique, 0x100011d2, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1462 | `0x5db94c` | **CALL** | `` | `(ram, 0x5dbfb4, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 1463 | `0x5db94c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100011ce, 4), (unique, 0x100011d2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1464 | `0x5db94c` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x5db94c` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x5db94c` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x5db94c` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x5db94c` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x5db94c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x5db94c` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x5db94c` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x5db94c` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x5db94c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x5db94c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x5db94c` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x5db94c` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x5db94c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x5db94c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x5db94c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x5db960` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330910, 8), (const, 0x3, 4), (const, 0x0, 1), (const, 0x1, 4)` | Direct function call |
| 1481 | `0x5db960` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x5db960` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x5db960` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x5db960` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x5db960` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x5db960` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x5db960` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x5db960` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x5db960` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x5db960` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x5db960` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x5db960` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x5db960` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x5db960` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x5db960` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x5db960` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x5db964` | **CBRANCH** | `` | `(ram, 0x5db978, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1498 | `0x5db96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1499 | `0x5db96c` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x5db96c` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x5db96c` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x5db96c` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x5db96c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x5db96c` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x5db96c` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x5db96c` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x5db96c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x5db96c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x5db96c` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x5db96c` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x5db96c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x5db96c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x5db96c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x5db96c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11a, 8)` | Pointer subtraction or struct field offset access |
| 1515 | `0x5db974` | **BRANCH** | `` | `(ram, 0x5db988, 1)` | Unconditional jump to target address |
| 1516 | `0x5db974` | **COPY** | `(unique, 0x100011ca, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 1517 | `0x5db978` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1518 | `0x5db978` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11a, 8)` | Pointer subtraction or struct field offset access |
| 1519 | `0x5db97c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1520 | `0x5db97c` | **CBRANCH** | `` | `(ram, 0x5dba00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1521 | `0x5db988` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x100011ca, 4), (ram, 0xcc2ccc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1522 | `0x5db988` | **MULTIEQUAL** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (ram, 0xcc2cd0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1523 | `0x5db988` | **MULTIEQUAL** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (ram, 0xcc2cd1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1524 | `0x5db988` | **MULTIEQUAL** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (ram, 0xcc2cd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1525 | `0x5db988` | **MULTIEQUAL** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (ram, 0xcc2cd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1526 | `0x5db988` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1527 | `0x5db988` | **MULTIEQUAL** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (ram, 0x9bec88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1528 | `0x5db988` | **MULTIEQUAL** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (ram, 0x9d2210, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1529 | `0x5db988` | **MULTIEQUAL** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (ram, 0x9d2340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1530 | `0x5db988` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1531 | `0x5db988` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1532 | `0x5db988` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1533 | `0x5db988` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1534 | `0x5db988` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1535 | `0x5db988` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1536 | `0x5db988` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1537 | `0x5db9ac` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 1538 | `0x5db9b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 1539 | `0x5db9b4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1540 | `0x5db9b8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x100011fe, 4)` | Zero-extend integer to a larger bit-width |
| 1541 | `0x5db9b8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1542 | `0x5db9b8` | **CAST** | `(unique, 0x100011fe, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 1543 | `0x5db9bc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 1544 | `0x5db9c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1545 | `0x5db9d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0x3, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 1546 | `0x5db9d0` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(register, 0x5000, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x5db9d0` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x5db9d0` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x5db9d0` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x5db9d0` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x5db9d0` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x5db9d0` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x5db9d0` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x5db9d0` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x5db9d0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x5db9d0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x5db9d0` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x5db9d0` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x5db9d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x5db9d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x5db9d0` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x5db9d4` | **CBRANCH** | `` | `(ram, 0x5dba00, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1563 | `0x5db9dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1564 | `0x5db9dc` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x5db9dc` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x5db9dc` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x5db9dc` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x5db9dc` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x5db9dc` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x5db9dc` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x5db9dc` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x5db9dc` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x5db9dc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x5db9dc` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x5db9dc` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x5db9dc` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x5db9dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x5db9dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x5db9dc` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x5db9e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1581 | `0x5db9e0` | **PTRSUB** | `(unique, 0x100007b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1582 | `0x5db9e0` | **PTRSUB** | `(unique, 0x10000a25, 8)` | `(unique, 0x100007b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1583 | `0x5db9e0` | **PTRSUB** | `(unique, 0x10000a7e, 8)` | `(unique, 0x10000a25, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1584 | `0x5db9e0` | **PTRSUB** | `(unique, 0x10000abe, 8)` | `(unique, 0x10000a7e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1585 | `0x5db9e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000abe, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1586 | `0x5db9e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1587 | `0x5db9e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1588 | `0x5db9f0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0xbf000000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1589 | `0x5db9f0` | **CBRANCH** | `` | `(ram, 0x5dba1c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1590 | `0x5db9f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc37f0000, 4)` | Store value to memory address |
| 1591 | `0x5db9f8` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x5db9f8` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x5db9f8` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x5db9f8` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x5db9f8` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x5db9f8` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x5db9f8` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x5db9f8` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x5db9f8` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x5db9f8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x5db9f8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x5db9f8` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x5db9f8` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x5db9f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x5db9f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x5db9f8` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x5db9f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 1608 | `0x5db9fc` | **BRANCH** | `` | `(ram, 0x5dba1c, 1)` | Unconditional jump to target address |
| 1609 | `0x5dba00` | **MULTIEQUAL** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (ram, 0xcc2ccc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1610 | `0x5dba00` | **MULTIEQUAL** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (ram, 0xcc2cd0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1611 | `0x5dba00` | **MULTIEQUAL** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (ram, 0xcc2cd1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1612 | `0x5dba00` | **MULTIEQUAL** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (ram, 0xcc2cd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1613 | `0x5dba00` | **MULTIEQUAL** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (ram, 0xcc2cd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1614 | `0x5dba00` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1615 | `0x5dba00` | **MULTIEQUAL** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (ram, 0x9bec88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1616 | `0x5dba00` | **MULTIEQUAL** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (ram, 0x9d2210, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1617 | `0x5dba00` | **MULTIEQUAL** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (ram, 0x9d2340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1618 | `0x5dba00` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1619 | `0x5dba00` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1620 | `0x5dba00` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1621 | `0x5dba00` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1622 | `0x5dba00` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1623 | `0x5dba00` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1624 | `0x5dba00` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1625 | `0x5dba14` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e4ccccd, 4), (ram, 0xcc2ccc, 4)` | Floating-point less-than |
| 1626 | `0x5dba14` | **CBRANCH** | `` | `(ram, 0x5dba1c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1627 | `0x5dba18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1628 | `0x5dba18` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x5dba18` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x5dba18` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x5dba18` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x5dba18` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x5dba18` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x5dba18` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x5dba18` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x5dba18` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x5dba18` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x5dba18` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x5dba18` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x5dba18` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x5dba18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x5dba18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x5dba18` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x5dba18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11a, 8)` | Pointer subtraction or struct field offset access |
| 1645 | `0x5dba1c` | **MULTIEQUAL** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (ram, 0xcc2ccc, 4), (ram, 0xcc2ccc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1646 | `0x5dba1c` | **MULTIEQUAL** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (ram, 0xcc2cd0, 1), (ram, 0xcc2cd0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1647 | `0x5dba1c` | **MULTIEQUAL** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (ram, 0xcc2cd1, 1), (ram, 0xcc2cd1, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1648 | `0x5dba1c` | **MULTIEQUAL** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (ram, 0xcc2cd4, 4), (ram, 0xcc2cd4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1649 | `0x5dba1c` | **MULTIEQUAL** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (ram, 0xcc2cd8, 1), (ram, 0xcc2cd8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1650 | `0x5dba1c` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1651 | `0x5dba1c` | **MULTIEQUAL** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (ram, 0x9bec88, 4), (ram, 0x9bec88, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1652 | `0x5dba1c` | **MULTIEQUAL** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (ram, 0x9d2210, 8), (ram, 0x9d2210, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1653 | `0x5dba1c` | **MULTIEQUAL** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (ram, 0x9d2340, 8), (ram, 0x9d2340, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1654 | `0x5dba1c` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1655 | `0x5dba1c` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1656 | `0x5dba1c` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1657 | `0x5dba1c` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1658 | `0x5dba1c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1659 | `0x5dba1c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1660 | `0x5dba1c` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1661 | `0x5dba20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1662 | `0x5dba20` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x5dba20` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x5dba20` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x5dba20` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x5dba20` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x5dba20` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x5dba20` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x5dba20` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x5dba20` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x5dba20` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x5dba20` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x5dba20` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x5dba20` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x5dba20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x5dba20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x5dba20` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x5dba24` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1679 | `0x5dba24` | **CBRANCH** | `` | `(ram, 0x5dba44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1680 | `0x5dba2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1681 | `0x5dba2c` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x5dba2c` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x5dba2c` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x5dba2c` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x5dba2c` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x5dba2c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x5dba2c` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x5dba2c` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x5dba2c` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x5dba2c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x5dba2c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x5dba2c` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x5dba2c` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x5dba2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x5dba2c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x5dba2c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x5dba30` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1698 | `0x5dba30` | **PTRSUB** | `(unique, 0x100007de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1699 | `0x5dba30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007de, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1700 | `0x5dba34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 1701 | `0x5dba34` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x5dba34` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x5dba34` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x5dba34` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x5dba34` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x5dba34` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x5dba34` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x5dba34` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x5dba34` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x5dba34` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x5dba34` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x5dba34` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x5dba34` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x5dba34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x5dba34` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x5dba34` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x5dba38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1718 | `0x5dba40` | **BRANCH** | `` | `(ram, 0x5dba48, 1)` | Unconditional jump to target address |
| 1719 | `0x5dba44` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1720 | `0x5dba48` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x108, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1721 | `0x5dba48` | **MULTIEQUAL** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (ram, 0xcc2ccc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1722 | `0x5dba48` | **MULTIEQUAL** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (ram, 0xcc2cd0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1723 | `0x5dba48` | **MULTIEQUAL** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (ram, 0xcc2cd1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1724 | `0x5dba48` | **MULTIEQUAL** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (ram, 0xcc2cd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1725 | `0x5dba48` | **MULTIEQUAL** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (ram, 0xcc2cd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1726 | `0x5dba48` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1727 | `0x5dba48` | **MULTIEQUAL** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (ram, 0x9bec88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1728 | `0x5dba48` | **MULTIEQUAL** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (ram, 0x9d2210, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1729 | `0x5dba48` | **MULTIEQUAL** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (ram, 0x9d2340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1730 | `0x5dba48` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1731 | `0x5dba48` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1732 | `0x5dba48` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1733 | `0x5dba48` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1734 | `0x5dba48` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1735 | `0x5dba48` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1736 | `0x5dba48` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1737 | `0x5dba50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 1738 | `0x5dba50` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x5dba50` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x5dba50` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x5dba50` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x5dba50` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x5dba50` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x5dba50` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x5dba50` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x5dba50` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x5dba50` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x5dba50` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x5dba50` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x5dba50` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x5dba50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x5dba50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x5dba50` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x5dba50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x145, 8)` | Pointer subtraction or struct field offset access |
| 1755 | `0x5dba54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1756 | `0x5dba54` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x5dba54` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x5dba54` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x5dba54` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x5dba54` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x5dba54` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x5dba54` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x5dba54` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x5dba54` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x5dba54` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x5dba54` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x5dba54` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x5dba54` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x5dba54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x5dba54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x5dba54` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x5dba58` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1773 | `0x5dba58` | **CBRANCH** | `` | `(ram, 0x5dba98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1774 | `0x5dba5c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1775 | `0x5dba5c` | **PTRSUB** | `(unique, 0x100007f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1776 | `0x5dba5c` | **PTRSUB** | `(unique, 0x10000a3d, 8)` | `(unique, 0x100007f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1777 | `0x5dba5c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a3d, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1778 | `0x5dba60` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x219, 4)` | Integer subtraction |
| 1779 | `0x5dba60` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1780 | `0x5dba68` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 1781 | `0x5dba68` | **CBRANCH** | `` | `(ram, 0x5dbaa4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1782 | `0x5dba6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1783 | `0x5dba6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 1784 | `0x5dba70` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1785 | `0x5dba70` | **CBRANCH** | `` | `(ram, 0x5dbae8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1786 | `0x5dba78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1787 | `0x5dba78` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x5dba78` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x5dba78` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x5dba78` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x5dba78` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x5dba78` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x5dba78` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x5dba78` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x5dba78` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x5dba78` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x5dba78` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x5dba78` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x5dba78` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x5dba78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x5dba78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x5dba78` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x5dba78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 1804 | `0x5dba8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xaa2028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1805 | `0x5dba90` | **CALL** | `` | `(ram, 0x320170, 8), (const, 0x4, 4), (unique, 0x1000120a, 8)` | Direct function call |
| 1806 | `0x5dba90` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x5dba90` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x5dba90` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x5dba90` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x5dba90` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x5dba90` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x5dba90` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x5dba90` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x5dba90` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x5dba90` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x5dba90` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x5dba90` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x5dba90` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x5dba90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x5dba90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x5dba90` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x5dba90` | **CAST** | `(unique, 0x1000120a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1823 | `0x5dba94` | **BRANCH** | `` | `(ram, 0x5dbae8, 1)` | Unconditional jump to target address |
| 1824 | `0x5dba9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001126, 8), (const, 0x0, 1)` | Store value to memory address |
| 1825 | `0x5dba9c` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x5dba9c` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x5dba9c` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x5dba9c` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x5dba9c` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x5dba9c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x5dba9c` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x5dba9c` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x5dba9c` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x5dba9c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x5dba9c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x5dba9c` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x5dba9c` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x5dba9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x5dba9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x5dba9c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x5dba9c` | **PTRSUB** | `(unique, 0x10001126, 8)` | `(register, 0x4000, 8), (const, 0x147, 8)` | Pointer subtraction or struct field offset access |
| 1842 | `0x5dba9c` | **PTRSUB** | `(unique, 0x1000112e, 8)` | `(register, 0x4000, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 1843 | `0x5dba9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000112e, 8), (const, 0x0, 1)` | Store value to memory address |
| 1844 | `0x5dbaa0` | **BRANCH** | `` | `(ram, 0x5dbae8, 1)` | Unconditional jump to target address |
| 1845 | `0x5dbaa8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x23a, 2)` | Integer equality comparison (==) |
| 1846 | `0x5dbaac` | **CBRANCH** | `` | `(ram, 0x5dbae4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1847 | `0x5dbab0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1848 | `0x5dbab0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 1849 | `0x5dbab4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1850 | `0x5dbab4` | **CBRANCH** | `` | `(ram, 0x5dbad8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1851 | `0x5dbabc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1852 | `0x5dbabc` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x5dbabc` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x5dbabc` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x5dbabc` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x5dbabc` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x5dbabc` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x5dbabc` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x5dbabc` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x5dbabc` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x5dbabc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x5dbabc` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x5dbabc` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x5dbabc` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x5dbabc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x5dbabc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x5dbabc` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x5dbabc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 1869 | `0x5dbad0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xaa2028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1870 | `0x5dbad4` | **CALL** | `` | `(ram, 0x320170, 8), (const, 0x4, 4), (unique, 0x10001202, 8)` | Direct function call |
| 1871 | `0x5dbad4` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x5dbad4` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x5dbad4` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x5dbad4` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x5dbad4` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x5dbad4` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x5dbad4` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x5dbad4` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x5dbad4` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x5dbad4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x5dbad4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x5dbad4` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x5dbad4` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x5dbad4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x5dbad4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x5dbad4` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x5dbad4` | **CAST** | `(unique, 0x10001202, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1888 | `0x5dbad8` | **MULTIEQUAL** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (ram, 0xcc2ccc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1889 | `0x5dbad8` | **MULTIEQUAL** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (ram, 0xcc2cd0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1890 | `0x5dbad8` | **MULTIEQUAL** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (ram, 0xcc2cd1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1891 | `0x5dbad8` | **MULTIEQUAL** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (ram, 0xcc2cd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1892 | `0x5dbad8` | **MULTIEQUAL** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (ram, 0xcc2cd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1893 | `0x5dbad8` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1894 | `0x5dbad8` | **MULTIEQUAL** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (ram, 0x9bec88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1895 | `0x5dbad8` | **MULTIEQUAL** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (ram, 0x9d2210, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1896 | `0x5dbad8` | **MULTIEQUAL** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (ram, 0x9d2340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1897 | `0x5dbad8` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1898 | `0x5dbad8` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1899 | `0x5dbad8` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1900 | `0x5dbad8` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1901 | `0x5dbad8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1902 | `0x5dbad8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1903 | `0x5dbad8` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1904 | `0x5dbadc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1905 | `0x5dbadc` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x5dbadc` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x5dbadc` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x5dbadc` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x5dbadc` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x5dbadc` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x5dbadc` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x5dbadc` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x5dbadc` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x5dbadc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x5dbadc` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x5dbadc` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x5dbadc` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x5dbadc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x5dbadc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x5dbadc` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x5dbadc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x147, 8)` | Pointer subtraction or struct field offset access |
| 1922 | `0x5dbae0` | **BRANCH** | `` | `(ram, 0x5dbae8, 1)` | Unconditional jump to target address |
| 1923 | `0x5dbae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1924 | `0x5dbae4` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x791, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x5dbae4` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x791, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x5dbae4` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x791, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x5dbae4` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x791, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x5dbae4` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x791, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x5dbae4` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x791, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x5dbae4` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x791, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x5dbae4` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x791, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x5dbae4` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x791, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x5dbae4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x791, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x5dbae4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x791, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x5dbae4` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x791, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x5dbae4` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x791, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x5dbae4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x791, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x5dbae4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x791, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x5dbae4` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x791, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x5dbae4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 1941 | `0x5dbae8` | **MULTIEQUAL** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (ram, 0xcc2ccc, 4), (ram, 0xcc2ccc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1942 | `0x5dbae8` | **MULTIEQUAL** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (ram, 0xcc2cd0, 1), (ram, 0xcc2cd0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1943 | `0x5dbae8` | **MULTIEQUAL** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (ram, 0xcc2cd1, 1), (ram, 0xcc2cd1, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1944 | `0x5dbae8` | **MULTIEQUAL** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (ram, 0xcc2cd4, 4), (ram, 0xcc2cd4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1945 | `0x5dbae8` | **MULTIEQUAL** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (ram, 0xcc2cd8, 1), (ram, 0xcc2cd8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1946 | `0x5dbae8` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1947 | `0x5dbae8` | **MULTIEQUAL** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (ram, 0x9bec88, 4), (ram, 0x9bec88, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1948 | `0x5dbae8` | **MULTIEQUAL** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (ram, 0x9d2210, 8), (ram, 0x9d2210, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1949 | `0x5dbae8` | **MULTIEQUAL** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (ram, 0x9d2340, 8), (ram, 0x9d2340, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1950 | `0x5dbae8` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1951 | `0x5dbae8` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1952 | `0x5dbae8` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1953 | `0x5dbae8` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1954 | `0x5dbae8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1955 | `0x5dbae8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1956 | `0x5dbae8` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1957 | `0x5dbae8` | **COPY** | `(unique, 0x10001136, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 1958 | `0x5dbaf4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xaa2028, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1959 | `0x5dbaf4` | **CBRANCH** | `` | `(ram, 0x5dbb40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1960 | `0x5dbafc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xaa2028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1961 | `0x5dbb04` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10001212, 8), (unique, 0x100004c6, 8)` | Direct function call |
| 1962 | `0x5dbb04` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x5dbb04` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x5dbb04` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x5dbb04` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x5dbb04` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x5dbb04` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x5dbb04` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x5dbb04` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x5dbb04` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x5dbb04` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x5dbb04` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x5dbb04` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x5dbb04` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x5dbb04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x5dbb04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x5dbb04` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x5dbb04` | **COPY** | `(unique, 0x100004c6, 8)` | `(const, 0x8503f0, 8)` | Direct copy/assignment of a value |
| 1979 | `0x5dbb04` | **CAST** | `(unique, 0x10001212, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1980 | `0x5dbb08` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1981 | `0x5dbb08` | **CBRANCH** | `` | `(ram, 0x5dbb24, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1982 | `0x5dbb08` | **COPY** | `(unique, 0x1000116e, 8)` | `(unique, 0x10001136, 8)` | Direct copy/assignment of a value |
| 1983 | `0x5dbb18` | **CALL** | `` | `(ram, 0x5dc234, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 1984 | `0x5dbb18` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x5dbb18` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x5dbb18` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x5dbb18` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x5dbb18` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x5dbb18` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x5dbb18` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x5dbb18` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x5dbb18` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x5dbb18` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x5dbb18` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x5dbb18` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x5dbb18` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x5dbb18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x5dbb18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x5dbb18` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x5dbb20` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xaa2028, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2001 | `0x5dbb20` | **CBRANCH** | `` | `(ram, 0x5dbb40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2002 | `0x5dbb20` | **COPY** | `(unique, 0x10001176, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 2003 | `0x5dbb24` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x1000116e, 8), (unique, 0x10001176, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2004 | `0x5dbb24` | **MULTIEQUAL** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (ram, 0xcc2ccc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2005 | `0x5dbb24` | **MULTIEQUAL** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (ram, 0xcc2cd0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2006 | `0x5dbb24` | **MULTIEQUAL** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (ram, 0xcc2cd1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2007 | `0x5dbb24` | **MULTIEQUAL** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (ram, 0xcc2cd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2008 | `0x5dbb24` | **MULTIEQUAL** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (ram, 0xcc2cd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2009 | `0x5dbb24` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2010 | `0x5dbb24` | **MULTIEQUAL** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (ram, 0x9bec88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2011 | `0x5dbb24` | **MULTIEQUAL** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (ram, 0x9d2210, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2012 | `0x5dbb24` | **MULTIEQUAL** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (ram, 0x9d2340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2013 | `0x5dbb24` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2014 | `0x5dbb24` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2015 | `0x5dbb24` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2016 | `0x5dbb24` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2017 | `0x5dbb24` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2018 | `0x5dbb24` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2019 | `0x5dbb24` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2020 | `0x5dbb28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2021 | `0x5dbb30` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x1000121a, 8), (unique, 0x100004be, 8)` | Direct function call |
| 2022 | `0x5dbb30` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x5dbb30` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x5dbb30` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x5dbb30` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x5dbb30` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x5dbb30` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x5dbb30` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x5dbb30` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x5dbb30` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x5dbb30` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x5dbb30` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x5dbb30` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x5dbb30` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x5dbb30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x5dbb30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x5dbb30` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x5dbb30` | **COPY** | `(unique, 0x100004be, 8)` | `(const, 0x848546, 8)` | Direct copy/assignment of a value |
| 2039 | `0x5dbb30` | **CAST** | `(unique, 0x1000121a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2040 | `0x5dbb34` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2041 | `0x5dbb34` | **CBRANCH** | `` | `(ram, 0x5dbb40, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2042 | `0x5dbb38` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2043 | `0x5dbb38` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2044 | `0x5dbb3c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 2045 | `0x5dbb3c` | **CBRANCH** | `` | `(ram, 0x5dbd50, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2046 | `0x5dbb40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2047 | `0x5dbb40` | **MULTIEQUAL** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (ram, 0xcc2ccc, 4), (ram, 0xcc2ccc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2048 | `0x5dbb40` | **MULTIEQUAL** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (ram, 0xcc2cd0, 1), (ram, 0xcc2cd0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2049 | `0x5dbb40` | **MULTIEQUAL** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (ram, 0xcc2cd1, 1), (ram, 0xcc2cd1, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2050 | `0x5dbb40` | **MULTIEQUAL** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (ram, 0xcc2cd4, 4), (ram, 0xcc2cd4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2051 | `0x5dbb40` | **MULTIEQUAL** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (ram, 0xcc2cd8, 1), (ram, 0xcc2cd8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2052 | `0x5dbb40` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2053 | `0x5dbb40` | **MULTIEQUAL** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (ram, 0x9bec88, 4), (ram, 0x9bec88, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2054 | `0x5dbb40` | **MULTIEQUAL** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (ram, 0x9d2210, 8), (ram, 0x9d2210, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2055 | `0x5dbb40` | **MULTIEQUAL** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (ram, 0x9d2340, 8), (ram, 0x9d2340, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2056 | `0x5dbb40` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2057 | `0x5dbb40` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2058 | `0x5dbb40` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2059 | `0x5dbb40` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2060 | `0x5dbb40` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2061 | `0x5dbb40` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2062 | `0x5dbb40` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2063 | `0x5dbb40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 2064 | `0x5dbb48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2065 | `0x5dbb48` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x5dbb48` | **MULTIEQUAL** | `(ram, 0xcc2ccc, 4)` | `(unique, 0x100004a3, 4), (ram, 0xcc2ccc, 4), (ram, 0xcc2ccc, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2067 | `0x5dbb48` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x5dbb48` | **MULTIEQUAL** | `(ram, 0xcc2cd0, 1)` | `(unique, 0x100004a7, 1), (ram, 0xcc2cd0, 1), (ram, 0xcc2cd0, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2069 | `0x5dbb48` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x5dbb48` | **MULTIEQUAL** | `(ram, 0xcc2cd1, 1)` | `(unique, 0x100004a8, 1), (ram, 0xcc2cd1, 1), (ram, 0xcc2cd1, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2071 | `0x5dbb48` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x5dbb48` | **MULTIEQUAL** | `(ram, 0xcc2cd4, 4)` | `(unique, 0x100004a9, 4), (ram, 0xcc2cd4, 4), (ram, 0xcc2cd4, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2073 | `0x5dbb48` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x5dbb48` | **MULTIEQUAL** | `(ram, 0xcc2cd8, 1)` | `(unique, 0x100004ad, 1), (ram, 0xcc2cd8, 1), (ram, 0xcc2cd8, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2075 | `0x5dbb48` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x5dbb48` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2077 | `0x5dbb48` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x5dbb48` | **MULTIEQUAL** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (ram, 0x9bec88, 4), (ram, 0x9bec88, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2079 | `0x5dbb48` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x5dbb48` | **MULTIEQUAL** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (ram, 0x9d2210, 8), (ram, 0x9d2210, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2081 | `0x5dbb48` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x5dbb48` | **MULTIEQUAL** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (ram, 0x9d2340, 8), (ram, 0x9d2340, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2083 | `0x5dbb48` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x5dbb48` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2085 | `0x5dbb48` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x5dbb48` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2087 | `0x5dbb48` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x5dbb48` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2089 | `0x5dbb48` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x5dbb48` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2091 | `0x5dbb48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x5dbb48` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2093 | `0x5dbb48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x5dbb48` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2095 | `0x5dbb48` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x5dbb48` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2097 | `0x5dbb48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x123, 8)` | Pointer subtraction or struct field offset access |
| 2098 | `0x5dbb50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xaa2028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2099 | `0x5dbb50` | **CBRANCH** | `` | `(ram, 0x5dbb68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2100 | `0x5dbb58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xaa2028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2101 | `0x5dbb60` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10001232, 8), (unique, 0x1000050e, 8)` | Direct function call |
| 2102 | `0x5dbb60` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x5dbb60` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x5dbb60` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x5dbb60` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x5dbb60` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x5dbb60` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x5dbb60` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x5dbb60` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x5dbb60` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x5dbb60` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x5dbb60` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x5dbb60` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x5dbb60` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x5dbb60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x5dbb60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x5dbb60` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x5dbb60` | **COPY** | `(unique, 0x1000050e, 8)` | `(const, 0x85041d, 8)` | Direct copy/assignment of a value |
| 2119 | `0x5dbb60` | **CAST** | `(unique, 0x10001232, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2120 | `0x5dbb64` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2121 | `0x5dbb64` | **CBRANCH** | `` | `(ram, 0x5dbcc0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2122 | `0x5dbb68` | **MULTIEQUAL** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (ram, 0xcc2ccc, 4), (ram, 0xcc2ccc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2123 | `0x5dbb68` | **MULTIEQUAL** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (ram, 0xcc2cd0, 1), (ram, 0xcc2cd0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2124 | `0x5dbb68` | **MULTIEQUAL** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (ram, 0xcc2cd1, 1), (ram, 0xcc2cd1, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2125 | `0x5dbb68` | **MULTIEQUAL** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (ram, 0xcc2cd4, 4), (ram, 0xcc2cd4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2126 | `0x5dbb68` | **MULTIEQUAL** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (ram, 0xcc2cd8, 1), (ram, 0xcc2cd8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2127 | `0x5dbb68` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2128 | `0x5dbb68` | **MULTIEQUAL** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (ram, 0x9bec88, 4), (ram, 0x9bec88, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2129 | `0x5dbb68` | **MULTIEQUAL** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (ram, 0x9d2210, 8), (ram, 0x9d2210, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2130 | `0x5dbb68` | **MULTIEQUAL** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (ram, 0x9d2340, 8), (ram, 0x9d2340, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2131 | `0x5dbb68` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2132 | `0x5dbb68` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2133 | `0x5dbb68` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2134 | `0x5dbb68` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2135 | `0x5dbb68` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2136 | `0x5dbb68` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2137 | `0x5dbb68` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2138 | `0x5dbb6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2139 | `0x5dbb6c` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x5dbb6c` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x5dbb6c` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x5dbb6c` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x5dbb6c` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x5dbb6c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x5dbb6c` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x5dbb6c` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x5dbb6c` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x5dbb6c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x5dbb6c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x5dbb6c` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x5dbb6c` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x5dbb6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x5dbb6c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x5dbb6c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x5dbb70` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2156 | `0x5dbb70` | **CBRANCH** | `` | `(ram, 0x5dbbe4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2157 | `0x5dbb74` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3209e0, 8)` | Direct function call |
| 2158 | `0x5dbb74` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x5dbb74` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x5dbb74` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x5dbb74` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x5dbb74` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x5dbb74` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x5dbb74` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x5dbb74` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x5dbb74` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x5dbb74` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x5dbb74` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x5dbb74` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x5dbb74` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x5dbb74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x5dbb74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x5dbb74` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x5dbb80` | **CBRANCH** | `` | `(ram, 0x5dbbb4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2175 | `0x5dbb84` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000043a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2176 | `0x5dbb84` | **CBRANCH** | `` | `(ram, 0x5dbbd4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2177 | `0x5dbb84` | **INT_AND** | `(unique, 0x1000043a, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x1, 1)` | Bitwise AND |
| 2178 | `0x5dbb8c` | **CALL** | `` | `(ram, 0x31a8d0, 8), (const, 0x0, 4)` | Direct function call |
| 2179 | `0x5dbb8c` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x5dbb8c` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x5dbb8c` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x5dbb8c` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x5dbb8c` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x5dbb8c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x5dbb8c` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x5dbb8c` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x5dbb8c` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x5dbb8c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x5dbb8c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x5dbb8c` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x5dbb8c` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x5dbb8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x5dbb8c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x5dbb8c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x5dbb94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2196 | `0x5dbb94` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x5dbb94` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x5dbb94` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x5dbb94` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x5dbb94` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x5dbb94` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x5dbb94` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x5dbb94` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x5dbb94` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x5dbb94` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x5dbb94` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x5dbb94` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x5dbb94` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x5dbb94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x5dbb94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x5dbb94` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x5dbb9c` | **CALL** | `` | `(ram, 0x32c4a0, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 2213 | `0x5dbb9c` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x5dbb9c` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x5dbb9c` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x5dbb9c` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x5dbb9c` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x5dbb9c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x5dbb9c` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x5dbb9c` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x5dbb9c` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x5dbb9c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x5dbb9c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x5dbb9c` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x5dbb9c` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x5dbb9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x5dbb9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x5dbb9c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x5dbba4` | **COPY** | `(ram, 0xcc2cd1, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2230 | `0x5dbba8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2231 | `0x5dbba8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 2232 | `0x5dbbb4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2233 | `0x5dbbb4` | **CBRANCH** | `` | `(ram, 0x5dbbd4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2234 | `0x5dbbbc` | **CALL** | `` | `(ram, 0x31a8d0, 8), (const, 0x6, 4)` | Direct function call |
| 2235 | `0x5dbbbc` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x5dbbbc` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x5dbbbc` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x5dbbbc` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x5dbbbc` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x5dbbbc` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x5dbbbc` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x5dbbbc` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x5dbbbc` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x5dbbbc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x5dbbbc` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x5dbbbc` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x5dbbbc` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x5dbbbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x5dbbbc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x5dbbbc` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x5dbbc4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2252 | `0x5dbbc4` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x5dbbc4` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x5dbbc4` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x5dbbc4` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x5dbbc4` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x5dbbc4` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x5dbbc4` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x5dbbc4` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x5dbbc4` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x5dbbc4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x5dbbc4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x5dbbc4` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x5dbbc4` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x5dbbc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x5dbbc4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x5dbbc4` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x5dbbcc` | **CALL** | `` | `(ram, 0x32c4a0, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 2269 | `0x5dbbcc` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x5dbbcc` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x5dbbcc` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x5dbbcc` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x5dbbcc` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x5dbbcc` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x5dbbcc` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x5dbbcc` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x5dbbcc` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x5dbbcc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x5dbbcc` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x5dbbcc` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x5dbbcc` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x5dbbcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x5dbbcc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x5dbbcc` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x5dbbd0` | **COPY** | `(ram, 0xcc2cd1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2286 | `0x5dbbd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2287 | `0x5dbbd4` | **MULTIEQUAL** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (ram, 0xcc2ccc, 4), (ram, 0xcc2ccc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2288 | `0x5dbbd4` | **MULTIEQUAL** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (ram, 0xcc2cd0, 1), (ram, 0xcc2cd0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2289 | `0x5dbbd4` | **MULTIEQUAL** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (ram, 0xcc2cd1, 1), (ram, 0xcc2cd1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2290 | `0x5dbbd4` | **MULTIEQUAL** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (ram, 0xcc2cd4, 4), (ram, 0xcc2cd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2291 | `0x5dbbd4` | **MULTIEQUAL** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (ram, 0xcc2cd8, 1), (ram, 0xcc2cd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2292 | `0x5dbbd4` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2293 | `0x5dbbd4` | **MULTIEQUAL** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (ram, 0x9bec88, 4), (ram, 0x9bec88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2294 | `0x5dbbd4` | **MULTIEQUAL** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (ram, 0x9d2210, 8), (ram, 0x9d2210, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2295 | `0x5dbbd4` | **MULTIEQUAL** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (ram, 0x9d2340, 8), (ram, 0x9d2340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2296 | `0x5dbbd4` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2297 | `0x5dbbd4` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2298 | `0x5dbbd4` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xcba99c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2299 | `0x5dbbd4` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2300 | `0x5dbbd4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2301 | `0x5dbbd4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2302 | `0x5dbbd4` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2303 | `0x5dbbd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 2304 | `0x5dbbd8` | **INT_NOTEQUAL** | `(unique, 0x1000090e, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2305 | `0x5dbbd8` | **CBRANCH** | `` | `(ram, 0x5dbbe4, 1), (unique, 0x1000090e, 1)` | Conditional branch based on boolean condition |
| 2306 | `0x5dbbd8` | **MULTIEQUAL** | `(unique, 0x1000090f, 4)` | `(ram, 0xcc2ccc, 4), (ram, 0xcc2ccc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2307 | `0x5dbbd8` | **MULTIEQUAL** | `(unique, 0x10000913, 1)` | `(ram, 0xcc2cd0, 1), (ram, 0xcc2cd0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2308 | `0x5dbbd8` | **MULTIEQUAL** | `(unique, 0x10000914, 1)` | `(ram, 0xcc2cd1, 1), (ram, 0xcc2cd1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2309 | `0x5dbbd8` | **MULTIEQUAL** | `(unique, 0x10000915, 4)` | `(ram, 0xcc2cd4, 4), (ram, 0xcc2cd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2310 | `0x5dbbd8` | **MULTIEQUAL** | `(unique, 0x10000919, 1)` | `(ram, 0xcc2cd8, 1), (ram, 0xcc2cd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2311 | `0x5dbbd8` | **MULTIEQUAL** | `(unique, 0x1000091a, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2312 | `0x5dbbd8` | **MULTIEQUAL** | `(unique, 0x1000091e, 4)` | `(ram, 0x9bec88, 4), (ram, 0x9bec88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2313 | `0x5dbbd8` | **MULTIEQUAL** | `(unique, 0x10000922, 8)` | `(ram, 0x9d2210, 8), (ram, 0x9d2210, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2314 | `0x5dbbd8` | **MULTIEQUAL** | `(unique, 0x1000092a, 8)` | `(ram, 0x9d2340, 8), (ram, 0x9d2340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2315 | `0x5dbbd8` | **MULTIEQUAL** | `(unique, 0x10000932, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2316 | `0x5dbbd8` | **MULTIEQUAL** | `(unique, 0x1000093a, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2317 | `0x5dbbd8` | **MULTIEQUAL** | `(unique, 0x1000093b, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2318 | `0x5dbbd8` | **MULTIEQUAL** | `(unique, 0x1000093f, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2319 | `0x5dbbd8` | **MULTIEQUAL** | `(unique, 0x10000941, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2320 | `0x5dbbd8` | **MULTIEQUAL** | `(unique, 0x10000945, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2321 | `0x5dbbd8` | **MULTIEQUAL** | `(unique, 0x10000949, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2322 | `0x5dbbd8` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2323 | `0x5dbbdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 2324 | `0x5dbbdc` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(unique, 0x1000090f, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x5dbbdc` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(unique, 0x10000913, 1), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x5dbbdc` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(unique, 0x10000914, 1), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x5dbbdc` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(unique, 0x10000915, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x5dbbdc` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(unique, 0x10000919, 1), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x5dbbdc` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(unique, 0x1000091a, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x5dbbdc` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(unique, 0x1000091e, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x5dbbdc` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(unique, 0x10000922, 8), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x5dbbdc` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(unique, 0x1000092a, 8), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x5dbbdc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(unique, 0x10000932, 8), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x5dbbdc` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(unique, 0x1000093a, 1), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x5dbbdc` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(unique, 0x1000093b, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x5dbbdc` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(unique, 0x1000093f, 2), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x5dbbdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000941, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x5dbbdc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000945, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x5dbbdc` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(unique, 0x10000949, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x5dbbdc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2341 | `0x5dbbe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2342 | `0x5dbbe0` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x5dbbe0` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x5dbbe0` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x5dbbe0` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x5dbbe0` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x5dbbe0` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x5dbbe0` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x5dbbe0` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x5dbbe0` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x5dbbe0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x5dbbe0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x5dbbe0` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x5dbbe0` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x5dbbe0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x5dbbe0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x5dbbe0` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x5dbbe0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 2359 | `0x5dbbe4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2360 | `0x5dbbe4` | **MULTIEQUAL** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (ram, 0xcc2ccc, 4), (unique, 0x1000090f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2361 | `0x5dbbe4` | **MULTIEQUAL** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (ram, 0xcc2cd0, 1), (unique, 0x10000913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2362 | `0x5dbbe4` | **MULTIEQUAL** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (ram, 0xcc2cd1, 1), (unique, 0x10000914, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2363 | `0x5dbbe4` | **MULTIEQUAL** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (ram, 0xcc2cd4, 4), (unique, 0x10000915, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2364 | `0x5dbbe4` | **MULTIEQUAL** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (ram, 0xcc2cd8, 1), (unique, 0x10000919, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2365 | `0x5dbbe4` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (unique, 0x1000091a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2366 | `0x5dbbe4` | **MULTIEQUAL** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (ram, 0x9bec88, 4), (unique, 0x1000091e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2367 | `0x5dbbe4` | **MULTIEQUAL** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (ram, 0x9d2210, 8), (unique, 0x10000922, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2368 | `0x5dbbe4` | **MULTIEQUAL** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (ram, 0x9d2340, 8), (unique, 0x1000092a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2369 | `0x5dbbe4` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (unique, 0x10000932, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2370 | `0x5dbbe4` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (unique, 0x1000093a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2371 | `0x5dbbe4` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (unique, 0x1000093b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2372 | `0x5dbbe4` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (unique, 0x1000093f, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2373 | `0x5dbbe4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x10000941, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2374 | `0x5dbbe4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (unique, 0x10000945, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2375 | `0x5dbbe4` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (unique, 0x10000949, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2376 | `0x5dbbe4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x122, 8)` | Pointer subtraction or struct field offset access |
| 2377 | `0x5dbbe8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2378 | `0x5dbbe8` | **CBRANCH** | `` | `(ram, 0x5dbc2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2379 | `0x5dbc10` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 2380 | `0x5dbc14` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcc2cd4, 4), (register, 0x5000, 4)` | Floating-point addition |
| 2381 | `0x5dbc20` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40866666, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 2382 | `0x5dbc20` | **CBRANCH** | `` | `(ram, 0x5dbc2c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2383 | `0x5dbc24` | **COPY** | `(ram, 0xcc2cd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2384 | `0x5dbc28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2385 | `0x5dbc28` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x5dbc28` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x5dbc28` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x5dbc28` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x5dbc28` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x5dbc28` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x5dbc28` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x5dbc28` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x5dbc28` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x5dbc28` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x5dbc28` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x5dbc28` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x5dbc28` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x5dbc28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x5dbc28` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x5dbc28` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x5dbc28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x122, 8)` | Pointer subtraction or struct field offset access |
| 2402 | `0x5dbc2c` | **MULTIEQUAL** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (ram, 0xcc2ccc, 4), (ram, 0xcc2ccc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2403 | `0x5dbc2c` | **MULTIEQUAL** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (ram, 0xcc2cd0, 1), (ram, 0xcc2cd0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2404 | `0x5dbc2c` | **MULTIEQUAL** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (ram, 0xcc2cd1, 1), (ram, 0xcc2cd1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2405 | `0x5dbc2c` | **MULTIEQUAL** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (register, 0x5000, 4), (ram, 0xcc2cd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2406 | `0x5dbc2c` | **MULTIEQUAL** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (ram, 0xcc2cd8, 1), (ram, 0xcc2cd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2407 | `0x5dbc2c` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2408 | `0x5dbc2c` | **MULTIEQUAL** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (ram, 0x9bec88, 4), (ram, 0x9bec88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2409 | `0x5dbc2c` | **MULTIEQUAL** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (ram, 0x9d2210, 8), (ram, 0x9d2210, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2410 | `0x5dbc2c` | **MULTIEQUAL** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (ram, 0x9d2340, 8), (ram, 0x9d2340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2411 | `0x5dbc2c` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2412 | `0x5dbc2c` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2413 | `0x5dbc2c` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xcba99c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2414 | `0x5dbc2c` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2415 | `0x5dbc2c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2416 | `0x5dbc2c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2417 | `0x5dbc2c` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2418 | `0x5dbc2c` | **COPY** | `(unique, 0x1000113e, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 2419 | `0x5dbc30` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xaa2028, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2420 | `0x5dbc30` | **CBRANCH** | `` | `(ram, 0x5dbc48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2421 | `0x5dbc38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xaa2028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2422 | `0x5dbc40` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x1000123a, 8), (unique, 0x100004b6, 8)` | Direct function call |
| 2423 | `0x5dbc40` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x5dbc40` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x5dbc40` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x5dbc40` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x5dbc40` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x5dbc40` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x5dbc40` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x5dbc40` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x5dbc40` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x5dbc40` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x5dbc40` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x5dbc40` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x5dbc40` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x5dbc40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x5dbc40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x5dbc40` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x5dbc40` | **COPY** | `(unique, 0x100004b6, 8)` | `(const, 0x841533, 8)` | Direct copy/assignment of a value |
| 2440 | `0x5dbc40` | **CAST** | `(unique, 0x1000123a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2441 | `0x5dbc44` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2442 | `0x5dbc44` | **CBRANCH** | `` | `(ram, 0x5dbcf4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2443 | `0x5dbc48` | **MULTIEQUAL** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (ram, 0xcc2ccc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2444 | `0x5dbc48` | **MULTIEQUAL** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (ram, 0xcc2cd0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2445 | `0x5dbc48` | **MULTIEQUAL** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (ram, 0xcc2cd1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2446 | `0x5dbc48` | **MULTIEQUAL** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (ram, 0xcc2cd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2447 | `0x5dbc48` | **MULTIEQUAL** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (ram, 0xcc2cd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2448 | `0x5dbc48` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2449 | `0x5dbc48` | **MULTIEQUAL** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (ram, 0x9bec88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2450 | `0x5dbc48` | **MULTIEQUAL** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (ram, 0x9d2210, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2451 | `0x5dbc48` | **MULTIEQUAL** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (ram, 0x9d2340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2452 | `0x5dbc48` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2453 | `0x5dbc48` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2454 | `0x5dbc48` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2455 | `0x5dbc48` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2456 | `0x5dbc48` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2457 | `0x5dbc48` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2458 | `0x5dbc48` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2459 | `0x5dbc50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 2460 | `0x5dbc54` | **CBRANCH** | `` | `(ram, 0x5dbd18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2461 | `0x5dbc54` | **COPY** | `(unique, 0x10001146, 8)` | `(unique, 0x1000113e, 8)` | Direct copy/assignment of a value |
| 2462 | `0x5dbc64` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xe2d608, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2463 | `0x5dbc64` | **CBRANCH** | `` | `(ram, 0x5dbd18, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2464 | `0x5dbc64` | **COPY** | `(unique, 0x1000114e, 8)` | `(unique, 0x1000113e, 8)` | Direct copy/assignment of a value |
| 2465 | `0x5dbc70` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x1fe, 4), (const, 0x8, 4)` | Direct function call |
| 2466 | `0x5dbc70` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x5dbc70` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x5dbc70` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x5dbc70` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x5dbc70` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x5dbc70` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x5dbc70` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x5dbc70` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x5dbc70` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x5dbc70` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x5dbc70` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x5dbc70` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x5dbc70` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x5dbc70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x5dbc70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x5dbc70` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x5dbc78` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 2483 | `0x5dbc78` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x5dbc78` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x5dbc78` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x5dbc78` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x5dbc78` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x5dbc78` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x5dbc78` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x5dbc78` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x5dbc78` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x5dbc78` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x5dbc78` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x5dbc78` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x5dbc78` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x5dbc78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x5dbc78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x5dbc78` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x5dbc9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b870, 8), (const, 0x1fe, 4), (VARIABLE, 0x0, 12), (const, 0...` | Direct function call |
| 2500 | `0x5dbc9c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 2501 | `0x5dbc9c` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x5dbc9c` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x5dbc9c` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x5dbc9c` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x5dbc9c` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x5dbc9c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x5dbc9c` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x5dbc9c` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x5dbc9c` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x5dbc9c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x5dbc9c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x5dbc9c` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x5dbc9c` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x5dbc9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x5dbc9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x5dbc9c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x5dbc9c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x43f18b85, 4)` | Direct copy/assignment of a value |
| 2518 | `0x5dbc9c` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 2519 | `0x5dbc9c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc51053ae, 4)` | Direct copy/assignment of a value |
| 2520 | `0x5dbc9c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc4ce670a, 4)` | Direct copy/assignment of a value |
| 2521 | `0x5dbca4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2522 | `0x5dbca4` | **PTRSUB** | `(unique, 0x100008b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2523 | `0x5dbca4` | **PTRSUB** | `(unique, 0x10000a4d, 8)` | `(unique, 0x100008b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2524 | `0x5dbca4` | **PTRSUB** | `(unique, 0x10000a96, 8)` | `(unique, 0x10000a4d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2525 | `0x5dbca4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a96, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2526 | `0x5dbca8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2527 | `0x5dbca8` | **CBRANCH** | `` | `(ram, 0x5dbcfc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2528 | `0x5dbcb4` | **CALL** | `` | `(ram, 0x328890, 8), (register, 0x4000, 8), (const, 0xc029c913, 4)` | Direct function call |
| 2529 | `0x5dbcb4` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x5dbcb4` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x5dbcb4` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x5dbcb4` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x5dbcb4` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x5dbcb4` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x5dbcb4` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x5dbcb4` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x5dbcb4` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x5dbcb4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x5dbcb4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x5dbcb4` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x5dbcb4` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x5dbcb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x5dbcb4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x5dbcb4` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x5dbcb8` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2546 | `0x5dbcbc` | **BRANCH** | `` | `(ram, 0x5dbd0c, 1)` | Unconditional jump to target address |
| 2547 | `0x5dbcbc` | **COPY** | `(unique, 0x10001156, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 2548 | `0x5dbcc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 2549 | `0x5dbcc8` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x5dbcc8` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x5dbcc8` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x5dbcc8` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x5dbcc8` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x5dbcc8` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x5dbcc8` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x5dbcc8` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x5dbcc8` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x5dbcc8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x5dbcc8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x5dbcc8` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x5dbcc8` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x5dbcc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x5dbcc8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x5dbcc8` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x5dbccc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2566 | `0x5dbccc` | **CBRANCH** | `` | `(ram, 0x5dbb68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2567 | `0x5dbcd8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 2568 | `0x5dbcd8` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x5dbcd8` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x5dbcd8` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x5dbcd8` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x5dbcd8` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x5dbcd8` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x5dbcd8` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x5dbcd8` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x5dbcd8` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x5dbcd8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x5dbcd8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x5dbcd8` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x5dbcd8` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x5dbcd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x5dbcd8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x5dbcd8` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x5dbcdc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2585 | `0x5dbcdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x684, 8)` | Pointer subtraction or struct field offset access |
| 2586 | `0x5dbce0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 2587 | `0x5dbce4` | **CBRANCH** | `` | `(ram, 0x5dbb68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2588 | `0x5dbcec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 2589 | `0x5dbcec` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x5dbcec` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x5dbcec` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x5dbcec` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x5dbcec` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x5dbcec` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x5dbcec` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x5dbcec` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x5dbcec` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x5dbcec` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x5dbcec` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x5dbcec` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x5dbcec` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x5dbcec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x5dbcec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x5dbcec` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x5dbcec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x123, 8)` | Pointer subtraction or struct field offset access |
| 2606 | `0x5dbcf0` | **BRANCH** | `` | `(ram, 0x5dbb68, 1)` | Unconditional jump to target address |
| 2607 | `0x5dbcf4` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2608 | `0x5dbcf8` | **BRANCH** | `` | `(ram, 0x5dbd0c, 1)` | Unconditional jump to target address |
| 2609 | `0x5dbcf8` | **COPY** | `(unique, 0x10001166, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 2610 | `0x5dbd00` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2611 | `0x5dbd08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc029c913, 4)` | Store value to memory address |
| 2612 | `0x5dbd08` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x5dbd08` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x5dbd08` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x5dbd08` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x5dbd08` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x5dbd08` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x5dbd08` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x5dbd08` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x5dbd08` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x5dbd08` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x5dbd08` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x5dbd08` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x5dbd08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x5dbd08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x5dbd08` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x5dbd08` | **PTRSUB** | `(unique, 0x100008d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2628 | `0x5dbd08` | **PTRSUB** | `(unique, 0x10000a5d, 8)` | `(unique, 0x100008d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2629 | `0x5dbd08` | **PTRSUB** | `(unique, 0x10000aa6, 8)` | `(unique, 0x10000a5d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2630 | `0x5dbd08` | **PTRSUB** | `(unique, 0x10000ad6, 8)` | `(unique, 0x10000aa6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2631 | `0x5dbd08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ad6, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2632 | `0x5dbd08` | **COPY** | `(unique, 0x1000115e, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 2633 | `0x5dbd18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2634 | `0x5dbd18` | **CBRANCH** | `` | `(ram, 0x5db82c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2635 | `0x5dbd18` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10001146, 8), (unique, 0x1000114e, 8), (unique, 0x10001156...` | SSA phi-node: merge values from multiple control-flow paths |
| 2636 | `0x5dbd18` | **MULTIEQUAL** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (ram, 0xcc2ccc, 4), (ram, 0xcc2ccc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2637 | `0x5dbd18` | **MULTIEQUAL** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (ram, 0xcc2cd0, 1), (ram, 0xcc2cd0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2638 | `0x5dbd18` | **MULTIEQUAL** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (ram, 0xcc2cd1, 1), (ram, 0xcc2cd1, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2639 | `0x5dbd18` | **MULTIEQUAL** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (ram, 0xcc2cd4, 4), (ram, 0xcc2cd4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2640 | `0x5dbd18` | **MULTIEQUAL** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (ram, 0xcc2cd8, 1), (register, 0x4048, 1), (regis...` | SSA phi-node: merge values from multiple control-flow paths |
| 2641 | `0x5dbd18` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2642 | `0x5dbd18` | **MULTIEQUAL** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (ram, 0x9bec88, 4), (ram, 0x9bec88, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2643 | `0x5dbd18` | **MULTIEQUAL** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (ram, 0x9d2210, 8), (ram, 0x9d2210, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2644 | `0x5dbd18` | **MULTIEQUAL** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (ram, 0x9d2340, 8), (ram, 0x9d2340, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2645 | `0x5dbd18` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2646 | `0x5dbd18` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2647 | `0x5dbd18` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2648 | `0x5dbd18` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2649 | `0x5dbd18` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2650 | `0x5dbd18` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2651 | `0x5dbd18` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2652 | `0x5dbd20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2653 | `0x5dbd28` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10001242, 8), (unique, 0x100004ae, 8)` | Direct function call |
| 2654 | `0x5dbd28` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x5dbd28` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x5dbd28` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x5dbd28` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x5dbd28` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x5dbd28` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x5dbd28` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x5dbd28` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x5dbd28` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x5dbd28` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x5dbd28` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x5dbd28` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x5dbd28` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x5dbd28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x5dbd28` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x5dbd28` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x5dbd28` | **COPY** | `(unique, 0x100004ae, 8)` | `(const, 0x83e376, 8)` | Direct copy/assignment of a value |
| 2671 | `0x5dbd28` | **CAST** | `(unique, 0x10001242, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2672 | `0x5dbd2c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2673 | `0x5dbd2c` | **CBRANCH** | `` | `(ram, 0x5db82c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2674 | `0x5dbd3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba99c, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 2675 | `0x5dbd40` | **CBRANCH** | `` | `(ram, 0x5db82c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2676 | `0x5dbd48` | **COPY** | `(ram, 0xcba99c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 2677 | `0x5dbd4c` | **BRANCH** | `` | `(ram, 0x5db82c, 1)` | Unconditional jump to target address |
| 2678 | `0x5dbd5c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcbb0dc, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 2679 | `0x5dbd5c` | **CBRANCH** | `` | `(ram, 0x5dbb40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2680 | `0x5dbd60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcbb0dc, 2), (const, 0x2d, 2)` | Integer equality comparison (==) |
| 2681 | `0x5dbd64` | **CBRANCH** | `` | `(ram, 0x5dbb40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2682 | `0x5dbd7c` | **CALL** | `` | `(ram, 0x32a090, 8), (unique, 0x10000516, 8), (const, 0x2d, 2), (const...` | Direct function call |
| 2683 | `0x5dbd7c` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x5dbd7c` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x5dbd7c` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x5dbd7c` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x5dbd7c` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x5dbd7c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x5dbd7c` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x5dbd7c` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x5dbd7c` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x5dbd7c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x5dbd7c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x5dbd7c` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x5dbd7c` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x5dbd7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x5dbd7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x5dbd7c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x5dbd7c` | **PTRSUB** | `(unique, 0x10000516, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 2700 | `0x5dbd80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2701 | `0x5dbd80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 2702 | `0x5dbd84` | **INT_EQUAL** | `(unique, 0x100004a2, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2703 | `0x5dbd84` | **CBRANCH** | `` | `(ram, 0x5dbb48, 1), (unique, 0x100004a2, 1)` | Conditional branch based on boolean condition |
| 2704 | `0x5dbd84` | **MULTIEQUAL** | `(unique, 0x100004a3, 4)` | `(ram, 0xcc2ccc, 4), (ram, 0xcc2ccc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2705 | `0x5dbd84` | **MULTIEQUAL** | `(unique, 0x100004a7, 1)` | `(ram, 0xcc2cd0, 1), (ram, 0xcc2cd0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2706 | `0x5dbd84` | **MULTIEQUAL** | `(unique, 0x100004a8, 1)` | `(ram, 0xcc2cd1, 1), (ram, 0xcc2cd1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2707 | `0x5dbd84` | **MULTIEQUAL** | `(unique, 0x100004a9, 4)` | `(ram, 0xcc2cd4, 4), (ram, 0xcc2cd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2708 | `0x5dbd84` | **MULTIEQUAL** | `(unique, 0x100004ad, 1)` | `(ram, 0xcc2cd8, 1), (ram, 0xcc2cd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2709 | `0x5dbd84` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2710 | `0x5dbd84` | **MULTIEQUAL** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (ram, 0x9bec88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2711 | `0x5dbd84` | **MULTIEQUAL** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (ram, 0x9d2210, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2712 | `0x5dbd84` | **MULTIEQUAL** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (ram, 0x9d2340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2713 | `0x5dbd84` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2714 | `0x5dbd84` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2715 | `0x5dbd84` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2716 | `0x5dbd84` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2717 | `0x5dbd84` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2718 | `0x5dbd84` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2719 | `0x5dbd84` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2720 | `0x5dbd84` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2721 | `0x5dbd90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 2722 | `0x5dbd90` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(unique, 0x100004a3, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x5dbd90` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(unique, 0x100004a7, 1), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x5dbd90` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(unique, 0x100004a8, 1), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x5dbd90` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(unique, 0x100004a9, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x5dbd90` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(unique, 0x100004ad, 1), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x5dbd90` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x5dbd90` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x5dbd90` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x5dbd90` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x5dbd90` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x5dbd90` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x5dbd90` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x5dbd90` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x5dbd90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x5dbd90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x5dbd90` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x5dbd94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2739 | `0x5dbd94` | **CBRANCH** | `` | `(ram, 0x5dbb48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2740 | `0x5dbda0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 2741 | `0x5dbda0` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x5dbda0` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x5dbda0` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x5dbda0` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x5dbda0` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x5dbda0` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x5dbda0` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x5dbda0` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x5dbda0` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x5dbda0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x5dbda0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x5dbda0` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x5dbda0` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x5dbda0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x5dbda0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x5dbda0` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x5dbdac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2758 | `0x5dbdac` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x5dbdac` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x5dbdac` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x5dbdac` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x5dbdac` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x5dbdac` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x5dbdac` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x5dbdac` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x5dbdac` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x5dbdac` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x5dbdac` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x5dbdac` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x5dbdac` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x5dbdac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x5dbdac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x5dbdac` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x5dbdb8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323c90, 8), (register, 0x4000, 8), (unique, 0x10001222, 8)` | Direct function call |
| 2775 | `0x5dbdb8` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x5dbdb8` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x5dbdb8` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x5dbdb8` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x5dbdb8` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x5dbdb8` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x5dbdb8` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x5dbdb8` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x5dbdb8` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x5dbdb8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x5dbdb8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x5dbdb8` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x5dbdb8` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x5dbdb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x5dbdb8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x5dbdb8` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x5dbdb8` | **PTRSUB** | `(unique, 0x10001222, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2792 | `0x5dbdbc` | **CBRANCH** | `` | `(ram, 0x5dbb48, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2793 | `0x5dbdcc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcba913, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2794 | `0x5dbdcc` | **CBRANCH** | `` | `(ram, 0x5dbb48, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2795 | `0x5dbdd0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2796 | `0x5dbdd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x149, 8)` | Pointer subtraction or struct field offset access |
| 2797 | `0x5dbdd4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2798 | `0x5dbdd4` | **CBRANCH** | `` | `(ram, 0x5dbb48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2799 | `0x5dbdd8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 2800 | `0x5dbdd8` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x5dbdd8` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x5dbdd8` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x5dbdd8` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x5dbdd8` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x5dbdd8` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x5dbdd8` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x5dbdd8` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x5dbdd8` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x5dbdd8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x5dbdd8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x5dbdd8` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x5dbdd8` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x5dbdd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x5dbdd8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x5dbdd8` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x5dbddc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 2817 | `0x5dbde0` | **CBRANCH** | `` | `(ram, 0x5dbb48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2818 | `0x5dbdec` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000043b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2819 | `0x5dbdec` | **CBRANCH** | `` | `(ram, 0x5dbdf8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2820 | `0x5dbdec` | **INT_AND** | `(unique, 0x1000043b, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x1, 1)` | Bitwise AND |
| 2821 | `0x5dbdf4` | **COPY** | `(ram, 0xcc2cd0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2822 | `0x5dbdf8` | **CALL** | `` | `(ram, 0x326300, 8)` | Direct function call |
| 2823 | `0x5dbdf8` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x5dbdf8` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x5dbdf8` | **MULTIEQUAL** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (ram, 0xcc2cd0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2826 | `0x5dbdf8` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x5dbdf8` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x5dbdf8` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x5dbdf8` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x5dbdf8` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x5dbdf8` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x5dbdf8` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x5dbdf8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x5dbdf8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x5dbdf8` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x5dbdf8` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x5dbdf8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x5dbdf8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x5dbdf8` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x5dbe08` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c900, 8), (const, 0x40, 4), (const, 0x0, 8), (const, 0x2, 4)` | Direct function call |
| 2841 | `0x5dbe08` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x5dbe08` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x5dbe08` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x5dbe08` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x5dbe08` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x5dbe08` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x5dbe08` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x5dbe08` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x5dbe08` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x5dbe08` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x5dbe08` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x5dbe08` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x5dbe08` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x5dbe08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x5dbe08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x5dbe08` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x5dbe0c` | **CBRANCH** | `` | `(ram, 0x5dbb48, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2858 | `0x5dbe1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000122a, 8)` | Load value from memory address |
| 2859 | `0x5dbe1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x9d2210, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 2860 | `0x5dbe1c` | **CAST** | `(unique, 0x1000122a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2861 | `0x5dbe20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 2862 | `0x5dbe24` | **CBRANCH** | `` | `(ram, 0x5dbb48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2863 | `0x5dbe2c` | **CALL** | `` | `(ram, 0x32f370, 8)` | Direct function call |
| 2864 | `0x5dbe2c` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x5dbe2c` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x68d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x5dbe2c` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x68d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x5dbe2c` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x5dbe2c` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x68d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x5dbe2c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(unique, 0x100011d6, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x5dbe2c` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x5dbe2c` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x68d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x5dbe2c` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x68d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x5dbe2c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x68d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x5dbe2c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x68d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x5dbe2c` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x5dbe2c` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x68d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x5dbe2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x5dbe2c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x5dbe2c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x5dbe2c` | **COPY** | `(unique, 0x100011d6, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 2881 | `0x5dbe30` | **CALL** | `` | `(ram, 0x31f800, 8)` | Direct function call |
| 2882 | `0x5dbe30` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x5dbe30` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x5dbe30` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x5dbe30` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x5dbe30` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x5dbe30` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x5dbe30` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x5dbe30` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x5dbe30` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x5dbe30` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x5dbe30` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x5dbe30` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x5dbe30` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x5dbe30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x5dbe30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x5dbe30` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x5dbe34` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 2899 | `0x5dbe34` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x5dbe34` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x5dbe34` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x5dbe34` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x5dbe34` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x5dbe34` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x5dbe34` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x5dbe34` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x5dbe34` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x5dbe34` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x5dbe34` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x5dbe34` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x5dbe34` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x5dbe34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x5dbe34` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x5dbe34` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x5dbe38` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2916 | `0x5dbe38` | **CBRANCH** | `` | `(ram, 0x5dbe5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2917 | `0x5dbe3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 2918 | `0x5dbe3c` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x5dbe3c` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x5dbe3c` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x5dbe3c` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x5dbe3c` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x5dbe3c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x5dbe3c` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x5dbe3c` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x5dbe3c` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x5dbe3c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x5dbe3c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x5dbe3c` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x5dbe3c` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x5dbe3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x5dbe3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x5dbe3c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x5dbe48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 2935 | `0x5dbe4c` | **CBRANCH** | `` | `(ram, 0x5dbe70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2936 | `0x5dbe54` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8503fe, 8)` | Direct copy/assignment of a value |
| 2937 | `0x5dbe58` | **BRANCH** | `` | `(ram, 0x5dbe78, 1)` | Unconditional jump to target address |
| 2938 | `0x5dbe68` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x8503f6, 8)` | Direct copy/assignment of a value |
| 2939 | `0x5dbe6c` | **BRANCH** | `` | `(ram, 0x5dbe78, 1)` | Unconditional jump to target address |
| 2940 | `0x5dbe74` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x850406, 8)` | Direct copy/assignment of a value |
| 2941 | `0x5dbe78` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2942 | `0x5dbe78` | **MULTIEQUAL** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (ram, 0xcc2ccc, 4), (ram, 0xcc2ccc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2943 | `0x5dbe78` | **MULTIEQUAL** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (ram, 0xcc2cd0, 1), (ram, 0xcc2cd0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2944 | `0x5dbe78` | **MULTIEQUAL** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (ram, 0xcc2cd1, 1), (ram, 0xcc2cd1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2945 | `0x5dbe78` | **MULTIEQUAL** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (ram, 0xcc2cd4, 4), (ram, 0xcc2cd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2946 | `0x5dbe78` | **MULTIEQUAL** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (ram, 0xcc2cd8, 1), (ram, 0xcc2cd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2947 | `0x5dbe78` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2948 | `0x5dbe78` | **MULTIEQUAL** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (ram, 0x9bec88, 4), (ram, 0x9bec88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2949 | `0x5dbe78` | **MULTIEQUAL** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (ram, 0x9d2210, 8), (ram, 0x9d2210, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2950 | `0x5dbe78` | **MULTIEQUAL** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (ram, 0x9d2340, 8), (ram, 0x9d2340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2951 | `0x5dbe78` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2952 | `0x5dbe78` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2953 | `0x5dbe78` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xcba99c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2954 | `0x5dbe78` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2955 | `0x5dbe78` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2956 | `0x5dbe78` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2957 | `0x5dbe78` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2958 | `0x5dbe80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000051e, 8), (register, 0x40a8, 8)` | Direct function call |
| 2959 | `0x5dbe80` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x5dbe80` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x5dbe80` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x5dbe80` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x5dbe80` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x5dbe80` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x5dbe80` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x5dbe80` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x5dbe80` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x5dbe80` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x5dbe80` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x5dbe80` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x5dbe80` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x5dbe80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x5dbe80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x5dbe80` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x5dbe80` | **PTRSUB** | `(unique, 0x1000051e, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2976 | `0x5dbe9c` | **CALL** | `` | `(ram, 0x321a00, 8), (register, 0x40a8, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 2977 | `0x5dbe9c` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x5dbe9c` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x5dbe9c` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x5dbe9c` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x5dbe9c` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x5dbe9c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x5dbe9c` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x5dbe9c` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x5dbe9c` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x5dbe9c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x5dbe9c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x5dbe9c` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x5dbe9c` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x5dbe9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x5dbe9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x5dbe9c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x5dbea8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000526, 8), (register, 0x40a8, 8)` | Direct function call |
| 2994 | `0x5dbea8` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x5dbea8` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x5dbea8` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x5dbea8` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x5dbea8` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x5dbea8` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x5dbea8` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x5dbea8` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x5dbea8` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x5dbea8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x5dbea8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x5dbea8` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x5dbea8` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x5dbea8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x5dbea8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x5dbea8` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x5dbea8` | **PTRSUB** | `(unique, 0x10000526, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3011 | `0x5dbed0` | **CALL** | `` | `(ram, 0x324510, 8), (register, 0x40a8, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 3012 | `0x5dbed0` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x5dbed0` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x5dbed0` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x5dbed0` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x5dbed0` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x5dbed0` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x5dbed0` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x5dbed0` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x5dbed0` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x5dbed0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x5dbed0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x5dbed0` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x5dbed0` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x5dbed0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x5dbed0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x5dbed0` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x5dbeec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000052e, 8), (unique, 0x100004ce, 8)` | Direct function call |
| 3029 | `0x5dbeec` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x5dbeec` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x5dbeec` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x5dbeec` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x5dbeec` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x5dbeec` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x5dbeec` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x5dbeec` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x5dbeec` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x5dbeec` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x5dbeec` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x5dbeec` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x5dbeec` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x5dbeec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x5dbeec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x5dbeec` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x5dbeec` | **COPY** | `(unique, 0x100004ce, 8)` | `(const, 0x85040e, 8)` | Direct copy/assignment of a value |
| 3046 | `0x5dbeec` | **PTRSUB** | `(unique, 0x1000052e, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3047 | `0x5dbf08` | **CALL** | `` | `(ram, 0x321a00, 8), (unique, 0x100004d6, 8), (register, 0x4000, 8), (...` | Direct function call |
| 3048 | `0x5dbf08` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x5dbf08` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x5dbf08` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x5dbf08` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x5dbf08` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x5dbf08` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x5dbf08` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x5dbf08` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x5dbf08` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x5dbf08` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x5dbf08` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x5dbf08` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x5dbf08` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x5dbf08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x5dbf08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x5dbf08` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x5dbf08` | **COPY** | `(unique, 0x100004d6, 8)` | `(const, 0x85040e, 8)` | Direct copy/assignment of a value |
| 3065 | `0x5dbf14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000536, 8), (unique, 0x100004de, 8)` | Direct function call |
| 3066 | `0x5dbf14` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3067 | `0x5dbf14` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x5dbf14` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x5dbf14` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x5dbf14` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x5dbf14` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x5dbf14` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x5dbf14` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x5dbf14` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x5dbf14` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x5dbf14` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x5dbf14` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x5dbf14` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x5dbf14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x5dbf14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x5dbf14` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x5dbf14` | **COPY** | `(unique, 0x100004de, 8)` | `(const, 0x85040e, 8)` | Direct copy/assignment of a value |
| 3083 | `0x5dbf14` | **PTRSUB** | `(unique, 0x10000536, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3084 | `0x5dbf3c` | **CALL** | `` | `(ram, 0x324510, 8), (unique, 0x100004e6, 8), (register, 0x4000, 8), (...` | Direct function call |
| 3085 | `0x5dbf3c` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x5dbf3c` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x5dbf3c` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x5dbf3c` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x5dbf3c` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x5dbf3c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x5dbf3c` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x5dbf3c` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x5dbf3c` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x5dbf3c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x5dbf3c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x5dbf3c` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x5dbf3c` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x5dbf3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x5dbf3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x5dbf3c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x5dbf3c` | **COPY** | `(unique, 0x100004e6, 8)` | `(const, 0x85040e, 8)` | Direct copy/assignment of a value |
| 3102 | `0x5dbf50` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000053e, 8), (unique, 0x100004ee, 8)` | Direct function call |
| 3103 | `0x5dbf50` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x5dbf50` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x5dbf50` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x5dbf50` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x5dbf50` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x5dbf50` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x5dbf50` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x5dbf50` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x5dbf50` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x5dbf50` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x5dbf50` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3114 | `0x5dbf50` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x5dbf50` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x5dbf50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x5dbf50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x5dbf50` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x5dbf50` | **COPY** | `(unique, 0x100004ee, 8)` | `(const, 0x850416, 8)` | Direct copy/assignment of a value |
| 3120 | `0x5dbf50` | **PTRSUB** | `(unique, 0x1000053e, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3121 | `0x5dbf6c` | **CALL** | `` | `(ram, 0x321a00, 8), (unique, 0x100004f6, 8), (register, 0x4000, 8), (...` | Direct function call |
| 3122 | `0x5dbf6c` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x5dbf6c` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x5dbf6c` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x5dbf6c` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x5dbf6c` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x5dbf6c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x5dbf6c` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x5dbf6c` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x5dbf6c` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x5dbf6c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x5dbf6c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x5dbf6c` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x5dbf6c` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x5dbf6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x5dbf6c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x5dbf6c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x5dbf6c` | **COPY** | `(unique, 0x100004f6, 8)` | `(const, 0x850416, 8)` | Direct copy/assignment of a value |
| 3139 | `0x5dbf78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000546, 8), (unique, 0x100004fe, 8)` | Direct function call |
| 3140 | `0x5dbf78` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x5dbf78` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x5dbf78` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x5dbf78` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x5dbf78` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x5dbf78` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x5dbf78` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x5dbf78` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x5dbf78` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x5dbf78` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x5dbf78` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x5dbf78` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x5dbf78` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x5dbf78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x5dbf78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x5dbf78` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x5dbf78` | **COPY** | `(unique, 0x100004fe, 8)` | `(const, 0x850416, 8)` | Direct copy/assignment of a value |
| 3157 | `0x5dbf78` | **PTRSUB** | `(unique, 0x10000546, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3158 | `0x5dbfa0` | **CALL** | `` | `(ram, 0x324510, 8), (unique, 0x10000506, 8), (register, 0x4000, 8), (...` | Direct function call |
| 3159 | `0x5dbfa0` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x5dbfa0` | **INDIRECT** | `(ram, 0xcc2cd0, 1)` | `(ram, 0xcc2cd0, 1), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x5dbfa0` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x5dbfa0` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x5dbfa0` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x5dbfa0` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x5dbfa0` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3166 | `0x5dbfa0` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3167 | `0x5dbfa0` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x5dbfa0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3169 | `0x5dbfa0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x5dbfa0` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x5dbfa0` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x5dbfa0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x5dbfa0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x5dbfa0` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x5dbfa0` | **COPY** | `(unique, 0x10000506, 8)` | `(const, 0x850416, 8)` | Direct copy/assignment of a value |
| 3176 | `0x5dbfa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 3177 | `0x5dbfa4` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x727, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x5dbfa4` | **INDIRECT** | `(ram, 0xcc2cd1, 1)` | `(ram, 0xcc2cd1, 1), (const, 0x727, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x5dbfa4` | **INDIRECT** | `(ram, 0xcc2cd4, 4)` | `(ram, 0xcc2cd4, 4), (const, 0x727, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x5dbfa4` | **INDIRECT** | `(ram, 0xcc2cd8, 1)` | `(ram, 0xcc2cd8, 1), (const, 0x727, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x5dbfa4` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x727, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x5dbfa4` | **INDIRECT** | `(ram, 0x9bec88, 4)` | `(ram, 0x9bec88, 4), (const, 0x727, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x5dbfa4` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x727, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x5dbfa4` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x727, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x5dbfa4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x727, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x5dbfa4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x727, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x5dbfa4` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x727, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x5dbfa4` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x727, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x5dbfa4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x727, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x5dbfa4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x727, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x5dbfa4` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x727, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x5dbfa4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x149, 8)` | Pointer subtraction or struct field offset access |
| 3193 | `0x5dbfa8` | **COPY** | `(ram, 0xcc2cd0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3194 | `0x5dbfac` | **BRANCH** | `` | `(ram, 0x5dbb48, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_NAN | Test whether floating-point value is NaN |
| FLOAT_EQUAL | Floating-point equality comparison |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BOOL_AND | Boolean AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| INT2FLOAT | P-code operation |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| PIECE | Concatenate two values into a larger one |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar44 | (unique, 0x1000119a, 4) | ? | — | 7587 | 13987 | 6400 |
| fVar44 | (unique, 0x1000119e, 4) | ? | — | 7587 | 13988 | 6401 |
| fVar44 | (unique, 0x100011b2, 4) | ? | — | 9116 | 13993 | 4877 |
| fVar44 | (unique, 0x100011b6, 4) | ? | — | 9116 | 13994 | 4878 |
| fVar44 | (register, 0x5020, 4) | ? | — | 676 | 9116 | 8440 |
| fVar44 | (register, 0x50c0, 4) | ? | — | 7587 | 13993 | 6406 |
| fVar43 | (unique, 0x10001186, 4) | ? | — | 7131 | 13982 | 6851 |
| fVar43 | (unique, 0x10001192, 4) | ? | — | 7585 | 13985 | 6400 |
| fVar43 | (unique, 0x10001196, 4) | ? | — | 7585 | 13986 | 6401 |
| fVar43 | (unique, 0x100011ba, 4) | ? | — | 9138 | 13995 | 4857 |
| fVar43 | (unique, 0x100011be, 4) | ? | — | 9138 | 13996 | 4858 |
| fVar43 | (register, 0x5040, 4) | ? | — | 674 | 9138 | 8464 |
| fVar43 | (register, 0x5060, 4) | ? | — | 246 | 9022 | 8776 |
| fVar43 | (register, 0x5060, 4) | ? | — | 6235 | 9022 | 2787 |
| fVar43 | (register, 0x5060, 4) | ? | — | 9022 | 9023 | 1 |
| fVar43 | (register, 0x50a0, 4) | ? | — | 407 | 7131 | 6724 |
| fVar43 | (register, 0x50a0, 4) | ? | — | 389 | 7131 | 6742 |
| fVar43 | (register, 0x50c0, 4) | ? | — | 7585 | 13995 | 6410 |
| fVar42 | (register, 0x5060, 4) | ? | — | 9095 | 13988 | 4893 |
| fVar41 | (unique, 0x10001182, 4) | ? | — | 7130 | 13981 | 6851 |
| fVar41 | (unique, 0x1000118a, 4) | ? | — | 7584 | 13983 | 6399 |
| fVar41 | (unique, 0x1000118e, 4) | ? | — | 7584 | 13984 | 6400 |
| fVar41 | (unique, 0x100011c2, 4) | ? | — | 9160 | 13997 | 4837 |
| fVar41 | (unique, 0x100011c6, 4) | ? | — | 9160 | 13998 | 4838 |
| fVar41 | (register, 0x5000, 4) | ? | — | 672 | 9160 | 8488 |
| fVar41 | (register, 0x5020, 4) | ? | — | 9046 | 13994 | 4948 |
| fVar41 | (register, 0x5020, 4) | ? | — | 357 | 9046 | 8689 |
| fVar41 | (register, 0x5020, 4) | ? | — | 5316 | 13992 | 8676 |
| fVar41 | (register, 0x5020, 4) | ? | — | 351 | 9045 | 8694 |
| fVar41 | (register, 0x5020, 4) | ? | — | 9044 | 9045 | 1 |
| fVar41 | (register, 0x5020, 4) | ? | — | 2010 | 9046 | 7036 |
| fVar41 | (register, 0x5040, 4) | ? | — | 880 | 908 | 28 |
| fVar41 | (register, 0x50a0, 4) | ? | — | 507 | 7130 | 6623 |
| fVar41 | (register, 0x50a0, 4) | ? | — | 489 | 7130 | 6641 |
| fVar41 | (register, 0x50c0, 4) | ? | — | 7584 | 13997 | 6413 |
| Ident | (unique, 0x23700, 8) | ? | — | 1705 | 4718 | 3013 |
| Ident | (unique, 0x23700, 8) | ? | — | 1841 | 4718 | 2877 |
| Ident | (register, 0x40a8, 8) | ? | — | 1713 | 4718 | 3005 |
| Ident | (register, 0x40a8, 8) | ? | — | 1855 | 4718 | 2863 |
| pCVar37 | (unique, 0x10001136, 8) | ? | — | 13971 | 13978 | 7 |
| pCVar37 | (unique, 0x1000113e, 8) | ? | — | 13972 | 13974 | 2 |
| pCVar37 | (unique, 0x10001146, 8) | ? | — | 4711 | 13973 | 9262 |
| pCVar37 | (unique, 0x1000114e, 8) | ? | — | 4711 | 13974 | 9263 |
| pCVar37 | (unique, 0x10001156, 8) | ? | — | 4711 | 13975 | 9264 |
| pCVar37 | (unique, 0x1000115e, 8) | ? | — | 4711 | 13976 | 9265 |
| pCVar37 | (unique, 0x10001166, 8) | ? | — | 4711 | 13977 | 9266 |
| pCVar37 | (unique, 0x1000116e, 8) | ? | — | 4715 | 13978 | 9263 |
| pCVar37 | (unique, 0x10001176, 8) | ? | — | 4715 | 13979 | 9264 |
| pCVar37 | (register, 0x40a0, 8) | ? | — | 4715 | 13550 | 8835 |
| pCVar37 | (register, 0x40a0, 8) | ? | — | 1464 | 13568 | 12104 |
| pCVar36 | (register, 0x4000, 8) | ? | — | 1443 | 1454 | 11 |
| pCVar36 | (register, 0x4040, 8) | ? | — | 865 | 13526 | 12661 |
| pGVar35 | (register, 0x4000, 8) | ? | — | 1713 | 1725 | 12 |
| pGVar35 | (register, 0x4000, 8) | ? | — | 1729 | 1742 | 13 |
| pGVar35 | (register, 0x4000, 8) | ? | — | 1757 | 1769 | 12 |
| pGVar35 | (register, 0x4000, 8) | ? | — | 1773 | 1786 | 13 |
| pGVar35 | (register, 0x4000, 8) | ? | — | 1798 | 1810 | 12 |
| pGVar35 | (register, 0x4000, 8) | ? | — | 1814 | 1827 | 13 |
| uVar40 | (register, 0x5000, 8) | ? | — | 2240 | 2264 | 24 |
| CVar45 | (VARIABLE, 0x0, 12) | ? | — | 849 | 2205 | 1356 |
| CVar45 | (VARIABLE, 0x0, 12) | ? | — | 1440 | 2212 | 772 |
| fVar39 | (unique, 0x10000375, 4) | ? | — | 279 | 9067 | 8788 |
| fVar39 | (unique, 0x100011a2, 4) | ? | — | 9067 | 13989 | 4922 |
| fVar39 | (unique, 0x100011a6, 4) | ? | — | 9067 | 13990 | 4923 |
| fVar39 | (unique, 0x100011ce, 4) | ? | — | 9225 | 14000 | 4775 |
| fVar39 | (unique, 0x100011d2, 4) | ? | — | 9225 | 14001 | 4776 |
| fVar39 | (register, 0x5000, 4) | ? | — | 9037 | 13998 | 4961 |
| fVar39 | (register, 0x5000, 4) | ? | — | 9036 | 9037 | 1 |
| fVar39 | (register, 0x5000, 4) | ? | — | 4793 | 9036 | 4243 |
| fVar39 | (register, 0x5000, 4) | ? | — | 1998 | 9037 | 7039 |
| fVar39 | (register, 0x5000, 4) | ? | — | 950 | 9225 | 8275 |
| fVar39 | (register, 0x5000, 4) | ? | — | 874 | 889 | 15 |
| fVar38 | (unique, 0x1000037f, 4) | ? | — | 324 | 9082 | 8758 |
| fVar38 | (unique, 0x1000117e, 4) | ? | — | 7129 | 13980 | 6851 |
| fVar38 | (unique, 0x100011aa, 4) | ? | — | 9082 | 13991 | 4909 |
| fVar38 | (unique, 0x100011ae, 4) | ? | — | 9082 | 13992 | 4910 |
| fVar38 | (register, 0x5000, 4) | ? | — | 235 | 9019 | 8784 |
| fVar38 | (register, 0x5000, 4) | ? | — | 217 | 9019 | 8802 |
| fVar38 | (register, 0x5000, 4) | ? | — | 2016 | 9019 | 7003 |
| fVar38 | (register, 0x5000, 4) | ? | — | 910 | 14001 | 13091 |
| fVar38 | (register, 0x5020, 4) | ? | — | 868 | 894 | 26 |
| fVar38 | (register, 0x5040, 4) | ? | — | 9028 | 13996 | 4968 |
| fVar38 | (register, 0x5040, 4) | ? | — | 9027 | 9028 | 1 |
| fVar38 | (register, 0x5040, 4) | ? | — | 5765 | 9027 | 3262 |
| fVar38 | (register, 0x5040, 4) | ? | — | 2004 | 9028 | 7024 |
| fVar38 | (register, 0x50a0, 4) | ? | — | 607 | 7129 | 6522 |
| fVar38 | (register, 0x50a0, 4) | ? | — | 589 | 7129 | 6540 |
| HVar31 | (register, 0x4000, 4) | ? | — | 1618 | 1624 | 6 |
| HVar31 | (register, 0x4000, 4) | ? | — | 1681 | 1682 | 1 |
| HVar31 | (register, 0x4000, 4) | ? | — | 1685 | 1694 | 9 |
| iVar30 | (register, 0x4000, 4) | ? | — | 1175 | 1176 | 1 |
| iVar30 | (register, 0x4000, 4) | ? | — | 1205 | 1206 | 1 |
| iVar30 | (register, 0x4000, 4) | ? | — | 1242 | 1243 | 1 |
| iVar30 | (register, 0x4000, 4) | ? | — | 1376 | 1377 | 1 |
| iVar30 | (register, 0x4000, 4) | ? | — | 1482 | 1483 | 1 |
| bVar29 | (register, 0x100, 1) | ? | — | 455 | 2851 | 2396 |
| bVar29 | (register, 0x100, 1) | ? | — | 435 | 2851 | 2416 |
| bVar29 | (register, 0x100, 1) | ? | — | 443 | 2851 | 2408 |
| bVar29 | (register, 0x100, 1) | ? | — | 451 | 2851 | 2400 |
| bVar29 | (register, 0x100, 1) | ? | — | 555 | 2847 | 2292 |
| bVar29 | (register, 0x100, 1) | ? | — | 535 | 2847 | 2312 |
| bVar29 | (register, 0x100, 1) | ? | — | 543 | 2847 | 2304 |
| bVar29 | (register, 0x100, 1) | ? | — | 551 | 2847 | 2296 |
| bVar29 | (register, 0x100, 1) | ? | — | 657 | 2843 | 2186 |
| bVar29 | (register, 0x100, 1) | ? | — | 635 | 2843 | 2208 |
| bVar29 | (register, 0x100, 1) | ? | — | 643 | 2843 | 2200 |
| bVar29 | (register, 0x100, 1) | ? | — | 651 | 2843 | 2192 |
| bVar29 | (register, 0x108, 1) | ? | — | 1091 | 9283 | 8192 |
| bVar29 | (register, 0x4000, 1) | ? | — | 145 | 150 | 5 |
| bVar29 | (register, 0x4000, 1) | ? | — | 959 | 964 | 5 |
| bVar29 | (register, 0x4000, 1) | ? | — | 1033 | 1038 | 5 |
| bVar29 | (register, 0x4000, 1) | ? | — | 1598 | 1603 | 5 |
| bVar29 | (register, 0x4000, 1) | ? | — | 1649 | 1654 | 5 |
| bVar29 | (register, 0x4000, 1) | ? | — | 1251 | 1260 | 9 |
| bVar29 | (register, 0x4000, 1) | ? | — | 687 | 692 | 5 |
| bVar29 | (register, 0x4040, 1) | ? | — | 1104 | 9283 | 8179 |
| bVar29 | (register, 0x4040, 1) | ? | — | 9283 | 9286 | 3 |
| bVar28 | (register, 0x103, 1) | ? | — | 455 | 3178 | 2723 |
| bVar28 | (register, 0x103, 1) | ? | — | 441 | 3178 | 2737 |
| bVar28 | (register, 0x103, 1) | ? | — | 446 | 3178 | 2732 |
| bVar28 | (register, 0x103, 1) | ? | — | 454 | 3178 | 2724 |
| bVar28 | (register, 0x103, 1) | ? | — | 555 | 3174 | 2619 |
| bVar28 | (register, 0x103, 1) | ? | — | 541 | 3174 | 2633 |
| bVar28 | (register, 0x103, 1) | ? | — | 546 | 3174 | 2628 |
| bVar28 | (register, 0x103, 1) | ? | — | 554 | 3174 | 2620 |
| bVar28 | (register, 0x103, 1) | ? | — | 657 | 3170 | 2513 |
| bVar28 | (register, 0x103, 1) | ? | — | 641 | 3170 | 2529 |
| bVar28 | (register, 0x103, 1) | ? | — | 646 | 3170 | 2524 |
| bVar28 | (register, 0x103, 1) | ? | — | 654 | 3170 | 2516 |
| pCVar34 | (register, 0x4000, 8) | ? | — | 1085 | 1091 | 6 |
| pCVar33 | (register, 0x4000, 8) | ? | — | 1041 | 13530 | 12489 |
| pCVar33 | (register, 0x4000, 8) | ? | — | 1076 | 1077 | 1 |
| pCVar33 | (register, 0x4000, 8) | ? | — | 1081 | 13535 | 12454 |
| pCVar33 | (register, 0x4000, 8) | ? | — | 1594 | 14012 | 12418 |
| pCVar33 | (register, 0x4000, 8) | ? | — | 1247 | 1248 | 1 |
| pCVar33 | (register, 0x4000, 8) | ? | — | 1538 | 1542 | 4 |
| pCVar33 | (register, 0x4000, 8) | ? | — | 1272 | 1276 | 4 |
| pCVar32 | (register, 0x4000, 8) | ? | — | 772 | 773 | 1 |
| pCVar32 | (register, 0x4000, 8) | ? | — | 779 | 13520 | 12741 |
| pCVar32 | (register, 0x4000, 8) | ? | — | 798 | 13521 | 12723 |
| pCVar32 | (register, 0x4000, 8) | ? | — | 823 | 14005 | 13182 |
| pCVar32 | (register, 0x4000, 8) | ? | — | 863 | 13522 | 12659 |
| pCVar32 | (register, 0x4000, 8) | ? | — | 1106 | 13538 | 12432 |
| pCVar32 | (register, 0x4000, 8) | ? | — | 1583 | 1584 | 1 |
| pCVar32 | (register, 0x4000, 8) | ? | — | 1590 | 1598 | 8 |
| pCVar32 | (register, 0x4000, 8) | ? | — | 1551 | 1552 | 1 |
| pCVar32 | (register, 0x4000, 8) | ? | — | 1558 | 13564 | 12006 |
| pCVar32 | (register, 0x4000, 8) | ? | — | 1440 | 13566 | 12126 |
| this_00 | (register, 0x4000, 8) | ? | — | 118 | 3644 | 3526 |
| iVar23 | (unique, 0x10000dde, 2) | ? | — | 2280 | 13768 | 11488 |
| iVar22 | (unique, 0x10000d5c, 2) | ? | — | 13748 | 13759 | 11 |
| iVar21 | (unique, 0x10000d5a, 2) | ? | — | 13747 | 13758 | 11 |
| iVar20 | (unique, 0x10000d58, 2) | ? | — | 13746 | 13757 | 11 |
| bVar27 | (register, 0x101, 1) | ? | — | 2960 | 11787 | 8827 |
| bVar27 | (register, 0x101, 1) | ? | — | 437 | 2960 | 2523 |
| bVar27 | (register, 0x101, 1) | ? | — | 444 | 2960 | 2516 |
| bVar27 | (register, 0x101, 1) | ? | — | 452 | 2960 | 2508 |
| bVar27 | (register, 0x101, 1) | ? | — | 2956 | 11797 | 8841 |
| bVar27 | (register, 0x101, 1) | ? | — | 537 | 2956 | 2419 |
| bVar27 | (register, 0x101, 1) | ? | — | 544 | 2956 | 2412 |
| bVar27 | (register, 0x101, 1) | ? | — | 552 | 2956 | 2404 |
| bVar27 | (register, 0x101, 1) | ? | — | 2952 | 11807 | 8855 |
| bVar27 | (register, 0x101, 1) | ? | — | 637 | 2952 | 2315 |
| bVar27 | (register, 0x101, 1) | ? | — | 644 | 2952 | 2308 |
| bVar27 | (register, 0x101, 1) | ? | — | 652 | 2952 | 2300 |
| iVar26 | (unique, 0x10000de4, 2) | ? | — | 13771 | 13782 | 11 |
| iVar25 | (unique, 0x10000de2, 2) | ? | — | 13770 | 13781 | 11 |
| iVar24 | (unique, 0x10000de0, 2) | ? | — | 13769 | 13780 | 11 |
| iVar15 | (unique, 0x10000cce, 2) | ? | — | 2272 | 13722 | 11450 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10217 | 10217 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10217 | 13861 | 3644 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10218 | 13951 | 3733 |
| iVar14 | (unique, 0x10000c4c, 2) | ? | — | 13702 | 13713 | 11 |
| iVar13 | (unique, 0x10000c4a, 2) | ? | — | 13701 | 13712 | 11 |
| iVar12 | (unique, 0x10000c48, 2) | ? | — | 13700 | 13711 | 11 |
| iVar19 | (unique, 0x10000d56, 2) | ? | — | 2279 | 13745 | 11466 |
| iVar18 | (unique, 0x10000cd4, 2) | ? | — | 13725 | 13736 | 11 |
| iVar17 | (unique, 0x10000cd2, 2) | ? | — | 13724 | 13735 | 11 |
| iVar16 | (unique, 0x10000cd0, 2) | ? | — | 13723 | 13734 | 11 |
| iVar7 | (unique, 0x10000bbe, 2) | ? | — | 2243 | 13676 | 11433 |
| iVar6 | (unique, 0x10000b3c, 2) | ? | — | 13656 | 13667 | 11 |
| iVar5 | (unique, 0x10000b3a, 2) | ? | — | 13655 | 13666 | 11 |
| iVar4 | (unique, 0x10000b38, 2) | ? | — | 13654 | 13665 | 11 |
| iVar11 | (unique, 0x10000c46, 2) | ? | — | 2271 | 13699 | 11428 |
| iVar10 | (unique, 0x10000bc4, 2) | ? | — | 13679 | 13690 | 11 |
| iVar9 | (unique, 0x10000bc2, 2) | ? | — | 13678 | 13689 | 11 |
| iVar8 | (unique, 0x10000bc0, 2) | ? | — | 13677 | 13688 | 11 |
| y | (unique, 0x23700, 8) | ? | — | 184 | 13504 | 13320 |
| x | (unique, 0x23700, 8) | ? | — | 184 | 13503 | 13319 |
| sVar3 | (unique, 0x4bb00, 2) | ? | — | 1110 | 4385 | 3275 |
| BVar2 | (unique, 0x4a100, 1) | ? | — | 1889 | 13432 | 11543 |
| BVar2 | (unique, 0x4a100, 1) | ? | — | 1887 | 13432 | 11545 |
| BVar2 | (unique, 0x4a100, 1) | ? | — | 1214 | 13432 | 12218 |
| BVar2 | (unique, 0x4a100, 1) | ? | — | 1527 | 13590 | 12063 |
| BVar2 | (unique, 0x4a100, 1) | ? | — | 1525 | 13590 | 12065 |
| BVar2 | (unique, 0x4a100, 1) | ? | — | 1282 | 13590 | 12308 |
| UVar1 | (unique, 0x4a100, 1) | ? | — | 701 | 710 | 9 |
| z | (unique, 0x23700, 8) | ? | — | 184 | 13505 | 13321 |
| PadNum | (register, 0x4008, 2) | ? | — | 677 | 677 | 0 |
| this | (register, 0x4000, 8) | ? | — | 83 | 14004 | 13921 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PadNum | typedef Int16 sword | 1 |
| this | CPad * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar44 | (register, 0x5020, 4) | 0x5db7e0 | STORE@0x5db824 |
| fVar44 | (register, 0x50c0, 4) | 0x5db7d4 | COPY@0x5db7dc |
| fVar43 | (register, 0x5040, 4) | 0x5db7fc | STORE@0x5db820 |
| fVar43 | (register, 0x5060, 4) | 0x5db75c | FLOAT_DIV@0x5db76c, FLOAT_DIV@0x5db784, FLOAT_DIV@0x5db7a4 |
| fVar43 | (register, 0x50a0, 4) | 0x5db7cc | FLOAT_LESS@0x5db7d0, FLOAT_NAN@0x5db7d8, FLOAT_LESS@0x5db7d8, FLOAT_EQUAL@0x5db7d8 |
| fVar43 | (register, 0x50c0, 4) | 0x5db7f0 | COPY@0x5db7f8 |
| fVar41 | (register, 0x5000, 4) | 0x5db81c | STORE@0x5db81c |
| fVar41 | (register, 0x5020, 4) | 0x5db7bc | FLOAT_LESSEQUAL@0x5db7c0, COPY@0x5db7c8, FLOAT_LESS@0x5db7d4, COPY@0x5db7dc |
| fVar41 | (register, 0x5020, 4) | 0x5db7a8 | STORE@0x5db7a8, MULTIEQUAL@0x5db7bc |
| fVar41 | (register, 0x50a0, 4) | 0x5db7e8 | FLOAT_LESS@0x5db7ec, FLOAT_NAN@0x5db7f4, FLOAT_LESS@0x5db7f4, FLOAT_EQUAL@0x5db7f4 |
| fVar41 | (register, 0x50c0, 4) | 0x5db80c | COPY@0x5db818 |
| Ident | (register, 0x40a8, 8) | 0x5dbe78 | CALL@0x5dbe80, CALL@0x5dbe9c, CALL@0x5dbea8, CALL@0x5dbed0 |
| pCVar37 | (register, 0x40a0, 8) | 0x5dbb24 | PTRSUB@0x5dbb28 |
| pCVar37 | (register, 0x40a0, 8) | 0x5dbd18 | INT_NOTEQUAL@0x5dbd18, PTRSUB@0x5dbd20 |
| fVar39 | (unique, 0x10000375, 4) | 0x5db778 | STORE@0x5db778, MULTIEQUAL@0x5db7a8, MULTIEQUAL@0x5db7a8 |
| fVar39 | (register, 0x5000, 4) | 0x5db7bc | FLOAT_LESSEQUAL@0x5db7fc, COPY@0x5db800, FLOAT_LESS@0x5db80c, COPY@0x5db818 |
| fVar39 | (register, 0x5000, 4) | 0x5db7a8 | MULTIEQUAL@0x5db7bc |
| fVar39 | (register, 0x5000, 4) | 0x5db94c | CALL@0x5db94c |
| fVar38 | (unique, 0x1000037f, 4) | 0x5db790 | STORE@0x5db790, MULTIEQUAL@0x5db7a8, MULTIEQUAL@0x5db7a8 |
| fVar38 | (register, 0x5000, 4) | 0x5db75c | FLOAT_ABS@0x5db764, FLOAT_DIV@0x5db76c |
| fVar38 | (register, 0x5040, 4) | 0x5db7bc | FLOAT_LESSEQUAL@0x5db7e0, COPY@0x5db7e4, FLOAT_LESS@0x5db7f0, COPY@0x5db7f8 |
| fVar38 | (register, 0x5040, 4) | 0x5db7a8 | MULTIEQUAL@0x5db7bc |
| fVar38 | (register, 0x50a0, 4) | 0x5db804 | FLOAT_LESS@0x5db808, FLOAT_NAN@0x5db810, FLOAT_LESS@0x5db810, FLOAT_EQUAL@0x5db810 |
| bVar29 | (register, 0x100, 1) | 0x5db7dc | INT_EQUAL@0x5db7dc |
| bVar29 | (register, 0x100, 1) | 0x5db7f8 | INT_EQUAL@0x5db7f8 |
| bVar29 | (register, 0x100, 1) | 0x5db814 | INT_EQUAL@0x5db818 |
| bVar29 | (register, 0x4040, 1) | 0x5dba48 | STORE@0x5dba50 |
| bVar28 | (register, 0x103, 1) | 0x5db7dc | INT_EQUAL@0x5db7dc |
| bVar28 | (register, 0x103, 1) | 0x5db7f8 | INT_EQUAL@0x5db7f8 |
| bVar28 | (register, 0x103, 1) | 0x5db814 | INT_EQUAL@0x5db818 |
| bVar27 | (register, 0x101, 1) | 0x5db7dc | BOOL_NEGATE@0x5db7dc |
| bVar27 | (register, 0x101, 1) | 0x5db7f8 | BOOL_NEGATE@0x5db7f8 |
| bVar27 | (register, 0x101, 1) | 0x5db814 | BOOL_NEGATE@0x5db818 |
| BVar2 | (unique, 0x4a100, 1) | 0x5dbd84 | INT_EQUAL@0x5dbd84 |
| BVar2 | (unique, 0x4a100, 1) | 0x5dbbd8 | INT_NOTEQUAL@0x5dbbd8 |

### SSA Def-Use Graph

Nodes: 200 | Edges: 607

## Decompiler AST

Nodes: 6521 | Edges: 6520

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5db63c | — |
| block_1 | BlockNode | B1 | 0x5db6e4 | — |
| block_2 | BlockNode | B2 | 0x5db6f4 | — |
| block_3 | BlockNode | B3 | 0x5db73c | — |
| block_4 | BlockNode | B4 | 0x5db720 | — |
| block_5 | BlockNode | B5 | 0x5db754 | — |
| block_6 | BlockNode | B6 | 0x5db728 | — |
| block_7 | BlockNode | B7 | 0x5db730 | — |
| block_8 | BlockNode | B8 | 0x5db75c | — |
| block_9 | BlockNode | B9 | 0x5db774 | — |
| block_10 | BlockNode | B10 | 0x5db778 | — |
| block_11 | BlockNode | B11 | 0x5db78c | — |
| block_12 | BlockNode | B12 | 0x5db790 | — |
| block_13 | BlockNode | B13 | 0x5db7a4 | — |
| block_14 | BlockNode | B14 | 0x5db7a8 | — |
| block_15 | BlockNode | B15 | 0x5db7b0 | — |
| block_16 | BlockNode | B16 | 0x5db7bc | — |
| block_17 | BlockNode | B17 | 0x5db7c8 | — |
| block_18 | BlockNode | B18 | 0x5db7cc | — |
| block_19 | BlockNode | B19 | 0x5db7d0 | — |
| block_20 | BlockNode | B20 | 0x5db7d4 | — |
| block_21 | BlockNode | B21 | 0x5db7d8 | — |
| block_22 | BlockNode | B22 | 0x5db7d8 | — |
| block_23 | BlockNode | B23 | 0x5db7dc | — |
| block_24 | BlockNode | B24 | 0x5db7dc | — |
| block_25 | BlockNode | B25 | 0x5db7e0 | — |
| block_26 | BlockNode | B26 | 0x5db7e4 | — |
| block_27 | BlockNode | B27 | 0x5db7e8 | — |
| block_28 | BlockNode | B28 | 0x5db7ec | — |
| block_29 | BlockNode | B29 | 0x5db7f0 | — |
| block_30 | BlockNode | B30 | 0x5db7f4 | — |
| block_31 | BlockNode | B31 | 0x5db7f4 | — |
| block_32 | BlockNode | B32 | 0x5db7f8 | — |
| block_33 | BlockNode | B33 | 0x5db7f8 | — |
| block_34 | BlockNode | B34 | 0x5db7fc | — |
| block_35 | BlockNode | B35 | 0x5db800 | — |
| block_36 | BlockNode | B36 | 0x5db804 | — |
| block_37 | BlockNode | B37 | 0x5db808 | — |
| block_38 | BlockNode | B38 | 0x5db80c | — |
| block_39 | BlockNode | B39 | 0x5db810 | — |
| block_40 | BlockNode | B40 | 0x5db810 | — |
| block_41 | BlockNode | B41 | 0x5db814 | — |
| block_42 | BlockNode | B42 | 0x5db818 | — |
| block_43 | BlockNode | B43 | 0x5db81c | — |
| block_44 | BlockNode | B44 | 0x5db888 | — |
| block_45 | BlockNode | B45 | 0x5db898 | — |
| block_46 | BlockNode | B46 | 0x5db8b0 | — |
| block_47 | BlockNode | B47 | 0x5db8c8 | — |
| block_48 | BlockNode | B48 | 0x5db8d0 | — |
| block_49 | BlockNode | B49 | 0x5db948 | — |
| block_50 | BlockNode | B50 | 0x5db94c | — |
| block_51 | BlockNode | B51 | 0x5db978 | — |
| block_52 | BlockNode | B52 | 0x5db968 | — |
| block_53 | BlockNode | B53 | 0x5db988 | — |
| block_54 | BlockNode | B54 | 0x5db9d8 | — |
| block_55 | BlockNode | B55 | 0x5db9f4 | — |
| block_56 | BlockNode | B56 | 0x5dba00 | — |
| block_57 | BlockNode | B57 | 0x5dba18 | — |
| block_58 | BlockNode | B58 | 0x5dba1c | — |
| block_59 | BlockNode | B59 | 0x5dba44 | — |
| block_60 | BlockNode | B60 | 0x5dba28 | — |
| block_61 | BlockNode | B61 | 0x5dba48 | — |
| block_62 | BlockNode | B62 | 0x5dba98 | — |
| block_63 | BlockNode | B63 | 0x5dba5c | — |
| block_64 | BlockNode | B64 | 0x5dbaa4 | — |
| block_65 | BlockNode | B65 | 0x5dbae4 | — |
| block_66 | BlockNode | B66 | 0x5dbab0 | — |
| block_67 | BlockNode | B67 | 0x5dbab8 | — |
| block_68 | BlockNode | B68 | 0x5dbad8 | — |
| block_69 | BlockNode | B69 | 0x5dba6c | — |
| block_70 | BlockNode | B70 | 0x5dba74 | — |
| block_71 | BlockNode | B71 | 0x5dbae8 | — |
| block_72 | BlockNode | B72 | 0x5dbaf8 | — |
| block_73 | BlockNode | B73 | 0x5dbb0c | — |
| block_74 | BlockNode | B74 | 0x5dbb24 | — |
| block_75 | BlockNode | B75 | 0x5dbb38 | — |
| block_76 | BlockNode | B76 | 0x5dbd50 | — |
| block_77 | BlockNode | B77 | 0x5dbd60 | — |
| block_78 | BlockNode | B78 | 0x5dbb40 | — |
| block_79 | BlockNode | B79 | 0x5dbd68 | — |
| block_80 | BlockNode | B80 | 0x5dbd84 | — |
| block_81 | BlockNode | B81 | 0x5dbd88 | — |
| block_82 | BlockNode | B82 | 0x5dbd98 | — |
| block_83 | BlockNode | B83 | 0x5dbdc0 | — |
| block_84 | BlockNode | B84 | 0x5dbdd0 | — |
| block_85 | BlockNode | B85 | 0x5dbdd8 | — |
| block_86 | BlockNode | B86 | 0x5dbde4 | — |
| block_87 | BlockNode | B87 | 0x5dbdf0 | — |
| block_88 | BlockNode | B88 | 0x5dbdf8 | — |
| block_89 | BlockNode | B89 | 0x5dbe10 | — |
| block_90 | BlockNode | B90 | 0x5dbe28 | — |
| block_91 | BlockNode | B91 | 0x5dbe5c | — |
| block_92 | BlockNode | B92 | 0x5dbe3c | — |
| block_93 | BlockNode | B93 | 0x5dbe70 | — |
| block_94 | BlockNode | B94 | 0x5dbe50 | — |
| block_95 | BlockNode | B95 | 0x5dbe78 | — |
| block_96 | BlockNode | B96 | 0x5dbb48 | — |
| block_97 | BlockNode | B97 | 0x5dbb54 | — |
| block_98 | BlockNode | B98 | 0x5dbcc0 | — |
| block_99 | BlockNode | B99 | 0x5dbcd0 | — |
| block_100 | BlockNode | B100 | 0x5dbce8 | — |
| block_101 | BlockNode | B101 | 0x5dbb68 | — |
| block_102 | BlockNode | B102 | 0x5dbb74 | — |
| block_103 | BlockNode | B103 | 0x5dbbb4 | — |
| block_104 | BlockNode | B104 | 0x5dbbb8 | — |
| block_105 | BlockNode | B105 | 0x5dbb84 | — |
| block_106 | BlockNode | B106 | 0x5dbbd4 | — |
| block_107 | BlockNode | B107 | 0x5dbb88 | — |
| block_108 | BlockNode | B108 | 0x5dbbd8 | — |
| block_109 | BlockNode | B109 | 0x5dbbdc | — |
| block_110 | BlockNode | B110 | 0x5dbbe4 | — |
| block_111 | BlockNode | B111 | 0x5dbbec | — |
| block_112 | BlockNode | B112 | 0x5dbc24 | — |
| block_113 | BlockNode | B113 | 0x5dbc2c | — |
| block_114 | BlockNode | B114 | 0x5dbc34 | — |
| block_115 | BlockNode | B115 | 0x5dbc48 | — |
| block_116 | BlockNode | B116 | 0x5dbc58 | — |
| block_117 | BlockNode | B117 | 0x5dbc68 | — |
| block_118 | BlockNode | B118 | 0x5dbcfc | — |
| block_119 | BlockNode | B119 | 0x5dbcac | — |
| block_120 | BlockNode | B120 | 0x5dbcf4 | — |
| block_121 | BlockNode | B121 | 0x5dbd18 | — |
| block_122 | BlockNode | B122 | 0x5dbd1c | — |
| block_123 | BlockNode | B123 | 0x5dbd30 | — |
| block_124 | BlockNode | B124 | 0x5dbd44 | — |
| block_125 | BlockNode | B125 | 0x5db82c | — |
| block_126 | BlockNode | B126 | 0x5db83c | — |
| block_127 | BlockNode | B127 | 0x5db848 | — |
| block_128 | BlockNode | B128 | 0x5db860 | — |
| block_129 | BlockNode | B129 | 0x5db868 | — |
| stmt_0 | StmtNode | assignment | 0x5db660 | 0 |
| expr_1 | ExprNode | (unique, 0x10000af6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5db660 | 1 |
| expr_3 | ExprNode | (unique, 0x10000afe, 8) (unique, 0x10000af6, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5db660 | 2 |
| expr_5 | ExprNode | (unique, 0x10000b06, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5db660 | 3 |
| expr_7 | ExprNode | (unique, 0x10000b0e, 8) (unique, 0x10000b06, 8), (const, 0x1a, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5db660 | 4 |
| expr_9 | ExprNode | (unique, 0x10000b16, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5db660 | 5 |
| expr_11 | ExprNode | (unique, 0x10000b1e, 8) (unique, 0x10000b16, 8), (const, 0x1c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5db660 | 6 |
| expr_13 | ExprNode | (unique, 0x10000b26, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5db660 | 7 |
| expr_15 | ExprNode | (unique, 0x10000b2e, 8) (unique, 0x10000b26, 8), (const, 0x1e, 8) | — | — |
| stmt_16 | StmtNode | load | 0x5db660 | 8 |
| expr_17 | ExprNode | (unique, 0x10000b36, 2) (const, 0x1b1, 4), (unique, 0x10000afe, 8) | — | — |
| stmt_18 | StmtNode | load | 0x5db660 | 9 |
| expr_19 | ExprNode | (unique, 0x10000b38, 2) (const, 0x1b1, 4), (unique, 0x10000b0e, 8) | — | — |
| stmt_20 | StmtNode | load | 0x5db660 | 10 |
| expr_21 | ExprNode | (unique, 0x10000b3a, 2) (const, 0x1b1, 4), (unique, 0x10000b1e, 8) | — | — |
| stmt_22 | StmtNode | load | 0x5db660 | 11 |
| expr_23 | ExprNode | (unique, 0x10000b3c, 2) (const, 0x1b1, 4), (unique, 0x10000b2e, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5db660 | 12 |
| expr_25 | ExprNode | (unique, 0x10000b7e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5db660 | 13 |
| expr_27 | ExprNode | (unique, 0x10000b86, 8) (unique, 0x10000b7e, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5db660 | 14 |
| expr_29 | ExprNode | (unique, 0x10000b8e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5db660 | 15 |
| expr_31 | ExprNode | (unique, 0x10000b96, 8) (unique, 0x10000b8e, 8), (const, 0x12, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5db660 | 16 |
| expr_33 | ExprNode | (unique, 0x10000b9e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5db660 | 17 |
| expr_35 | ExprNode | (unique, 0x10000ba6, 8) (unique, 0x10000b9e, 8), (const, 0x14, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5db660 | 18 |
| expr_37 | ExprNode | (unique, 0x10000bae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5db660 | 19 |
| expr_39 | ExprNode | (unique, 0x10000bb6, 8) (unique, 0x10000bae, 8), (const, 0x16, 8) | — | — |
| stmt_40 | StmtNode | load | 0x5db660 | 20 |
| expr_41 | ExprNode | (unique, 0x10000bbe, 2) (const, 0x1b1, 4), (unique, 0x10000b86, 8) | — | — |
| stmt_42 | StmtNode | load | 0x5db660 | 21 |
| expr_43 | ExprNode | (unique, 0x10000bc0, 2) (const, 0x1b1, 4), (unique, 0x10000b96, 8) | — | — |
| stmt_44 | StmtNode | load | 0x5db660 | 22 |
| expr_45 | ExprNode | (unique, 0x10000bc2, 2) (const, 0x1b1, 4), (unique, 0x10000ba6, 8) | — | — |
| stmt_46 | StmtNode | load | 0x5db660 | 23 |
| expr_47 | ExprNode | (unique, 0x10000bc4, 2) (const, 0x1b1, 4), (unique, 0x10000bb6, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5db660 | 24 |
| expr_49 | ExprNode | (unique, 0x10000c06, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5db660 | 25 |
| expr_51 | ExprNode | (unique, 0x10000c0e, 8) (unique, 0x10000c06, 8), (const, 0x28, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5db660 | 26 |
| expr_53 | ExprNode | (unique, 0x10000c16, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5db660 | 27 |
| expr_55 | ExprNode | (unique, 0x10000c1e, 8) (unique, 0x10000c16, 8), (const, 0x2a, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5db660 | 28 |
| expr_57 | ExprNode | (unique, 0x10000c26, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5db660 | 29 |
| expr_59 | ExprNode | (unique, 0x10000c2e, 8) (unique, 0x10000c26, 8), (const, 0x2c, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5db660 | 30 |
| expr_61 | ExprNode | (unique, 0x10000c36, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5db660 | 31 |
| expr_63 | ExprNode | (unique, 0x10000c3e, 8) (unique, 0x10000c36, 8), (const, 0x2e, 8) | — | — |
| stmt_64 | StmtNode | load | 0x5db660 | 32 |
| expr_65 | ExprNode | (unique, 0x10000c46, 2) (const, 0x1b1, 4), (unique, 0x10000c0e, 8) | — | — |
| stmt_66 | StmtNode | load | 0x5db660 | 33 |
| expr_67 | ExprNode | (unique, 0x10000c48, 2) (const, 0x1b1, 4), (unique, 0x10000c1e, 8) | — | — |
| stmt_68 | StmtNode | load | 0x5db660 | 34 |
| expr_69 | ExprNode | (unique, 0x10000c4a, 2) (const, 0x1b1, 4), (unique, 0x10000c2e, 8) | — | — |
| stmt_70 | StmtNode | load | 0x5db660 | 35 |
| expr_71 | ExprNode | (unique, 0x10000c4c, 2) (const, 0x1b1, 4), (unique, 0x10000c3e, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5db660 | 36 |
| expr_73 | ExprNode | (unique, 0x10000c8e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5db660 | 37 |
| expr_75 | ExprNode | (unique, 0x10000c96, 8) (unique, 0x10000c8e, 8), (const, 0x20, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5db660 | 38 |
| expr_77 | ExprNode | (unique, 0x10000c9e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5db660 | 39 |
| expr_79 | ExprNode | (unique, 0x10000ca6, 8) (unique, 0x10000c9e, 8), (const, 0x22, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5db660 | 40 |
| expr_81 | ExprNode | (unique, 0x10000cae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5db660 | 41 |
| expr_83 | ExprNode | (unique, 0x10000cb6, 8) (unique, 0x10000cae, 8), (const, 0x24, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5db660 | 42 |
| expr_85 | ExprNode | (unique, 0x10000cbe, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5db660 | 43 |
| expr_87 | ExprNode | (unique, 0x10000cc6, 8) (unique, 0x10000cbe, 8), (const, 0x26, 8) | — | — |
| stmt_88 | StmtNode | load | 0x5db660 | 44 |
| expr_89 | ExprNode | (unique, 0x10000cce, 2) (const, 0x1b1, 4), (unique, 0x10000c96, 8) | — | — |
| stmt_90 | StmtNode | load | 0x5db660 | 45 |
| expr_91 | ExprNode | (unique, 0x10000cd0, 2) (const, 0x1b1, 4), (unique, 0x10000ca6, 8) | — | — |
| stmt_92 | StmtNode | load | 0x5db660 | 46 |
| expr_93 | ExprNode | (unique, 0x10000cd2, 2) (const, 0x1b1, 4), (unique, 0x10000cb6, 8) | — | — |
| stmt_94 | StmtNode | load | 0x5db660 | 47 |
| expr_95 | ExprNode | (unique, 0x10000cd4, 2) (const, 0x1b1, 4), (unique, 0x10000cc6, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5db664 | 48 |
| expr_97 | ExprNode | (unique, 0x10000d16, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5db664 | 49 |
| expr_99 | ExprNode | (unique, 0x10000d1e, 8) (unique, 0x10000d16, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5db664 | 50 |
| expr_101 | ExprNode | (unique, 0x10000d26, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5db664 | 51 |
| expr_103 | ExprNode | (unique, 0x10000d2e, 8) (unique, 0x10000d26, 8), (const, 0xa, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5db664 | 52 |
| expr_105 | ExprNode | (unique, 0x10000d36, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5db664 | 53 |
| expr_107 | ExprNode | (unique, 0x10000d3e, 8) (unique, 0x10000d36, 8), (const, 0xc, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5db664 | 54 |
| expr_109 | ExprNode | (unique, 0x10000d46, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5db664 | 55 |
| expr_111 | ExprNode | (unique, 0x10000d4e, 8) (unique, 0x10000d46, 8), (const, 0xe, 8) | — | — |
| stmt_112 | StmtNode | load | 0x5db664 | 56 |
| expr_113 | ExprNode | (unique, 0x10000d56, 2) (const, 0x1b1, 4), (unique, 0x10000d1e, 8) | — | — |
| stmt_114 | StmtNode | load | 0x5db664 | 57 |
| expr_115 | ExprNode | (unique, 0x10000d58, 2) (const, 0x1b1, 4), (unique, 0x10000d2e, 8) | — | — |
| stmt_116 | StmtNode | load | 0x5db664 | 58 |
| expr_117 | ExprNode | (unique, 0x10000d5a, 2) (const, 0x1b1, 4), (unique, 0x10000d3e, 8) | — | — |
| stmt_118 | StmtNode | load | 0x5db664 | 59 |
| expr_119 | ExprNode | (unique, 0x10000d5c, 2) (const, 0x1b1, 4), (unique, 0x10000d4e, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5db664 | 60 |
| expr_121 | ExprNode | (unique, 0x10000d9e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5db664 | 61 |
| expr_123 | ExprNode | (unique, 0x10000da6, 8) (unique, 0x10000d9e, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5db664 | 62 |
| expr_125 | ExprNode | (unique, 0x10000dae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5db664 | 63 |
| expr_127 | ExprNode | (unique, 0x10000db6, 8) (unique, 0x10000dae, 8), (const, 0x2, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5db664 | 64 |
| expr_129 | ExprNode | (unique, 0x10000dbe, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5db664 | 65 |
| expr_131 | ExprNode | (unique, 0x10000dc6, 8) (unique, 0x10000dbe, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5db664 | 66 |
| expr_133 | ExprNode | (unique, 0x10000dce, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5db664 | 67 |
| expr_135 | ExprNode | (unique, 0x10000dd6, 8) (unique, 0x10000dce, 8), (const, 0x6, 8) | — | — |
| stmt_136 | StmtNode | load | 0x5db664 | 68 |
| expr_137 | ExprNode | (unique, 0x10000dde, 2) (const, 0x1b1, 4), (unique, 0x10000da6, 8) | — | — |
| stmt_138 | StmtNode | load | 0x5db664 | 69 |
| expr_139 | ExprNode | (unique, 0x10000de0, 2) (const, 0x1b1, 4), (unique, 0x10000db6, 8) | — | — |
| stmt_140 | StmtNode | load | 0x5db664 | 70 |
| expr_141 | ExprNode | (unique, 0x10000de2, 2) (const, 0x1b1, 4), (unique, 0x10000dc6, 8) | — | — |
| stmt_142 | StmtNode | load | 0x5db664 | 71 |
| expr_143 | ExprNode | (unique, 0x10000de4, 2) (const, 0x1b1, 4), (unique, 0x10000dd6, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5db668 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5db670 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5db674 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_150 | StmtNode | store | 0x5db67c | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b46, 8), (unique, 0x10000b36, 2) | — | — |
| stmt_152 | StmtNode | store | 0x5db67c | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000bce, 8), (unique, 0x10000bbe, 2) | — | — |
| stmt_154 | StmtNode | store | 0x5db67c | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c56, 8), (unique, 0x10000c46, 2) | — | — |
| stmt_156 | StmtNode | store | 0x5db67c | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000cde, 8), (unique, 0x10000cce, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x5db67c | 79 |
| expr_159 | ExprNode | (ram, 0xcc2ccc, 4) (ram, 0xcc2ccc, 4), (const, 0x8c2, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5db67c | 80 |
| expr_161 | ExprNode | (ram, 0xcc2ccc, 4) (ram, 0xcc2ccc, 4), (const, 0x8c3, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5db67c | 81 |
| expr_163 | ExprNode | (ram, 0xcc2ccc, 4) (ram, 0xcc2ccc, 4), (const, 0x8df, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5db67c | 82 |
| expr_165 | ExprNode | (ram, 0xcc2ccc, 4) (ram, 0xcc2ccc, 4), (const, 0x8e0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5db67c | 83 |
| expr_167 | ExprNode | (ram, 0xcc2cd0, 1) (ram, 0xcc2cd0, 1), (const, 0x8c2, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5db67c | 84 |
| expr_169 | ExprNode | (ram, 0xcc2cd0, 1) (ram, 0xcc2cd0, 1), (const, 0x8c3, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5db67c | 85 |
| expr_171 | ExprNode | (ram, 0xcc2cd0, 1) (ram, 0xcc2cd0, 1), (const, 0x8df, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5db67c | 86 |
| expr_173 | ExprNode | (ram, 0xcc2cd0, 1) (ram, 0xcc2cd0, 1), (const, 0x8e0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5db67c | 87 |
| expr_175 | ExprNode | (ram, 0xcc2cd1, 1) (ram, 0xcc2cd1, 1), (const, 0x8c2, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5db67c | 88 |
| expr_177 | ExprNode | (ram, 0xcc2cd1, 1) (ram, 0xcc2cd1, 1), (const, 0x8c3, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5db67c | 89 |
| expr_179 | ExprNode | (ram, 0xcc2cd1, 1) (ram, 0xcc2cd1, 1), (const, 0x8df, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5db67c | 90 |
| expr_181 | ExprNode | (ram, 0xcc2cd1, 1) (ram, 0xcc2cd1, 1), (const, 0x8e0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5db67c | 91 |
| expr_183 | ExprNode | (ram, 0xcc2cd4, 4) (ram, 0xcc2cd4, 4), (const, 0x8c2, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5db67c | 92 |
| expr_185 | ExprNode | (ram, 0xcc2cd4, 4) (ram, 0xcc2cd4, 4), (const, 0x8c3, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5db67c | 93 |
| expr_187 | ExprNode | (ram, 0xcc2cd4, 4) (ram, 0xcc2cd4, 4), (const, 0x8df, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5db67c | 94 |
| expr_189 | ExprNode | (ram, 0xcc2cd4, 4) (ram, 0xcc2cd4, 4), (const, 0x8e0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5db67c | 95 |
| expr_191 | ExprNode | (ram, 0xcc2cd8, 1) (ram, 0xcc2cd8, 1), (const, 0x8c2, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5db67c | 96 |
| expr_193 | ExprNode | (ram, 0xcc2cd8, 1) (ram, 0xcc2cd8, 1), (const, 0x8c3, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5db67c | 97 |
| expr_195 | ExprNode | (ram, 0xcc2cd8, 1) (ram, 0xcc2cd8, 1), (const, 0x8df, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5db67c | 98 |
| expr_197 | ExprNode | (ram, 0xcc2cd8, 1) (ram, 0xcc2cd8, 1), (const, 0x8e0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5db67c | 99 |
| expr_199 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x8c2, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5db67c | 100 |
| expr_201 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x8c3, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5db67c | 101 |
| expr_203 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x8df, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5db67c | 102 |
| expr_205 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x8e0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5db67c | 103 |
| expr_207 | ExprNode | (ram, 0x9bec88, 4) (ram, 0x9bec88, 4), (const, 0x8c2, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5db67c | 104 |
| expr_209 | ExprNode | (ram, 0x9bec88, 4) (ram, 0x9bec88, 4), (const, 0x8c3, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5db67c | 105 |
| expr_211 | ExprNode | (ram, 0x9bec88, 4) (ram, 0x9bec88, 4), (const, 0x8df, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5db67c | 106 |
| expr_213 | ExprNode | (ram, 0x9bec88, 4) (ram, 0x9bec88, 4), (const, 0x8e0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5db67c | 107 |
| expr_215 | ExprNode | (ram, 0x9d2210, 8) (ram, 0x9d2210, 8), (const, 0x8c2, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5db67c | 108 |
| expr_217 | ExprNode | (ram, 0x9d2210, 8) (ram, 0x9d2210, 8), (const, 0x8c3, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5db67c | 109 |
| expr_219 | ExprNode | (ram, 0x9d2210, 8) (ram, 0x9d2210, 8), (const, 0x8df, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5db67c | 110 |
| expr_221 | ExprNode | (ram, 0x9d2210, 8) (ram, 0x9d2210, 8), (const, 0x8e0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5db67c | 111 |
| expr_223 | ExprNode | (ram, 0x9d2340, 8) (ram, 0x9d2340, 8), (const, 0x8c2, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5db67c | 112 |
| expr_225 | ExprNode | (ram, 0x9d2340, 8) (ram, 0x9d2340, 8), (const, 0x8c3, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5db67c | 113 |
| expr_227 | ExprNode | (ram, 0x9d2340, 8) (ram, 0x9d2340, 8), (const, 0x8df, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5db67c | 114 |
| expr_229 | ExprNode | (ram, 0x9d2340, 8) (ram, 0x9d2340, 8), (const, 0x8e0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5db67c | 115 |
| expr_231 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x8c2, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5db67c | 116 |
| expr_233 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x8c3, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5db67c | 117 |
| expr_235 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x8df, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5db67c | 118 |
| expr_237 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x8e0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5db67c | 119 |
| expr_239 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x8c2, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5db67c | 120 |
| expr_241 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x8c3, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5db67c | 121 |
| expr_243 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x8df, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5db67c | 122 |
| expr_245 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x8e0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5db67c | 123 |
| expr_247 | ExprNode | (ram, 0xcba99c, 4) (ram, 0xcba99c, 4), (const, 0x8c2, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5db67c | 124 |
| expr_249 | ExprNode | (ram, 0xcba99c, 4) (ram, 0xcba99c, 4), (const, 0x8c3, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5db67c | 125 |
| expr_251 | ExprNode | (ram, 0xcba99c, 4) (ram, 0xcba99c, 4), (const, 0x8df, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5db67c | 126 |
| expr_253 | ExprNode | (ram, 0xcba99c, 4) (ram, 0xcba99c, 4), (const, 0x8e0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5db67c | 127 |
| expr_255 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0x8c2, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5db67c | 128 |
| expr_257 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0x8c3, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5db67c | 129 |
| expr_259 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0x8df, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5db67c | 130 |
| expr_261 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0x8e0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5db67c | 131 |
| expr_263 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8c2, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5db67c | 132 |
| expr_265 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8c3, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5db67c | 133 |
| expr_267 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8df, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5db67c | 134 |
| expr_269 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8e0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5db67c | 135 |
| expr_271 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x8c2, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5db67c | 136 |
| expr_273 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x8c3, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5db67c | 137 |
| expr_275 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x8df, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5db67c | 138 |
| expr_277 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x8e0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5db67c | 139 |
| expr_279 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (const, 0x8c2, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5db67c | 140 |
| expr_281 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (const, 0x8c3, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5db67c | 141 |
| expr_283 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (const, 0x8df, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5db67c | 142 |
| expr_285 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (const, 0x8e0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5db67c | 143 |
| expr_287 | ExprNode | (unique, 0x10000b3e, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5db67c | 144 |
| expr_289 | ExprNode | (unique, 0x10000b46, 8) (unique, 0x10000b3e, 8), (const, 0x18, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5db67c | 145 |
| expr_291 | ExprNode | (unique, 0x10000b4e, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5db67c | 146 |
| expr_293 | ExprNode | (unique, 0x10000b56, 8) (unique, 0x10000b4e, 8), (const, 0x1a, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5db67c | 147 |
| expr_295 | ExprNode | (unique, 0x10000b5e, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5db67c | 148 |
| expr_297 | ExprNode | (unique, 0x10000b66, 8) (unique, 0x10000b5e, 8), (const, 0x1c, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5db67c | 149 |
| expr_299 | ExprNode | (unique, 0x10000b6e, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5db67c | 150 |
| expr_301 | ExprNode | (unique, 0x10000b76, 8) (unique, 0x10000b6e, 8), (const, 0x1e, 8) | — | — |
| stmt_302 | StmtNode | store | 0x5db67c | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b56, 8), (unique, 0x10000b38, 2) | — | — |
| stmt_304 | StmtNode | store | 0x5db67c | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b66, 8), (unique, 0x10000b3a, 2) | — | — |
| stmt_306 | StmtNode | store | 0x5db67c | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b76, 8), (unique, 0x10000b3c, 2) | — | — |
| stmt_308 | StmtNode | assignment | 0x5db67c | 154 |
| expr_309 | ExprNode | (unique, 0x10000bc6, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5db67c | 155 |
| expr_311 | ExprNode | (unique, 0x10000bce, 8) (unique, 0x10000bc6, 8), (const, 0x10, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5db67c | 156 |
| expr_313 | ExprNode | (unique, 0x10000bd6, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5db67c | 157 |
| expr_315 | ExprNode | (unique, 0x10000bde, 8) (unique, 0x10000bd6, 8), (const, 0x12, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5db67c | 158 |
| expr_317 | ExprNode | (unique, 0x10000be6, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5db67c | 159 |
| expr_319 | ExprNode | (unique, 0x10000bee, 8) (unique, 0x10000be6, 8), (const, 0x14, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5db67c | 160 |
| expr_321 | ExprNode | (unique, 0x10000bf6, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5db67c | 161 |
| expr_323 | ExprNode | (unique, 0x10000bfe, 8) (unique, 0x10000bf6, 8), (const, 0x16, 8) | — | — |
| stmt_324 | StmtNode | store | 0x5db67c | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000bde, 8), (unique, 0x10000bc0, 2) | — | — |
| stmt_326 | StmtNode | store | 0x5db67c | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000bee, 8), (unique, 0x10000bc2, 2) | — | — |
| stmt_328 | StmtNode | store | 0x5db67c | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000bfe, 8), (unique, 0x10000bc4, 2) | — | — |
| stmt_330 | StmtNode | assignment | 0x5db67c | 165 |
| expr_331 | ExprNode | (unique, 0x10000c4e, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5db67c | 166 |
| expr_333 | ExprNode | (unique, 0x10000c56, 8) (unique, 0x10000c4e, 8), (const, 0x28, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5db67c | 167 |
| expr_335 | ExprNode | (unique, 0x10000c5e, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5db67c | 168 |
| expr_337 | ExprNode | (unique, 0x10000c66, 8) (unique, 0x10000c5e, 8), (const, 0x2a, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5db67c | 169 |
| expr_339 | ExprNode | (unique, 0x10000c6e, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5db67c | 170 |
| expr_341 | ExprNode | (unique, 0x10000c76, 8) (unique, 0x10000c6e, 8), (const, 0x2c, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5db67c | 171 |
| expr_343 | ExprNode | (unique, 0x10000c7e, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5db67c | 172 |
| expr_345 | ExprNode | (unique, 0x10000c86, 8) (unique, 0x10000c7e, 8), (const, 0x2e, 8) | — | — |
| stmt_346 | StmtNode | store | 0x5db67c | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c66, 8), (unique, 0x10000c48, 2) | — | — |
| stmt_348 | StmtNode | store | 0x5db67c | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c76, 8), (unique, 0x10000c4a, 2) | — | — |
| stmt_350 | StmtNode | store | 0x5db67c | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c86, 8), (unique, 0x10000c4c, 2) | — | — |
| stmt_352 | StmtNode | assignment | 0x5db67c | 176 |
| expr_353 | ExprNode | (unique, 0x10000cd6, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5db67c | 177 |
| expr_355 | ExprNode | (unique, 0x10000cde, 8) (unique, 0x10000cd6, 8), (const, 0x20, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5db67c | 178 |
| expr_357 | ExprNode | (unique, 0x10000ce6, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5db67c | 179 |
| expr_359 | ExprNode | (unique, 0x10000cee, 8) (unique, 0x10000ce6, 8), (const, 0x22, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x5db67c | 180 |
| expr_361 | ExprNode | (unique, 0x10000cf6, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5db67c | 181 |
| expr_363 | ExprNode | (unique, 0x10000cfe, 8) (unique, 0x10000cf6, 8), (const, 0x24, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5db67c | 182 |
| expr_365 | ExprNode | (unique, 0x10000d06, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5db67c | 183 |
| expr_367 | ExprNode | (unique, 0x10000d0e, 8) (unique, 0x10000d06, 8), (const, 0x26, 8) | — | — |
| stmt_368 | StmtNode | store | 0x5db67c | 184 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5db660 | (unique, 0x10000af6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000af6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x5db660 | (unique, 0x10000afe, 8) = ptrsub((unique, 0x10000af6, 8), (const, 0x18, 8)) | (unique, 0x10000afe, 8) | (unique, 0x10000af6, 8), (const, 0x18, 8) | inferred |
| 2 | 0x5db660 | (unique, 0x10000b06, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000b06, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5db660 | (unique, 0x10000b0e, 8) = ptrsub((unique, 0x10000b06, 8), (const, 0x1a, 8)) | (unique, 0x10000b0e, 8) | (unique, 0x10000b06, 8), (const, 0x1a, 8) | inferred |
| 4 | 0x5db660 | (unique, 0x10000b16, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000b16, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5db660 | (unique, 0x10000b1e, 8) = ptrsub((unique, 0x10000b16, 8), (const, 0x1c, 8)) | (unique, 0x10000b1e, 8) | (unique, 0x10000b16, 8), (const, 0x1c, 8) | inferred |
| 6 | 0x5db660 | (unique, 0x10000b26, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000b26, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5db660 | (unique, 0x10000b2e, 8) = ptrsub((unique, 0x10000b26, 8), (const, 0x1e, 8)) | (unique, 0x10000b2e, 8) | (unique, 0x10000b26, 8), (const, 0x1e, 8) | inferred |
| 8 | 0x5db660 | (unique, 0x10000b36, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000b36, 2) | (const, 0x1b1, 4), (unique, 0x10000afe, 8) | exact |
| 9 | 0x5db660 | (unique, 0x10000b38, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000b38, 2) | (const, 0x1b1, 4), (unique, 0x10000b0e, 8) | exact |
| 10 | 0x5db660 | (unique, 0x10000b3a, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000b3a, 2) | (const, 0x1b1, 4), (unique, 0x10000b1e, 8) | exact |
| 11 | 0x5db660 | (unique, 0x10000b3c, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000b3c, 2) | (const, 0x1b1, 4), (unique, 0x10000b2e, 8) | exact |
| 12 | 0x5db660 | (unique, 0x10000b7e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000b7e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5db660 | (unique, 0x10000b86, 8) = ptrsub((unique, 0x10000b7e, 8), (const, 0x10, 8)) | (unique, 0x10000b86, 8) | (unique, 0x10000b7e, 8), (const, 0x10, 8) | inferred |
| 14 | 0x5db660 | (unique, 0x10000b8e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000b8e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5db660 | (unique, 0x10000b96, 8) = ptrsub((unique, 0x10000b8e, 8), (const, 0x12, 8)) | (unique, 0x10000b96, 8) | (unique, 0x10000b8e, 8), (const, 0x12, 8) | inferred |
| 16 | 0x5db660 | (unique, 0x10000b9e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000b9e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5db660 | (unique, 0x10000ba6, 8) = ptrsub((unique, 0x10000b9e, 8), (const, 0x14, 8)) | (unique, 0x10000ba6, 8) | (unique, 0x10000b9e, 8), (const, 0x14, 8) | inferred |
| 18 | 0x5db660 | (unique, 0x10000bae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000bae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5db660 | (unique, 0x10000bb6, 8) = ptrsub((unique, 0x10000bae, 8), (const, 0x16, 8)) | (unique, 0x10000bb6, 8) | (unique, 0x10000bae, 8), (const, 0x16, 8) | inferred |
| 20 | 0x5db660 | (unique, 0x10000bbe, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000bbe, 2) | (const, 0x1b1, 4), (unique, 0x10000b86, 8) | exact |
| 21 | 0x5db660 | (unique, 0x10000bc0, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000bc0, 2) | (const, 0x1b1, 4), (unique, 0x10000b96, 8) | exact |
| 22 | 0x5db660 | (unique, 0x10000bc2, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000bc2, 2) | (const, 0x1b1, 4), (unique, 0x10000ba6, 8) | exact |
| 23 | 0x5db660 | (unique, 0x10000bc4, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000bc4, 2) | (const, 0x1b1, 4), (unique, 0x10000bb6, 8) | exact |
| 24 | 0x5db660 | (unique, 0x10000c06, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000c06, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5db660 | (unique, 0x10000c0e, 8) = ptrsub((unique, 0x10000c06, 8), (const, 0x28, 8)) | (unique, 0x10000c0e, 8) | (unique, 0x10000c06, 8), (const, 0x28, 8) | inferred |
| 26 | 0x5db660 | (unique, 0x10000c16, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000c16, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5db660 | (unique, 0x10000c1e, 8) = ptrsub((unique, 0x10000c16, 8), (const, 0x2a, 8)) | (unique, 0x10000c1e, 8) | (unique, 0x10000c16, 8), (const, 0x2a, 8) | inferred |
| 28 | 0x5db660 | (unique, 0x10000c26, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000c26, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5db660 | (unique, 0x10000c2e, 8) = ptrsub((unique, 0x10000c26, 8), (const, 0x2c, 8)) | (unique, 0x10000c2e, 8) | (unique, 0x10000c26, 8), (const, 0x2c, 8) | inferred |
| 30 | 0x5db660 | (unique, 0x10000c36, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000c36, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x5db660 | (unique, 0x10000c3e, 8) = ptrsub((unique, 0x10000c36, 8), (const, 0x2e, 8)) | (unique, 0x10000c3e, 8) | (unique, 0x10000c36, 8), (const, 0x2e, 8) | inferred |
| 32 | 0x5db660 | (unique, 0x10000c46, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000c46, 2) | (const, 0x1b1, 4), (unique, 0x10000c0e, 8) | exact |
| 33 | 0x5db660 | (unique, 0x10000c48, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000c48, 2) | (const, 0x1b1, 4), (unique, 0x10000c1e, 8) | exact |
| 34 | 0x5db660 | (unique, 0x10000c4a, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000c4a, 2) | (const, 0x1b1, 4), (unique, 0x10000c2e, 8) | exact |
| 35 | 0x5db660 | (unique, 0x10000c4c, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000c4c, 2) | (const, 0x1b1, 4), (unique, 0x10000c3e, 8) | exact |
| 36 | 0x5db660 | (unique, 0x10000c8e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000c8e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5db660 | (unique, 0x10000c96, 8) = ptrsub((unique, 0x10000c8e, 8), (const, 0x20, 8)) | (unique, 0x10000c96, 8) | (unique, 0x10000c8e, 8), (const, 0x20, 8) | inferred |
| 38 | 0x5db660 | (unique, 0x10000c9e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000c9e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x5db660 | (unique, 0x10000ca6, 8) = ptrsub((unique, 0x10000c9e, 8), (const, 0x22, 8)) | (unique, 0x10000ca6, 8) | (unique, 0x10000c9e, 8), (const, 0x22, 8) | inferred |
| 40 | 0x5db660 | (unique, 0x10000cae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000cae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5db660 | (unique, 0x10000cb6, 8) = ptrsub((unique, 0x10000cae, 8), (const, 0x24, 8)) | (unique, 0x10000cb6, 8) | (unique, 0x10000cae, 8), (const, 0x24, 8) | inferred |
| 42 | 0x5db660 | (unique, 0x10000cbe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000cbe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x5db660 | (unique, 0x10000cc6, 8) = ptrsub((unique, 0x10000cbe, 8), (const, 0x26, 8)) | (unique, 0x10000cc6, 8) | (unique, 0x10000cbe, 8), (const, 0x26, 8) | inferred |
| 44 | 0x5db660 | (unique, 0x10000cce, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000cce, 2) | (const, 0x1b1, 4), (unique, 0x10000c96, 8) | exact |
| 45 | 0x5db660 | (unique, 0x10000cd0, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000cd0, 2) | (const, 0x1b1, 4), (unique, 0x10000ca6, 8) | exact |
| 46 | 0x5db660 | (unique, 0x10000cd2, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000cd2, 2) | (const, 0x1b1, 4), (unique, 0x10000cb6, 8) | exact |
| 47 | 0x5db660 | (unique, 0x10000cd4, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000cd4, 2) | (const, 0x1b1, 4), (unique, 0x10000cc6, 8) | exact |
| 48 | 0x5db664 | (unique, 0x10000d16, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000d16, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5db664 | (unique, 0x10000d1e, 8) = ptrsub((unique, 0x10000d16, 8), (const, 0x8, 8)) | (unique, 0x10000d1e, 8) | (unique, 0x10000d16, 8), (const, 0x8, 8) | inferred |
| 50 | 0x5db664 | (unique, 0x10000d26, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000d26, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5db664 | (unique, 0x10000d2e, 8) = ptrsub((unique, 0x10000d26, 8), (const, 0xa, 8)) | (unique, 0x10000d2e, 8) | (unique, 0x10000d26, 8), (const, 0xa, 8) | inferred |
| 52 | 0x5db664 | (unique, 0x10000d36, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000d36, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x5db664 | (unique, 0x10000d3e, 8) = ptrsub((unique, 0x10000d36, 8), (const, 0xc, 8)) | (unique, 0x10000d3e, 8) | (unique, 0x10000d36, 8), (const, 0xc, 8) | inferred |
| 54 | 0x5db664 | (unique, 0x10000d46, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000d46, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x5db664 | (unique, 0x10000d4e, 8) = ptrsub((unique, 0x10000d46, 8), (const, 0xe, 8)) | (unique, 0x10000d4e, 8) | (unique, 0x10000d46, 8), (const, 0xe, 8) | inferred |
| 56 | 0x5db664 | (unique, 0x10000d56, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000d56, 2) | (const, 0x1b1, 4), (unique, 0x10000d1e, 8) | exact |
| 57 | 0x5db664 | (unique, 0x10000d58, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000d58, 2) | (const, 0x1b1, 4), (unique, 0x10000d2e, 8) | exact |
| 58 | 0x5db664 | (unique, 0x10000d5a, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000d5a, 2) | (const, 0x1b1, 4), (unique, 0x10000d3e, 8) | exact |
| 59 | 0x5db664 | (unique, 0x10000d5c, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000d5c, 2) | (const, 0x1b1, 4), (unique, 0x10000d4e, 8) | exact |
| 60 | 0x5db664 | (unique, 0x10000d9e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000d9e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x5db664 | (unique, 0x10000da6, 8) = ptrsub((unique, 0x10000d9e, 8), (const, 0x0, 8)) | (unique, 0x10000da6, 8) | (unique, 0x10000d9e, 8), (const, 0x0, 8) | inferred |
| 62 | 0x5db664 | (unique, 0x10000dae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000dae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x5db664 | (unique, 0x10000db6, 8) = ptrsub((unique, 0x10000dae, 8), (const, 0x2, 8)) | (unique, 0x10000db6, 8) | (unique, 0x10000dae, 8), (const, 0x2, 8) | inferred |
| 64 | 0x5db664 | (unique, 0x10000dbe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000dbe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x5db664 | (unique, 0x10000dc6, 8) = ptrsub((unique, 0x10000dbe, 8), (const, 0x4, 8)) | (unique, 0x10000dc6, 8) | (unique, 0x10000dbe, 8), (const, 0x4, 8) | inferred |
| 66 | 0x5db664 | (unique, 0x10000dce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000dce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x5db664 | (unique, 0x10000dd6, 8) = ptrsub((unique, 0x10000dce, 8), (const, 0x6, 8)) | (unique, 0x10000dd6, 8) | (unique, 0x10000dce, 8), (const, 0x6, 8) | inferred |
| 68 | 0x5db664 | (unique, 0x10000dde, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000dde, 2) | (const, 0x1b1, 4), (unique, 0x10000da6, 8) | exact |
| 69 | 0x5db664 | (unique, 0x10000de0, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000de0, 2) | (const, 0x1b1, 4), (unique, 0x10000db6, 8) | exact |
| 70 | 0x5db664 | (unique, 0x10000de2, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000de2, 2) | (const, 0x1b1, 4), (unique, 0x10000dc6, 8) | exact |
| 71 | 0x5db664 | (unique, 0x10000de4, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000de4, 2) | (const, 0x1b1, 4), (unique, 0x10000dd6, 8) | exact |
| 72 | 0x5db668 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 73 | 0x5db670 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 74 | 0x5db674 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 75 | 0x5db67c | *((unique, 0x10000b46, 8)) = (unique, 0x10000b36, 2) |  | (const, 0x1b1, 4), (unique, 0x10000b46, 8), (unique, 0x10000b36, 2) | exact |
| 76 | 0x5db67c | *((unique, 0x10000bce, 8)) = (unique, 0x10000bbe, 2) |  | (const, 0x1b1, 4), (unique, 0x10000bce, 8), (unique, 0x10000bbe, 2) | exact |
| 77 | 0x5db67c | *((unique, 0x10000c56, 8)) = (unique, 0x10000c46, 2) |  | (const, 0x1b1, 4), (unique, 0x10000c56, 8), (unique, 0x10000c46, 2) | exact |
| 78 | 0x5db67c | *((unique, 0x10000cde, 8)) = (unique, 0x10000cce, 2) |  | (const, 0x1b1, 4), (unique, 0x10000cde, 8), (unique, 0x10000cce, 2) | exact |
| 79 | 0x5db67c | (ram, 0xcc2ccc, 4) = indirect((ram, 0xcc2ccc, 4), (const, 0x8c2, 4)) | (ram, 0xcc2ccc, 4) | (ram, 0xcc2ccc, 4), (const, 0x8c2, 4) | inferred |
| 80 | 0x5db67c | (ram, 0xcc2ccc, 4) = indirect((ram, 0xcc2ccc, 4), (const, 0x8c3, 4)) | (ram, 0xcc2ccc, 4) | (ram, 0xcc2ccc, 4), (const, 0x8c3, 4) | inferred |
| 81 | 0x5db67c | (ram, 0xcc2ccc, 4) = indirect((ram, 0xcc2ccc, 4), (const, 0x8df, 4)) | (ram, 0xcc2ccc, 4) | (ram, 0xcc2ccc, 4), (const, 0x8df, 4) | inferred |
| 82 | 0x5db67c | (ram, 0xcc2ccc, 4) = indirect((ram, 0xcc2ccc, 4), (const, 0x8e0, 4)) | (ram, 0xcc2ccc, 4) | (ram, 0xcc2ccc, 4), (const, 0x8e0, 4) | inferred |
| 83 | 0x5db67c | (ram, 0xcc2cd0, 1) = indirect((ram, 0xcc2cd0, 1), (const, 0x8c2, 4)) | (ram, 0xcc2cd0, 1) | (ram, 0xcc2cd0, 1), (const, 0x8c2, 4) | inferred |
| 84 | 0x5db67c | (ram, 0xcc2cd0, 1) = indirect((ram, 0xcc2cd0, 1), (const, 0x8c3, 4)) | (ram, 0xcc2cd0, 1) | (ram, 0xcc2cd0, 1), (const, 0x8c3, 4) | inferred |
| 85 | 0x5db67c | (ram, 0xcc2cd0, 1) = indirect((ram, 0xcc2cd0, 1), (const, 0x8df, 4)) | (ram, 0xcc2cd0, 1) | (ram, 0xcc2cd0, 1), (const, 0x8df, 4) | inferred |
| 86 | 0x5db67c | (ram, 0xcc2cd0, 1) = indirect((ram, 0xcc2cd0, 1), (const, 0x8e0, 4)) | (ram, 0xcc2cd0, 1) | (ram, 0xcc2cd0, 1), (const, 0x8e0, 4) | inferred |
| 87 | 0x5db67c | (ram, 0xcc2cd1, 1) = indirect((ram, 0xcc2cd1, 1), (const, 0x8c2, 4)) | (ram, 0xcc2cd1, 1) | (ram, 0xcc2cd1, 1), (const, 0x8c2, 4) | inferred |
| 88 | 0x5db67c | (ram, 0xcc2cd1, 1) = indirect((ram, 0xcc2cd1, 1), (const, 0x8c3, 4)) | (ram, 0xcc2cd1, 1) | (ram, 0xcc2cd1, 1), (const, 0x8c3, 4) | inferred |
| 89 | 0x5db67c | (ram, 0xcc2cd1, 1) = indirect((ram, 0xcc2cd1, 1), (const, 0x8df, 4)) | (ram, 0xcc2cd1, 1) | (ram, 0xcc2cd1, 1), (const, 0x8df, 4) | inferred |
| 90 | 0x5db67c | (ram, 0xcc2cd1, 1) = indirect((ram, 0xcc2cd1, 1), (const, 0x8e0, 4)) | (ram, 0xcc2cd1, 1) | (ram, 0xcc2cd1, 1), (const, 0x8e0, 4) | inferred |
| 91 | 0x5db67c | (ram, 0xcc2cd4, 4) = indirect((ram, 0xcc2cd4, 4), (const, 0x8c2, 4)) | (ram, 0xcc2cd4, 4) | (ram, 0xcc2cd4, 4), (const, 0x8c2, 4) | inferred |
| 92 | 0x5db67c | (ram, 0xcc2cd4, 4) = indirect((ram, 0xcc2cd4, 4), (const, 0x8c3, 4)) | (ram, 0xcc2cd4, 4) | (ram, 0xcc2cd4, 4), (const, 0x8c3, 4) | inferred |
| 93 | 0x5db67c | (ram, 0xcc2cd4, 4) = indirect((ram, 0xcc2cd4, 4), (const, 0x8df, 4)) | (ram, 0xcc2cd4, 4) | (ram, 0xcc2cd4, 4), (const, 0x8df, 4) | inferred |
| 94 | 0x5db67c | (ram, 0xcc2cd4, 4) = indirect((ram, 0xcc2cd4, 4), (const, 0x8e0, 4)) | (ram, 0xcc2cd4, 4) | (ram, 0xcc2cd4, 4), (const, 0x8e0, 4) | inferred |
| 95 | 0x5db67c | (ram, 0xcc2cd8, 1) = indirect((ram, 0xcc2cd8, 1), (const, 0x8c2, 4)) | (ram, 0xcc2cd8, 1) | (ram, 0xcc2cd8, 1), (const, 0x8c2, 4) | inferred |
| 96 | 0x5db67c | (ram, 0xcc2cd8, 1) = indirect((ram, 0xcc2cd8, 1), (const, 0x8c3, 4)) | (ram, 0xcc2cd8, 1) | (ram, 0xcc2cd8, 1), (const, 0x8c3, 4) | inferred |
| 97 | 0x5db67c | (ram, 0xcc2cd8, 1) = indirect((ram, 0xcc2cd8, 1), (const, 0x8df, 4)) | (ram, 0xcc2cd8, 1) | (ram, 0xcc2cd8, 1), (const, 0x8df, 4) | inferred |
| 98 | 0x5db67c | (ram, 0xcc2cd8, 1) = indirect((ram, 0xcc2cd8, 1), (const, 0x8e0, 4)) | (ram, 0xcc2cd8, 1) | (ram, 0xcc2cd8, 1), (const, 0x8e0, 4) | inferred |
| 99 | 0x5db67c | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x8c2, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x8c2, 4) | inferred |
| 100 | 0x5db67c | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x8c3, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x8c3, 4) | inferred |
| 101 | 0x5db67c | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x8df, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x8df, 4) | inferred |
| 102 | 0x5db67c | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x8e0, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x8e0, 4) | inferred |
| 103 | 0x5db67c | (ram, 0x9bec88, 4) = indirect((ram, 0x9bec88, 4), (const, 0x8c2, 4)) | (ram, 0x9bec88, 4) | (ram, 0x9bec88, 4), (const, 0x8c2, 4) | inferred |
| 104 | 0x5db67c | (ram, 0x9bec88, 4) = indirect((ram, 0x9bec88, 4), (const, 0x8c3, 4)) | (ram, 0x9bec88, 4) | (ram, 0x9bec88, 4), (const, 0x8c3, 4) | inferred |
| 105 | 0x5db67c | (ram, 0x9bec88, 4) = indirect((ram, 0x9bec88, 4), (const, 0x8df, 4)) | (ram, 0x9bec88, 4) | (ram, 0x9bec88, 4), (const, 0x8df, 4) | inferred |
| 106 | 0x5db67c | (ram, 0x9bec88, 4) = indirect((ram, 0x9bec88, 4), (const, 0x8e0, 4)) | (ram, 0x9bec88, 4) | (ram, 0x9bec88, 4), (const, 0x8e0, 4) | inferred |
| 107 | 0x5db67c | (ram, 0x9d2210, 8) = indirect((ram, 0x9d2210, 8), (const, 0x8c2, 4)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8), (const, 0x8c2, 4) | inferred |
| 108 | 0x5db67c | (ram, 0x9d2210, 8) = indirect((ram, 0x9d2210, 8), (const, 0x8c3, 4)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8), (const, 0x8c3, 4) | inferred |
| 109 | 0x5db67c | (ram, 0x9d2210, 8) = indirect((ram, 0x9d2210, 8), (const, 0x8df, 4)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8), (const, 0x8df, 4) | inferred |
| 110 | 0x5db67c | (ram, 0x9d2210, 8) = indirect((ram, 0x9d2210, 8), (const, 0x8e0, 4)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8), (const, 0x8e0, 4) | inferred |
| 111 | 0x5db67c | (ram, 0x9d2340, 8) = indirect((ram, 0x9d2340, 8), (const, 0x8c2, 4)) | (ram, 0x9d2340, 8) | (ram, 0x9d2340, 8), (const, 0x8c2, 4) | inferred |
| 112 | 0x5db67c | (ram, 0x9d2340, 8) = indirect((ram, 0x9d2340, 8), (const, 0x8c3, 4)) | (ram, 0x9d2340, 8) | (ram, 0x9d2340, 8), (const, 0x8c3, 4) | inferred |
| 113 | 0x5db67c | (ram, 0x9d2340, 8) = indirect((ram, 0x9d2340, 8), (const, 0x8df, 4)) | (ram, 0x9d2340, 8) | (ram, 0x9d2340, 8), (const, 0x8df, 4) | inferred |
| 114 | 0x5db67c | (ram, 0x9d2340, 8) = indirect((ram, 0x9d2340, 8), (const, 0x8e0, 4)) | (ram, 0x9d2340, 8) | (ram, 0x9d2340, 8), (const, 0x8e0, 4) | inferred |
| 115 | 0x5db67c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x8c2, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x8c2, 4) | inferred |
| 116 | 0x5db67c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x8c3, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x8c3, 4) | inferred |
| 117 | 0x5db67c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x8df, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x8df, 4) | inferred |
| 118 | 0x5db67c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x8e0, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x8e0, 4) | inferred |
| 119 | 0x5db67c | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x8c2, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x8c2, 4) | inferred |
| 120 | 0x5db67c | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x8c3, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x8c3, 4) | inferred |
| 121 | 0x5db67c | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x8df, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x8df, 4) | inferred |
| 122 | 0x5db67c | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x8e0, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x8e0, 4) | inferred |
| 123 | 0x5db67c | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x8c2, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x8c2, 4) | inferred |
| 124 | 0x5db67c | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x8c3, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x8c3, 4) | inferred |
| 125 | 0x5db67c | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x8df, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x8df, 4) | inferred |
| 126 | 0x5db67c | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x8e0, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x8e0, 4) | inferred |
| 127 | 0x5db67c | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x8c2, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x8c2, 4) | inferred |
| 128 | 0x5db67c | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x8c3, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x8c3, 4) | inferred |
| 129 | 0x5db67c | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x8df, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x8df, 4) | inferred |
| 130 | 0x5db67c | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x8e0, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x8e0, 4) | inferred |
| 131 | 0x5db67c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8c2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8c2, 4) | inferred |
| 132 | 0x5db67c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8c3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8c3, 4) | inferred |
| 133 | 0x5db67c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8df, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8df, 4) | inferred |
| 134 | 0x5db67c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8e0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8e0, 4) | inferred |
| 135 | 0x5db67c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8c2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8c2, 4) | inferred |
| 136 | 0x5db67c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8c3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8c3, 4) | inferred |
| 137 | 0x5db67c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8df, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8df, 4) | inferred |
| 138 | 0x5db67c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8e0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8e0, 4) | inferred |
| 139 | 0x5db67c | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x8c2, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x8c2, 4) | inferred |
| 140 | 0x5db67c | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x8c3, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x8c3, 4) | inferred |
| 141 | 0x5db67c | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x8df, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x8df, 4) | inferred |
| 142 | 0x5db67c | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x8e0, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x8e0, 4) | inferred |
| 143 | 0x5db67c | (unique, 0x10000b3e, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000b3e, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 144 | 0x5db67c | (unique, 0x10000b46, 8) = ptrsub((unique, 0x10000b3e, 8), (const, 0x18, 8)) | (unique, 0x10000b46, 8) | (unique, 0x10000b3e, 8), (const, 0x18, 8) | inferred |
| 145 | 0x5db67c | (unique, 0x10000b4e, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000b4e, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 146 | 0x5db67c | (unique, 0x10000b56, 8) = ptrsub((unique, 0x10000b4e, 8), (const, 0x1a, 8)) | (unique, 0x10000b56, 8) | (unique, 0x10000b4e, 8), (const, 0x1a, 8) | inferred |
| 147 | 0x5db67c | (unique, 0x10000b5e, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000b5e, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 148 | 0x5db67c | (unique, 0x10000b66, 8) = ptrsub((unique, 0x10000b5e, 8), (const, 0x1c, 8)) | (unique, 0x10000b66, 8) | (unique, 0x10000b5e, 8), (const, 0x1c, 8) | inferred |
| 149 | 0x5db67c | (unique, 0x10000b6e, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000b6e, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 150 | 0x5db67c | (unique, 0x10000b76, 8) = ptrsub((unique, 0x10000b6e, 8), (const, 0x1e, 8)) | (unique, 0x10000b76, 8) | (unique, 0x10000b6e, 8), (const, 0x1e, 8) | inferred |
| 151 | 0x5db67c | *((unique, 0x10000b56, 8)) = (unique, 0x10000b38, 2) |  | (const, 0x1b1, 4), (unique, 0x10000b56, 8), (unique, 0x10000b38, 2) | exact |
| 152 | 0x5db67c | *((unique, 0x10000b66, 8)) = (unique, 0x10000b3a, 2) |  | (const, 0x1b1, 4), (unique, 0x10000b66, 8), (unique, 0x10000b3a, 2) | exact |
| 153 | 0x5db67c | *((unique, 0x10000b76, 8)) = (unique, 0x10000b3c, 2) |  | (const, 0x1b1, 4), (unique, 0x10000b76, 8), (unique, 0x10000b3c, 2) | exact |
| 154 | 0x5db67c | (unique, 0x10000bc6, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000bc6, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 155 | 0x5db67c | (unique, 0x10000bce, 8) = ptrsub((unique, 0x10000bc6, 8), (const, 0x10, 8)) | (unique, 0x10000bce, 8) | (unique, 0x10000bc6, 8), (const, 0x10, 8) | inferred |
| 156 | 0x5db67c | (unique, 0x10000bd6, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000bd6, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 157 | 0x5db67c | (unique, 0x10000bde, 8) = ptrsub((unique, 0x10000bd6, 8), (const, 0x12, 8)) | (unique, 0x10000bde, 8) | (unique, 0x10000bd6, 8), (const, 0x12, 8) | inferred |
| 158 | 0x5db67c | (unique, 0x10000be6, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000be6, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 159 | 0x5db67c | (unique, 0x10000bee, 8) = ptrsub((unique, 0x10000be6, 8), (const, 0x14, 8)) | (unique, 0x10000bee, 8) | (unique, 0x10000be6, 8), (const, 0x14, 8) | inferred |
| 160 | 0x5db67c | (unique, 0x10000bf6, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000bf6, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 161 | 0x5db67c | (unique, 0x10000bfe, 8) = ptrsub((unique, 0x10000bf6, 8), (const, 0x16, 8)) | (unique, 0x10000bfe, 8) | (unique, 0x10000bf6, 8), (const, 0x16, 8) | inferred |
| 162 | 0x5db67c | *((unique, 0x10000bde, 8)) = (unique, 0x10000bc0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000bde, 8), (unique, 0x10000bc0, 2) | exact |
| 163 | 0x5db67c | *((unique, 0x10000bee, 8)) = (unique, 0x10000bc2, 2) |  | (const, 0x1b1, 4), (unique, 0x10000bee, 8), (unique, 0x10000bc2, 2) | exact |
| 164 | 0x5db67c | *((unique, 0x10000bfe, 8)) = (unique, 0x10000bc4, 2) |  | (const, 0x1b1, 4), (unique, 0x10000bfe, 8), (unique, 0x10000bc4, 2) | exact |
| 165 | 0x5db67c | (unique, 0x10000c4e, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000c4e, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 166 | 0x5db67c | (unique, 0x10000c56, 8) = ptrsub((unique, 0x10000c4e, 8), (const, 0x28, 8)) | (unique, 0x10000c56, 8) | (unique, 0x10000c4e, 8), (const, 0x28, 8) | inferred |
| 167 | 0x5db67c | (unique, 0x10000c5e, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000c5e, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 168 | 0x5db67c | (unique, 0x10000c66, 8) = ptrsub((unique, 0x10000c5e, 8), (const, 0x2a, 8)) | (unique, 0x10000c66, 8) | (unique, 0x10000c5e, 8), (const, 0x2a, 8) | inferred |
| 169 | 0x5db67c | (unique, 0x10000c6e, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000c6e, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 170 | 0x5db67c | (unique, 0x10000c76, 8) = ptrsub((unique, 0x10000c6e, 8), (const, 0x2c, 8)) | (unique, 0x10000c76, 8) | (unique, 0x10000c6e, 8), (const, 0x2c, 8) | inferred |
| 171 | 0x5db67c | (unique, 0x10000c7e, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000c7e, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 172 | 0x5db67c | (unique, 0x10000c86, 8) = ptrsub((unique, 0x10000c7e, 8), (const, 0x2e, 8)) | (unique, 0x10000c86, 8) | (unique, 0x10000c7e, 8), (const, 0x2e, 8) | inferred |
| 173 | 0x5db67c | *((unique, 0x10000c66, 8)) = (unique, 0x10000c48, 2) |  | (const, 0x1b1, 4), (unique, 0x10000c66, 8), (unique, 0x10000c48, 2) | exact |
| 174 | 0x5db67c | *((unique, 0x10000c76, 8)) = (unique, 0x10000c4a, 2) |  | (const, 0x1b1, 4), (unique, 0x10000c76, 8), (unique, 0x10000c4a, 2) | exact |
| 175 | 0x5db67c | *((unique, 0x10000c86, 8)) = (unique, 0x10000c4c, 2) |  | (const, 0x1b1, 4), (unique, 0x10000c86, 8), (unique, 0x10000c4c, 2) | exact |
| 176 | 0x5db67c | (unique, 0x10000cd6, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000cd6, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 177 | 0x5db67c | (unique, 0x10000cde, 8) = ptrsub((unique, 0x10000cd6, 8), (const, 0x20, 8)) | (unique, 0x10000cde, 8) | (unique, 0x10000cd6, 8), (const, 0x20, 8) | inferred |
| 178 | 0x5db67c | (unique, 0x10000ce6, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000ce6, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 179 | 0x5db67c | (unique, 0x10000cee, 8) = ptrsub((unique, 0x10000ce6, 8), (const, 0x22, 8)) | (unique, 0x10000cee, 8) | (unique, 0x10000ce6, 8), (const, 0x22, 8) | inferred |
| 180 | 0x5db67c | (unique, 0x10000cf6, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000cf6, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 181 | 0x5db67c | (unique, 0x10000cfe, 8) = ptrsub((unique, 0x10000cf6, 8), (const, 0x24, 8)) | (unique, 0x10000cfe, 8) | (unique, 0x10000cf6, 8), (const, 0x24, 8) | inferred |
| 182 | 0x5db67c | (unique, 0x10000d06, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000d06, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 183 | 0x5db67c | (unique, 0x10000d0e, 8) = ptrsub((unique, 0x10000d06, 8), (const, 0x26, 8)) | (unique, 0x10000d0e, 8) | (unique, 0x10000d06, 8), (const, 0x26, 8) | inferred |
| 184 | 0x5db67c | *((unique, 0x10000cee, 8)) = (unique, 0x10000cd0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000cee, 8), (unique, 0x10000cd0, 2) | exact |
| 185 | 0x5db67c | *((unique, 0x10000cfe, 8)) = (unique, 0x10000cd2, 2) |  | (const, 0x1b1, 4), (unique, 0x10000cfe, 8), (unique, 0x10000cd2, 2) | exact |
| 186 | 0x5db67c | *((unique, 0x10000d0e, 8)) = (unique, 0x10000cd4, 2) |  | (const, 0x1b1, 4), (unique, 0x10000d0e, 8), (unique, 0x10000cd4, 2) | exact |
| 187 | 0x5db680 | *((unique, 0x10000d66, 8)) = (unique, 0x10000d56, 2) |  | (const, 0x1b1, 4), (unique, 0x10000d66, 8), (unique, 0x10000d56, 2) | exact |
| 188 | 0x5db680 | *((unique, 0x10000dee, 8)) = (unique, 0x10000dde, 2) |  | (const, 0x1b1, 4), (unique, 0x10000dee, 8), (unique, 0x10000dde, 2) | exact |
| 189 | 0x5db680 | (ram, 0xcc2ccc, 4) = indirect((ram, 0xcc2ccc, 4), (const, 0x8e7, 4)) | (ram, 0xcc2ccc, 4) | (ram, 0xcc2ccc, 4), (const, 0x8e7, 4) | inferred |
| 190 | 0x5db680 | (ram, 0xcc2ccc, 4) = indirect((ram, 0xcc2ccc, 4), (const, 0x8e8, 4)) | (ram, 0xcc2ccc, 4) | (ram, 0xcc2ccc, 4), (const, 0x8e8, 4) | inferred |
| 191 | 0x5db680 | (ram, 0xcc2cd0, 1) = indirect((ram, 0xcc2cd0, 1), (const, 0x8e7, 4)) | (ram, 0xcc2cd0, 1) | (ram, 0xcc2cd0, 1), (const, 0x8e7, 4) | inferred |
| 192 | 0x5db680 | (ram, 0xcc2cd0, 1) = indirect((ram, 0xcc2cd0, 1), (const, 0x8e8, 4)) | (ram, 0xcc2cd0, 1) | (ram, 0xcc2cd0, 1), (const, 0x8e8, 4) | inferred |
| 193 | 0x5db680 | (ram, 0xcc2cd1, 1) = indirect((ram, 0xcc2cd1, 1), (const, 0x8e7, 4)) | (ram, 0xcc2cd1, 1) | (ram, 0xcc2cd1, 1), (const, 0x8e7, 4) | inferred |
| 194 | 0x5db680 | (ram, 0xcc2cd1, 1) = indirect((ram, 0xcc2cd1, 1), (const, 0x8e8, 4)) | (ram, 0xcc2cd1, 1) | (ram, 0xcc2cd1, 1), (const, 0x8e8, 4) | inferred |
| 195 | 0x5db680 | (ram, 0xcc2cd4, 4) = indirect((ram, 0xcc2cd4, 4), (const, 0x8e7, 4)) | (ram, 0xcc2cd4, 4) | (ram, 0xcc2cd4, 4), (const, 0x8e7, 4) | inferred |
| 196 | 0x5db680 | (ram, 0xcc2cd4, 4) = indirect((ram, 0xcc2cd4, 4), (const, 0x8e8, 4)) | (ram, 0xcc2cd4, 4) | (ram, 0xcc2cd4, 4), (const, 0x8e8, 4) | inferred |
| 197 | 0x5db680 | (ram, 0xcc2cd8, 1) = indirect((ram, 0xcc2cd8, 1), (const, 0x8e7, 4)) | (ram, 0xcc2cd8, 1) | (ram, 0xcc2cd8, 1), (const, 0x8e7, 4) | inferred |
| 198 | 0x5db680 | (ram, 0xcc2cd8, 1) = indirect((ram, 0xcc2cd8, 1), (const, 0x8e8, 4)) | (ram, 0xcc2cd8, 1) | (ram, 0xcc2cd8, 1), (const, 0x8e8, 4) | inferred |
| 199 | 0x5db680 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x8e7, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x8e7, 4) | inferred |
| 200 | 0x5db680 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x8e8, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x8e8, 4) | inferred |
| 201 | 0x5db680 | (ram, 0x9bec88, 4) = indirect((ram, 0x9bec88, 4), (const, 0x8e7, 4)) | (ram, 0x9bec88, 4) | (ram, 0x9bec88, 4), (const, 0x8e7, 4) | inferred |
| 202 | 0x5db680 | (ram, 0x9bec88, 4) = indirect((ram, 0x9bec88, 4), (const, 0x8e8, 4)) | (ram, 0x9bec88, 4) | (ram, 0x9bec88, 4), (const, 0x8e8, 4) | inferred |
| 203 | 0x5db680 | (ram, 0x9d2210, 8) = indirect((ram, 0x9d2210, 8), (const, 0x8e7, 4)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8), (const, 0x8e7, 4) | inferred |
| 204 | 0x5db680 | (ram, 0x9d2210, 8) = indirect((ram, 0x9d2210, 8), (const, 0x8e8, 4)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8), (const, 0x8e8, 4) | inferred |
| 205 | 0x5db680 | (ram, 0x9d2340, 8) = indirect((ram, 0x9d2340, 8), (const, 0x8e7, 4)) | (ram, 0x9d2340, 8) | (ram, 0x9d2340, 8), (const, 0x8e7, 4) | inferred |
| 206 | 0x5db680 | (ram, 0x9d2340, 8) = indirect((ram, 0x9d2340, 8), (const, 0x8e8, 4)) | (ram, 0x9d2340, 8) | (ram, 0x9d2340, 8), (const, 0x8e8, 4) | inferred |
| 207 | 0x5db680 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x8e7, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x8e7, 4) | inferred |
| 208 | 0x5db680 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x8e8, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x8e8, 4) | inferred |
| 209 | 0x5db680 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x8e7, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x8e7, 4) | inferred |
| 210 | 0x5db680 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x8e8, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x8e8, 4) | inferred |
| 211 | 0x5db680 | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x8e7, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x8e7, 4) | inferred |
| 212 | 0x5db680 | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x8e8, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x8e8, 4) | inferred |
| 213 | 0x5db680 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x8e7, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x8e7, 4) | inferred |
| 214 | 0x5db680 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x8e8, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x8e8, 4) | inferred |
| 215 | 0x5db680 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8e7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8e7, 4) | inferred |
| 216 | 0x5db680 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8e8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8e8, 4) | inferred |
| 217 | 0x5db680 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8e7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8e7, 4) | inferred |
| 218 | 0x5db680 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8e8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8e8, 4) | inferred |
| 219 | 0x5db680 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x8e7, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x8e7, 4) | inferred |
| 220 | 0x5db680 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x8e8, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x8e8, 4) | inferred |
| 221 | 0x5db680 | (unique, 0x10000d5e, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000d5e, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 222 | 0x5db680 | (unique, 0x10000d66, 8) = ptrsub((unique, 0x10000d5e, 8), (const, 0x8, 8)) | (unique, 0x10000d66, 8) | (unique, 0x10000d5e, 8), (const, 0x8, 8) | inferred |
| 223 | 0x5db680 | (unique, 0x10000d6e, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000d6e, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 224 | 0x5db680 | (unique, 0x10000d76, 8) = ptrsub((unique, 0x10000d6e, 8), (const, 0xa, 8)) | (unique, 0x10000d76, 8) | (unique, 0x10000d6e, 8), (const, 0xa, 8) | inferred |
| 225 | 0x5db680 | (unique, 0x10000d7e, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000d7e, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 226 | 0x5db680 | (unique, 0x10000d86, 8) = ptrsub((unique, 0x10000d7e, 8), (const, 0xc, 8)) | (unique, 0x10000d86, 8) | (unique, 0x10000d7e, 8), (const, 0xc, 8) | inferred |
| 227 | 0x5db680 | (unique, 0x10000d8e, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000d8e, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 228 | 0x5db680 | (unique, 0x10000d96, 8) = ptrsub((unique, 0x10000d8e, 8), (const, 0xe, 8)) | (unique, 0x10000d96, 8) | (unique, 0x10000d8e, 8), (const, 0xe, 8) | inferred |
| 229 | 0x5db680 | *((unique, 0x10000d76, 8)) = (unique, 0x10000d58, 2) |  | (const, 0x1b1, 4), (unique, 0x10000d76, 8), (unique, 0x10000d58, 2) | exact |
| 230 | 0x5db680 | *((unique, 0x10000d86, 8)) = (unique, 0x10000d5a, 2) |  | (const, 0x1b1, 4), (unique, 0x10000d86, 8), (unique, 0x10000d5a, 2) | exact |
| 231 | 0x5db680 | *((unique, 0x10000d96, 8)) = (unique, 0x10000d5c, 2) |  | (const, 0x1b1, 4), (unique, 0x10000d96, 8), (unique, 0x10000d5c, 2) | exact |
| 232 | 0x5db680 | (unique, 0x10000de6, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000de6, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 233 | 0x5db680 | (unique, 0x10000dee, 8) = ptrsub((unique, 0x10000de6, 8), (const, 0x0, 8)) | (unique, 0x10000dee, 8) | (unique, 0x10000de6, 8), (const, 0x0, 8) | inferred |
| 234 | 0x5db680 | (unique, 0x10000df6, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000df6, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 235 | 0x5db680 | (unique, 0x10000dfe, 8) = ptrsub((unique, 0x10000df6, 8), (const, 0x2, 8)) | (unique, 0x10000dfe, 8) | (unique, 0x10000df6, 8), (const, 0x2, 8) | inferred |
| 236 | 0x5db680 | (unique, 0x10000e06, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000e06, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 237 | 0x5db680 | (unique, 0x10000e0e, 8) = ptrsub((unique, 0x10000e06, 8), (const, 0x4, 8)) | (unique, 0x10000e0e, 8) | (unique, 0x10000e06, 8), (const, 0x4, 8) | inferred |
| 238 | 0x5db680 | (unique, 0x10000e16, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000e16, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 239 | 0x5db680 | (unique, 0x10000e1e, 8) = ptrsub((unique, 0x10000e16, 8), (const, 0x6, 8)) | (unique, 0x10000e1e, 8) | (unique, 0x10000e16, 8), (const, 0x6, 8) | inferred |
| 240 | 0x5db680 | *((unique, 0x10000dfe, 8)) = (unique, 0x10000de0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000dfe, 8), (unique, 0x10000de0, 2) | exact |
| 241 | 0x5db680 | *((unique, 0x10000e0e, 8)) = (unique, 0x10000de2, 2) |  | (const, 0x1b1, 4), (unique, 0x10000e0e, 8), (unique, 0x10000de2, 2) | exact |
| 242 | 0x5db680 | *((unique, 0x10000e1e, 8)) = (unique, 0x10000de4, 2) |  | (const, 0x1b1, 4), (unique, 0x10000e1e, 8), (unique, 0x10000de4, 2) | exact |
| 243 | 0x5db684 | (ram, 0x5daeb0, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x5daeb0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (u... | inferred |
| 244 | 0x5db684 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x53, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x53, 4) | inferred |
| 245 | 0x5db684 | (ram, 0xcc2ccc, 4) = indirect((ram, 0xcc2ccc, 4), (const, 0x53, 4)) | (ram, 0xcc2ccc, 4) | (ram, 0xcc2ccc, 4), (const, 0x53, 4) | inferred |
| 246 | 0x5db684 | (ram, 0xcc2cd0, 1) = indirect((ram, 0xcc2cd0, 1), (const, 0x53, 4)) | (ram, 0xcc2cd0, 1) | (ram, 0xcc2cd0, 1), (const, 0x53, 4) | inferred |
| 247 | 0x5db684 | (ram, 0xcc2cd1, 1) = indirect((ram, 0xcc2cd1, 1), (const, 0x53, 4)) | (ram, 0xcc2cd1, 1) | (ram, 0xcc2cd1, 1), (const, 0x53, 4) | inferred |
| 248 | 0x5db684 | (ram, 0xcc2cd4, 4) = indirect((ram, 0xcc2cd4, 4), (const, 0x53, 4)) | (ram, 0xcc2cd4, 4) | (ram, 0xcc2cd4, 4), (const, 0x53, 4) | inferred |
| 249 | 0x5db684 | (ram, 0xcc2cd8, 1) = indirect((ram, 0xcc2cd8, 1), (const, 0x53, 4)) | (ram, 0xcc2cd8, 1) | (ram, 0xcc2cd8, 1), (const, 0x53, 4) | inferred |
| 250 | 0x5db684 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x53, 4) | inferred |
| 251 | 0x5db684 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x53, 4) | inferred |
| 252 | 0x5db684 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x53, 4) | inferred |
| 253 | 0x5db684 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x53, 4) | inferred |
| 254 | 0x5db684 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x53, 4) | inferred |
| 255 | 0x5db684 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x53, 4) | inferred |
| 256 | 0x5db684 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x53, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x53, 4) | inferred |
| 257 | 0x5db684 | (ram, 0x9bec88, 4) = indirect((ram, 0x9bec88, 4), (const, 0x53, 4)) | (ram, 0x9bec88, 4) | (ram, 0x9bec88, 4), (const, 0x53, 4) | inferred |
| 258 | 0x5db684 | (ram, 0x9d2210, 8) = indirect((ram, 0x9d2210, 8), (const, 0x53, 4)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8), (const, 0x53, 4) | inferred |
| 259 | 0x5db684 | (ram, 0x9d2340, 8) = indirect((ram, 0x9d2340, 8), (const, 0x53, 4)) | (ram, 0x9d2340, 8) | (ram, 0x9d2340, 8), (const, 0x53, 4) | inferred |
| 260 | 0x5db684 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x53, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x53, 4) | inferred |
| 261 | 0x5db684 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x53, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x53, 4) | inferred |
| 262 | 0x5db684 | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x53, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x53, 4) | inferred |
| 263 | 0x5db684 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x53, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x53, 4) | inferred |
| 264 | 0x5db684 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x53, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x53, 4) | inferred |
| 265 | 0x5db684 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x53, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x53, 4) | inferred |
| 266 | 0x5db684 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x53, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x53, 4) | inferred |
| 267 | 0x5db68c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xdc, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xdc, 8) | inferred |
| 268 | 0x5db690 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 269 | 0x5db698 | *((unique, 0x10000e2e, 8)) = (stack, 0xffffffffffffff98, 2) |  | (const, 0x1b1, 4), (unique, 0x10000e2e, 8), (stack, 0xfffffffffffff... | exact |
| 270 | 0x5db698 | *((unique, 0x10000e6e, 8)) = (stack, 0xffffffffffffff90, 2) |  | (const, 0x1b1, 4), (unique, 0x10000e6e, 8), (stack, 0xfffffffffffff... | exact |
| 271 | 0x5db698 | (ram, 0xcc2ccc, 4) = indirect((ram, 0xcc2ccc, 4), (const, 0x8c5, 4)) | (ram, 0xcc2ccc, 4) | (ram, 0xcc2ccc, 4), (const, 0x8c5, 4) | inferred |
| 272 | 0x5db698 | (ram, 0xcc2ccc, 4) = indirect((ram, 0xcc2ccc, 4), (const, 0x8c6, 4)) | (ram, 0xcc2ccc, 4) | (ram, 0xcc2ccc, 4), (const, 0x8c6, 4) | inferred |
| 273 | 0x5db698 | (ram, 0xcc2cd0, 1) = indirect((ram, 0xcc2cd0, 1), (const, 0x8c5, 4)) | (ram, 0xcc2cd0, 1) | (ram, 0xcc2cd0, 1), (const, 0x8c5, 4) | inferred |
| 274 | 0x5db698 | (ram, 0xcc2cd0, 1) = indirect((ram, 0xcc2cd0, 1), (const, 0x8c6, 4)) | (ram, 0xcc2cd0, 1) | (ram, 0xcc2cd0, 1), (const, 0x8c6, 4) | inferred |
| 275 | 0x5db698 | (ram, 0xcc2cd1, 1) = indirect((ram, 0xcc2cd1, 1), (const, 0x8c5, 4)) | (ram, 0xcc2cd1, 1) | (ram, 0xcc2cd1, 1), (const, 0x8c5, 4) | inferred |
| 276 | 0x5db698 | (ram, 0xcc2cd1, 1) = indirect((ram, 0xcc2cd1, 1), (const, 0x8c6, 4)) | (ram, 0xcc2cd1, 1) | (ram, 0xcc2cd1, 1), (const, 0x8c6, 4) | inferred |
| 277 | 0x5db698 | (ram, 0xcc2cd4, 4) = indirect((ram, 0xcc2cd4, 4), (const, 0x8c5, 4)) | (ram, 0xcc2cd4, 4) | (ram, 0xcc2cd4, 4), (const, 0x8c5, 4) | inferred |
| 278 | 0x5db698 | (ram, 0xcc2cd4, 4) = indirect((ram, 0xcc2cd4, 4), (const, 0x8c6, 4)) | (ram, 0xcc2cd4, 4) | (ram, 0xcc2cd4, 4), (const, 0x8c6, 4) | inferred |
| 279 | 0x5db698 | (ram, 0xcc2cd8, 1) = indirect((ram, 0xcc2cd8, 1), (const, 0x8c5, 4)) | (ram, 0xcc2cd8, 1) | (ram, 0xcc2cd8, 1), (const, 0x8c5, 4) | inferred |
| 280 | 0x5db698 | (ram, 0xcc2cd8, 1) = indirect((ram, 0xcc2cd8, 1), (const, 0x8c6, 4)) | (ram, 0xcc2cd8, 1) | (ram, 0xcc2cd8, 1), (const, 0x8c6, 4) | inferred |
| 281 | 0x5db698 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x8c5, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x8c5, 4) | inferred |
| 282 | 0x5db698 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x8c6, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x8c6, 4) | inferred |
| 283 | 0x5db698 | (ram, 0x9bec88, 4) = indirect((ram, 0x9bec88, 4), (const, 0x8c5, 4)) | (ram, 0x9bec88, 4) | (ram, 0x9bec88, 4), (const, 0x8c5, 4) | inferred |
| 284 | 0x5db698 | (ram, 0x9bec88, 4) = indirect((ram, 0x9bec88, 4), (const, 0x8c6, 4)) | (ram, 0x9bec88, 4) | (ram, 0x9bec88, 4), (const, 0x8c6, 4) | inferred |
| 285 | 0x5db698 | (ram, 0x9d2210, 8) = indirect((ram, 0x9d2210, 8), (const, 0x8c5, 4)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8), (const, 0x8c5, 4) | inferred |
| 286 | 0x5db698 | (ram, 0x9d2210, 8) = indirect((ram, 0x9d2210, 8), (const, 0x8c6, 4)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8), (const, 0x8c6, 4) | inferred |
| 287 | 0x5db698 | (ram, 0x9d2340, 8) = indirect((ram, 0x9d2340, 8), (const, 0x8c5, 4)) | (ram, 0x9d2340, 8) | (ram, 0x9d2340, 8), (const, 0x8c5, 4) | inferred |
| 288 | 0x5db698 | (ram, 0x9d2340, 8) = indirect((ram, 0x9d2340, 8), (const, 0x8c6, 4)) | (ram, 0x9d2340, 8) | (ram, 0x9d2340, 8), (const, 0x8c6, 4) | inferred |
| 289 | 0x5db698 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x8c5, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x8c5, 4) | inferred |
| 290 | 0x5db698 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x8c6, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x8c6, 4) | inferred |
| 291 | 0x5db698 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x8c5, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x8c5, 4) | inferred |
| 292 | 0x5db698 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x8c6, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x8c6, 4) | inferred |
| 293 | 0x5db698 | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x8c5, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x8c5, 4) | inferred |
| 294 | 0x5db698 | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x8c6, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x8c6, 4) | inferred |
| 295 | 0x5db698 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x8c5, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x8c5, 4) | inferred |
| 296 | 0x5db698 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x8c6, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x8c6, 4) | inferred |
| 297 | 0x5db698 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8c5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8c5, 4) | inferred |
| 298 | 0x5db698 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8c6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8c6, 4) | inferred |
| 299 | 0x5db698 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8c5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8c5, 4) | inferred |
| 300 | 0x5db698 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8c6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8c6, 4) | inferred |
| 301 | 0x5db698 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x8c5, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x8c5, 4) | inferred |
| 302 | 0x5db698 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x8c6, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x8c6, 4) | inferred |
| 303 | 0x5db698 | (stack, 0xffffffffffffff98, 2) = subpiece((stack, 0xffffffffffffff98, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 8), (const, 0x0, 4) | inferred |
| 304 | 0x5db698 | (stack, 0xffffffffffffff9a, 2) = subpiece((stack, 0xffffffffffffff98, 8), (const, 0x2, 4)) | (stack, 0xffffffffffffff9a, 2) | (stack, 0xffffffffffffff98, 8), (const, 0x2, 4) | inferred |
| 305 | 0x5db698 | (stack, 0xffffffffffffff9c, 2) = subpiece((stack, 0xffffffffffffff98, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff98, 8), (const, 0x4, 4) | inferred |
| 306 | 0x5db698 | (stack, 0xffffffffffffff9e, 2) = subpiece((stack, 0xffffffffffffff98, 8), (const, 0x6, 4)) | (stack, 0xffffffffffffff9e, 2) | (stack, 0xffffffffffffff98, 8), (const, 0x6, 4) | inferred |
| 307 | 0x5db698 | (unique, 0x10000e26, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000e26, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 308 | 0x5db698 | (unique, 0x10000e2e, 8) = ptrsub((unique, 0x10000e26, 8), (const, 0x28, 8)) | (unique, 0x10000e2e, 8) | (unique, 0x10000e26, 8), (const, 0x28, 8) | inferred |
| 309 | 0x5db698 | (unique, 0x10000e36, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000e36, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 310 | 0x5db698 | (unique, 0x10000e3e, 8) = ptrsub((unique, 0x10000e36, 8), (const, 0x2a, 8)) | (unique, 0x10000e3e, 8) | (unique, 0x10000e36, 8), (const, 0x2a, 8) | inferred |
| 311 | 0x5db698 | (unique, 0x10000e46, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000e46, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 312 | 0x5db698 | (unique, 0x10000e4e, 8) = ptrsub((unique, 0x10000e46, 8), (const, 0x2c, 8)) | (unique, 0x10000e4e, 8) | (unique, 0x10000e46, 8), (const, 0x2c, 8) | inferred |
| 313 | 0x5db698 | (unique, 0x10000e56, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000e56, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 314 | 0x5db698 | (unique, 0x10000e5e, 8) = ptrsub((unique, 0x10000e56, 8), (const, 0x2e, 8)) | (unique, 0x10000e5e, 8) | (unique, 0x10000e56, 8), (const, 0x2e, 8) | inferred |
| 315 | 0x5db698 | *((unique, 0x10000e3e, 8)) = (stack, 0xffffffffffffff9a, 2) |  | (const, 0x1b1, 4), (unique, 0x10000e3e, 8), (stack, 0xfffffffffffff... | exact |
| 316 | 0x5db698 | *((unique, 0x10000e4e, 8)) = (stack, 0xffffffffffffff9c, 2) |  | (const, 0x1b1, 4), (unique, 0x10000e4e, 8), (stack, 0xfffffffffffff... | exact |
| 317 | 0x5db698 | *((unique, 0x10000e5e, 8)) = (stack, 0xffffffffffffff9e, 2) |  | (const, 0x1b1, 4), (unique, 0x10000e5e, 8), (stack, 0xfffffffffffff... | exact |
| 318 | 0x5db698 | (stack, 0xffffffffffffff90, 2) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 4) | inferred |
| 319 | 0x5db698 | (stack, 0xffffffffffffff92, 2) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x2, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff90, 8), (const, 0x2, 4) | inferred |
| 320 | 0x5db698 | (stack, 0xffffffffffffff94, 2) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff90, 8), (const, 0x4, 4) | inferred |
| 321 | 0x5db698 | (stack, 0xffffffffffffff96, 2) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x6, 4)) | (stack, 0xffffffffffffff96, 2) | (stack, 0xffffffffffffff90, 8), (const, 0x6, 4) | inferred |
| 322 | 0x5db698 | (unique, 0x10000e66, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000e66, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 323 | 0x5db698 | (unique, 0x10000e6e, 8) = ptrsub((unique, 0x10000e66, 8), (const, 0x20, 8)) | (unique, 0x10000e6e, 8) | (unique, 0x10000e66, 8), (const, 0x20, 8) | inferred |
| 324 | 0x5db698 | (unique, 0x10000e76, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000e76, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 325 | 0x5db698 | (unique, 0x10000e7e, 8) = ptrsub((unique, 0x10000e76, 8), (const, 0x22, 8)) | (unique, 0x10000e7e, 8) | (unique, 0x10000e76, 8), (const, 0x22, 8) | inferred |
| 326 | 0x5db698 | (unique, 0x10000e86, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000e86, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 327 | 0x5db698 | (unique, 0x10000e8e, 8) = ptrsub((unique, 0x10000e86, 8), (const, 0x24, 8)) | (unique, 0x10000e8e, 8) | (unique, 0x10000e86, 8), (const, 0x24, 8) | inferred |
| 328 | 0x5db698 | (unique, 0x10000e96, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000e96, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 329 | 0x5db698 | (unique, 0x10000e9e, 8) = ptrsub((unique, 0x10000e96, 8), (const, 0x26, 8)) | (unique, 0x10000e9e, 8) | (unique, 0x10000e96, 8), (const, 0x26, 8) | inferred |
| 330 | 0x5db698 | *((unique, 0x10000e7e, 8)) = (stack, 0xffffffffffffff92, 2) |  | (const, 0x1b1, 4), (unique, 0x10000e7e, 8), (stack, 0xfffffffffffff... | exact |
| 331 | 0x5db698 | *((unique, 0x10000e8e, 8)) = (stack, 0xffffffffffffff94, 2) |  | (const, 0x1b1, 4), (unique, 0x10000e8e, 8), (stack, 0xfffffffffffff... | exact |
| 332 | 0x5db698 | *((unique, 0x10000e9e, 8)) = (stack, 0xffffffffffffff96, 2) |  | (const, 0x1b1, 4), (unique, 0x10000e9e, 8), (stack, 0xfffffffffffff... | exact |
| 333 | 0x5db6a0 | *((unique, 0x10000eae, 8)) = (stack, 0xffffffffffffff88, 2) |  | (const, 0x1b1, 4), (unique, 0x10000eae, 8), (stack, 0xfffffffffffff... | exact |
| 334 | 0x5db6a0 | *((unique, 0x10000eee, 8)) = (stack, 0xffffffffffffff80, 2) |  | (const, 0x1b1, 4), (unique, 0x10000eee, 8), (stack, 0xfffffffffffff... | exact |
| 335 | 0x5db6a0 | (ram, 0xcc2ccc, 4) = indirect((ram, 0xcc2ccc, 4), (const, 0x8c8, 4)) | (ram, 0xcc2ccc, 4) | (ram, 0xcc2ccc, 4), (const, 0x8c8, 4) | inferred |
| 336 | 0x5db6a0 | (ram, 0xcc2ccc, 4) = indirect((ram, 0xcc2ccc, 4), (const, 0x8c9, 4)) | (ram, 0xcc2ccc, 4) | (ram, 0xcc2ccc, 4), (const, 0x8c9, 4) | inferred |
| 337 | 0x5db6a0 | (ram, 0xcc2cd0, 1) = indirect((ram, 0xcc2cd0, 1), (const, 0x8c8, 4)) | (ram, 0xcc2cd0, 1) | (ram, 0xcc2cd0, 1), (const, 0x8c8, 4) | inferred |
| 338 | 0x5db6a0 | (ram, 0xcc2cd0, 1) = indirect((ram, 0xcc2cd0, 1), (const, 0x8c9, 4)) | (ram, 0xcc2cd0, 1) | (ram, 0xcc2cd0, 1), (const, 0x8c9, 4) | inferred |
| 339 | 0x5db6a0 | (ram, 0xcc2cd1, 1) = indirect((ram, 0xcc2cd1, 1), (const, 0x8c8, 4)) | (ram, 0xcc2cd1, 1) | (ram, 0xcc2cd1, 1), (const, 0x8c8, 4) | inferred |
| 340 | 0x5db6a0 | (ram, 0xcc2cd1, 1) = indirect((ram, 0xcc2cd1, 1), (const, 0x8c9, 4)) | (ram, 0xcc2cd1, 1) | (ram, 0xcc2cd1, 1), (const, 0x8c9, 4) | inferred |
| 341 | 0x5db6a0 | (ram, 0xcc2cd4, 4) = indirect((ram, 0xcc2cd4, 4), (const, 0x8c8, 4)) | (ram, 0xcc2cd4, 4) | (ram, 0xcc2cd4, 4), (const, 0x8c8, 4) | inferred |
| 342 | 0x5db6a0 | (ram, 0xcc2cd4, 4) = indirect((ram, 0xcc2cd4, 4), (const, 0x8c9, 4)) | (ram, 0xcc2cd4, 4) | (ram, 0xcc2cd4, 4), (const, 0x8c9, 4) | inferred |
| 343 | 0x5db6a0 | (ram, 0xcc2cd8, 1) = indirect((ram, 0xcc2cd8, 1), (const, 0x8c8, 4)) | (ram, 0xcc2cd8, 1) | (ram, 0xcc2cd8, 1), (const, 0x8c8, 4) | inferred |
| 344 | 0x5db6a0 | (ram, 0xcc2cd8, 1) = indirect((ram, 0xcc2cd8, 1), (const, 0x8c9, 4)) | (ram, 0xcc2cd8, 1) | (ram, 0xcc2cd8, 1), (const, 0x8c9, 4) | inferred |
| 345 | 0x5db6a0 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x8c8, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x8c8, 4) | inferred |
| 346 | 0x5db6a0 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x8c9, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x8c9, 4) | inferred |
| 347 | 0x5db6a0 | (ram, 0x9bec88, 4) = indirect((ram, 0x9bec88, 4), (const, 0x8c8, 4)) | (ram, 0x9bec88, 4) | (ram, 0x9bec88, 4), (const, 0x8c8, 4) | inferred |
| 348 | 0x5db6a0 | (ram, 0x9bec88, 4) = indirect((ram, 0x9bec88, 4), (const, 0x8c9, 4)) | (ram, 0x9bec88, 4) | (ram, 0x9bec88, 4), (const, 0x8c9, 4) | inferred |
| 349 | 0x5db6a0 | (ram, 0x9d2210, 8) = indirect((ram, 0x9d2210, 8), (const, 0x8c8, 4)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8), (const, 0x8c8, 4) | inferred |
| 350 | 0x5db6a0 | (ram, 0x9d2210, 8) = indirect((ram, 0x9d2210, 8), (const, 0x8c9, 4)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8), (const, 0x8c9, 4) | inferred |
| 351 | 0x5db6a0 | (ram, 0x9d2340, 8) = indirect((ram, 0x9d2340, 8), (const, 0x8c8, 4)) | (ram, 0x9d2340, 8) | (ram, 0x9d2340, 8), (const, 0x8c8, 4) | inferred |
| 352 | 0x5db6a0 | (ram, 0x9d2340, 8) = indirect((ram, 0x9d2340, 8), (const, 0x8c9, 4)) | (ram, 0x9d2340, 8) | (ram, 0x9d2340, 8), (const, 0x8c9, 4) | inferred |
| 353 | 0x5db6a0 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x8c8, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x8c8, 4) | inferred |
| 354 | 0x5db6a0 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x8c9, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x8c9, 4) | inferred |
| 355 | 0x5db6a0 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x8c8, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x8c8, 4) | inferred |
| 356 | 0x5db6a0 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x8c9, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x8c9, 4) | inferred |
| 357 | 0x5db6a0 | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x8c8, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x8c8, 4) | inferred |
| 358 | 0x5db6a0 | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x8c9, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x8c9, 4) | inferred |
| 359 | 0x5db6a0 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x8c8, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x8c8, 4) | inferred |
| 360 | 0x5db6a0 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x8c9, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x8c9, 4) | inferred |
| 361 | 0x5db6a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8c8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8c8, 4) | inferred |
| 362 | 0x5db6a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8c9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8c9, 4) | inferred |
| 363 | 0x5db6a0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8c8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8c8, 4) | inferred |
| 364 | 0x5db6a0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8c9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8c9, 4) | inferred |
| 365 | 0x5db6a0 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x8c8, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x8c8, 4) | inferred |
| 366 | 0x5db6a0 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x8c9, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x8c9, 4) | inferred |
| 367 | 0x5db6a0 | (stack, 0xffffffffffffff88, 2) = subpiece((stack, 0xffffffffffffff88, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 8), (const, 0x0, 4) | inferred |
| 368 | 0x5db6a0 | (stack, 0xffffffffffffff8a, 2) = subpiece((stack, 0xffffffffffffff88, 8), (const, 0x2, 4)) | (stack, 0xffffffffffffff8a, 2) | (stack, 0xffffffffffffff88, 8), (const, 0x2, 4) | inferred |
| 369 | 0x5db6a0 | (stack, 0xffffffffffffff8c, 2) = subpiece((stack, 0xffffffffffffff88, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff88, 8), (const, 0x4, 4) | inferred |
| 370 | 0x5db6a0 | (stack, 0xffffffffffffff8e, 2) = subpiece((stack, 0xffffffffffffff88, 8), (const, 0x6, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff88, 8), (const, 0x6, 4) | inferred |
| 371 | 0x5db6a0 | (unique, 0x10000ea6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000ea6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 372 | 0x5db6a0 | (unique, 0x10000eae, 8) = ptrsub((unique, 0x10000ea6, 8), (const, 0x18, 8)) | (unique, 0x10000eae, 8) | (unique, 0x10000ea6, 8), (const, 0x18, 8) | inferred |
| 373 | 0x5db6a0 | (unique, 0x10000eb6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000eb6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 374 | 0x5db6a0 | (unique, 0x10000ebe, 8) = ptrsub((unique, 0x10000eb6, 8), (const, 0x1a, 8)) | (unique, 0x10000ebe, 8) | (unique, 0x10000eb6, 8), (const, 0x1a, 8) | inferred |
| 375 | 0x5db6a0 | (unique, 0x10000ec6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000ec6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 376 | 0x5db6a0 | (unique, 0x10000ece, 8) = ptrsub((unique, 0x10000ec6, 8), (const, 0x1c, 8)) | (unique, 0x10000ece, 8) | (unique, 0x10000ec6, 8), (const, 0x1c, 8) | inferred |
| 377 | 0x5db6a0 | (unique, 0x10000ed6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000ed6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 378 | 0x5db6a0 | (unique, 0x10000ede, 8) = ptrsub((unique, 0x10000ed6, 8), (const, 0x1e, 8)) | (unique, 0x10000ede, 8) | (unique, 0x10000ed6, 8), (const, 0x1e, 8) | inferred |
| 379 | 0x5db6a0 | *((unique, 0x10000ebe, 8)) = (stack, 0xffffffffffffff8a, 2) |  | (const, 0x1b1, 4), (unique, 0x10000ebe, 8), (stack, 0xfffffffffffff... | exact |
| 380 | 0x5db6a0 | *((unique, 0x10000ece, 8)) = (stack, 0xffffffffffffff8c, 2) |  | (const, 0x1b1, 4), (unique, 0x10000ece, 8), (stack, 0xfffffffffffff... | exact |
| 381 | 0x5db6a0 | *((unique, 0x10000ede, 8)) = (stack, 0xffffffffffffff8e, 2) |  | (const, 0x1b1, 4), (unique, 0x10000ede, 8), (stack, 0xfffffffffffff... | exact |
| 382 | 0x5db6a0 | (stack, 0xffffffffffffff80, 2) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff80, 2) | (stack, 0xffffffffffffff80, 8), (const, 0x0, 4) | inferred |
| 383 | 0x5db6a0 | (stack, 0xffffffffffffff82, 2) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x2, 4)) | (stack, 0xffffffffffffff82, 2) | (stack, 0xffffffffffffff80, 8), (const, 0x2, 4) | inferred |
| 384 | 0x5db6a0 | (stack, 0xffffffffffffff84, 2) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff84, 2) | (stack, 0xffffffffffffff80, 8), (const, 0x4, 4) | inferred |
| 385 | 0x5db6a0 | (stack, 0xffffffffffffff86, 2) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x6, 4)) | (stack, 0xffffffffffffff86, 2) | (stack, 0xffffffffffffff80, 8), (const, 0x6, 4) | inferred |
| 386 | 0x5db6a0 | (unique, 0x10000ee6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000ee6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 387 | 0x5db6a0 | (unique, 0x10000eee, 8) = ptrsub((unique, 0x10000ee6, 8), (const, 0x10, 8)) | (unique, 0x10000eee, 8) | (unique, 0x10000ee6, 8), (const, 0x10, 8) | inferred |
| 388 | 0x5db6a0 | (unique, 0x10000ef6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000ef6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 389 | 0x5db6a0 | (unique, 0x10000efe, 8) = ptrsub((unique, 0x10000ef6, 8), (const, 0x12, 8)) | (unique, 0x10000efe, 8) | (unique, 0x10000ef6, 8), (const, 0x12, 8) | inferred |
| 390 | 0x5db6a0 | (unique, 0x10000f06, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000f06, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 391 | 0x5db6a0 | (unique, 0x10000f0e, 8) = ptrsub((unique, 0x10000f06, 8), (const, 0x14, 8)) | (unique, 0x10000f0e, 8) | (unique, 0x10000f06, 8), (const, 0x14, 8) | inferred |
| 392 | 0x5db6a0 | (unique, 0x10000f16, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000f16, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 393 | 0x5db6a0 | (unique, 0x10000f1e, 8) = ptrsub((unique, 0x10000f16, 8), (const, 0x16, 8)) | (unique, 0x10000f1e, 8) | (unique, 0x10000f16, 8), (const, 0x16, 8) | inferred |
| 394 | 0x5db6a0 | *((unique, 0x10000efe, 8)) = (stack, 0xffffffffffffff82, 2) |  | (const, 0x1b1, 4), (unique, 0x10000efe, 8), (stack, 0xfffffffffffff... | exact |
| 395 | 0x5db6a0 | *((unique, 0x10000f0e, 8)) = (stack, 0xffffffffffffff84, 2) |  | (const, 0x1b1, 4), (unique, 0x10000f0e, 8), (stack, 0xfffffffffffff... | exact |
| 396 | 0x5db6a0 | *((unique, 0x10000f1e, 8)) = (stack, 0xffffffffffffff86, 2) |  | (const, 0x1b1, 4), (unique, 0x10000f1e, 8), (stack, 0xfffffffffffff... | exact |
| 397 | 0x5db6a8 | *((unique, 0x10000f2e, 8)) = (stack, 0xffffffffffffff78, 2) |  | (const, 0x1b1, 4), (unique, 0x10000f2e, 8), (stack, 0xfffffffffffff... | exact |
| 398 | 0x5db6a8 | *((unique, 0x10000f6e, 8)) = (stack, 0xffffffffffffff70, 2) |  | (const, 0x1b1, 4), (unique, 0x10000f6e, 8), (stack, 0xfffffffffffff... | exact |
| 399 | 0x5db6a8 | (ram, 0xcc2ccc, 4) = indirect((ram, 0xcc2ccc, 4), (const, 0x8cb, 4)) | (ram, 0xcc2ccc, 4) | (ram, 0xcc2ccc, 4), (const, 0x8cb, 4) | inferred |
| 400 | 0x5db6a8 | (ram, 0xcc2ccc, 4) = indirect((ram, 0xcc2ccc, 4), (const, 0x8cc, 4)) | (ram, 0xcc2ccc, 4) | (ram, 0xcc2ccc, 4), (const, 0x8cc, 4) | inferred |
| 401 | 0x5db6a8 | (ram, 0xcc2cd0, 1) = indirect((ram, 0xcc2cd0, 1), (const, 0x8cb, 4)) | (ram, 0xcc2cd0, 1) | (ram, 0xcc2cd0, 1), (const, 0x8cb, 4) | inferred |
| 402 | 0x5db6a8 | (ram, 0xcc2cd0, 1) = indirect((ram, 0xcc2cd0, 1), (const, 0x8cc, 4)) | (ram, 0xcc2cd0, 1) | (ram, 0xcc2cd0, 1), (const, 0x8cc, 4) | inferred |
| 403 | 0x5db6a8 | (ram, 0xcc2cd1, 1) = indirect((ram, 0xcc2cd1, 1), (const, 0x8cb, 4)) | (ram, 0xcc2cd1, 1) | (ram, 0xcc2cd1, 1), (const, 0x8cb, 4) | inferred |
| 404 | 0x5db6a8 | (ram, 0xcc2cd1, 1) = indirect((ram, 0xcc2cd1, 1), (const, 0x8cc, 4)) | (ram, 0xcc2cd1, 1) | (ram, 0xcc2cd1, 1), (const, 0x8cc, 4) | inferred |
| 405 | 0x5db6a8 | (ram, 0xcc2cd4, 4) = indirect((ram, 0xcc2cd4, 4), (const, 0x8cb, 4)) | (ram, 0xcc2cd4, 4) | (ram, 0xcc2cd4, 4), (const, 0x8cb, 4) | inferred |
| 406 | 0x5db6a8 | (ram, 0xcc2cd4, 4) = indirect((ram, 0xcc2cd4, 4), (const, 0x8cc, 4)) | (ram, 0xcc2cd4, 4) | (ram, 0xcc2cd4, 4), (const, 0x8cc, 4) | inferred |
| 407 | 0x5db6a8 | (ram, 0xcc2cd8, 1) = indirect((ram, 0xcc2cd8, 1), (const, 0x8cb, 4)) | (ram, 0xcc2cd8, 1) | (ram, 0xcc2cd8, 1), (const, 0x8cb, 4) | inferred |
| 408 | 0x5db6a8 | (ram, 0xcc2cd8, 1) = indirect((ram, 0xcc2cd8, 1), (const, 0x8cc, 4)) | (ram, 0xcc2cd8, 1) | (ram, 0xcc2cd8, 1), (const, 0x8cc, 4) | inferred |
| 409 | 0x5db6a8 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x8cb, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x8cb, 4) | inferred |
| 410 | 0x5db6a8 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x8cc, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x8cc, 4) | inferred |
| 411 | 0x5db6a8 | (ram, 0x9bec88, 4) = indirect((ram, 0x9bec88, 4), (const, 0x8cb, 4)) | (ram, 0x9bec88, 4) | (ram, 0x9bec88, 4), (const, 0x8cb, 4) | inferred |
| 412 | 0x5db6a8 | (ram, 0x9bec88, 4) = indirect((ram, 0x9bec88, 4), (const, 0x8cc, 4)) | (ram, 0x9bec88, 4) | (ram, 0x9bec88, 4), (const, 0x8cc, 4) | inferred |
| 413 | 0x5db6a8 | (ram, 0x9d2210, 8) = indirect((ram, 0x9d2210, 8), (const, 0x8cb, 4)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8), (const, 0x8cb, 4) | inferred |
| 414 | 0x5db6a8 | (ram, 0x9d2210, 8) = indirect((ram, 0x9d2210, 8), (const, 0x8cc, 4)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8), (const, 0x8cc, 4) | inferred |
| 415 | 0x5db6a8 | (ram, 0x9d2340, 8) = indirect((ram, 0x9d2340, 8), (const, 0x8cb, 4)) | (ram, 0x9d2340, 8) | (ram, 0x9d2340, 8), (const, 0x8cb, 4) | inferred |
| 416 | 0x5db6a8 | (ram, 0x9d2340, 8) = indirect((ram, 0x9d2340, 8), (const, 0x8cc, 4)) | (ram, 0x9d2340, 8) | (ram, 0x9d2340, 8), (const, 0x8cc, 4) | inferred |
| 417 | 0x5db6a8 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x8cb, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x8cb, 4) | inferred |
| 418 | 0x5db6a8 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x8cc, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x8cc, 4) | inferred |
| 419 | 0x5db6a8 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x8cb, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x8cb, 4) | inferred |
| 420 | 0x5db6a8 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x8cc, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x8cc, 4) | inferred |
| 421 | 0x5db6a8 | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x8cb, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x8cb, 4) | inferred |
| 422 | 0x5db6a8 | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x8cc, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x8cc, 4) | inferred |
| 423 | 0x5db6a8 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x8cb, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x8cb, 4) | inferred |
| 424 | 0x5db6a8 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x8cc, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x8cc, 4) | inferred |
| 425 | 0x5db6a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8cb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8cb, 4) | inferred |
| 426 | 0x5db6a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8cc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8cc, 4) | inferred |
| 427 | 0x5db6a8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8cb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8cb, 4) | inferred |
| 428 | 0x5db6a8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8cc, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8cc, 4) | inferred |
| 429 | 0x5db6a8 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x8cb, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x8cb, 4) | inferred |
| 430 | 0x5db6a8 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x8cc, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x8cc, 4) | inferred |
| 431 | 0x5db6a8 | (stack, 0xffffffffffffff78, 2) = subpiece((stack, 0xffffffffffffff78, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff78, 2) | (stack, 0xffffffffffffff78, 8), (const, 0x0, 4) | inferred |
| 432 | 0x5db6a8 | (stack, 0xffffffffffffff7a, 2) = subpiece((stack, 0xffffffffffffff78, 8), (const, 0x2, 4)) | (stack, 0xffffffffffffff7a, 2) | (stack, 0xffffffffffffff78, 8), (const, 0x2, 4) | inferred |
| 433 | 0x5db6a8 | (stack, 0xffffffffffffff7c, 2) = subpiece((stack, 0xffffffffffffff78, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff7c, 2) | (stack, 0xffffffffffffff78, 8), (const, 0x4, 4) | inferred |
| 434 | 0x5db6a8 | (stack, 0xffffffffffffff7e, 2) = subpiece((stack, 0xffffffffffffff78, 8), (const, 0x6, 4)) | (stack, 0xffffffffffffff7e, 2) | (stack, 0xffffffffffffff78, 8), (const, 0x6, 4) | inferred |
| 435 | 0x5db6a8 | (unique, 0x10000f26, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000f26, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 436 | 0x5db6a8 | (unique, 0x10000f2e, 8) = ptrsub((unique, 0x10000f26, 8), (const, 0x8, 8)) | (unique, 0x10000f2e, 8) | (unique, 0x10000f26, 8), (const, 0x8, 8) | inferred |
| 437 | 0x5db6a8 | (unique, 0x10000f36, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000f36, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 438 | 0x5db6a8 | (unique, 0x10000f3e, 8) = ptrsub((unique, 0x10000f36, 8), (const, 0xa, 8)) | (unique, 0x10000f3e, 8) | (unique, 0x10000f36, 8), (const, 0xa, 8) | inferred |
| 439 | 0x5db6a8 | (unique, 0x10000f46, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000f46, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 440 | 0x5db6a8 | (unique, 0x10000f4e, 8) = ptrsub((unique, 0x10000f46, 8), (const, 0xc, 8)) | (unique, 0x10000f4e, 8) | (unique, 0x10000f46, 8), (const, 0xc, 8) | inferred |
| 441 | 0x5db6a8 | (unique, 0x10000f56, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000f56, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 442 | 0x5db6a8 | (unique, 0x10000f5e, 8) = ptrsub((unique, 0x10000f56, 8), (const, 0xe, 8)) | (unique, 0x10000f5e, 8) | (unique, 0x10000f56, 8), (const, 0xe, 8) | inferred |
| 443 | 0x5db6a8 | *((unique, 0x10000f3e, 8)) = (stack, 0xffffffffffffff7a, 2) |  | (const, 0x1b1, 4), (unique, 0x10000f3e, 8), (stack, 0xfffffffffffff... | exact |
| 444 | 0x5db6a8 | *((unique, 0x10000f4e, 8)) = (stack, 0xffffffffffffff7c, 2) |  | (const, 0x1b1, 4), (unique, 0x10000f4e, 8), (stack, 0xfffffffffffff... | exact |
| 445 | 0x5db6a8 | *((unique, 0x10000f5e, 8)) = (stack, 0xffffffffffffff7e, 2) |  | (const, 0x1b1, 4), (unique, 0x10000f5e, 8), (stack, 0xfffffffffffff... | exact |
| 446 | 0x5db6a8 | (stack, 0xffffffffffffff70, 2) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff70, 2) | (stack, 0xffffffffffffff70, 8), (const, 0x0, 4) | inferred |
| 447 | 0x5db6a8 | (stack, 0xffffffffffffff72, 2) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x2, 4)) | (stack, 0xffffffffffffff72, 2) | (stack, 0xffffffffffffff70, 8), (const, 0x2, 4) | inferred |
| 448 | 0x5db6a8 | (stack, 0xffffffffffffff74, 2) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff74, 2) | (stack, 0xffffffffffffff70, 8), (const, 0x4, 4) | inferred |
| 449 | 0x5db6a8 | (stack, 0xffffffffffffff76, 2) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x6, 4)) | (stack, 0xffffffffffffff76, 2) | (stack, 0xffffffffffffff70, 8), (const, 0x6, 4) | inferred |
| 450 | 0x5db6a8 | (unique, 0x10000f66, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000f66, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 451 | 0x5db6a8 | (unique, 0x10000f6e, 8) = ptrsub((unique, 0x10000f66, 8), (const, 0x0, 8)) | (unique, 0x10000f6e, 8) | (unique, 0x10000f66, 8), (const, 0x0, 8) | inferred |
| 452 | 0x5db6a8 | (unique, 0x10000f76, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000f76, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 453 | 0x5db6a8 | (unique, 0x10000f7e, 8) = ptrsub((unique, 0x10000f76, 8), (const, 0x2, 8)) | (unique, 0x10000f7e, 8) | (unique, 0x10000f76, 8), (const, 0x2, 8) | inferred |
| 454 | 0x5db6a8 | (unique, 0x10000f86, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000f86, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 455 | 0x5db6a8 | (unique, 0x10000f8e, 8) = ptrsub((unique, 0x10000f86, 8), (const, 0x4, 8)) | (unique, 0x10000f8e, 8) | (unique, 0x10000f86, 8), (const, 0x4, 8) | inferred |
| 456 | 0x5db6a8 | (unique, 0x10000f96, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000f96, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 457 | 0x5db6a8 | (unique, 0x10000f9e, 8) = ptrsub((unique, 0x10000f96, 8), (const, 0x6, 8)) | (unique, 0x10000f9e, 8) | (unique, 0x10000f96, 8), (const, 0x6, 8) | inferred |
| 458 | 0x5db6a8 | *((unique, 0x10000f7e, 8)) = (stack, 0xffffffffffffff72, 2) |  | (const, 0x1b1, 4), (unique, 0x10000f7e, 8), (stack, 0xfffffffffffff... | exact |
| 459 | 0x5db6a8 | *((unique, 0x10000f8e, 8)) = (stack, 0xffffffffffffff74, 2) |  | (const, 0x1b1, 4), (unique, 0x10000f8e, 8), (stack, 0xfffffffffffff... | exact |
| 460 | 0x5db6a8 | *((unique, 0x10000f9e, 8)) = (stack, 0xffffffffffffff76, 2) |  | (const, 0x1b1, 4), (unique, 0x10000f9e, 8), (stack, 0xfffffffffffff... | exact |
| 461 | 0x5db6ac | (ram, 0x5daeb0, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x100011da, 8)) |  | (ram, 0x5daeb0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (u... | inferred |
| 462 | 0x5db6ac | (ram, 0xcc2ccc, 4) = indirect((ram, 0xcc2ccc, 4), (const, 0x76, 4)) | (ram, 0xcc2ccc, 4) | (ram, 0xcc2ccc, 4), (const, 0x76, 4) | inferred |
| 463 | 0x5db6ac | (ram, 0xcc2cd0, 1) = indirect((ram, 0xcc2cd0, 1), (const, 0x76, 4)) | (ram, 0xcc2cd0, 1) | (ram, 0xcc2cd0, 1), (const, 0x76, 4) | inferred |
| 464 | 0x5db6ac | (ram, 0xcc2cd1, 1) = indirect((ram, 0xcc2cd1, 1), (const, 0x76, 4)) | (ram, 0xcc2cd1, 1) | (ram, 0xcc2cd1, 1), (const, 0x76, 4) | inferred |
| 465 | 0x5db6ac | (ram, 0xcc2cd4, 4) = indirect((ram, 0xcc2cd4, 4), (const, 0x76, 4)) | (ram, 0xcc2cd4, 4) | (ram, 0xcc2cd4, 4), (const, 0x76, 4) | inferred |
| 466 | 0x5db6ac | (ram, 0xcc2cd8, 1) = indirect((ram, 0xcc2cd8, 1), (const, 0x76, 4)) | (ram, 0xcc2cd8, 1) | (ram, 0xcc2cd8, 1), (const, 0x76, 4) | inferred |
| 467 | 0x5db6ac | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x76, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x76, 4) | inferred |
| 468 | 0x5db6ac | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x76, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x76, 4) | inferred |
| 469 | 0x5db6ac | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x76, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x76, 4) | inferred |
| 470 | 0x5db6ac | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x76, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x76, 4) | inferred |
| 471 | 0x5db6ac | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x76, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x76, 4) | inferred |
| 472 | 0x5db6ac | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x76, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x76, 4) | inferred |
| 473 | 0x5db6ac | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x76, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x76, 4) | inferred |
| 474 | 0x5db6ac | (ram, 0x9bec88, 4) = indirect((ram, 0x9bec88, 4), (const, 0x76, 4)) | (ram, 0x9bec88, 4) | (ram, 0x9bec88, 4), (const, 0x76, 4) | inferred |
| 475 | 0x5db6ac | (ram, 0x9d2210, 8) = indirect((ram, 0x9d2210, 8), (const, 0x76, 4)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8), (const, 0x76, 4) | inferred |
| 476 | 0x5db6ac | (ram, 0x9d2340, 8) = indirect((ram, 0x9d2340, 8), (const, 0x76, 4)) | (ram, 0x9d2340, 8) | (ram, 0x9d2340, 8), (const, 0x76, 4) | inferred |
| 477 | 0x5db6ac | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x76, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x76, 4) | inferred |
| 478 | 0x5db6ac | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x76, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x76, 4) | inferred |
| 479 | 0x5db6ac | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x76, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x76, 4) | inferred |
| 480 | 0x5db6ac | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x76, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x76, 4) | inferred |
| 481 | 0x5db6ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x76, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x76, 4) | inferred |
| 482 | 0x5db6ac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x76, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x76, 4) | inferred |
| 483 | 0x5db6ac | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x76, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x76, 4) | inferred |
| 484 | 0x5db6ac | (unique, 0x100011da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100011da, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 485 | 0x5db6c0 | *((unique, 0x10000fae, 8)) = (stack, 0xffffffffffffff98, 2) |  | (const, 0x1b1, 4), (unique, 0x10000fae, 8), (stack, 0xfffffffffffff... | exact |
| 486 | 0x5db6c0 | *((unique, 0x10000fee, 8)) = (stack, 0xffffffffffffff90, 2) |  | (const, 0x1b1, 4), (unique, 0x10000fee, 8), (stack, 0xfffffffffffff... | exact |
| 487 | 0x5db6c0 | (ram, 0xcc2ccc, 4) = indirect((ram, 0xcc2ccc, 4), (const, 0x8ce, 4)) | (ram, 0xcc2ccc, 4) | (ram, 0xcc2ccc, 4), (const, 0x8ce, 4) | inferred |
| 488 | 0x5db6c0 | (ram, 0xcc2ccc, 4) = indirect((ram, 0xcc2ccc, 4), (const, 0x8cf, 4)) | (ram, 0xcc2ccc, 4) | (ram, 0xcc2ccc, 4), (const, 0x8cf, 4) | inferred |
| 489 | 0x5db6c0 | (ram, 0xcc2cd0, 1) = indirect((ram, 0xcc2cd0, 1), (const, 0x8ce, 4)) | (ram, 0xcc2cd0, 1) | (ram, 0xcc2cd0, 1), (const, 0x8ce, 4) | inferred |
| 490 | 0x5db6c0 | (ram, 0xcc2cd0, 1) = indirect((ram, 0xcc2cd0, 1), (const, 0x8cf, 4)) | (ram, 0xcc2cd0, 1) | (ram, 0xcc2cd0, 1), (const, 0x8cf, 4) | inferred |
| 491 | 0x5db6c0 | (ram, 0xcc2cd1, 1) = indirect((ram, 0xcc2cd1, 1), (const, 0x8ce, 4)) | (ram, 0xcc2cd1, 1) | (ram, 0xcc2cd1, 1), (const, 0x8ce, 4) | inferred |
| 492 | 0x5db6c0 | (ram, 0xcc2cd1, 1) = indirect((ram, 0xcc2cd1, 1), (const, 0x8cf, 4)) | (ram, 0xcc2cd1, 1) | (ram, 0xcc2cd1, 1), (const, 0x8cf, 4) | inferred |
| 493 | 0x5db6c0 | (ram, 0xcc2cd4, 4) = indirect((ram, 0xcc2cd4, 4), (const, 0x8ce, 4)) | (ram, 0xcc2cd4, 4) | (ram, 0xcc2cd4, 4), (const, 0x8ce, 4) | inferred |
| 494 | 0x5db6c0 | (ram, 0xcc2cd4, 4) = indirect((ram, 0xcc2cd4, 4), (const, 0x8cf, 4)) | (ram, 0xcc2cd4, 4) | (ram, 0xcc2cd4, 4), (const, 0x8cf, 4) | inferred |
| 495 | 0x5db6c0 | (ram, 0xcc2cd8, 1) = indirect((ram, 0xcc2cd8, 1), (const, 0x8ce, 4)) | (ram, 0xcc2cd8, 1) | (ram, 0xcc2cd8, 1), (const, 0x8ce, 4) | inferred |
| 496 | 0x5db6c0 | (ram, 0xcc2cd8, 1) = indirect((ram, 0xcc2cd8, 1), (const, 0x8cf, 4)) | (ram, 0xcc2cd8, 1) | (ram, 0xcc2cd8, 1), (const, 0x8cf, 4) | inferred |
| 497 | 0x5db6c0 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x8ce, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x8ce, 4) | inferred |
| 498 | 0x5db6c0 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x8cf, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x8cf, 4) | inferred |
| 499 | 0x5db6c0 | (ram, 0x9bec88, 4) = indirect((ram, 0x9bec88, 4), (const, 0x8ce, 4)) | (ram, 0x9bec88, 4) | (ram, 0x9bec88, 4), (const, 0x8ce, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined1[16] | local | 0 | 0 | 0 |
| -128 | local_80 | undefined1[16] | local | 0 | 0 | 0 |
| -112 | local_70 | undefined1[16] | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 130 | **Edges:** 207

```mermaid
flowchart TD
    BB0["Block 0\n0x5db63c\n0x5db6e0"]
    BB1["Block 1\n0x5db6e4\n0x5db6f0"]
    BB2["Block 2\n0x5db6f4\n0x5db71c"]
    BB3["Block 3\n0x5db73c\n0x5db750"]
    BB4["Block 4\n0x5db720\n0x5db724"]
    BB5["Block 5\n0x5db754\n0x5db758"]
    BB6["Block 6\n0x5db728\n0x5db72c"]
    BB7["Block 7\n0x5db730\n0x5db738"]
    BB8["Block 8\n0x5db75c\n0x5db774"]
    BB9["Block 9\n0x5db774\n0x5db774"]
    BB10["Block 10\n0x5db778\n0x5db78c"]
    BB11["Block 11\n0x5db78c\n0x5db78c"]
    BB12["Block 12\n0x5db790\n0x5db7a0"]
    BB13["Block 13\n0x5db7a4\n0x5db7a4"]
    BB14["Block 14\n0x5db7a8\n0x5db7ac"]
    BB15["Block 15\n0x5db7b0\n0x5db7b8"]
    BB16["Block 16\n0x5db7bc\n0x5db7c8"]
    BB17["Block 17\n0x5db7c8\n0x5db7c8"]
    BB18["Block 18\n0x5db7cc\n0x5db7d0"]
    BB19["Block 19\n0x5db7d0\n0x5db7d0"]
    BB20["Block 20\n0x5db7d4\n0x5db7d8"]
    BB21["Block 21\n0x5db7d8\n0x5db7d8"]
    BB22["Block 22\n0x5db7d8\n0x5db7d8"]
    BB23["Block 23\n0x5db7dc\n0x5db7dc"]
    BB24["Block 24\n0x5db7dc\n0x5db7dc"]
    BB25["Block 25\n0x5db7e0\n0x5db7e4"]
    BB26["Block 26\n0x5db7e4\n0x5db7e4"]
    BB27["Block 27\n0x5db7e8\n0x5db7ec"]
    BB28["Block 28\n0x5db7ec\n0x5db7ec"]
    BB29["Block 29\n0x5db7f0\n0x5db7f4"]
    BB30["Block 30\n0x5db7f4\n0x5db7f4"]
    BB31["Block 31\n0x5db7f4\n0x5db7f4"]
    BB32["Block 32\n0x5db7f8\n0x5db7f8"]
    BB33["Block 33\n0x5db7f8\n0x5db7f8"]
    BB34["Block 34\n0x5db7fc\n0x5db800"]
    BB35["Block 35\n0x5db800\n0x5db800"]
    BB36["Block 36\n0x5db804\n0x5db808"]
    BB37["Block 37\n0x5db808\n0x5db808"]
    BB38["Block 38\n0x5db80c\n0x5db810"]
    BB39["Block 39\n0x5db810\n0x5db810"]
    BB40["Block 40\n0x5db810\n0x5db810"]
    BB41["Block 41\n0x5db814\n0x5db818"]
    BB42["Block 42\n0x5db818\n0x5db818"]
    BB43["Block 43\n0x5db81c\n0x5db828"]
    BB44["Block 44\n0x5db888\n0x5db894"]
    BB45["Block 45\n0x5db898\n0x5db8ac"]
    BB46["Block 46\n0x5db8b0\n0x5db8c4"]
    BB47["Block 47\n0x5db8c8\n0x5db8cc"]
    BB48["Block 48\n0x5db8d0\n0x5db948"]
    BB49["Block 49\n0x5db948\n0x5db948"]
    BB50["Block 50\n0x5db94c\n0x5db964"]
    BB51["Block 51\n0x5db978\n0x5db97c"]
    BB52["Block 52\n0x5db968\n0x5db974"]
    BB53["Block 53\n0x5db988\n0x5db9d4"]
    BB54["Block 54\n0x5db9d8\n0x5db9f0"]
    BB55["Block 55\n0x5db9f4\n0x5db9fc"]
    BB56["Block 56\n0x5dba00\n0x5dba14"]
    BB57["Block 57\n0x5dba18\n0x5dba18"]
    BB58["Block 58\n0x5dba1c\n0x5dba24"]
    BB59["Block 59\n0x5dba44\n0x5dba44"]
    BB60["Block 60\n0x5dba28\n0x5dba40"]
    BB61["Block 61\n0x5dba48\n0x5dba58"]
    BB62["Block 62\n0x5dba98\n0x5dbaa0"]
    BB63["Block 63\n0x5dba5c\n0x5dba68"]
    BB64["Block 64\n0x5dbaa4\n0x5dbaac"]
    BB65["Block 65\n0x5dbae4\n0x5dbae4"]
    BB66["Block 66\n0x5dbab0\n0x5dbab4"]
    BB67["Block 67\n0x5dbab8\n0x5dbad4"]
    BB68["Block 68\n0x5dbad8\n0x5dbae0"]
    BB69["Block 69\n0x5dba6c\n0x5dba70"]
    BB70["Block 70\n0x5dba74\n0x5dba94"]
    BB71["Block 71\n0x5dbae8\n0x5dbaf4"]
    BB72["Block 72\n0x5dbaf8\n0x5dbb08"]
    BB73["Block 73\n0x5dbb0c\n0x5dbb20"]
    BB74["Block 74\n0x5dbb24\n0x5dbb34"]
    BB75["Block 75\n0x5dbb38\n0x5dbb3c"]
    BB76["Block 76\n0x5dbd50\n0x5dbd5c"]
    BB77["Block 77\n0x5dbd60\n0x5dbd64"]
    BB78["Block 78\n0x5dbb40\n0x5dbb44"]
    BB79["Block 79\n0x5dbd68\n0x5dbd84"]
    BB80["Block 80\n0x5dbd84\n0x5dbd84"]
    BB81["Block 81\n0x5dbd88\n0x5dbd94"]
    BB82["Block 82\n0x5dbd98\n0x5dbdbc"]
    BB83["Block 83\n0x5dbdc0\n0x5dbdcc"]
    BB84["Block 84\n0x5dbdd0\n0x5dbdd4"]
    BB85["Block 85\n0x5dbdd8\n0x5dbde0"]
    BB86["Block 86\n0x5dbde4\n0x5dbdec"]
    BB87["Block 87\n0x5dbdf0\n0x5dbdf4"]
    BB88["Block 88\n0x5dbdf8\n0x5dbe0c"]
    BB89["Block 89\n0x5dbe10\n0x5dbe24"]
    BB90["Block 90\n0x5dbe28\n0x5dbe38"]
    BB91["Block 91\n0x5dbe5c\n0x5dbe6c"]
    BB92["Block 92\n0x5dbe3c\n0x5dbe4c"]
    BB93["Block 93\n0x5dbe70\n0x5dbe74"]
    BB94["Block 94\n0x5dbe50\n0x5dbe58"]
    BB95["Block 95\n0x5dbe78\n0x5dbfac"]
    BB96["Block 96\n0x5dbb48\n0x5dbb50"]
    BB97["Block 97\n0x5dbb54\n0x5dbb64"]
    BB98["Block 98\n0x5dbcc0\n0x5dbccc"]
    BB99["Block 99\n0x5dbcd0\n0x5dbce4"]
    BB100["Block 100\n0x5dbce8\n0x5dbcf0"]
    BB101["Block 101\n0x5dbb68\n0x5dbb70"]
    BB102["Block 102\n0x5dbb74\n0x5dbb80"]
    BB103["Block 103\n0x5dbbb4\n0x5dbbb4"]
    BB104["Block 104\n0x5dbbb8\n0x5dbbd0"]
    BB105["Block 105\n0x5dbb84\n0x5dbb84"]
    BB106["Block 106\n0x5dbbd4\n0x5dbbd8"]
    BB107["Block 107\n0x5dbb88\n0x5dbbac"]
    BB108["Block 108\n0x5dbbd8\n0x5dbbd8"]
    BB109["Block 109\n0x5dbbdc\n0x5dbbe0"]
    BB110["Block 110\n0x5dbbe4\n0x5dbbe8"]
    BB111["Block 111\n0x5dbbec\n0x5dbc20"]
    BB112["Block 112\n0x5dbc24\n0x5dbc28"]
    BB113["Block 113\n0x5dbc2c\n0x5dbc30"]
    BB114["Block 114\n0x5dbc34\n0x5dbc44"]
    BB115["Block 115\n0x5dbc48\n0x5dbc54"]
    BB116["Block 116\n0x5dbc58\n0x5dbc64"]
    BB117["Block 117\n0x5dbc68\n0x5dbca8"]
    BB118["Block 118\n0x5dbcfc\n0x5dbd08"]
    BB119["Block 119\n0x5dbcac\n0x5dbcbc"]
    BB120["Block 120\n0x5dbcf4\n0x5dbcf8"]
    BB121["Block 121\n0x5dbd18\n0x5dbd18"]
    BB122["Block 122\n0x5dbd1c\n0x5dbd2c"]
    BB123["Block 123\n0x5dbd30\n0x5dbd40"]
    BB124["Block 124\n0x5dbd44\n0x5dbd4c"]
    BB125["Block 125\n0x5db82c\n0x5db838"]
    BB126["Block 126\n0x5db83c\n0x5db844"]
    BB127["Block 127\n0x5db848\n0x5db85c"]
    BB128["Block 128\n0x5db860\n0x5db864"]
    BB129["Block 129\n0x5db868\n0x5db884"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB14
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB40
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB125
    BB44 -->|"branch false"| BB58
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"branch false"| BB58
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB58
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB52
    BB51 -->|"branch false"| BB56
    BB51 -->|"branch true"| BB53
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB56
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB58
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB58
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB61
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB71
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB69
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB66
    BB65 -->|"fallthrough"| BB71
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"fallthrough"| BB71
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB78
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB74
    BB73 -->|"branch true"| BB78
    BB74 -->|"branch false"| BB75
    BB74 -->|"branch true"| BB78
    BB75 -->|"branch false"| BB76
    BB75 -->|"branch true"| BB78
    BB76 -->|"branch false"| BB77
    BB76 -->|"branch true"| BB78
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB78
    BB78 -->|"fallthrough"| BB80
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB96
    BB80 -->|"branch true"| BB81
    BB81 -->|"branch false"| BB96
    BB81 -->|"branch true"| BB82
    BB82 -->|"branch false"| BB96
    BB82 -->|"branch true"| BB83
    BB83 -->|"branch false"| BB96
    BB83 -->|"branch true"| BB84
    BB84 -->|"branch false"| BB96
    BB84 -->|"branch true"| BB85
    BB85 -->|"branch false"| BB96
    BB85 -->|"branch true"| BB86
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB87
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"branch false"| BB96
    BB88 -->|"branch true"| BB89
    BB89 -->|"branch false"| BB96
    BB89 -->|"branch true"| BB90
    BB90 -->|"branch false"| BB92
    BB90 -->|"branch true"| BB91
    BB91 -->|"fallthrough"| BB95
    BB92 -->|"branch false"| BB93
    BB92 -->|"branch true"| BB94
    BB93 -->|"fallthrough"| BB95
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"branch false"| BB101
    BB96 -->|"branch true"| BB97
    BB97 -->|"branch false"| BB101
    BB97 -->|"branch true"| BB98
    BB98 -->|"branch false"| BB101
    BB98 -->|"branch true"| BB99
    BB99 -->|"branch false"| BB101
    BB99 -->|"branch true"| BB100
    BB100 -->|"fallthrough"| BB101
    BB101 -->|"branch false"| BB110
    BB101 -->|"branch true"| BB102
    BB102 -->|"branch false"| BB103
    BB102 -->|"branch true"| BB105
    BB103 -->|"branch false"| BB106
    BB103 -->|"branch true"| BB104
    BB104 -->|"fallthrough"| BB106
    BB105 -->|"branch false"| BB107
    BB105 -->|"branch true"| BB106
    BB106 -->|"fallthrough"| BB108
    BB107 -->|"fallthrough"| BB108
    BB108 -->|"branch false"| BB110
    BB108 -->|"branch true"| BB109
    BB109 -->|"fallthrough"| BB110
    BB110 -->|"branch false"| BB113
    BB110 -->|"branch true"| BB111
    BB111 -->|"branch false"| BB113
    BB111 -->|"branch true"| BB112
    BB112 -->|"fallthrough"| BB113
    BB113 -->|"branch false"| BB114
    BB113 -->|"branch true"| BB115
    BB114 -->|"branch false"| BB120
    BB114 -->|"branch true"| BB115
    BB115 -->|"branch false"| BB121
    BB115 -->|"branch true"| BB116
    BB116 -->|"branch false"| BB121
    BB116 -->|"branch true"| BB117
    BB117 -->|"branch false"| BB119
    BB117 -->|"branch true"| BB118
    BB118 -->|"fallthrough"| BB121
    BB119 -->|"fallthrough"| BB121
    BB120 -->|"fallthrough"| BB121
    BB121 -->|"branch false"| BB125
    BB121 -->|"branch true"| BB122
    BB122 -->|"branch false"| BB125
    BB122 -->|"branch true"| BB123
    BB123 -->|"branch false"| BB125
    BB123 -->|"branch true"| BB124
    BB124 -->|"fallthrough"| BB125
    BB125 -->|"branch false"| BB127
    BB125 -->|"branch true"| BB126
    BB126 -->|"fallthrough"| BB127
    BB127 -->|"branch false"| BB129
    BB127 -->|"branch true"| BB128
    BB128 -->|"fallthrough"| BB129
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5db63c | 0x5db6e0 | 0 | 2 |
| 1 | 0x5db6e4 | 0x5db6f0 | 1 | 1 |
| 2 | 0x5db6f4 | 0x5db71c | 2 | 2 |
| 3 | 0x5db73c | 0x5db750 | 1 | 1 |
| 4 | 0x5db720 | 0x5db724 | 1 | 2 |
| 5 | 0x5db754 | 0x5db758 | 1 | 1 |
| 6 | 0x5db728 | 0x5db72c | 1 | 2 |
| 7 | 0x5db730 | 0x5db738 | 1 | 1 |
| 8 | 0x5db75c | 0x5db774 | 2 | 2 |
| 9 | 0x5db774 | 0x5db774 | 1 | 1 |
| 10 | 0x5db778 | 0x5db78c | 2 | 2 |
| 11 | 0x5db78c | 0x5db78c | 1 | 1 |
| 12 | 0x5db790 | 0x5db7a0 | 2 | 2 |
| 13 | 0x5db7a4 | 0x5db7a4 | 1 | 1 |
| 14 | 0x5db7a8 | 0x5db7ac | 3 | 1 |
| 15 | 0x5db7b0 | 0x5db7b8 | 1 | 1 |
| 16 | 0x5db7bc | 0x5db7c8 | 2 | 2 |
| 17 | 0x5db7c8 | 0x5db7c8 | 1 | 1 |
| 18 | 0x5db7cc | 0x5db7d0 | 2 | 2 |
| 19 | 0x5db7d0 | 0x5db7d0 | 1 | 1 |
| 20 | 0x5db7d4 | 0x5db7d8 | 2 | 2 |
| 21 | 0x5db7d8 | 0x5db7d8 | 1 | 2 |
| 22 | 0x5db7d8 | 0x5db7d8 | 1 | 1 |
| 23 | 0x5db7dc | 0x5db7dc | 3 | 2 |
| 24 | 0x5db7dc | 0x5db7dc | 1 | 1 |
| 25 | 0x5db7e0 | 0x5db7e4 | 2 | 2 |
| 26 | 0x5db7e4 | 0x5db7e4 | 1 | 1 |
| 27 | 0x5db7e8 | 0x5db7ec | 2 | 2 |
| 28 | 0x5db7ec | 0x5db7ec | 1 | 1 |
| 29 | 0x5db7f0 | 0x5db7f4 | 2 | 2 |
| 30 | 0x5db7f4 | 0x5db7f4 | 1 | 2 |
| 31 | 0x5db7f4 | 0x5db7f4 | 1 | 1 |
| 32 | 0x5db7f8 | 0x5db7f8 | 3 | 2 |
| 33 | 0x5db7f8 | 0x5db7f8 | 1 | 1 |
| 34 | 0x5db7fc | 0x5db800 | 2 | 2 |
| 35 | 0x5db800 | 0x5db800 | 1 | 1 |
| 36 | 0x5db804 | 0x5db808 | 2 | 2 |
| 37 | 0x5db808 | 0x5db808 | 1 | 1 |
| 38 | 0x5db80c | 0x5db810 | 2 | 2 |
| 39 | 0x5db810 | 0x5db810 | 1 | 2 |
| 40 | 0x5db810 | 0x5db810 | 1 | 1 |
| 41 | 0x5db814 | 0x5db818 | 3 | 2 |
| 42 | 0x5db818 | 0x5db818 | 1 | 1 |
| 43 | 0x5db81c | 0x5db828 | 2 | 2 |
| 44 | 0x5db888 | 0x5db894 | 1 | 2 |
| 45 | 0x5db898 | 0x5db8ac | 1 | 2 |
| 46 | 0x5db8b0 | 0x5db8c4 | 1 | 2 |
| 47 | 0x5db8c8 | 0x5db8cc | 2 | 2 |
| 48 | 0x5db8d0 | 0x5db948 | 1 | 2 |
| 49 | 0x5db948 | 0x5db948 | 1 | 1 |
| 50 | 0x5db94c | 0x5db964 | 2 | 2 |
| 51 | 0x5db978 | 0x5db97c | 1 | 2 |
| 52 | 0x5db968 | 0x5db974 | 1 | 1 |
| 53 | 0x5db988 | 0x5db9d4 | 2 | 2 |
| 54 | 0x5db9d8 | 0x5db9f0 | 1 | 2 |
| 55 | 0x5db9f4 | 0x5db9fc | 1 | 1 |
| 56 | 0x5dba00 | 0x5dba14 | 2 | 2 |
| 57 | 0x5dba18 | 0x5dba18 | 1 | 1 |
| 58 | 0x5dba1c | 0x5dba24 | 7 | 2 |
| 59 | 0x5dba44 | 0x5dba44 | 1 | 1 |
| 60 | 0x5dba28 | 0x5dba40 | 1 | 1 |
| 61 | 0x5dba48 | 0x5dba58 | 2 | 2 |
| 62 | 0x5dba98 | 0x5dbaa0 | 1 | 1 |
| 63 | 0x5dba5c | 0x5dba68 | 1 | 2 |
| 64 | 0x5dbaa4 | 0x5dbaac | 1 | 2 |
| 65 | 0x5dbae4 | 0x5dbae4 | 1 | 1 |
| 66 | 0x5dbab0 | 0x5dbab4 | 1 | 2 |
| 67 | 0x5dbab8 | 0x5dbad4 | 1 | 1 |
| 68 | 0x5dbad8 | 0x5dbae0 | 2 | 1 |
| 69 | 0x5dba6c | 0x5dba70 | 1 | 2 |
| 70 | 0x5dba74 | 0x5dba94 | 1 | 1 |
| 71 | 0x5dbae8 | 0x5dbaf4 | 5 | 2 |
| 72 | 0x5dbaf8 | 0x5dbb08 | 1 | 2 |
| 73 | 0x5dbb0c | 0x5dbb20 | 1 | 2 |
| 74 | 0x5dbb24 | 0x5dbb34 | 2 | 2 |
| 75 | 0x5dbb38 | 0x5dbb3c | 1 | 2 |
| 76 | 0x5dbd50 | 0x5dbd5c | 1 | 2 |
| 77 | 0x5dbd60 | 0x5dbd64 | 1 | 2 |
| 78 | 0x5dbb40 | 0x5dbb44 | 6 | 1 |
| 79 | 0x5dbd68 | 0x5dbd84 | 1 | 1 |
| 80 | 0x5dbd84 | 0x5dbd84 | 2 | 2 |
| 81 | 0x5dbd88 | 0x5dbd94 | 1 | 2 |
| 82 | 0x5dbd98 | 0x5dbdbc | 1 | 2 |
| 83 | 0x5dbdc0 | 0x5dbdcc | 1 | 2 |
| 84 | 0x5dbdd0 | 0x5dbdd4 | 1 | 2 |
| 85 | 0x5dbdd8 | 0x5dbde0 | 1 | 2 |
| 86 | 0x5dbde4 | 0x5dbdec | 1 | 2 |
| 87 | 0x5dbdf0 | 0x5dbdf4 | 1 | 1 |
| 88 | 0x5dbdf8 | 0x5dbe0c | 2 | 2 |
| 89 | 0x5dbe10 | 0x5dbe24 | 1 | 2 |
| 90 | 0x5dbe28 | 0x5dbe38 | 1 | 2 |
| 91 | 0x5dbe5c | 0x5dbe6c | 1 | 1 |
| 92 | 0x5dbe3c | 0x5dbe4c | 1 | 2 |
| 93 | 0x5dbe70 | 0x5dbe74 | 1 | 1 |
| 94 | 0x5dbe50 | 0x5dbe58 | 1 | 1 |
| 95 | 0x5dbe78 | 0x5dbfac | 3 | 1 |
| 96 | 0x5dbb48 | 0x5dbb50 | 9 | 2 |
| 97 | 0x5dbb54 | 0x5dbb64 | 1 | 2 |
| 98 | 0x5dbcc0 | 0x5dbccc | 1 | 2 |
| 99 | 0x5dbcd0 | 0x5dbce4 | 1 | 2 |
| 100 | 0x5dbce8 | 0x5dbcf0 | 1 | 1 |
| 101 | 0x5dbb68 | 0x5dbb70 | 5 | 2 |
| 102 | 0x5dbb74 | 0x5dbb80 | 1 | 2 |
| 103 | 0x5dbbb4 | 0x5dbbb4 | 1 | 2 |
| 104 | 0x5dbbb8 | 0x5dbbd0 | 1 | 1 |
| 105 | 0x5dbb84 | 0x5dbb84 | 1 | 2 |
| 106 | 0x5dbbd4 | 0x5dbbd8 | 3 | 1 |
| 107 | 0x5dbb88 | 0x5dbbac | 1 | 1 |
| 108 | 0x5dbbd8 | 0x5dbbd8 | 2 | 2 |
| 109 | 0x5dbbdc | 0x5dbbe0 | 1 | 1 |
| 110 | 0x5dbbe4 | 0x5dbbe8 | 3 | 2 |
| 111 | 0x5dbbec | 0x5dbc20 | 1 | 2 |
| 112 | 0x5dbc24 | 0x5dbc28 | 1 | 1 |
| 113 | 0x5dbc2c | 0x5dbc30 | 3 | 2 |
| 114 | 0x5dbc34 | 0x5dbc44 | 1 | 2 |
| 115 | 0x5dbc48 | 0x5dbc54 | 2 | 2 |
| 116 | 0x5dbc58 | 0x5dbc64 | 1 | 2 |
| 117 | 0x5dbc68 | 0x5dbca8 | 1 | 2 |
| 118 | 0x5dbcfc | 0x5dbd08 | 1 | 1 |
| 119 | 0x5dbcac | 0x5dbcbc | 1 | 1 |
| 120 | 0x5dbcf4 | 0x5dbcf8 | 1 | 1 |
| 121 | 0x5dbd18 | 0x5dbd18 | 5 | 2 |
| 122 | 0x5dbd1c | 0x5dbd2c | 1 | 2 |
| 123 | 0x5dbd30 | 0x5dbd40 | 1 | 2 |
| 124 | 0x5dbd44 | 0x5dbd4c | 1 | 1 |
| 125 | 0x5db82c | 0x5db838 | 5 | 2 |
| 126 | 0x5db83c | 0x5db844 | 1 | 1 |
| 127 | 0x5db848 | 0x5db85c | 2 | 2 |
| 128 | 0x5db860 | 0x5db864 | 1 | 1 |
| 129 | 0x5db868 | 0x5db884 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 98 | **Edges:** 159

```mermaid
flowchart TD
    BB0["Block 0\n0x5db63c\n0x5db6e3"]
    BB1["Block 1\n0x5db6e4\n0x5db6f3"]
    BB2["Block 2\n0x5db6f4\n0x5db71f"]
    BB3["Block 3\n0x5db720\n0x5db727"]
    BB4["Block 4\n0x5db728\n0x5db72f"]
    BB5["Block 5\n0x5db730\n0x5db73b"]
    BB6["Block 6\n0x5db73c\n0x5db753"]
    BB7["Block 7\n0x5db754\n0x5db75b"]
    BB8["Block 8\n0x5db75c\n0x5db7a3"]
    BB9["Block 9\n0x5db7a4\n0x5db7a7"]
    BB10["Block 10\n0x5db7a8\n0x5db7af"]
    BB11["Block 11\n0x5db7b0\n0x5db7bb"]
    BB12["Block 12\n0x5db7bc\n0x5db82b"]
    BB13["Block 13\n0x5db82c\n0x5db83b"]
    BB14["Block 14\n0x5db83c\n0x5db847"]
    BB15["Block 15\n0x5db848\n0x5db85f"]
    BB16["Block 16\n0x5db860\n0x5db867"]
    BB17["Block 17\n0x5db868\n0x5db887"]
    BB18["Block 18\n0x5db888\n0x5db897"]
    BB19["Block 19\n0x5db898\n0x5db8af"]
    BB20["Block 20\n0x5db8b0\n0x5db8c7"]
    BB21["Block 21\n0x5db8c8\n0x5db8cf"]
    BB22["Block 22\n0x5db8d0\n0x5db967"]
    BB23["Block 23\n0x5db968\n0x5db977"]
    BB24["Block 24\n0x5db978\n0x5db97f"]
    BB25["Block 25\n0x5db980\n0x5db987"]
    BB26["Block 26\n0x5db988\n0x5db9d7"]
    BB27["Block 27\n0x5db9d8\n0x5db9f3"]
    BB28["Block 28\n0x5db9f4\n0x5db9ff"]
    BB29["Block 29\n0x5dba00\n0x5dba17"]
    BB30["Block 30\n0x5dba18\n0x5dba1b"]
    BB31["Block 31\n0x5dba1c\n0x5dba27"]
    BB32["Block 32\n0x5dba28\n0x5dba43"]
    BB33["Block 33\n0x5dba44\n0x5dba47"]
    BB34["Block 34\n0x5dba48\n0x5dba5b"]
    BB35["Block 35\n0x5dba5c\n0x5dba6b"]
    BB36["Block 36\n0x5dba6c\n0x5dba73"]
    BB37["Block 37\n0x5dba74\n0x5dba97"]
    BB38["Block 38\n0x5dba98\n0x5dbaa3"]
    BB39["Block 39\n0x5dbaa4\n0x5dbaaf"]
    BB40["Block 40\n0x5dbab0\n0x5dbab7"]
    BB41["Block 41\n0x5dbab8\n0x5dbad7"]
    BB42["Block 42\n0x5dbad8\n0x5dbae3"]
    BB43["Block 43\n0x5dbae4\n0x5dbae7"]
    BB44["Block 44\n0x5dbae8\n0x5dbaf7"]
    BB45["Block 45\n0x5dbaf8\n0x5dbb0b"]
    BB46["Block 46\n0x5dbb0c\n0x5dbb23"]
    BB47["Block 47\n0x5dbb24\n0x5dbb37"]
    BB48["Block 48\n0x5dbb38\n0x5dbb3f"]
    BB49["Block 49\n0x5dbb40\n0x5dbb47"]
    BB50["Block 50\n0x5dbb48\n0x5dbb53"]
    BB51["Block 51\n0x5dbb54\n0x5dbb67"]
    BB52["Block 52\n0x5dbb68\n0x5dbb73"]
    BB53["Block 53\n0x5dbb74\n0x5dbb83"]
    BB54["Block 54\n0x5dbb84\n0x5dbb87"]
    BB55["Block 55\n0x5dbb88\n0x5dbbaf"]
    BB56["Block 56\n0x5dbbb0\n0x5dbbb3"]
    BB57["Block 57\n0x5dbbb4\n0x5dbbb7"]
    BB58["Block 58\n0x5dbbb8\n0x5dbbd3"]
    BB59["Block 59\n0x5dbbd4\n0x5dbbdb"]
    BB60["Block 60\n0x5dbbdc\n0x5dbbe3"]
    BB61["Block 61\n0x5dbbe4\n0x5dbbeb"]
    BB62["Block 62\n0x5dbbec\n0x5dbc23"]
    BB63["Block 63\n0x5dbc24\n0x5dbc2b"]
    BB64["Block 64\n0x5dbc2c\n0x5dbc33"]
    BB65["Block 65\n0x5dbc34\n0x5dbc47"]
    BB66["Block 66\n0x5dbc48\n0x5dbc57"]
    BB67["Block 67\n0x5dbc58\n0x5dbc67"]
    BB68["Block 68\n0x5dbc68\n0x5dbcab"]
    BB69["Block 69\n0x5dbcac\n0x5dbcbf"]
    BB70["Block 70\n0x5dbcc0\n0x5dbccf"]
    BB71["Block 71\n0x5dbcd0\n0x5dbce7"]
    BB72["Block 72\n0x5dbce8\n0x5dbcf3"]
    BB73["Block 73\n0x5dbcf4\n0x5dbcfb"]
    BB74["Block 74\n0x5dbcfc\n0x5dbd0b"]
    BB75["Block 75\n0x5dbd0c\n0x5dbd17"]
    BB76["Block 76\n0x5dbd18\n0x5dbd1b"]
    BB77["Block 77\n0x5dbd1c\n0x5dbd2f"]
    BB78["Block 78\n0x5dbd30\n0x5dbd43"]
    BB79["Block 79\n0x5dbd44\n0x5dbd4f"]
    BB80["Block 80\n0x5dbd50\n0x5dbd5f"]
    BB81["Block 81\n0x5dbd60\n0x5dbd67"]
    BB82["Block 82\n0x5dbd68\n0x5dbd87"]
    BB83["Block 83\n0x5dbd88\n0x5dbd97"]
    BB84["Block 84\n0x5dbd98\n0x5dbdbf"]
    BB85["Block 85\n0x5dbdc0\n0x5dbdcf"]
    BB86["Block 86\n0x5dbdd0\n0x5dbdd7"]
    BB87["Block 87\n0x5dbdd8\n0x5dbde3"]
    BB88["Block 88\n0x5dbde4\n0x5dbdef"]
    BB89["Block 89\n0x5dbdf0\n0x5dbdf7"]
    BB90["Block 90\n0x5dbdf8\n0x5dbe0f"]
    BB91["Block 91\n0x5dbe10\n0x5dbe27"]
    BB92["Block 92\n0x5dbe28\n0x5dbe3b"]
    BB93["Block 93\n0x5dbe3c\n0x5dbe4f"]
    BB94["Block 94\n0x5dbe50\n0x5dbe5b"]
    BB95["Block 95\n0x5dbe5c\n0x5dbe6f"]
    BB96["Block 96\n0x5dbe70\n0x5dbe77"]
    BB97["Block 97\n0x5dbe78\n0x5dbfaf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB18 -->|"CONDITIONAL JUMP"| BB31
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB31
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB31
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB26
    BB24 -->|"CONDITIONAL JUMP"| BB29
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB31
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB34
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB38
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB39
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB44
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB44
    BB38 -->|"UNCONDITIONAL JUMP"| BB44
    BB39 -->|"CONDITIONAL JUMP"| BB43
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB44
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB49
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB49
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB80
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB83
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB70
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB61
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB57
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB59
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB60
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB61
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB64
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB64
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB66
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB73
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB76
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB76
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB74
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"UNCONDITIONAL JUMP"| BB75
    BB70 -->|"CONDITIONAL JUMP"| BB52
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB52
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"UNCONDITIONAL JUMP"| BB52
    BB73 -->|"UNCONDITIONAL JUMP"| BB75
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB13
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB13
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB13
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"UNCONDITIONAL JUMP"| BB13
    BB80 -->|"CONDITIONAL JUMP"| BB49
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB49
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB50
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB50
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB50
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB50
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB50
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB50
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB90
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB50
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB50
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB95
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB96
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"UNCONDITIONAL JUMP"| BB97
    BB95 -->|"UNCONDITIONAL JUMP"| BB97
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"UNCONDITIONAL JUMP"| BB50
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5db63c | 0x5db6e3 | 42 |
| 1 | 0x5db6e4 | 0x5db6f3 | 4 |
| 2 | 0x5db6f4 | 0x5db71f | 11 |
| 3 | 0x5db720 | 0x5db727 | 2 |
| 4 | 0x5db728 | 0x5db72f | 2 |
| 5 | 0x5db730 | 0x5db73b | 3 |
| 6 | 0x5db73c | 0x5db753 | 6 |
| 7 | 0x5db754 | 0x5db75b | 2 |
| 8 | 0x5db75c | 0x5db7a3 | 18 |
| 9 | 0x5db7a4 | 0x5db7a7 | 1 |
| 10 | 0x5db7a8 | 0x5db7af | 2 |
| 11 | 0x5db7b0 | 0x5db7bb | 3 |
| 12 | 0x5db7bc | 0x5db82b | 28 |
| 13 | 0x5db82c | 0x5db83b | 4 |
| 14 | 0x5db83c | 0x5db847 | 3 |
| 15 | 0x5db848 | 0x5db85f | 6 |
| 16 | 0x5db860 | 0x5db867 | 2 |
| 17 | 0x5db868 | 0x5db887 | 8 |
| 18 | 0x5db888 | 0x5db897 | 4 |
| 19 | 0x5db898 | 0x5db8af | 6 |
| 20 | 0x5db8b0 | 0x5db8c7 | 6 |
| 21 | 0x5db8c8 | 0x5db8cf | 2 |
| 22 | 0x5db8d0 | 0x5db967 | 38 |
| 23 | 0x5db968 | 0x5db977 | 4 |
| 24 | 0x5db978 | 0x5db97f | 2 |
| 25 | 0x5db980 | 0x5db987 | 2 |
| 26 | 0x5db988 | 0x5db9d7 | 20 |
| 27 | 0x5db9d8 | 0x5db9f3 | 7 |
| 28 | 0x5db9f4 | 0x5db9ff | 3 |
| 29 | 0x5dba00 | 0x5dba17 | 6 |
| 30 | 0x5dba18 | 0x5dba1b | 1 |
| 31 | 0x5dba1c | 0x5dba27 | 3 |
| 32 | 0x5dba28 | 0x5dba43 | 7 |
| 33 | 0x5dba44 | 0x5dba47 | 1 |
| 34 | 0x5dba48 | 0x5dba5b | 5 |
| 35 | 0x5dba5c | 0x5dba6b | 4 |
| 36 | 0x5dba6c | 0x5dba73 | 2 |
| 37 | 0x5dba74 | 0x5dba97 | 9 |
| 38 | 0x5dba98 | 0x5dbaa3 | 3 |
| 39 | 0x5dbaa4 | 0x5dbaaf | 3 |
| 40 | 0x5dbab0 | 0x5dbab7 | 2 |
| 41 | 0x5dbab8 | 0x5dbad7 | 8 |
| 42 | 0x5dbad8 | 0x5dbae3 | 3 |
| 43 | 0x5dbae4 | 0x5dbae7 | 1 |
| 44 | 0x5dbae8 | 0x5dbaf7 | 4 |
| 45 | 0x5dbaf8 | 0x5dbb0b | 5 |

---

[Next part →](CPad_Update_0x5db63c_2.md)