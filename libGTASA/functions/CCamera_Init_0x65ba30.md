# Function: `Init`

> **Qualified Name:** `CCamera::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65ba30` |
| **Signature** | `void Init(CCamera * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 231 |
| **Body Range** | `0x65ba30` .. `0x65bdcb` |

## Function Metadata

**Comment:**

Init_overlay.cpp:3955
DWARF DIE: c2ec8d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Init(CCamera * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x65ba30
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void Init(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: InitialiseScriptableComponents @ 0x31aa10 | CCamera
 * CALLEE: Init @ 0x32e9a0 | CCam
 * CALLEE: ClearPlayerWeaponMode @ 0x326160 | CCamera
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: SetScale @ 0x327570 | CMatrix
 * CALLEE: SetMotionBlur @ 0x32fc60 | CCamera
 * TYPE: CCamera * | CCamera
 * TYPE: CEntity * * | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Init_overlay.cpp:3955
   DWARF DIE: c2ec8d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Init(CCamera * this) */

void __thiscall CCamera::Init(CCamera *this)

{
  CEntity **ppAddress;
  CVehicle *pCVar1;
  CPlayerPed *this_00;
  
  memset(&this->m_bAboveGroundTrainNodesLoaded,0,0xd90);
  InitialiseScriptableComponents(&TheCamera);
  this->m_bPlayerWasOnBike = false;
  this->m_1rstPersonRunCloseToAWall = false;
  this->m_fPositionAlongSpline = 0.0;
  this->m_bCameraJustRestored = false;
  CCam::Init(this->Cams);
  CCam::Init(this->Cams + 1);
  CCam::Init(this->Cams + 2);
  this->m_bAllowShootingWith2PlayersInCar = true;
  this->Cams[0].Mode = 4;
  this->Cams[1].Mode = 4;
  this->m_bVehicleSuspenHigh = false;
  this->m_bEnable1rstPersonCamCntrlsScript = false;
  this->m_bAllow1rstPersonWeaponsCamera = false;
  this->m_bCooperativeCamMode = false;
  this->Cams[0].m_fMinRealGroundDist = 1.85;
  this->Cams[0].m_fTargetCloseInDist = 0.23378003;
  this->Cams[0].m_fTargetZoomGroundOne = -0.55;
  this->Cams[0].m_fTargetZoomGroundTwo = 1.5;
  this->Cams[0].m_fTargetZoomGroundThree = 3.6;
  this->Cams[0].m_fTargetZoomTwoInteriorZExtra = 0.0;
  this->Cams[0].m_fTargetZoomThreeZExtra = -0.07;
  this->Cams[0].m_fTargetZoomOneZExtra = 0.06;
  this->Cams[0].m_fTargetZoomTwoZExtra = -0.1;
  this->Cams[0].m_fTargetZoomZCloseIn = 0.900407;
  this->m_bMoveCamToAvoidGeom = false;
  ClearPlayerWeaponMode(this);
  this->m_fFractionInterToStopMoving = 0.25;
  this->m_fFractionInterToStopCatchUp = 0.75;
  this->m_fGaitSwayBuffer = 0.85;
  this->m_iModeObbeCamIsInForCar = 0x1e;
  this->m_fNearClipScript = 0.9;
  this->m_ModeForTwoPlayersSeparateCars = 0x32;
  this->m_ModeForTwoPlayersSameCarShootingAllowed = 0x31;
  this->m_ModeForTwoPlayersSameCarShootingNotAllowed = 3;
  this->m_bInATunnelAndABigVehicle = false;
  this->Cams[0].CamTargetEntity = (CEntity *)0x0;
  this->Cams[1].CamTargetEntity = (CEntity *)0x0;
  this->Cams[2].CamTargetEntity = (CEntity *)0x0;
  this->Cams[0].m_fCamBufferedHeight = 0.0;
  this->Cams[0].m_fCamBufferedHeightSpeed = 0.0;
  this->Cams[1].m_fCamBufferedHeight = 0.0;
  this->Cams[1].m_fCamBufferedHeightSpeed = 0.0;
  this->Cams[0].m_bCamLookingAtVector = false;
  this->Cams[1].m_bCamLookingAtVector = false;
  this->Cams[2].m_bCamLookingAtVector = false;
  this->Cams[0].m_fPlayerVelocity = 0.0;
  this->Cams[1].m_fPlayerVelocity = 0.0;
  this->Cams[2].m_fPlayerVelocity = 0.0;
  this->m_bHeadBob = false;
  this->m_bScriptParametersSetForInterPol = false;
  this->m_uiCamShakeStart = 0;
  this->m_fCamShakeForce = 0.0;
  this->m_bIgnoreFadingStuffForMusic = false;
  this->m_bPlayerIsInGarage = false;
  this->m_bWaitForInterpolToFinish = false;
  this->m_bJustCameOutOfGarage = false;
  this->m_bRestoreByJumpCut = false;
  this->m_bUseNearClipScript = false;
  this->m_vecDoingSpecialInterPolation = false;
  this->m_bAboveGroundTrainNodesLoaded = false;
  this->m_bBelowGroundTrainNodesLoaded = false;
  this->m_WideScreenOn = false;
  this->m_fFOV_Wide_Screen = 0.0;
  this->m_fCarZoomTotal = 0.0;
  this->m_fCarZoomSmoothed = 0.0;
  this->m_fPedZoomBase = 0.0;
  this->m_fPedZoomTotal = 0.0;
  this->m_fPedZoomSmoothed = 0.0;
  this->m_ModeForTwoPlayersNotBothInCar = 0x30;
  ppAddress = &this->pTargetEntity;
  this->pToGarageWeAreInForHackAvoidFirstPerson = (CGarage *)0x0;
  this->pToGarageWeAreIn = (CGarage *)0x0;
  this->m_nCarZoom = 2;
  this->m_fCarZoomBase = 0.0;
  this->m_nPedZoom = 2;
  this->pTargetEntity = (CEntity *)0x0;
  pCVar1 = FindPlayerVehicle(-1,false);
  if (pCVar1 == (CVehicle *)0x0) {
    this_00 = CWorld::Players[CWorld::PlayerInFocus].pPed;
    *ppAddress = (CEntity *)this_00;
  }
  else {
    this_00 = (CPlayerPed *)FindPlayerVehicle(-1,false);
    *ppAddress = (CEntity *)this_00;
  }
  if (this_00 != (CPlayerPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_00,ppAddress);
  }
  this->m_bInitialNodeFound = false;
  this->m_ScreenReductionPercentage = 0.0;
  this->m_ScreenReductionSpeed = 0.0;
  this->m_bWantsToSwitchWidescreenOff = false;
  this->m_WideScreenOn = false;
  this->WorldViewerBeingUsed = false;
  this->m_PedOrientForBehindOrInFront = 0.0;
  this->PlayerExhaustion = 1.0;
  if (gMobileMenu.m_WantsToRestartGame == '\0') {
    this->m_bFading = false;
    CDraw::FadeValue = '\0';
    this->m_fFloatingFade = 0.0;
    this->m_fFloatingFadeMusic = 0.0;
    this->m_bMusicFading = false;
    this->m_fTimeToFadeMusic = 0.0;
    m_fMouseAccelHorzntl = 0.0025;
    m_fMouseAccelVertical = 0.0015;
  }
  if (gMobileMenu.m_WantsToRestartGame == '\x01') {
    this->m_fTimeToFadeMusic = 0.0;
  }
  this->m_bStartingSpline = '\0';
  this->m_bUseScriptZoomValuePed = false;
  this->m_bUseScriptZoomValueCar = false;
  this->m_fPedZoomValueScript = 0.0;
  this->m_fCarZoomValueScript = 0.0;
  this->m_bUseSpecialFovTrain = false;
  this->m_bUseTransitionBeta = false;
  this->m_bJust_Switched = '\0';
  this->m_iTypeOfSwitch = 1;
  this->m_fFovForTrain = 70.0;
  this->m_iModeToGoTo = 4;
  CMatrix::SetScale(&this->m_cameraMatrix,1.0);
  this->m_bTargetJustBeenOnTrain = false;
  this->m_bInitialNoNodeStaticsSet = false;
  this->m_bIdleOn = false;
  this->m_uiTimeLastChange = 0;
  this->m_uiTimeWeLeftIdle_StillNoInput = 0;
  this->m_uiTimeWeEnteredIdle = 0;
  this->m_bCamDirectlyBehind = false;
  this->m_bCamDirectlyInFront = false;
  this->m_motionBlur = 0;
  this->m_uiLongestTimeInMill = 5000;
  this->LODDistMultiplier = 1.0;
  this->m_bGarageFixedCamPositionSet = false;
  SetMotionBlur(this,0xff,0xff,0xff,0,0);
  this->m_bCullZoneChecksOn = false;
  this->m_bFailedCullZoneTestPreviously = false;
  this->m_CameraAverageSpeed = 0.0;
  this->m_CameraSpeedSoFar = 0.0;
  (this->m_PreviousCameraPosition).super_RwV3d.x = 0.0;
  this->m_iCheckCullZoneThisNumFrames = 6;
  this->m_iZoneCullFrameNumWereAt = 0;
  (this->m_PreviousCameraPosition).super_RwV3d.y = 0.0;
  (this->m_PreviousCameraPosition).super_RwV3d.z = 0.0;
  this->m_iWorkOutSpeedThisNumFrames = 4;
  this->m_iNumFramesSoFar = 0;
  this->m_bJustInitalised = true;
  this->m_uiTransitionState = '\0';
  this->m_uiTimeTransitionStart = 0;
  this->m_bLookingAtPlayer = true;
  this->m_bLookingAtVector = false;
  m_f3rdPersonCHairMultX = 0.53;
  m_f3rdPersonCHairMultY = 0.4;
  this->m_fAvoidTheGeometryProbsTimer = 0.0;
  this->m_nAvoidTheGeometryProbsDirn = 0;
  gPlayerPedVisible = true;
  this->m_bResetOldMatrix = true;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65ba44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x65ba50` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 2 | `0x65ba50` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x65ba50` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x65ba50` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x65ba50` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x65ba50` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x65ba50` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x65ba50` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x65ba50` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x65ba5c` | **CALL** | `` | `(ram, 0x31aa10, 8), (unique, 0x10000085, 8)` | Direct function call |
| 11 | `0x65ba5c` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x65ba5c` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x65ba5c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x65ba5c` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x65ba5c` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x65ba5c` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x65ba5c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x65ba5c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x65ba5c` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x65ba60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x65ba64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x65ba64` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x65ba64` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x65ba64` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x65ba64` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x65ba64` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x65ba64` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x65ba64` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x65ba64` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x65ba64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x65ba68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 32 | `0x65ba68` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x65ba68` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x65ba68` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x65ba68` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x65ba68` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x65ba68` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x65ba68` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x65ba68` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x65ba68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x65ba6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x65ba6c` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x65ba6c` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x65ba6c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x65ba6c` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x65ba6c` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x65ba6c` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x65ba6c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x65ba6c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x65ba6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x65ba70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 52 | `0x65ba70` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x65ba70` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x65ba70` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x65ba70` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x65ba70` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x65ba70` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x65ba70` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x65ba70` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x65ba70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x65ba74` | **CALL** | `` | `(ram, 0x32e9a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 62 | `0x65ba74` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x65ba74` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x65ba74` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x65ba74` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x65ba74` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x65ba74` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x65ba74` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x65ba74` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x65ba78` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x65ba78` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000c5, 8), (const, 0x1, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x65ba7c` | **CALL** | `` | `(ram, 0x32e9a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 73 | `0x65ba7c` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x65ba7c` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x65ba7c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x65ba7c` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x65ba7c` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x65ba7c` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x65ba7c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x65ba7c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x65ba80` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x65ba80` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000d5, 8), (const, 0x2, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x65ba84` | **CALL** | `` | `(ram, 0x32e9a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 84 | `0x65ba84` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x65ba84` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x65ba84` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x65ba84` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x65ba84` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x65ba84` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x65ba84` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x65ba84` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x65ba8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 93 | `0x65ba8c` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x65ba8c` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x65ba8c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x65ba8c` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x65ba8c` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x65ba8c` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x65ba8c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x65ba8c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x65ba8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x65baa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2)` | Store value to memory address |
| 103 | `0x65baa0` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x65baa0` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x65baa0` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x65baa0` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x65baa0` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x65baa0` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x65baa0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x65baa0` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x65baa0` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x65baa0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000ed, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x65baa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2)` | Store value to memory address |
| 114 | `0x65baa4` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x65baa4` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x65baa4` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x65baa4` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x65baa4` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x65baa4` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x65baa4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x65baa4` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x65baa4` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x65baa4` | **PTRADD** | `(unique, 0x1000050f, 8)` | `(unique, 0x100000fd, 8), (const, 0x1, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x65baa4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000050f, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x65bab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000608, 8), (const, 0x0, 1)` | Store value to memory address |
| 126 | `0x65bab0` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x65bab0` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x65bab0` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x65bab0` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x65bab0` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x65bab0` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x65bab0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x65bab0` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x65bab0` | **PTRSUB** | `(unique, 0x10000608, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x65bab0` | **PTRSUB** | `(unique, 0x10000610, 8)` | `(register, 0x4000, 8), (const, 0x47, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x65bab0` | **PTRSUB** | `(unique, 0x10000618, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x65bab0` | **PTRSUB** | `(unique, 0x10000620, 8)` | `(register, 0x4000, 8), (const, 0x49, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x65bab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000610, 8), (const, 0x0, 1)` | Store value to memory address |
| 139 | `0x65bab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000618, 8), (const, 0x0, 1)` | Store value to memory address |
| 140 | `0x65bab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000620, 8), (const, 0x0, 1)` | Store value to memory address |
| 141 | `0x65bab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000638, 8), (const, 0x3feccccd, 4)` | Store value to memory address |
| 142 | `0x65bab4` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x65bab4` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x65bab4` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x65bab4` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x65bab4` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x65bab4` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x65bab4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x65bab4` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x65bab4` | **PTRSUB** | `(unique, 0x10000628, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x65bab4` | **PTRADD** | `(unique, 0x10000630, 8)` | `(unique, 0x10000628, 8), (const, 0x0, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x65bab4` | **PTRSUB** | `(unique, 0x10000638, 8)` | `(unique, 0x10000630, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x65bab4` | **PTRSUB** | `(unique, 0x10000640, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x65bab4` | **PTRADD** | `(unique, 0x10000648, 8)` | `(unique, 0x10000640, 8), (const, 0x0, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x65bab4` | **PTRSUB** | `(unique, 0x10000650, 8)` | `(unique, 0x10000648, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x65bab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000650, 8), (const, 0x3e6f6408, 4)` | Store value to memory address |
| 157 | `0x65bac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000668, 8), (const, 0xbf0ccccd, 4)` | Store value to memory address |
| 158 | `0x65bac8` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x65bac8` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x65bac8` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x65bac8` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x65bac8` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x65bac8` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x65bac8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x65bac8` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x65bac8` | **PTRSUB** | `(unique, 0x10000658, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x65bac8` | **PTRADD** | `(unique, 0x10000660, 8)` | `(unique, 0x10000658, 8), (const, 0x0, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x65bac8` | **PTRSUB** | `(unique, 0x10000668, 8)` | `(unique, 0x10000660, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x65bac8` | **PTRSUB** | `(unique, 0x10000670, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x65bac8` | **PTRADD** | `(unique, 0x10000678, 8)` | `(unique, 0x10000670, 8), (const, 0x0, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x65bac8` | **PTRSUB** | `(unique, 0x10000680, 8)` | `(unique, 0x10000678, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x65bac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000680, 8), (const, 0x3fc00000, 4)` | Store value to memory address |
| 173 | `0x65badc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40666666, 4)` | Store value to memory address |
| 174 | `0x65badc` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x65badc` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x65badc` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x65badc` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x65badc` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x65badc` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x65badc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x65badc` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x65badc` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x65badc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000135, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x65baf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000698, 8), (const, 0x0, 4)` | Store value to memory address |
| 185 | `0x65baf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006c8, 8), (const, 0x3d75c28f, 4)` | Store value to memory address |
| 186 | `0x65baf0` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x65baf0` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x65baf0` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x65baf0` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x65baf0` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x65baf0` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x65baf0` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x65baf0` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x65baf0` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x65baf0` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x65baf0` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x65baf0` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x65baf0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x65baf0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x65baf0` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x65baf0` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x65baf0` | **PTRSUB** | `(unique, 0x10000688, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x65baf0` | **PTRADD** | `(unique, 0x10000690, 8)` | `(unique, 0x10000688, 8), (const, 0x0, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x65baf0` | **PTRSUB** | `(unique, 0x10000698, 8)` | `(unique, 0x10000690, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x65baf0` | **PTRSUB** | `(unique, 0x100006a0, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x65baf0` | **PTRADD** | `(unique, 0x100006a8, 8)` | `(unique, 0x100006a0, 8), (const, 0x0, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x65baf0` | **PTRSUB** | `(unique, 0x100006b0, 8)` | `(unique, 0x100006a8, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x65baf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006b0, 8), (const, 0xbd8f5c29, 4)` | Store value to memory address |
| 209 | `0x65baf0` | **PTRSUB** | `(unique, 0x100006b8, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x65baf0` | **PTRADD** | `(unique, 0x100006c0, 8)` | `(unique, 0x100006b8, 8), (const, 0x0, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x65baf0` | **PTRSUB** | `(unique, 0x100006c8, 8)` | `(unique, 0x100006c0, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x65baf0` | **PTRSUB** | `(unique, 0x100006d0, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x65baf0` | **PTRADD** | `(unique, 0x100006d8, 8)` | `(unique, 0x100006d0, 8), (const, 0x0, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x65baf0` | **PTRSUB** | `(unique, 0x100006e0, 8)` | `(unique, 0x100006d8, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x65baf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006e0, 8), (const, 0xbdcccccd, 4)` | Store value to memory address |
| 216 | `0x65baf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f668113, 4)` | Store value to memory address |
| 217 | `0x65baf4` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x65baf4` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x65baf4` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x65baf4` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x65baf4` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x65baf4` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x65baf4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x65baf4` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x65baf4` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x65baf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000165, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x65baf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 228 | `0x65baf8` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x65baf8` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x65baf8` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x65baf8` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x65baf8` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x65baf8` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x65baf8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x65baf8` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x65baf8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x65bafc` | **CALL** | `` | `(ram, 0x326160, 8), (register, 0x4000, 8)` | Direct function call |
| 238 | `0x65bafc` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x65bafc` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x65bafc` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x65bafc` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x65bafc` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x65bafc` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x65bafc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x65bafc` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x65bb04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3e800000, 4)` | Store value to memory address |
| 247 | `0x65bb04` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x65bb04` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x65bb04` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x65bb04` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x65bb04` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x65bb04` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x65bb04` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x65bb04` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x65bb04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc3c, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x65bb14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f400000, 4)` | Store value to memory address |
| 257 | `0x65bb14` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x65bb14` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x65bb14` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x65bb14` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x65bb14` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x65bb14` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x65bb14` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x65bb14` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x65bb14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc40, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x65bb1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f59999a, 4)` | Store value to memory address |
| 267 | `0x65bb1c` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x65bb1c` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x65bb1c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x65bb1c` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x65bb1c` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x65bb1c` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x65bb1c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x65bb1c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x65bb1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc4c, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x65bb28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1e, 4)` | Store value to memory address |
| 277 | `0x65bb28` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x65bb28` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x65bb28` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x65bb28` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x65bb28` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x65bb28` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x65bb28` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x65bb28` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x65bb28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc60, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x65bb30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f666666, 4)` | Store value to memory address |
| 287 | `0x65bb30` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x65bb30` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x65bb30` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x65bb30` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x65bb30` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x65bb30` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x65bb30` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x65bb30` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x65bb30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x13c, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x65bb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x32, 2)` | Store value to memory address |
| 297 | `0x65bb38` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x65bb38` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x65bb38` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x65bb38` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x65bb38` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x65bb38` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x65bb38` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x65bb38` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x65bb38` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x65bb44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x31, 2)` | Store value to memory address |
| 307 | `0x65bb44` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x65bb44` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x65bb44` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x65bb44` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x65bb44` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x65bb44` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x65bb44` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x65bb44` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x65bb44` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4e, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x65bb4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x3, 2)` | Store value to memory address |
| 317 | `0x65bb4c` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x65bb4c` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x65bb4c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x65bb4c` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x65bb4c` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x65bb4c` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x65bb4c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x65bb4c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x65bb4c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x65bb5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 327 | `0x65bb5c` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x65bb5c` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x65bb5c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x65bb5c` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x65bb5c` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x65bb5c` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x65bb5c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x65bb5c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x65bb5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x65bb60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 337 | `0x65bb60` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x65bb60` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x65bb60` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x65bb60` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x65bb60` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x65bb60` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x65bb60` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x65bb60` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x65bb60` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x65bb60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c5, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x65bb64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 348 | `0x65bb64` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x65bb64` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x65bb64` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x65bb64` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x65bb64` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x65bb64` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x65bb64` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x65bb64` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x65bb64` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x65bb64` | **PTRADD** | `(unique, 0x10000557, 8)` | `(unique, 0x100001d5, 8), (const, 0x1, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x65bb64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000557, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x65bb68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 360 | `0x65bb68` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x65bb68` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x65bb68` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x65bb68` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x65bb68` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x65bb68` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x65bb68` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x65bb68` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x65bb68` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x65bb68` | **PTRADD** | `(unique, 0x10000567, 8)` | `(unique, 0x100001e5, 8), (const, 0x2, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 370 | `0x65bb68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000567, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x65bb6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006f8, 8), (const, 0x0, 4)` | Store value to memory address |
| 372 | `0x65bb6c` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x65bb6c` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x65bb6c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x65bb6c` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x65bb6c` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x65bb6c` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x65bb6c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x65bb6c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x65bb6c` | **PTRSUB** | `(unique, 0x100006e8, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x65bb6c` | **PTRADD** | `(unique, 0x100006f0, 8)` | `(unique, 0x100006e8, 8), (const, 0x0, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 382 | `0x65bb6c` | **PTRSUB** | `(unique, 0x100006f8, 8)` | `(unique, 0x100006f0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x65bb6c` | **PTRSUB** | `(unique, 0x10000700, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x65bb6c` | **PTRADD** | `(unique, 0x10000708, 8)` | `(unique, 0x10000700, 8), (const, 0x0, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 385 | `0x65bb6c` | **PTRSUB** | `(unique, 0x10000710, 8)` | `(unique, 0x10000708, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x65bb6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000710, 8), (const, 0x0, 4)` | Store value to memory address |
| 387 | `0x65bb70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000728, 8), (const, 0x0, 4)` | Store value to memory address |
| 388 | `0x65bb70` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x65bb70` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x65bb70` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x65bb70` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x65bb70` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x65bb70` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x65bb70` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x65bb70` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x65bb70` | **PTRSUB** | `(unique, 0x10000718, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x65bb70` | **PTRADD** | `(unique, 0x10000720, 8)` | `(unique, 0x10000718, 8), (const, 0x1, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 398 | `0x65bb70` | **PTRSUB** | `(unique, 0x10000728, 8)` | `(unique, 0x10000720, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x65bb70` | **PTRSUB** | `(unique, 0x10000730, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x65bb70` | **PTRADD** | `(unique, 0x10000738, 8)` | `(unique, 0x10000730, 8), (const, 0x1, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 401 | `0x65bb70` | **PTRSUB** | `(unique, 0x10000740, 8)` | `(unique, 0x10000738, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x65bb70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000740, 8), (const, 0x0, 4)` | Store value to memory address |
| 403 | `0x65bb74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 404 | `0x65bb74` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x65bb74` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x65bb74` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x65bb74` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x65bb74` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x65bb74` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x65bb74` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x65bb74` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x65bb74` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x65bb74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000215, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x65bb78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 415 | `0x65bb78` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x65bb78` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x65bb78` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x65bb78` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x65bb78` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x65bb78` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x65bb78` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x65bb78` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x65bb78` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x65bb78` | **PTRADD** | `(unique, 0x10000597, 8)` | `(unique, 0x10000225, 8), (const, 0x1, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 425 | `0x65bb78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000597, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x65bb7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 427 | `0x65bb7c` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x65bb7c` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x65bb7c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x65bb7c` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x65bb7c` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x65bb7c` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x65bb7c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x65bb7c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x65bb7c` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x65bb7c` | **PTRADD** | `(unique, 0x100005a7, 8)` | `(unique, 0x10000235, 8), (const, 0x2, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 437 | `0x65bb7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005a7, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x65bb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 439 | `0x65bb80` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x65bb80` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x65bb80` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x65bb80` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x65bb80` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x65bb80` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x65bb80` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x65bb80` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x65bb80` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x65bb80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000245, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x65bb84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 450 | `0x65bb84` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x65bb84` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x65bb84` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x65bb84` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x65bb84` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x65bb84` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x65bb84` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x65bb84` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x65bb84` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x65bb84` | **PTRADD** | `(unique, 0x100005bf, 8)` | `(unique, 0x10000255, 8), (const, 0x1, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 460 | `0x65bb84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005bf, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x65bb88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 462 | `0x65bb88` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x65bb88` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x65bb88` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x65bb88` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x65bb88` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x65bb88` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x65bb88` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x65bb88` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x65bb88` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x65bb88` | **PTRADD** | `(unique, 0x100005cf, 8)` | `(unique, 0x10000265, 8), (const, 0x2, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 472 | `0x65bb88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005cf, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x65bb8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 474 | `0x65bb8c` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x65bb8c` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x65bb8c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x65bb8c` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x65bb8c` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x65bb8c` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x65bb8c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x65bb8c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x65bb8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x45, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x65bb90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 484 | `0x65bb90` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x65bb90` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x65bb90` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x65bb90` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x65bb90` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x65bb90` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x65bb90` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x65bb90` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x65bb90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x56, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x65bb94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 494 | `0x65bb94` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x65bb94` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x65bb94` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x65bb94` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x65bb94` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x65bb94` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x65bb94` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x65bb94` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x65bb94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x65bb98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 504 | `0x65bb98` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x65bb98` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x65bb98` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x65bb98` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x65bb98` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x65bb98` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x65bb98` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x65bb98` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x65bb98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x65bb9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000748, 8), (const, 0x0, 1)` | Store value to memory address |
| 514 | `0x65bb9c` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x65bb9c` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x65bb9c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x65bb9c` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x65bb9c` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x65bb9c` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x65bb9c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x65bb9c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x65bb9c` | **PTRSUB** | `(unique, 0x10000748, 8)` | `(register, 0x4000, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x65bb9c` | **PTRSUB** | `(unique, 0x10000750, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x65bb9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000750, 8), (const, 0x0, 1)` | Store value to memory address |
| 525 | `0x65bba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 526 | `0x65bba0` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x65bba0` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x65bba0` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x65bba0` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x65bba0` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x65bba0` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x65bba0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x65bba0` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x65bba0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x65bba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 536 | `0x65bba4` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x65bba4` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x65bba4` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x65bba4` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x65bba4` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x65bba4` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x65bba4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x65bba4` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x65bba4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x65bba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000758, 8), (const, 0x0, 1)` | Store value to memory address |
| 546 | `0x65bba8` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x65bba8` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x65bba8` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x65bba8` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x65bba8` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x65bba8` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x65bba8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x65bba8` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x65bba8` | **PTRSUB** | `(unique, 0x10000758, 8)` | `(register, 0x4000, 8), (const, 0x36, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x65bba8` | **PTRSUB** | `(unique, 0x10000760, 8)` | `(register, 0x4000, 8), (const, 0x37, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x65bba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000760, 8), (const, 0x0, 1)` | Store value to memory address |
| 557 | `0x65bbac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 558 | `0x65bbac` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x65bbac` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x65bbac` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x65bbac` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x65bbac` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x65bbac` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x65bbac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x65bbac` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x65bbac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x65bbb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000768, 8), (const, 0x0, 1)` | Store value to memory address |
| 568 | `0x65bbb0` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x65bbb0` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x65bbb0` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x65bbb0` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x65bbb0` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x65bbb0` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x65bbb0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x65bbb0` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x65bbb0` | **PTRSUB** | `(unique, 0x10000768, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x65bbb0` | **PTRSUB** | `(unique, 0x10000770, 8)` | `(register, 0x4000, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x65bbb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000770, 8), (const, 0x0, 1)` | Store value to memory address |
| 579 | `0x65bbb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 580 | `0x65bbb4` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x65bbb4` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x65bbb4` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x65bbb4` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x65bbb4` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x65bbb4` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x65bbb4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x65bbb4` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x65bbb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x43, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x65bbb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 590 | `0x65bbb8` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x65bbb8` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x65bbb8` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x65bbb8` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x65bbb8` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x65bbb8` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x65bbb8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x65bbb8` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x65bbb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x65bbbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000778, 8), (const, 0x0, 4)` | Store value to memory address |
| 600 | `0x65bbbc` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x65bbbc` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x65bbbc` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x65bbbc` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x65bbbc` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x65bbbc` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x65bbbc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x65bbbc` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x65bbbc` | **PTRSUB** | `(unique, 0x10000778, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x65bbbc` | **PTRSUB** | `(unique, 0x10000780, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x65bbbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000780, 8), (const, 0x0, 4)` | Store value to memory address |
| 611 | `0x65bbc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000788, 8), (const, 0x0, 4)` | Store value to memory address |
| 612 | `0x65bbc0` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x65bbc0` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x65bbc0` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x65bbc0` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x65bbc0` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x65bbc0` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x65bbc0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x65bbc0` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x65bbc0` | **PTRSUB** | `(unique, 0x10000788, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x65bbc0` | **PTRSUB** | `(unique, 0x10000790, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x65bbc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000790, 8), (const, 0x0, 4)` | Store value to memory address |
| 623 | `0x65bbc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 624 | `0x65bbc4` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x65bbc4` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x65bbc4` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x65bbc4` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x65bbc4` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x65bbc4` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x65bbc4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x65bbc4` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x65bbc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x65bbc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x30, 2)` | Store value to memory address |
| 634 | `0x65bbc8` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x65bbc8` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x65bbc8` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x65bbc8` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x65bbc8` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x65bbc8` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x65bbc8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x65bbc8` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x65bbc8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x65bbcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x65bbd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000073, 8), (const, 0x0, 8)` | Store value to memory address |
| 645 | `0x65bbd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8)` | Store value to memory address |
| 646 | `0x65bbd0` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x65bbd0` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x65bbd0` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x65bbd0` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x65bbd0` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x65bbd0` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x65bbd0` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x65bbd0` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x65bbd0` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x65bbd0` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x65bbd0` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x65bbd0` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x65bbd0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x65bbd0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x65bbd0` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x65bbd0` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x65bbd0` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x7f0, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x65bbd0` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x7f8, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x65bbd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x2, 4)` | Store value to memory address |
| 665 | `0x65bbd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 666 | `0x65bbd4` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x65bbd4` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x65bbd4` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x65bbd4` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x65bbd4` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x65bbd4` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x65bbd4` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x65bbd4` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x65bbd4` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x65bbd4` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x65bbd4` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x65bbd4` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x65bbd4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x65bbd4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x65bbd4` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x65bbd4` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x65bbd4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x65bbd4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x65bbd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 685 | `0x65bbd8` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x65bbd8` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x65bbd8` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x65bbd8` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x65bbd8` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x65bbd8` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x65bbd8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x65bbd8` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x65bbd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x65bbdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 695 | `0x65bbdc` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x65bbdc` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x65bbdc` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x65bbdc` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x65bbdc` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x65bbdc` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x65bbdc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x65bbdc` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x65bbdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x65bbe0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 705 | `0x65bbe0` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x65bbe0` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x65bbe0` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x65bbe0` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x65bbe0` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x65bbe0` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x65bbe0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x65bbe0` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x65bbe4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 714 | `0x65bbe4` | **CBRANCH** | `` | `(ram, 0x65bd4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 715 | `0x65bbf0` | **CALL** | `(unique, 0x10000850, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 716 | `0x65bbf0` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x65bbf0` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x65bbf0` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x65bbf0` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x65bbf0` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x65bbf0` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x65bbf0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x65bbf0` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x65bbf0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000850, 8)` | Type cast without changing bit representation |
| 725 | `0x65bbf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x10000858, 8)` | Store value to memory address |
| 726 | `0x65bbf4` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x65bbf4` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x65bbf4` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x65bbf4` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x65bbf4` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x65bbf4` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x65bbf4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x65bbf4` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x65bbf4` | **CAST** | `(unique, 0x10000858, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 735 | `0x65bc00` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000860, 8), (unique, 0x23700, 8)` | Direct function call |
| 736 | `0x65bc00` | **INDIRECT** | `(ram, 0x985418, 1)` | `(unique, 0x100004ce, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x65bc00` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(unique, 0x100004cf, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x65bc00` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(unique, 0x100004d0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x65bc00` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(unique, 0x100004d4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x65bc00` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(unique, 0x100004d8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x65bc00` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(unique, 0x100004dc, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x65bc00` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(unique, 0x100004e0, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x65bc00` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(unique, 0x100004e1, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x65bc00` | **CAST** | `(unique, 0x10000860, 8)` | `(unique, 0x100004c5, 8)` | Type cast without changing bit representation |
| 745 | `0x65bc04` | **MULTIEQUAL** | `(ram, 0x985418, 1)` | `(unique, 0x100004ce, 1), (ram, 0x985418, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x65bc04` | **MULTIEQUAL** | `(ram, 0x9be7ec, 1)` | `(unique, 0x100004cf, 1), (ram, 0x9be7ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x65bc04` | **MULTIEQUAL** | `(ram, 0xcbb680, 4)` | `(unique, 0x100004d0, 4), (ram, 0xcbb680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x65bc04` | **MULTIEQUAL** | `(ram, 0xcbb684, 4)` | `(unique, 0x100004d4, 4), (ram, 0xcbb684, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x65bc04` | **MULTIEQUAL** | `(ram, 0xcbb688, 4)` | `(unique, 0x100004d8, 4), (ram, 0xcbb688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x65bc04` | **MULTIEQUAL** | `(ram, 0xcbb68c, 4)` | `(unique, 0x100004dc, 4), (ram, 0xcbb68c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x65bc04` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(unique, 0x100004e0, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x65bc04` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(unique, 0x100004e1, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x65bc08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 754 | `0x65bc08` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x65bc08` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x65bc08` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x65bc08` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x65bc08` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x65bc08` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x65bc08` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x65bc08` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x65bc08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x65bc0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000798, 8), (const, 0x0, 4)` | Store value to memory address |
| 764 | `0x65bc0c` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x65bc0c` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x65bc0c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x65bc0c` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x65bc0c` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x65bc0c` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x65bc0c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x65bc0c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x65bc0c` | **PTRSUB** | `(unique, 0x10000798, 8)` | `(register, 0x4000, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x65bc0c` | **PTRSUB** | `(unique, 0x100007a0, 8)` | `(register, 0x4000, 8), (const, 0x14c, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x65bc0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007a0, 8), (const, 0x0, 4)` | Store value to memory address |
| 775 | `0x65bc10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007a8, 8), (const, 0x0, 1)` | Store value to memory address |
| 776 | `0x65bc10` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x65bc10` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x65bc10` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x65bc10` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x65bc10` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x65bc10` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x65bc10` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x65bc10` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x65bc10` | **PTRSUB** | `(unique, 0x100007a8, 8)` | `(register, 0x4000, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x65bc10` | **PTRSUB** | `(unique, 0x100007b0, 8)` | `(register, 0x4000, 8), (const, 0x43, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x65bc10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007b0, 8), (const, 0x0, 1)` | Store value to memory address |
| 787 | `0x65bc14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 788 | `0x65bc14` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x65bc14` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x65bc14` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x65bc14` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x65bc14` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x65bc14` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x65bc14` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x65bc14` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x65bc14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x65bc18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 798 | `0x65bc18` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x65bc18` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x65bc18` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x65bc18` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x65bc18` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x65bc18` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x65bc18` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x65bc18` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x65bc18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x65bc1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 808 | `0x65bc1c` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x65bc1c` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x65bc1c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x65bc1c` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x65bc1c` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x65bc1c` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x65bc1c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x65bc1c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x65bc1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x65bc2c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be7ec, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 818 | `0x65bc2c` | **CBRANCH** | `` | `(ram, 0x65bd78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 819 | `0x65bc38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 820 | `0x65bc38` | **INDIRECT** | `(ram, 0x985418, 1)` | `(unique, 0x100004eb, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x65bc38` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(unique, 0x100004ec, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x65bc38` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(unique, 0x100004e3, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x65bc38` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(unique, 0x100004e7, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x65bc38` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(unique, 0x100004ed, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x65bc38` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(unique, 0x100004f1, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x65bc38` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(unique, 0x100004f5, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x65bc38` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(unique, 0x100004f6, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x65bc38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc34, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x65bc3c` | **MULTIEQUAL** | `(ram, 0x985418, 1)` | `(unique, 0x100004eb, 1), (ram, 0x985418, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x65bc3c` | **MULTIEQUAL** | `(ram, 0x9be7ec, 1)` | `(unique, 0x100004ec, 1), (ram, 0x9be7ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x65bc3c` | **MULTIEQUAL** | `(ram, 0xcbb680, 4)` | `(unique, 0x100004e3, 4), (ram, 0xcbb680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x65bc3c` | **MULTIEQUAL** | `(ram, 0xcbb684, 4)` | `(unique, 0x100004e7, 4), (ram, 0xcbb684, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x65bc3c` | **MULTIEQUAL** | `(ram, 0xcbb688, 4)` | `(unique, 0x100004ed, 4), (ram, 0xcbb688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x65bc3c` | **MULTIEQUAL** | `(ram, 0xcbb68c, 4)` | `(unique, 0x100004f1, 4), (ram, 0xcbb68c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x65bc3c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(unique, 0x100004f5, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x65bc3c` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(unique, 0x100004f6, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x65bc48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 838 | `0x65bc50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 839 | `0x65bc50` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x65bc50` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x65bc50` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x65bc50` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x65bc50` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x65bc50` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x65bc50` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x65bc50` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x65bc50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 848 | `0x65bc54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007b8, 8), (const, 0x0, 1)` | Store value to memory address |
| 849 | `0x65bc54` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x65bc54` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x65bc54` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x65bc54` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x65bc54` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x65bc54` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x65bc54` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x65bc54` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x65bc54` | **PTRSUB** | `(unique, 0x100007b8, 8)` | `(register, 0x4000, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x65bc54` | **PTRSUB** | `(unique, 0x100007c0, 8)` | `(register, 0x4000, 8), (const, 0x3f, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x65bc54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007c0, 8), (const, 0x0, 1)` | Store value to memory address |
| 860 | `0x65bc58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 861 | `0x65bc58` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x65bc58` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x65bc58` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x65bc58` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x65bc58` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x65bc58` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x65bc58` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x65bc58` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x65bc58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x65bc5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 871 | `0x65bc5c` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x65bc5c` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x65bc5c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x65bc5c` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x65bc5c` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x65bc5c` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x65bc5c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x65bc5c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x65bc5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x65bc60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007c8, 8), (const, 0x0, 1)` | Store value to memory address |
| 881 | `0x65bc60` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x65bc60` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x65bc60` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x65bc60` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x65bc60` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x65bc60` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x65bc60` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x65bc60` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x65bc60` | **PTRSUB** | `(unique, 0x100007c8, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x65bc60` | **PTRSUB** | `(unique, 0x100007d0, 8)` | `(register, 0x4000, 8), (const, 0x3d, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x65bc60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007d0, 8), (const, 0x0, 1)` | Store value to memory address |
| 892 | `0x65bc64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 893 | `0x65bc64` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x65bc64` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x65bc64` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x65bc64` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x65bc64` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x65bc64` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x65bc64` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x65bc64` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x65bc64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x65bc68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 903 | `0x65bc68` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x65bc68` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x65bc68` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x65bc68` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x65bc68` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x65bc68` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x65bc68` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x65bc68` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x65bc68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc68, 8)` | Pointer subtraction or struct field offset access |
| 912 | `0x65bc6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x428c0000, 4)` | Store value to memory address |
| 913 | `0x65bc6c` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x65bc6c` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x65bc6c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x65bc6c` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x65bc6c` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x65bc6c` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x65bc6c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x65bc6c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x65bc6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 922 | `0x65bc70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2)` | Store value to memory address |
| 923 | `0x65bc70` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x65bc70` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x65bc70` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x65bc70` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x65bc70` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x65bc70` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x65bc70` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x65bc70` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x65bc70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc64, 8)` | Pointer subtraction or struct field offset access |
| 932 | `0x65bc74` | **CALL** | `` | `(ram, 0x327570, 8), (unique, 0x23700, 8), (const, 0x3f800000, 4)` | Direct function call |
| 933 | `0x65bc74` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x65bc74` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x65bc74` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x65bc74` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x65bc74` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x65bc74` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x65bc74` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x65bc74` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x65bc98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 942 | `0x65bc98` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x65bc98` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x65bc98` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x65bc98` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x65bc98` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x65bc98` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x65bc98` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x65bc98` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x65bc98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 951 | `0x65bc9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 952 | `0x65bc9c` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x65bc9c` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x65bc9c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x65bc9c` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x65bc9c` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x65bc9c` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x65bc9c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x65bc9c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x65bc9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x65bca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 962 | `0x65bca0` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x65bca0` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x65bca0` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x65bca0` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x65bca0` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x65bca0` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x65bca0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x65bca0` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x65bca0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 971 | `0x65bca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007d8, 8), (const, 0x0, 4)` | Store value to memory address |
| 972 | `0x65bca4` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x65bca4` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x65bca4` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x65bca4` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x65bca4` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x65bca4` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x65bca4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x65bca4` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x65bca4` | **PTRSUB** | `(unique, 0x100007d8, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 981 | `0x65bca4` | **PTRSUB** | `(unique, 0x100007e0, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 982 | `0x65bca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007e0, 8), (const, 0x0, 4)` | Store value to memory address |
| 983 | `0x65bca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 984 | `0x65bca8` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x65bca8` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x65bca8` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x65bca8` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x65bca8` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x65bca8` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x65bca8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x65bca8` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x65bca8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x65bcac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007e8, 8), (const, 0x0, 1)` | Store value to memory address |
| 994 | `0x65bcac` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x65bcac` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x65bcac` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x65bcac` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x65bcac` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x65bcac` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x65bcac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x65bcac` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x65bcac` | **PTRSUB** | `(unique, 0x100007e8, 8)` | `(register, 0x4000, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 1003 | `0x65bcac` | **PTRSUB** | `(unique, 0x100007f0, 8)` | `(register, 0x4000, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 1004 | `0x65bcac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007f0, 8), (const, 0x0, 1)` | Store value to memory address |
| 1005 | `0x65bcb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1006 | `0x65bcb0` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x65bcb0` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x65bcb0` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x65bcb0` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x65bcb0` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x65bcb0` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x65bcb0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x65bcb0` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x65bcb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 1015 | `0x65bcb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1388, 4)` | Store value to memory address |
| 1016 | `0x65bcb4` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x65bcb4` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x65bcb4` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x65bcb4` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x65bcb4` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x65bcb4` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x65bcb4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x65bcb4` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x65bcb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1025 | `0x65bcb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 1026 | `0x65bcb8` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x65bcb8` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x65bcb8` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x65bcb8` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x65bcb8` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x65bcb8` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x65bcb8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x65bcb8` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x65bcb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x65bcbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1036 | `0x65bcbc` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x65bcbc` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x65bcbc` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x65bcbc` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x65bcbc` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x65bcbc` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x65bcbc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x65bcbc` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x65bcbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 1045 | `0x65bcc0` | **CALL** | `` | `(ram, 0x32fc60, 8), (register, 0x4000, 8), (const, 0xff, 4), (const, ...` | Direct function call |
| 1046 | `0x65bcc0` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x65bcc0` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x65bcc0` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x65bcc0` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x65bcc0` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x65bcc0` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x65bcc0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x65bcc0` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x65bcc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1055 | `0x65bcc4` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x65bcc4` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x65bcc4` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x65bcc4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x65bcc4` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x65bcc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 1061 | `0x65bcc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1062 | `0x65bcc8` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x65bcc8` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x65bcc8` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x65bcc8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x65bcc8` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x65bcc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1068 | `0x65bccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007f8, 8), (const, 0x0, 4)` | Store value to memory address |
| 1069 | `0x65bccc` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x65bccc` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x65bccc` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x65bccc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x65bccc` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x65bccc` | **PTRSUB** | `(unique, 0x100007f8, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 1075 | `0x65bccc` | **PTRSUB** | `(unique, 0x10000800, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 1076 | `0x65bccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000800, 8), (const, 0x0, 4)` | Store value to memory address |
| 1077 | `0x65bcd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005df, 8), (const, 0x0, 4)` | Store value to memory address |
| 1078 | `0x65bcd0` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x65bcd0` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x65bcd0` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x65bcd0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x65bcd0` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x65bcd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x818, 8)` | Pointer subtraction or struct field offset access |
| 1084 | `0x65bcd0` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1085 | `0x65bcd0` | **PTRSUB** | `(unique, 0x100005df, 8)` | `(unique, 0x10000425, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1086 | `0x65bce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x6, 4)` | Store value to memory address |
| 1087 | `0x65bce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 1088 | `0x65bce0` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x65bce0` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x65bce0` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x65bce0` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x65bce0` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x65bce0` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x65bce0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x65bce0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x65bce0` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x65bce0` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x65bce0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 1099 | `0x65bce0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1100 | `0x65bcf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000818, 8), (const, 0x0, 4)` | Store value to memory address |
| 1101 | `0x65bcf0` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x65bcf0` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x65bcf0` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x65bcf0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x65bcf0` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x65bcf0` | **PTRSUB** | `(unique, 0x10000808, 8)` | `(register, 0x4000, 8), (const, 0x818, 8)` | Pointer subtraction or struct field offset access |
| 1107 | `0x65bcf0` | **PTRSUB** | `(unique, 0x10000810, 8)` | `(unique, 0x10000808, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1108 | `0x65bcf0` | **PTRSUB** | `(unique, 0x10000818, 8)` | `(unique, 0x10000810, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1109 | `0x65bcf0` | **PTRSUB** | `(unique, 0x10000820, 8)` | `(register, 0x4000, 8), (const, 0x818, 8)` | Pointer subtraction or struct field offset access |
| 1110 | `0x65bcf0` | **PTRSUB** | `(unique, 0x10000828, 8)` | `(unique, 0x10000820, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1111 | `0x65bcf0` | **PTRSUB** | `(unique, 0x10000830, 8)` | `(unique, 0x10000828, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1112 | `0x65bcf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000830, 8), (const, 0x0, 4)` | Store value to memory address |
| 1113 | `0x65bcf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x4, 4)` | Store value to memory address |
| 1114 | `0x65bcf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 1115 | `0x65bcf4` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x65bcf4` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x65bcf4` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x65bcf4` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x65bcf4` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x65bcf4` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x65bcf4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x65bcf4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x65bcf4` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x65bcf4` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x65bcf4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 1126 | `0x65bcf4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 1127 | `0x65bcf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1128 | `0x65bcf8` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x65bcf8` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x65bcf8` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x65bcf8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x65bcf8` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x65bcf8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2f, 8)` | Pointer subtraction or struct field offset access |
| 1134 | `0x65bcfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1135 | `0x65bcfc` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x65bcfc` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x65bcfc` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x65bcfc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x65bcfc` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x65bcfc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5e, 8)` | Pointer subtraction or struct field offset access |
| 1141 | `0x65bd00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1142 | `0x65bd00` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x65bd00` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x65bd00` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x65bd00` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x65bd00` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x65bd00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 1148 | `0x65bd04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1149 | `0x65bd04` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x65bd04` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x65bd04` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x65bd04` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x65bd04` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x65bd04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 1155 | `0x65bd08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1156 | `0x65bd08` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x65bd08` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x65bd08` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x65bd08` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x65bd08` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x65bd08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1162 | `0x65bd0c` | **COPY** | `(ram, 0xcbb688, 4)` | `(const, 0x3f07ae14, 4)` | Direct copy/assignment of a value |
| 1163 | `0x65bd20` | **COPY** | `(ram, 0xcbb68c, 4)` | `(const, 0x3ecccccd, 4)` | Direct copy/assignment of a value |
| 1164 | `0x65bd2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1165 | `0x65bd2c` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x65bd2c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x65bd2c` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x65bd2c` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x65bd2c` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x65bd2c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x65bd2c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x65bd2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1173 | `0x65bd30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 1174 | `0x65bd30` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x65bd30` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x65bd30` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x65bd30` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x65bd30` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x65bd30` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x65bd30` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x65bd30` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 1182 | `0x65bd34` | **COPY** | `(ram, 0x985418, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1183 | `0x65bd38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1184 | `0x65bd38` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x65bd38` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x65bd38` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x65bd38` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x65bd38` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x65bd38` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x65bd38` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x65bd38` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x65bd38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x969, 8)` | Pointer subtraction or struct field offset access |
| 1193 | `0x65bd48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1194 | `0x65bd48` | **COPY** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1)` | Direct copy/assignment of a value |
| 1195 | `0x65bd48` | **COPY** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1)` | Direct copy/assignment of a value |
| 1196 | `0x65bd48` | **COPY** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4)` | Direct copy/assignment of a value |
| 1197 | `0x65bd48` | **COPY** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4)` | Direct copy/assignment of a value |
| 1198 | `0x65bd48` | **COPY** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4)` | Direct copy/assignment of a value |
| 1199 | `0x65bd48` | **COPY** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4)` | Direct copy/assignment of a value |
| 1200 | `0x65bd48` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 1201 | `0x65bd48` | **COPY** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1)` | Direct copy/assignment of a value |
| 1202 | `0x65bd58` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 1203 | `0x65bd68` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100005f7, 8)` | Load value from memory address |
| 1204 | `0x65bd68` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 1205 | `0x65bd68` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000008d, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 1206 | `0x65bd68` | **PTRSUB** | `(unique, 0x100005f7, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1207 | `0x65bd6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x10000848, 8)` | Store value to memory address |
| 1208 | `0x65bd6c` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x65bd6c` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x65bd6c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x65bd6c` | **INDIRECT** | `(ram, 0xcbb684, 4)` | `(ram, 0xcbb684, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x65bd6c` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x65bd6c` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x65bd6c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x65bd6c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x65bd6c` | **CAST** | `(unique, 0x10000848, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1217 | `0x65bd70` | **INT_NOTEQUAL** | `(unique, 0x100004cd, 1)` | `(unique, 0x100004c5, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1218 | `0x65bd70` | **CBRANCH** | `` | `(ram, 0x65bbfc, 1), (unique, 0x100004cd, 1)` | Conditional branch based on boolean condition |
| 1219 | `0x65bd70` | **MULTIEQUAL** | `(unique, 0x100004c5, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x65bd70` | **MULTIEQUAL** | `(unique, 0x100004ce, 1)` | `(ram, 0x985418, 1), (ram, 0x985418, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x65bd70` | **MULTIEQUAL** | `(unique, 0x100004cf, 1)` | `(ram, 0x9be7ec, 1), (ram, 0x9be7ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x65bd70` | **MULTIEQUAL** | `(unique, 0x100004d0, 4)` | `(ram, 0xcbb680, 4), (ram, 0xcbb680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x65bd70` | **MULTIEQUAL** | `(unique, 0x100004d4, 4)` | `(ram, 0xcbb684, 4), (ram, 0xcbb684, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x65bd70` | **MULTIEQUAL** | `(unique, 0x100004d8, 4)` | `(ram, 0xcbb688, 4), (ram, 0xcbb688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x65bd70` | **MULTIEQUAL** | `(unique, 0x100004dc, 4)` | `(ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1226 | `0x65bd70` | **MULTIEQUAL** | `(unique, 0x100004e0, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1227 | `0x65bd70` | **MULTIEQUAL** | `(unique, 0x100004e1, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1228 | `0x65bd78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1229 | `0x65bd78` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x65bd78` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x65bd78` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x65bd78` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x65bd78` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x65bd78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x57, 8)` | Pointer subtraction or struct field offset access |
| 1235 | `0x65bd94` | **COPY** | `(ram, 0xdc7f0f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1236 | `0x65bd98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000838, 8), (const, 0x0, 4)` | Store value to memory address |
| 1237 | `0x65bd98` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x65bd98` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x65bd98` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x65bd98` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x65bd98` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x65bd98` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x65bd98` | **PTRSUB** | `(unique, 0x10000838, 8)` | `(register, 0x4000, 8), (const, 0xc28, 8)` | Pointer subtraction or struct field offset access |
| 1244 | `0x65bd98` | **PTRSUB** | `(unique, 0x10000840, 8)` | `(register, 0x4000, 8), (const, 0xc2c, 8)` | Pointer subtraction or struct field offset access |
| 1245 | `0x65bd98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000840, 8), (const, 0x0, 4)` | Store value to memory address |
| 1246 | `0x65bd9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1247 | `0x65bd9c` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x65bd9c` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x65bd9c` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x65bd9c` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x65bd9c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x65bd9c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x65bd9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 1254 | `0x65bda0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1255 | `0x65bda0` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x65bda0` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x65bda0` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x65bda0` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x65bda0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x65bda0` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x65bda0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc34, 8)` | Pointer subtraction or struct field offset access |
| 1262 | `0x65bda4` | **COPY** | `(ram, 0xcbb680, 4)` | `(const, 0x3b23d70a, 4)` | Direct copy/assignment of a value |
| 1263 | `0x65bdbc` | **COPY** | `(ram, 0xcbb684, 4)` | `(const, 0x3ac49ba6, 4)` | Direct copy/assignment of a value |
| 1264 | `0x65bdc0` | **INT_EQUAL** | `(unique, 0x100004e2, 1)` | `(unique, 0x100004ec, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1265 | `0x65bdc4` | **CBRANCH** | `` | `(ram, 0x65bc38, 1), (unique, 0x100004e2, 1)` | Conditional branch based on boolean condition |
| 1266 | `0x65bdc4` | **MULTIEQUAL** | `(unique, 0x100004e3, 4)` | `(ram, 0xcbb680, 4), (ram, 0xcbb680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1267 | `0x65bdc4` | **MULTIEQUAL** | `(unique, 0x100004e7, 4)` | `(ram, 0xcbb684, 4), (ram, 0xcbb684, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1268 | `0x65bdc4` | **MULTIEQUAL** | `(unique, 0x100004eb, 1)` | `(ram, 0x985418, 1), (ram, 0x985418, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1269 | `0x65bdc4` | **MULTIEQUAL** | `(unique, 0x100004ec, 1)` | `(ram, 0x9be7ec, 1), (ram, 0x9be7ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1270 | `0x65bdc4` | **MULTIEQUAL** | `(unique, 0x100004ed, 4)` | `(ram, 0xcbb688, 4), (ram, 0xcbb688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1271 | `0x65bdc4` | **MULTIEQUAL** | `(unique, 0x100004f1, 4)` | `(ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1272 | `0x65bdc4` | **MULTIEQUAL** | `(unique, 0x100004f5, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1273 | `0x65bdc4` | **MULTIEQUAL** | `(unique, 0x100004f6, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 159 | 2561 | 2402 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 337 | 2356 | 2019 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 328 | 329 | 1 |
| this_00 | (unique, 0x100004c5, 8) | ? | — | 670 | 2566 | 1896 |
| this_00 | (register, 0x4000, 8) | ? | — | 667 | 2563 | 1896 |
| this_00 | (register, 0x4000, 8) | ? | — | 2414 | 2565 | 151 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (unique, 0x100004c5, 8) | 0x65bd70 | INT_NOTEQUAL@0x65bd70, CAST@0x65bc00 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 150

## Decompiler AST

Nodes: 2559 | Edges: 2558

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x65ba30 | — |
| block_1 | BlockNode | B1 | 0x65bd4c | — |
| block_2 | BlockNode | B2 | 0x65bbe8 | — |
| block_3 | BlockNode | B3 | 0x65bd70 | — |
| block_4 | BlockNode | B4 | 0x65bbfc | — |
| block_5 | BlockNode | B5 | 0x65bc04 | — |
| block_6 | BlockNode | B6 | 0x65bd78 | — |
| block_7 | BlockNode | B7 | 0x65bdc4 | — |
| block_8 | BlockNode | B8 | 0x65bc38 | — |
| block_9 | BlockNode | B9 | 0x65bc3c | — |
| stmt_0 | StmtNode | assignment | 0x65ba44 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | call | 0x65ba50 | 1 |
| expr_3 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0xd90... | — | — |
| stmt_4 | StmtNode | assignment | 0x65ba50 | 2 |
| expr_5 | ExprNode | (ram, 0x985418, 1) (ram, 0x985418, 1), (const, 0x22, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x65ba50 | 3 |
| expr_7 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x22, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x65ba50 | 4 |
| expr_9 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0x22, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x65ba50 | 5 |
| expr_11 | ExprNode | (ram, 0xcbb684, 4) (ram, 0xcbb684, 4), (const, 0x22, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x65ba50 | 6 |
| expr_13 | ExprNode | (ram, 0xcbb688, 4) (ram, 0xcbb688, 4), (const, 0x22, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x65ba50 | 7 |
| expr_15 | ExprNode | (ram, 0xcbb68c, 4) (ram, 0xcbb68c, 4), (const, 0x22, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x65ba50 | 8 |
| expr_17 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x22, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x65ba50 | 9 |
| expr_19 | ExprNode | (ram, 0xdc7f0f, 1) (ram, 0xdc7f0f, 1), (const, 0x22, 4) | — | — |
| stmt_20 | StmtNode | call | 0x65ba5c | 10 |
| expr_21 | ExprNode | None (ram, 0x31aa10, 8), (unique, 0x10000085, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x65ba5c | 11 |
| expr_23 | ExprNode | (ram, 0x985418, 1) (ram, 0x985418, 1), (const, 0x27, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x65ba5c | 12 |
| expr_25 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x27, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x65ba5c | 13 |
| expr_27 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0x27, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x65ba5c | 14 |
| expr_29 | ExprNode | (ram, 0xcbb684, 4) (ram, 0xcbb684, 4), (const, 0x27, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x65ba5c | 15 |
| expr_31 | ExprNode | (ram, 0xcbb688, 4) (ram, 0xcbb688, 4), (const, 0x27, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x65ba5c | 16 |
| expr_33 | ExprNode | (ram, 0xcbb68c, 4) (ram, 0xcbb68c, 4), (const, 0x27, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x65ba5c | 17 |
| expr_35 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x27, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x65ba5c | 18 |
| expr_37 | ExprNode | (ram, 0xdc7f0f, 1) (ram, 0xdc7f0f, 1), (const, 0x27, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x65ba5c | 19 |
| expr_39 | ExprNode | (unique, 0x10000085, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x65ba60 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_42 | StmtNode | store | 0x65ba64 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x65ba64 | 22 |
| expr_45 | ExprNode | (ram, 0x985418, 1) (ram, 0x985418, 1), (const, 0x32, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x65ba64 | 23 |
| expr_47 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x32, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x65ba64 | 24 |
| expr_49 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0x32, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x65ba64 | 25 |
| expr_51 | ExprNode | (ram, 0xcbb684, 4) (ram, 0xcbb684, 4), (const, 0x32, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x65ba64 | 26 |
| expr_53 | ExprNode | (ram, 0xcbb688, 4) (ram, 0xcbb688, 4), (const, 0x32, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x65ba64 | 27 |
| expr_55 | ExprNode | (ram, 0xcbb68c, 4) (ram, 0xcbb68c, 4), (const, 0x32, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x65ba64 | 28 |
| expr_57 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x32, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x65ba64 | 29 |
| expr_59 | ExprNode | (ram, 0xdc7f0f, 1) (ram, 0xdc7f0f, 1), (const, 0x32, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x65ba64 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_62 | StmtNode | store | 0x65ba68 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x65ba68 | 32 |
| expr_65 | ExprNode | (ram, 0x985418, 1) (ram, 0x985418, 1), (const, 0x36, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x65ba68 | 33 |
| expr_67 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x36, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x65ba68 | 34 |
| expr_69 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0x36, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x65ba68 | 35 |
| expr_71 | ExprNode | (ram, 0xcbb684, 4) (ram, 0xcbb684, 4), (const, 0x36, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x65ba68 | 36 |
| expr_73 | ExprNode | (ram, 0xcbb688, 4) (ram, 0xcbb688, 4), (const, 0x36, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x65ba68 | 37 |
| expr_75 | ExprNode | (ram, 0xcbb68c, 4) (ram, 0xcbb68c, 4), (const, 0x36, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x65ba68 | 38 |
| expr_77 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x36, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x65ba68 | 39 |
| expr_79 | ExprNode | (ram, 0xdc7f0f, 1) (ram, 0xdc7f0f, 1), (const, 0x36, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x65ba68 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_82 | StmtNode | store | 0x65ba6c | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x65ba6c | 42 |
| expr_85 | ExprNode | (ram, 0x985418, 1) (ram, 0x985418, 1), (const, 0x39, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x65ba6c | 43 |
| expr_87 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x39, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x65ba6c | 44 |
| expr_89 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0x39, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x65ba6c | 45 |
| expr_91 | ExprNode | (ram, 0xcbb684, 4) (ram, 0xcbb684, 4), (const, 0x39, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x65ba6c | 46 |
| expr_93 | ExprNode | (ram, 0xcbb688, 4) (ram, 0xcbb688, 4), (const, 0x39, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x65ba6c | 47 |
| expr_95 | ExprNode | (ram, 0xcbb68c, 4) (ram, 0xcbb68c, 4), (const, 0x39, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x65ba6c | 48 |
| expr_97 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x39, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x65ba6c | 49 |
| expr_99 | ExprNode | (ram, 0xdc7f0f, 1) (ram, 0xdc7f0f, 1), (const, 0x39, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x65ba6c | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x144, 8) | — | — |
| stmt_102 | StmtNode | store | 0x65ba70 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x65ba70 | 52 |
| expr_105 | ExprNode | (ram, 0x985418, 1) (ram, 0x985418, 1), (const, 0x3d, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x65ba70 | 53 |
| expr_107 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x3d, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x65ba70 | 54 |
| expr_109 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0x3d, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x65ba70 | 55 |
| expr_111 | ExprNode | (ram, 0xcbb684, 4) (ram, 0xcbb684, 4), (const, 0x3d, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x65ba70 | 56 |
| expr_113 | ExprNode | (ram, 0xcbb688, 4) (ram, 0xcbb688, 4), (const, 0x3d, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x65ba70 | 57 |
| expr_115 | ExprNode | (ram, 0xcbb68c, 4) (ram, 0xcbb68c, 4), (const, 0x3d, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x65ba70 | 58 |
| expr_117 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x3d, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x65ba70 | 59 |
| expr_119 | ExprNode | (ram, 0xdc7f0f, 1) (ram, 0xdc7f0f, 1), (const, 0x3d, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x65ba70 | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_122 | StmtNode | call | 0x65ba74 | 61 |
| expr_123 | ExprNode | None (ram, 0x32e9a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x65ba74 | 62 |
| expr_125 | ExprNode | (ram, 0x985418, 1) (ram, 0x985418, 1), (const, 0x3f, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x65ba74 | 63 |
| expr_127 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x3f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x65ba74 | 64 |
| expr_129 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0x3f, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x65ba74 | 65 |
| expr_131 | ExprNode | (ram, 0xcbb684, 4) (ram, 0xcbb684, 4), (const, 0x3f, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x65ba74 | 66 |
| expr_133 | ExprNode | (ram, 0xcbb688, 4) (ram, 0xcbb688, 4), (const, 0x3f, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x65ba74 | 67 |
| expr_135 | ExprNode | (ram, 0xcbb68c, 4) (ram, 0xcbb68c, 4), (const, 0x3f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x65ba74 | 68 |
| expr_137 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x3f, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x65ba74 | 69 |
| expr_139 | ExprNode | (ram, 0xdc7f0f, 1) (ram, 0xdc7f0f, 1), (const, 0x3f, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x65ba78 | 70 |
| expr_141 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x65ba78 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000c5, 8), (const, 0x1, 8), (const, 0x228, 8) | — | — |
| stmt_144 | StmtNode | call | 0x65ba7c | 72 |
| expr_145 | ExprNode | None (ram, 0x32e9a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x65ba7c | 73 |
| expr_147 | ExprNode | (ram, 0x985418, 1) (ram, 0x985418, 1), (const, 0x48, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x65ba7c | 74 |
| expr_149 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x48, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x65ba7c | 75 |
| expr_151 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0x48, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x65ba7c | 76 |
| expr_153 | ExprNode | (ram, 0xcbb684, 4) (ram, 0xcbb684, 4), (const, 0x48, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x65ba7c | 77 |
| expr_155 | ExprNode | (ram, 0xcbb688, 4) (ram, 0xcbb688, 4), (const, 0x48, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x65ba7c | 78 |
| expr_157 | ExprNode | (ram, 0xcbb68c, 4) (ram, 0xcbb68c, 4), (const, 0x48, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x65ba7c | 79 |
| expr_159 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x48, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x65ba7c | 80 |
| expr_161 | ExprNode | (ram, 0xdc7f0f, 1) (ram, 0xdc7f0f, 1), (const, 0x48, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x65ba80 | 81 |
| expr_163 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x65ba80 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000d5, 8), (const, 0x2, 8), (const, 0x228, 8) | — | — |
| stmt_166 | StmtNode | call | 0x65ba84 | 83 |
| expr_167 | ExprNode | None (ram, 0x32e9a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x65ba84 | 84 |
| expr_169 | ExprNode | (ram, 0x985418, 1) (ram, 0x985418, 1), (const, 0x51, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x65ba84 | 85 |
| expr_171 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x51, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x65ba84 | 86 |
| expr_173 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0x51, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x65ba84 | 87 |
| expr_175 | ExprNode | (ram, 0xcbb684, 4) (ram, 0xcbb684, 4), (const, 0x51, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x65ba84 | 88 |
| expr_177 | ExprNode | (ram, 0xcbb688, 4) (ram, 0xcbb688, 4), (const, 0x51, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x65ba84 | 89 |
| expr_179 | ExprNode | (ram, 0xcbb68c, 4) (ram, 0xcbb68c, 4), (const, 0x51, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x65ba84 | 90 |
| expr_181 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x51, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x65ba84 | 91 |
| expr_183 | ExprNode | (ram, 0xdc7f0f, 1) (ram, 0xdc7f0f, 1), (const, 0x51, 4) | — | — |
| stmt_184 | StmtNode | store | 0x65ba8c | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x65ba8c | 93 |
| expr_187 | ExprNode | (ram, 0x985418, 1) (ram, 0x985418, 1), (const, 0x55, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x65ba8c | 94 |
| expr_189 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x55, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x65ba8c | 95 |
| expr_191 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0x55, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x65ba8c | 96 |
| expr_193 | ExprNode | (ram, 0xcbb684, 4) (ram, 0xcbb684, 4), (const, 0x55, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x65ba8c | 97 |
| expr_195 | ExprNode | (ram, 0xcbb688, 4) (ram, 0xcbb688, 4), (const, 0x55, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x65ba8c | 98 |
| expr_197 | ExprNode | (ram, 0xcbb68c, 4) (ram, 0xcbb68c, 4), (const, 0x55, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x65ba8c | 99 |
| expr_199 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x55, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x65ba8c | 100 |
| expr_201 | ExprNode | (ram, 0xdc7f0f, 1) (ram, 0xdc7f0f, 1), (const, 0x55, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x65ba8c | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4a, 8) | — | — |
| stmt_204 | StmtNode | store | 0x65baa0 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x65baa0 | 103 |
| expr_207 | ExprNode | (ram, 0x985418, 1) (ram, 0x985418, 1), (const, 0x5e, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x65baa0 | 104 |
| expr_209 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x5e, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x65baa0 | 105 |
| expr_211 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0x5e, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x65baa0 | 106 |
| expr_213 | ExprNode | (ram, 0xcbb684, 4) (ram, 0xcbb684, 4), (const, 0x5e, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x65baa0 | 107 |
| expr_215 | ExprNode | (ram, 0xcbb688, 4) (ram, 0xcbb688, 4), (const, 0x5e, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x65baa0 | 108 |
| expr_217 | ExprNode | (ram, 0xcbb68c, 4) (ram, 0xcbb68c, 4), (const, 0x5e, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x65baa0 | 109 |
| expr_219 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x5e, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x65baa0 | 110 |
| expr_221 | ExprNode | (ram, 0xdc7f0f, 1) (ram, 0xdc7f0f, 1), (const, 0x5e, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x65baa0 | 111 |
| expr_223 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x65baa0 | 112 |
| expr_225 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000ed, 8), (const, 0xe, 8) | — | — |
| stmt_226 | StmtNode | store | 0x65baa4 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x65baa4 | 114 |
| expr_229 | ExprNode | (ram, 0x985418, 1) (ram, 0x985418, 1), (const, 0x61, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x65baa4 | 115 |
| expr_231 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x61, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x65baa4 | 116 |
| expr_233 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0x61, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x65baa4 | 117 |
| expr_235 | ExprNode | (ram, 0xcbb684, 4) (ram, 0xcbb684, 4), (const, 0x61, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x65baa4 | 118 |
| expr_237 | ExprNode | (ram, 0xcbb688, 4) (ram, 0xcbb688, 4), (const, 0x61, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x65baa4 | 119 |
| expr_239 | ExprNode | (ram, 0xcbb68c, 4) (ram, 0xcbb68c, 4), (const, 0x61, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x65baa4 | 120 |
| expr_241 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x61, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x65baa4 | 121 |
| expr_243 | ExprNode | (ram, 0xdc7f0f, 1) (ram, 0xdc7f0f, 1), (const, 0x61, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x65baa4 | 122 |
| expr_245 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x65baa4 | 123 |
| expr_247 | ExprNode | (unique, 0x1000050f, 8) (unique, 0x100000fd, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_248 | StmtNode | assignment | 0x65baa4 | 124 |
| expr_249 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000050f, 8), (const, 0xe, 8) | — | — |
| stmt_250 | StmtNode | store | 0x65bab0 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000608, 8), (const, 0x0, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x65bab0 | 126 |
| expr_253 | ExprNode | (ram, 0x985418, 1) (ram, 0x985418, 1), (const, 0x6e, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x65bab0 | 127 |
| expr_255 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x6e, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x65bab0 | 128 |
| expr_257 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0x6e, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x65bab0 | 129 |
| expr_259 | ExprNode | (ram, 0xcbb684, 4) (ram, 0xcbb684, 4), (const, 0x6e, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x65bab0 | 130 |
| expr_261 | ExprNode | (ram, 0xcbb688, 4) (ram, 0xcbb688, 4), (const, 0x6e, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x65bab0 | 131 |
| expr_263 | ExprNode | (ram, 0xcbb68c, 4) (ram, 0xcbb68c, 4), (const, 0x6e, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x65bab0 | 132 |
| expr_265 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x6e, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x65bab0 | 133 |
| expr_267 | ExprNode | (ram, 0xdc7f0f, 1) (ram, 0xdc7f0f, 1), (const, 0x6e, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x65bab0 | 134 |
| expr_269 | ExprNode | (unique, 0x10000608, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x65bab0 | 135 |
| expr_271 | ExprNode | (unique, 0x10000610, 8) (register, 0x4000, 8), (const, 0x47, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x65bab0 | 136 |
| expr_273 | ExprNode | (unique, 0x10000618, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x65bab0 | 137 |
| expr_275 | ExprNode | (unique, 0x10000620, 8) (register, 0x4000, 8), (const, 0x49, 8) | — | — |
| stmt_276 | StmtNode | store | 0x65bab0 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000610, 8), (const, 0x0, 1) | — | — |
| stmt_278 | StmtNode | store | 0x65bab0 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000618, 8), (const, 0x0, 1) | — | — |
| stmt_280 | StmtNode | store | 0x65bab0 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000620, 8), (const, 0x0, 1) | — | — |
| stmt_282 | StmtNode | store | 0x65bab4 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000638, 8), (const, 0x3feccccd, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x65bab4 | 142 |
| expr_285 | ExprNode | (ram, 0x985418, 1) (ram, 0x985418, 1), (const, 0x70, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x65bab4 | 143 |
| expr_287 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x70, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x65bab4 | 144 |
| expr_289 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0x70, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x65bab4 | 145 |
| expr_291 | ExprNode | (ram, 0xcbb684, 4) (ram, 0xcbb684, 4), (const, 0x70, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x65bab4 | 146 |
| expr_293 | ExprNode | (ram, 0xcbb688, 4) (ram, 0xcbb688, 4), (const, 0x70, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x65bab4 | 147 |
| expr_295 | ExprNode | (ram, 0xcbb68c, 4) (ram, 0xcbb68c, 4), (const, 0x70, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x65bab4 | 148 |
| expr_297 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x70, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x65bab4 | 149 |
| expr_299 | ExprNode | (ram, 0xdc7f0f, 1) (ram, 0xdc7f0f, 1), (const, 0x70, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x65bab4 | 150 |
| expr_301 | ExprNode | (unique, 0x10000628, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x65bab4 | 151 |
| expr_303 | ExprNode | (unique, 0x10000630, 8) (unique, 0x10000628, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_304 | StmtNode | assignment | 0x65bab4 | 152 |
| expr_305 | ExprNode | (unique, 0x10000638, 8) (unique, 0x10000630, 8), (const, 0xd4, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x65bab4 | 153 |
| expr_307 | ExprNode | (unique, 0x10000640, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x65bab4 | 154 |
| expr_309 | ExprNode | (unique, 0x10000648, 8) (unique, 0x10000640, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_310 | StmtNode | assignment | 0x65bab4 | 155 |
| expr_311 | ExprNode | (unique, 0x10000650, 8) (unique, 0x10000648, 8), (const, 0xd8, 8) | — | — |
| stmt_312 | StmtNode | store | 0x65bab4 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000650, 8), (const, 0x3e6f6408, 4) | — | — |
| stmt_314 | StmtNode | store | 0x65bac8 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000668, 8), (const, 0xbf0ccccd, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x65bac8 | 158 |
| expr_317 | ExprNode | (ram, 0x985418, 1) (ram, 0x985418, 1), (const, 0x7e, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x65bac8 | 159 |
| expr_319 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x7e, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x65bac8 | 160 |
| expr_321 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0x7e, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x65bac8 | 161 |
| expr_323 | ExprNode | (ram, 0xcbb684, 4) (ram, 0xcbb684, 4), (const, 0x7e, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x65bac8 | 162 |
| expr_325 | ExprNode | (ram, 0xcbb688, 4) (ram, 0xcbb688, 4), (const, 0x7e, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x65bac8 | 163 |
| expr_327 | ExprNode | (ram, 0xcbb68c, 4) (ram, 0xcbb68c, 4), (const, 0x7e, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x65bac8 | 164 |
| expr_329 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x7e, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x65bac8 | 165 |
| expr_331 | ExprNode | (ram, 0xdc7f0f, 1) (ram, 0xdc7f0f, 1), (const, 0x7e, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x65bac8 | 166 |
| expr_333 | ExprNode | (unique, 0x10000658, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x65bac8 | 167 |
| expr_335 | ExprNode | (unique, 0x10000660, 8) (unique, 0x10000658, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_336 | StmtNode | assignment | 0x65bac8 | 168 |
| expr_337 | ExprNode | (unique, 0x10000668, 8) (unique, 0x10000660, 8), (const, 0xb4, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x65bac8 | 169 |
| expr_339 | ExprNode | (unique, 0x10000670, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x65bac8 | 170 |
| expr_341 | ExprNode | (unique, 0x10000678, 8) (unique, 0x10000670, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_342 | StmtNode | assignment | 0x65bac8 | 171 |
| expr_343 | ExprNode | (unique, 0x10000680, 8) (unique, 0x10000678, 8), (const, 0xb8, 8) | — | — |
| stmt_344 | StmtNode | store | 0x65bac8 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000680, 8), (const, 0x3fc00000, 4) | — | — |
| stmt_346 | StmtNode | store | 0x65badc | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40666666, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x65badc | 174 |
| expr_349 | ExprNode | (ram, 0x985418, 1) (ram, 0x985418, 1), (const, 0x89, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x65badc | 175 |
| expr_351 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x89, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x65badc | 176 |
| expr_353 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0x89, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x65badc | 177 |
| expr_355 | ExprNode | (ram, 0xcbb684, 4) (ram, 0xcbb684, 4), (const, 0x89, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x65badc | 178 |
| expr_357 | ExprNode | (ram, 0xcbb688, 4) (ram, 0xcbb688, 4), (const, 0x89, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x65badc | 179 |
| expr_359 | ExprNode | (ram, 0xcbb68c, 4) (ram, 0xcbb68c, 4), (const, 0x89, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x65badc | 180 |
| expr_361 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x89, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x65badc | 181 |
| expr_363 | ExprNode | (ram, 0xdc7f0f, 1) (ram, 0xdc7f0f, 1), (const, 0x89, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x65badc | 182 |
| expr_365 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x65badc | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000135, 8), (const, 0xbc, 8) | — | — |
| stmt_368 | StmtNode | store | 0x65baf0 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000698, 8), (const, 0x0, 4) | — | — |
| stmt_370 | StmtNode | store | 0x65baf0 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006c8, 8), (const, 0x3d75c28f, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x65baf0 | 186 |
| expr_373 | ExprNode | (ram, 0x985418, 1) (ram, 0x985418, 1), (const, 0x2ba, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x65baf0 | 187 |
| expr_375 | ExprNode | (ram, 0x985418, 1) (ram, 0x985418, 1), (const, 0x2bb, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x65baf0 | 188 |
| expr_377 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x2ba, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x65baf0 | 189 |
| expr_379 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x2bb, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x65baf0 | 190 |
| expr_381 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0x2ba, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x65baf0 | 191 |
| expr_383 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0x2bb, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x65baf0 | 192 |
| expr_385 | ExprNode | (ram, 0xcbb684, 4) (ram, 0xcbb684, 4), (const, 0x2ba, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x65baf0 | 193 |
| expr_387 | ExprNode | (ram, 0xcbb684, 4) (ram, 0xcbb684, 4), (const, 0x2bb, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x65baf0 | 194 |
| expr_389 | ExprNode | (ram, 0xcbb688, 4) (ram, 0xcbb688, 4), (const, 0x2ba, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x65baf0 | 195 |
| expr_391 | ExprNode | (ram, 0xcbb688, 4) (ram, 0xcbb688, 4), (const, 0x2bb, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x65baf0 | 196 |
| expr_393 | ExprNode | (ram, 0xcbb68c, 4) (ram, 0xcbb68c, 4), (const, 0x2ba, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x65baf0 | 197 |
| expr_395 | ExprNode | (ram, 0xcbb68c, 4) (ram, 0xcbb68c, 4), (const, 0x2bb, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x65baf0 | 198 |
| expr_397 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x2ba, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x65baf0 | 199 |
| expr_399 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x2bb, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x65baf0 | 200 |
| expr_401 | ExprNode | (ram, 0xdc7f0f, 1) (ram, 0xdc7f0f, 1), (const, 0x2ba, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x65baf0 | 201 |
| expr_403 | ExprNode | (ram, 0xdc7f0f, 1) (ram, 0xdc7f0f, 1), (const, 0x2bb, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x65baf0 | 202 |
| expr_405 | ExprNode | (unique, 0x10000688, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x65baf0 | 203 |
| expr_407 | ExprNode | (unique, 0x10000690, 8) (unique, 0x10000688, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_408 | StmtNode | assignment | 0x65baf0 | 204 |
| expr_409 | ExprNode | (unique, 0x10000698, 8) (unique, 0x10000690, 8), (const, 0xc8, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x65baf0 | 205 |
| expr_411 | ExprNode | (unique, 0x100006a0, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x65baf0 | 206 |
| expr_413 | ExprNode | (unique, 0x100006a8, 8) (unique, 0x100006a0, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_414 | StmtNode | assignment | 0x65baf0 | 207 |
| expr_415 | ExprNode | (unique, 0x100006b0, 8) (unique, 0x100006a8, 8), (const, 0xcc, 8) | — | — |
| stmt_416 | StmtNode | store | 0x65baf0 | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006b0, 8), (const, 0xbd8f5c29, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x65baf0 | 209 |
| expr_419 | ExprNode | (unique, 0x100006b8, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x65baf0 | 210 |
| expr_421 | ExprNode | (unique, 0x100006c0, 8) (unique, 0x100006b8, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_422 | StmtNode | assignment | 0x65baf0 | 211 |
| expr_423 | ExprNode | (unique, 0x100006c8, 8) (unique, 0x100006c0, 8), (const, 0xc0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x65baf0 | 212 |
| expr_425 | ExprNode | (unique, 0x100006d0, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x65baf0 | 213 |
| expr_427 | ExprNode | (unique, 0x100006d8, 8) (unique, 0x100006d0, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_428 | StmtNode | assignment | 0x65baf0 | 214 |
| expr_429 | ExprNode | (unique, 0x100006e0, 8) (unique, 0x100006d8, 8), (const, 0xc4, 8) | — | — |
| stmt_430 | StmtNode | store | 0x65baf0 | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006e0, 8), (const, 0xbdcccccd, 4) | — | — |
| stmt_432 | StmtNode | store | 0x65baf4 | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f668113, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x65baf4 | 217 |
| expr_435 | ExprNode | (ram, 0x985418, 1) (ram, 0x985418, 1), (const, 0x99, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x65baf4 | 218 |
| expr_437 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x99, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x65baf4 | 219 |
| expr_439 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0x99, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x65baf4 | 220 |
| expr_441 | ExprNode | (ram, 0xcbb684, 4) (ram, 0xcbb684, 4), (const, 0x99, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x65baf4 | 221 |
| expr_443 | ExprNode | (ram, 0xcbb688, 4) (ram, 0xcbb688, 4), (const, 0x99, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x65baf4 | 222 |
| expr_445 | ExprNode | (ram, 0xcbb68c, 4) (ram, 0xcbb68c, 4), (const, 0x99, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x65baf4 | 223 |
| expr_447 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x99, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x65baf4 | 224 |
| expr_449 | ExprNode | (ram, 0xdc7f0f, 1) (ram, 0xdc7f0f, 1), (const, 0x99, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x65baf4 | 225 |
| expr_451 | ExprNode | (unique, 0x10000165, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x65baf4 | 226 |
| expr_453 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000165, 8), (const, 0xd0, 8) | — | — |
| stmt_454 | StmtNode | store | 0x65baf8 | 227 |
| expr_455 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x65baf8 | 228 |
| expr_457 | ExprNode | (ram, 0x985418, 1) (ram, 0x985418, 1), (const, 0x9d, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x65baf8 | 229 |
| expr_459 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x9d, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x65baf8 | 230 |
| expr_461 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0x9d, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x65baf8 | 231 |
| expr_463 | ExprNode | (ram, 0xcbb684, 4) (ram, 0xcbb684, 4), (const, 0x9d, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x65baf8 | 232 |
| expr_465 | ExprNode | (ram, 0xcbb688, 4) (ram, 0xcbb688, 4), (const, 0x9d, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x65baf8 | 233 |
| expr_467 | ExprNode | (ram, 0xcbb68c, 4) (ram, 0xcbb68c, 4), (const, 0x9d, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x65baf8 | 234 |
| expr_469 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x9d, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x65baf8 | 235 |
| expr_471 | ExprNode | (ram, 0xdc7f0f, 1) (ram, 0xdc7f0f, 1), (const, 0x9d, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x65baf8 | 236 |
| expr_473 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x33, 8) | — | — |
| stmt_474 | StmtNode | call | 0x65bafc | 237 |
| expr_475 | ExprNode | None (ram, 0x326160, 8), (register, 0x4000, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x65bafc | 238 |
| expr_477 | ExprNode | (ram, 0x985418, 1) (ram, 0x985418, 1), (const, 0x9f, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x65bafc | 239 |
| expr_479 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x9f, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x65bafc | 240 |
| expr_481 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0x9f, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x65bafc | 241 |
| expr_483 | ExprNode | (ram, 0xcbb684, 4) (ram, 0xcbb684, 4), (const, 0x9f, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x65bafc | 242 |
| expr_485 | ExprNode | (ram, 0xcbb688, 4) (ram, 0xcbb688, 4), (const, 0x9f, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x65bafc | 243 |
| expr_487 | ExprNode | (ram, 0xcbb68c, 4) (ram, 0xcbb68c, 4), (const, 0x9f, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x65bafc | 244 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x65ba44 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 1 | 0x65ba50 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0xd90, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 2 | 0x65ba50 | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0x22, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0x22, 4) | inferred |
| 3 | 0x65ba50 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x22, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x22, 4) | inferred |
| 4 | 0x65ba50 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x22, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x22, 4) | inferred |
| 5 | 0x65ba50 | (ram, 0xcbb684, 4) = indirect((ram, 0xcbb684, 4), (const, 0x22, 4)) | (ram, 0xcbb684, 4) | (ram, 0xcbb684, 4), (const, 0x22, 4) | inferred |
| 6 | 0x65ba50 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x22, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x22, 4) | inferred |
| 7 | 0x65ba50 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x22, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x22, 4) | inferred |
| 8 | 0x65ba50 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x22, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x22, 4) | inferred |
| 9 | 0x65ba50 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0x22, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0x22, 4) | inferred |
| 10 | 0x65ba5c | (ram, 0x31aa10, 8)((unique, 0x10000085, 8)) |  | (ram, 0x31aa10, 8), (unique, 0x10000085, 8) | inferred |
| 11 | 0x65ba5c | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0x27, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0x27, 4) | inferred |
| 12 | 0x65ba5c | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x27, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x27, 4) | inferred |
| 13 | 0x65ba5c | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x27, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x27, 4) | inferred |
| 14 | 0x65ba5c | (ram, 0xcbb684, 4) = indirect((ram, 0xcbb684, 4), (const, 0x27, 4)) | (ram, 0xcbb684, 4) | (ram, 0xcbb684, 4), (const, 0x27, 4) | inferred |
| 15 | 0x65ba5c | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x27, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x27, 4) | inferred |
| 16 | 0x65ba5c | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x27, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x27, 4) | inferred |
| 17 | 0x65ba5c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x27, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x27, 4) | inferred |
| 18 | 0x65ba5c | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0x27, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0x27, 4) | inferred |
| 19 | 0x65ba5c | (unique, 0x10000085, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000085, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 20 | 0x65ba60 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 21 | 0x65ba64 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 22 | 0x65ba64 | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0x32, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0x32, 4) | inferred |
| 23 | 0x65ba64 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x32, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x32, 4) | inferred |
| 24 | 0x65ba64 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x32, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x32, 4) | inferred |
| 25 | 0x65ba64 | (ram, 0xcbb684, 4) = indirect((ram, 0xcbb684, 4), (const, 0x32, 4)) | (ram, 0xcbb684, 4) | (ram, 0xcbb684, 4), (const, 0x32, 4) | inferred |
| 26 | 0x65ba64 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x32, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x32, 4) | inferred |
| 27 | 0x65ba64 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x32, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x32, 4) | inferred |
| 28 | 0x65ba64 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x32, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x32, 4) | inferred |
| 29 | 0x65ba64 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0x32, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0x32, 4) | inferred |
| 30 | 0x65ba64 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 31 | 0x65ba68 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 32 | 0x65ba68 | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0x36, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0x36, 4) | inferred |
| 33 | 0x65ba68 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x36, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x36, 4) | inferred |
| 34 | 0x65ba68 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x36, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x36, 4) | inferred |
| 35 | 0x65ba68 | (ram, 0xcbb684, 4) = indirect((ram, 0xcbb684, 4), (const, 0x36, 4)) | (ram, 0xcbb684, 4) | (ram, 0xcbb684, 4), (const, 0x36, 4) | inferred |
| 36 | 0x65ba68 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x36, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x36, 4) | inferred |
| 37 | 0x65ba68 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x36, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x36, 4) | inferred |
| 38 | 0x65ba68 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x36, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x36, 4) | inferred |
| 39 | 0x65ba68 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0x36, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0x36, 4) | inferred |
| 40 | 0x65ba68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 41 | 0x65ba6c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 42 | 0x65ba6c | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0x39, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0x39, 4) | inferred |
| 43 | 0x65ba6c | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x39, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x39, 4) | inferred |
| 44 | 0x65ba6c | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x39, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x39, 4) | inferred |
| 45 | 0x65ba6c | (ram, 0xcbb684, 4) = indirect((ram, 0xcbb684, 4), (const, 0x39, 4)) | (ram, 0xcbb684, 4) | (ram, 0xcbb684, 4), (const, 0x39, 4) | inferred |
| 46 | 0x65ba6c | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x39, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x39, 4) | inferred |
| 47 | 0x65ba6c | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x39, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x39, 4) | inferred |
| 48 | 0x65ba6c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x39, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x39, 4) | inferred |
| 49 | 0x65ba6c | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0x39, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0x39, 4) | inferred |
| 50 | 0x65ba6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x144, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x144, 8) | inferred |
| 51 | 0x65ba70 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 52 | 0x65ba70 | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0x3d, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0x3d, 4) | inferred |
| 53 | 0x65ba70 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x3d, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x3d, 4) | inferred |
| 54 | 0x65ba70 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x3d, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x3d, 4) | inferred |
| 55 | 0x65ba70 | (ram, 0xcbb684, 4) = indirect((ram, 0xcbb684, 4), (const, 0x3d, 4)) | (ram, 0xcbb684, 4) | (ram, 0xcbb684, 4), (const, 0x3d, 4) | inferred |
| 56 | 0x65ba70 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x3d, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x3d, 4) | inferred |
| 57 | 0x65ba70 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x3d, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x3d, 4) | inferred |
| 58 | 0x65ba70 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x3d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x3d, 4) | inferred |
| 59 | 0x65ba70 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0x3d, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0x3d, 4) | inferred |
| 60 | 0x65ba70 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 61 | 0x65ba74 | (ram, 0x32e9a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32e9a0, 8), (unique, 0x23700, 8) | inferred |
| 62 | 0x65ba74 | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0x3f, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0x3f, 4) | inferred |
| 63 | 0x65ba74 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x3f, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x3f, 4) | inferred |
| 64 | 0x65ba74 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x3f, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x3f, 4) | inferred |
| 65 | 0x65ba74 | (ram, 0xcbb684, 4) = indirect((ram, 0xcbb684, 4), (const, 0x3f, 4)) | (ram, 0xcbb684, 4) | (ram, 0xcbb684, 4), (const, 0x3f, 4) | inferred |
| 66 | 0x65ba74 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x3f, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x3f, 4) | inferred |
| 67 | 0x65ba74 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x3f, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x3f, 4) | inferred |
| 68 | 0x65ba74 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x3f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x3f, 4) | inferred |
| 69 | 0x65ba74 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0x3f, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0x3f, 4) | inferred |
| 70 | 0x65ba78 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 71 | 0x65ba78 | (unique, 0x23700, 8) = ptradd((unique, 0x100000c5, 8), (const, 0x1, 8), (const, 0x228, 8)) | (unique, 0x23700, 8) | (unique, 0x100000c5, 8), (const, 0x1, 8), (const, 0x228, 8) | inferred |
| 72 | 0x65ba7c | (ram, 0x32e9a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32e9a0, 8), (unique, 0x23700, 8) | inferred |
| 73 | 0x65ba7c | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0x48, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0x48, 4) | inferred |
| 74 | 0x65ba7c | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x48, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x48, 4) | inferred |
| 75 | 0x65ba7c | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x48, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x48, 4) | inferred |
| 76 | 0x65ba7c | (ram, 0xcbb684, 4) = indirect((ram, 0xcbb684, 4), (const, 0x48, 4)) | (ram, 0xcbb684, 4) | (ram, 0xcbb684, 4), (const, 0x48, 4) | inferred |
| 77 | 0x65ba7c | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x48, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x48, 4) | inferred |
| 78 | 0x65ba7c | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x48, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x48, 4) | inferred |
| 79 | 0x65ba7c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x48, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x48, 4) | inferred |
| 80 | 0x65ba7c | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0x48, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0x48, 4) | inferred |
| 81 | 0x65ba80 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 82 | 0x65ba80 | (unique, 0x23700, 8) = ptradd((unique, 0x100000d5, 8), (const, 0x2, 8), (const, 0x228, 8)) | (unique, 0x23700, 8) | (unique, 0x100000d5, 8), (const, 0x2, 8), (const, 0x228, 8) | inferred |
| 83 | 0x65ba84 | (ram, 0x32e9a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32e9a0, 8), (unique, 0x23700, 8) | inferred |
| 84 | 0x65ba84 | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0x51, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0x51, 4) | inferred |
| 85 | 0x65ba84 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x51, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x51, 4) | inferred |
| 86 | 0x65ba84 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x51, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x51, 4) | inferred |
| 87 | 0x65ba84 | (ram, 0xcbb684, 4) = indirect((ram, 0xcbb684, 4), (const, 0x51, 4)) | (ram, 0xcbb684, 4) | (ram, 0xcbb684, 4), (const, 0x51, 4) | inferred |
| 88 | 0x65ba84 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x51, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x51, 4) | inferred |
| 89 | 0x65ba84 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x51, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x51, 4) | inferred |
| 90 | 0x65ba84 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x51, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x51, 4) | inferred |
| 91 | 0x65ba84 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0x51, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0x51, 4) | inferred |
| 92 | 0x65ba8c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 93 | 0x65ba8c | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0x55, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0x55, 4) | inferred |
| 94 | 0x65ba8c | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x55, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x55, 4) | inferred |
| 95 | 0x65ba8c | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x55, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x55, 4) | inferred |
| 96 | 0x65ba8c | (ram, 0xcbb684, 4) = indirect((ram, 0xcbb684, 4), (const, 0x55, 4)) | (ram, 0xcbb684, 4) | (ram, 0xcbb684, 4), (const, 0x55, 4) | inferred |
| 97 | 0x65ba8c | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x55, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x55, 4) | inferred |
| 98 | 0x65ba8c | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x55, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x55, 4) | inferred |
| 99 | 0x65ba8c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x55, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x55, 4) | inferred |
| 100 | 0x65ba8c | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0x55, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0x55, 4) | inferred |
| 101 | 0x65ba8c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4a, 8) | inferred |
| 102 | 0x65baa0 | *((unique, 0xbe00, 8)) = (const, 0x4, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | exact |
| 103 | 0x65baa0 | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0x5e, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0x5e, 4) | inferred |
| 104 | 0x65baa0 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x5e, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x5e, 4) | inferred |
| 105 | 0x65baa0 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x5e, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x5e, 4) | inferred |
| 106 | 0x65baa0 | (ram, 0xcbb684, 4) = indirect((ram, 0xcbb684, 4), (const, 0x5e, 4)) | (ram, 0xcbb684, 4) | (ram, 0xcbb684, 4), (const, 0x5e, 4) | inferred |
| 107 | 0x65baa0 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x5e, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x5e, 4) | inferred |
| 108 | 0x65baa0 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x5e, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x5e, 4) | inferred |
| 109 | 0x65baa0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x5e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x5e, 4) | inferred |
| 110 | 0x65baa0 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0x5e, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0x5e, 4) | inferred |
| 111 | 0x65baa0 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 112 | 0x65baa0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000ed, 8), (const, 0xe, 8) | inferred |
| 113 | 0x65baa4 | *((unique, 0xbe00, 8)) = (const, 0x4, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | exact |
| 114 | 0x65baa4 | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0x61, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0x61, 4) | inferred |
| 115 | 0x65baa4 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x61, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x61, 4) | inferred |
| 116 | 0x65baa4 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x61, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x61, 4) | inferred |
| 117 | 0x65baa4 | (ram, 0xcbb684, 4) = indirect((ram, 0xcbb684, 4), (const, 0x61, 4)) | (ram, 0xcbb684, 4) | (ram, 0xcbb684, 4), (const, 0x61, 4) | inferred |
| 118 | 0x65baa4 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x61, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x61, 4) | inferred |
| 119 | 0x65baa4 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x61, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x61, 4) | inferred |
| 120 | 0x65baa4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x61, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x61, 4) | inferred |
| 121 | 0x65baa4 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0x61, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0x61, 4) | inferred |
| 122 | 0x65baa4 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100000fd, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 123 | 0x65baa4 | (unique, 0x1000050f, 8) = ptradd((unique, 0x100000fd, 8), (const, 0x1, 8), (const, 0x228, 8)) | (unique, 0x1000050f, 8) | (unique, 0x100000fd, 8), (const, 0x1, 8), (const, 0x228, 8) | inferred |
| 124 | 0x65baa4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000050f, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000050f, 8), (const, 0xe, 8) | inferred |
| 125 | 0x65bab0 | *((unique, 0x10000608, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000608, 8), (const, 0x0, 1) | exact |
| 126 | 0x65bab0 | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0x6e, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0x6e, 4) | inferred |
| 127 | 0x65bab0 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x6e, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x6e, 4) | inferred |
| 128 | 0x65bab0 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x6e, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x6e, 4) | inferred |
| 129 | 0x65bab0 | (ram, 0xcbb684, 4) = indirect((ram, 0xcbb684, 4), (const, 0x6e, 4)) | (ram, 0xcbb684, 4) | (ram, 0xcbb684, 4), (const, 0x6e, 4) | inferred |
| 130 | 0x65bab0 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x6e, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x6e, 4) | inferred |
| 131 | 0x65bab0 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x6e, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x6e, 4) | inferred |
| 132 | 0x65bab0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x6e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x6e, 4) | inferred |
| 133 | 0x65bab0 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0x6e, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0x6e, 4) | inferred |
| 134 | 0x65bab0 | (unique, 0x10000608, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0x10000608, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 135 | 0x65bab0 | (unique, 0x10000610, 8) = ptrsub((register, 0x4000, 8), (const, 0x47, 8)) | (unique, 0x10000610, 8) | (register, 0x4000, 8), (const, 0x47, 8) | inferred |
| 136 | 0x65bab0 | (unique, 0x10000618, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000618, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 137 | 0x65bab0 | (unique, 0x10000620, 8) = ptrsub((register, 0x4000, 8), (const, 0x49, 8)) | (unique, 0x10000620, 8) | (register, 0x4000, 8), (const, 0x49, 8) | inferred |
| 138 | 0x65bab0 | *((unique, 0x10000610, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000610, 8), (const, 0x0, 1) | exact |
| 139 | 0x65bab0 | *((unique, 0x10000618, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000618, 8), (const, 0x0, 1) | exact |
| 140 | 0x65bab0 | *((unique, 0x10000620, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000620, 8), (const, 0x0, 1) | exact |
| 141 | 0x65bab4 | *((unique, 0x10000638, 8)) = (const, 0x3feccccd, 4) |  | (const, 0x1b1, 4), (unique, 0x10000638, 8), (const, 0x3feccccd, 4) | exact |
| 142 | 0x65bab4 | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0x70, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0x70, 4) | inferred |
| 143 | 0x65bab4 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x70, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x70, 4) | inferred |
| 144 | 0x65bab4 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x70, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x70, 4) | inferred |
| 145 | 0x65bab4 | (ram, 0xcbb684, 4) = indirect((ram, 0xcbb684, 4), (const, 0x70, 4)) | (ram, 0xcbb684, 4) | (ram, 0xcbb684, 4), (const, 0x70, 4) | inferred |
| 146 | 0x65bab4 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x70, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x70, 4) | inferred |
| 147 | 0x65bab4 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x70, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x70, 4) | inferred |
| 148 | 0x65bab4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x70, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x70, 4) | inferred |
| 149 | 0x65bab4 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0x70, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0x70, 4) | inferred |
| 150 | 0x65bab4 | (unique, 0x10000628, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000628, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 151 | 0x65bab4 | (unique, 0x10000630, 8) = ptradd((unique, 0x10000628, 8), (const, 0x0, 8), (const, 0x228, 8)) | (unique, 0x10000630, 8) | (unique, 0x10000628, 8), (const, 0x0, 8), (const, 0x228, 8) | inferred |
| 152 | 0x65bab4 | (unique, 0x10000638, 8) = ptrsub((unique, 0x10000630, 8), (const, 0xd4, 8)) | (unique, 0x10000638, 8) | (unique, 0x10000630, 8), (const, 0xd4, 8) | inferred |
| 153 | 0x65bab4 | (unique, 0x10000640, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000640, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 154 | 0x65bab4 | (unique, 0x10000648, 8) = ptradd((unique, 0x10000640, 8), (const, 0x0, 8), (const, 0x228, 8)) | (unique, 0x10000648, 8) | (unique, 0x10000640, 8), (const, 0x0, 8), (const, 0x228, 8) | inferred |
| 155 | 0x65bab4 | (unique, 0x10000650, 8) = ptrsub((unique, 0x10000648, 8), (const, 0xd8, 8)) | (unique, 0x10000650, 8) | (unique, 0x10000648, 8), (const, 0xd8, 8) | inferred |
| 156 | 0x65bab4 | *((unique, 0x10000650, 8)) = (const, 0x3e6f6408, 4) |  | (const, 0x1b1, 4), (unique, 0x10000650, 8), (const, 0x3e6f6408, 4) | exact |
| 157 | 0x65bac8 | *((unique, 0x10000668, 8)) = (const, 0xbf0ccccd, 4) |  | (const, 0x1b1, 4), (unique, 0x10000668, 8), (const, 0xbf0ccccd, 4) | exact |
| 158 | 0x65bac8 | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0x7e, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0x7e, 4) | inferred |
| 159 | 0x65bac8 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x7e, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x7e, 4) | inferred |
| 160 | 0x65bac8 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x7e, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x7e, 4) | inferred |
| 161 | 0x65bac8 | (ram, 0xcbb684, 4) = indirect((ram, 0xcbb684, 4), (const, 0x7e, 4)) | (ram, 0xcbb684, 4) | (ram, 0xcbb684, 4), (const, 0x7e, 4) | inferred |
| 162 | 0x65bac8 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x7e, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x7e, 4) | inferred |
| 163 | 0x65bac8 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x7e, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x7e, 4) | inferred |
| 164 | 0x65bac8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x7e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x7e, 4) | inferred |
| 165 | 0x65bac8 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0x7e, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0x7e, 4) | inferred |
| 166 | 0x65bac8 | (unique, 0x10000658, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000658, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 167 | 0x65bac8 | (unique, 0x10000660, 8) = ptradd((unique, 0x10000658, 8), (const, 0x0, 8), (const, 0x228, 8)) | (unique, 0x10000660, 8) | (unique, 0x10000658, 8), (const, 0x0, 8), (const, 0x228, 8) | inferred |
| 168 | 0x65bac8 | (unique, 0x10000668, 8) = ptrsub((unique, 0x10000660, 8), (const, 0xb4, 8)) | (unique, 0x10000668, 8) | (unique, 0x10000660, 8), (const, 0xb4, 8) | inferred |
| 169 | 0x65bac8 | (unique, 0x10000670, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000670, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 170 | 0x65bac8 | (unique, 0x10000678, 8) = ptradd((unique, 0x10000670, 8), (const, 0x0, 8), (const, 0x228, 8)) | (unique, 0x10000678, 8) | (unique, 0x10000670, 8), (const, 0x0, 8), (const, 0x228, 8) | inferred |
| 171 | 0x65bac8 | (unique, 0x10000680, 8) = ptrsub((unique, 0x10000678, 8), (const, 0xb8, 8)) | (unique, 0x10000680, 8) | (unique, 0x10000678, 8), (const, 0xb8, 8) | inferred |
| 172 | 0x65bac8 | *((unique, 0x10000680, 8)) = (const, 0x3fc00000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000680, 8), (const, 0x3fc00000, 4) | exact |
| 173 | 0x65badc | *((unique, 0xc000, 8)) = (const, 0x40666666, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40666666, 4) | exact |
| 174 | 0x65badc | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0x89, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0x89, 4) | inferred |
| 175 | 0x65badc | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x89, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x89, 4) | inferred |
| 176 | 0x65badc | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x89, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x89, 4) | inferred |
| 177 | 0x65badc | (ram, 0xcbb684, 4) = indirect((ram, 0xcbb684, 4), (const, 0x89, 4)) | (ram, 0xcbb684, 4) | (ram, 0xcbb684, 4), (const, 0x89, 4) | inferred |
| 178 | 0x65badc | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x89, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x89, 4) | inferred |
| 179 | 0x65badc | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x89, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x89, 4) | inferred |
| 180 | 0x65badc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x89, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x89, 4) | inferred |
| 181 | 0x65badc | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0x89, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0x89, 4) | inferred |
| 182 | 0x65badc | (unique, 0x10000135, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 183 | 0x65badc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000135, 8), (const, 0xbc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000135, 8), (const, 0xbc, 8) | inferred |
| 184 | 0x65baf0 | *((unique, 0x10000698, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000698, 8), (const, 0x0, 4) | exact |
| 185 | 0x65baf0 | *((unique, 0x100006c8, 8)) = (const, 0x3d75c28f, 4) |  | (const, 0x1b1, 4), (unique, 0x100006c8, 8), (const, 0x3d75c28f, 4) | exact |
| 186 | 0x65baf0 | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0x2ba, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0x2ba, 4) | inferred |
| 187 | 0x65baf0 | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0x2bb, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0x2bb, 4) | inferred |
| 188 | 0x65baf0 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x2ba, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x2ba, 4) | inferred |
| 189 | 0x65baf0 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x2bb, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x2bb, 4) | inferred |
| 190 | 0x65baf0 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x2ba, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x2ba, 4) | inferred |
| 191 | 0x65baf0 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x2bb, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x2bb, 4) | inferred |
| 192 | 0x65baf0 | (ram, 0xcbb684, 4) = indirect((ram, 0xcbb684, 4), (const, 0x2ba, 4)) | (ram, 0xcbb684, 4) | (ram, 0xcbb684, 4), (const, 0x2ba, 4) | inferred |
| 193 | 0x65baf0 | (ram, 0xcbb684, 4) = indirect((ram, 0xcbb684, 4), (const, 0x2bb, 4)) | (ram, 0xcbb684, 4) | (ram, 0xcbb684, 4), (const, 0x2bb, 4) | inferred |
| 194 | 0x65baf0 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x2ba, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x2ba, 4) | inferred |
| 195 | 0x65baf0 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x2bb, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x2bb, 4) | inferred |
| 196 | 0x65baf0 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x2ba, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x2ba, 4) | inferred |
| 197 | 0x65baf0 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x2bb, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x2bb, 4) | inferred |
| 198 | 0x65baf0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2ba, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2ba, 4) | inferred |
| 199 | 0x65baf0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2bb, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2bb, 4) | inferred |
| 200 | 0x65baf0 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0x2ba, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0x2ba, 4) | inferred |
| 201 | 0x65baf0 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0x2bb, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0x2bb, 4) | inferred |
| 202 | 0x65baf0 | (unique, 0x10000688, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000688, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 203 | 0x65baf0 | (unique, 0x10000690, 8) = ptradd((unique, 0x10000688, 8), (const, 0x0, 8), (const, 0x228, 8)) | (unique, 0x10000690, 8) | (unique, 0x10000688, 8), (const, 0x0, 8), (const, 0x228, 8) | inferred |
| 204 | 0x65baf0 | (unique, 0x10000698, 8) = ptrsub((unique, 0x10000690, 8), (const, 0xc8, 8)) | (unique, 0x10000698, 8) | (unique, 0x10000690, 8), (const, 0xc8, 8) | inferred |
| 205 | 0x65baf0 | (unique, 0x100006a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100006a0, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 206 | 0x65baf0 | (unique, 0x100006a8, 8) = ptradd((unique, 0x100006a0, 8), (const, 0x0, 8), (const, 0x228, 8)) | (unique, 0x100006a8, 8) | (unique, 0x100006a0, 8), (const, 0x0, 8), (const, 0x228, 8) | inferred |
| 207 | 0x65baf0 | (unique, 0x100006b0, 8) = ptrsub((unique, 0x100006a8, 8), (const, 0xcc, 8)) | (unique, 0x100006b0, 8) | (unique, 0x100006a8, 8), (const, 0xcc, 8) | inferred |
| 208 | 0x65baf0 | *((unique, 0x100006b0, 8)) = (const, 0xbd8f5c29, 4) |  | (const, 0x1b1, 4), (unique, 0x100006b0, 8), (const, 0xbd8f5c29, 4) | exact |
| 209 | 0x65baf0 | (unique, 0x100006b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100006b8, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 210 | 0x65baf0 | (unique, 0x100006c0, 8) = ptradd((unique, 0x100006b8, 8), (const, 0x0, 8), (const, 0x228, 8)) | (unique, 0x100006c0, 8) | (unique, 0x100006b8, 8), (const, 0x0, 8), (const, 0x228, 8) | inferred |
| 211 | 0x65baf0 | (unique, 0x100006c8, 8) = ptrsub((unique, 0x100006c0, 8), (const, 0xc0, 8)) | (unique, 0x100006c8, 8) | (unique, 0x100006c0, 8), (const, 0xc0, 8) | inferred |
| 212 | 0x65baf0 | (unique, 0x100006d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100006d0, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 213 | 0x65baf0 | (unique, 0x100006d8, 8) = ptradd((unique, 0x100006d0, 8), (const, 0x0, 8), (const, 0x228, 8)) | (unique, 0x100006d8, 8) | (unique, 0x100006d0, 8), (const, 0x0, 8), (const, 0x228, 8) | inferred |
| 214 | 0x65baf0 | (unique, 0x100006e0, 8) = ptrsub((unique, 0x100006d8, 8), (const, 0xc4, 8)) | (unique, 0x100006e0, 8) | (unique, 0x100006d8, 8), (const, 0xc4, 8) | inferred |
| 215 | 0x65baf0 | *((unique, 0x100006e0, 8)) = (const, 0xbdcccccd, 4) |  | (const, 0x1b1, 4), (unique, 0x100006e0, 8), (const, 0xbdcccccd, 4) | exact |
| 216 | 0x65baf4 | *((unique, 0xc000, 8)) = (const, 0x3f668113, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f668113, 4) | exact |
| 217 | 0x65baf4 | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0x99, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0x99, 4) | inferred |
| 218 | 0x65baf4 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x99, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x99, 4) | inferred |
| 219 | 0x65baf4 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x99, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x99, 4) | inferred |
| 220 | 0x65baf4 | (ram, 0xcbb684, 4) = indirect((ram, 0xcbb684, 4), (const, 0x99, 4)) | (ram, 0xcbb684, 4) | (ram, 0xcbb684, 4), (const, 0x99, 4) | inferred |
| 221 | 0x65baf4 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x99, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x99, 4) | inferred |
| 222 | 0x65baf4 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x99, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x99, 4) | inferred |
| 223 | 0x65baf4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x99, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x99, 4) | inferred |
| 224 | 0x65baf4 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0x99, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0x99, 4) | inferred |
| 225 | 0x65baf4 | (unique, 0x10000165, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000165, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 226 | 0x65baf4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000165, 8), (const, 0xd0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000165, 8), (const, 0xd0, 8) | inferred |
| 227 | 0x65baf8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 228 | 0x65baf8 | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0x9d, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0x9d, 4) | inferred |
| 229 | 0x65baf8 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x9d, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x9d, 4) | inferred |
| 230 | 0x65baf8 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x9d, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x9d, 4) | inferred |
| 231 | 0x65baf8 | (ram, 0xcbb684, 4) = indirect((ram, 0xcbb684, 4), (const, 0x9d, 4)) | (ram, 0xcbb684, 4) | (ram, 0xcbb684, 4), (const, 0x9d, 4) | inferred |
| 232 | 0x65baf8 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x9d, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x9d, 4) | inferred |
| 233 | 0x65baf8 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x9d, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x9d, 4) | inferred |
| 234 | 0x65baf8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x9d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x9d, 4) | inferred |
| 235 | 0x65baf8 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0x9d, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0x9d, 4) | inferred |
| 236 | 0x65baf8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x33, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x33, 8) | inferred |
| 237 | 0x65bafc | (ram, 0x326160, 8)((register, 0x4000, 8)) |  | (ram, 0x326160, 8), (register, 0x4000, 8) | inferred |
| 238 | 0x65bafc | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0x9f, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0x9f, 4) | inferred |
| 239 | 0x65bafc | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x9f, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x9f, 4) | inferred |
| 240 | 0x65bafc | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x9f, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x9f, 4) | inferred |
| 241 | 0x65bafc | (ram, 0xcbb684, 4) = indirect((ram, 0xcbb684, 4), (const, 0x9f, 4)) | (ram, 0xcbb684, 4) | (ram, 0xcbb684, 4), (const, 0x9f, 4) | inferred |
| 242 | 0x65bafc | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x9f, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x9f, 4) | inferred |
| 243 | 0x65bafc | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x9f, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x9f, 4) | inferred |
| 244 | 0x65bafc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x9f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x9f, 4) | inferred |
| 245 | 0x65bafc | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0x9f, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0x9f, 4) | inferred |
| 246 | 0x65bb04 | *((unique, 0xc000, 8)) = (const, 0x3e800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3e800000, 4) | exact |
| 247 | 0x65bb04 | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0xa2, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0xa2, 4) | inferred |
| 248 | 0x65bb04 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0xa2, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0xa2, 4) | inferred |
| 249 | 0x65bb04 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0xa2, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0xa2, 4) | inferred |
| 250 | 0x65bb04 | (ram, 0xcbb684, 4) = indirect((ram, 0xcbb684, 4), (const, 0xa2, 4)) | (ram, 0xcbb684, 4) | (ram, 0xcbb684, 4), (const, 0xa2, 4) | inferred |
| 251 | 0x65bb04 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0xa2, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0xa2, 4) | inferred |
| 252 | 0x65bb04 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0xa2, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0xa2, 4) | inferred |
| 253 | 0x65bb04 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xa2, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xa2, 4) | inferred |
| 254 | 0x65bb04 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0xa2, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0xa2, 4) | inferred |
| 255 | 0x65bb04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc3c, 8) | inferred |
| 256 | 0x65bb14 | *((unique, 0xc000, 8)) = (const, 0x3f400000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f400000, 4) | exact |
| 257 | 0x65bb14 | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0xa9, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0xa9, 4) | inferred |
| 258 | 0x65bb14 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0xa9, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0xa9, 4) | inferred |
| 259 | 0x65bb14 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0xa9, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0xa9, 4) | inferred |
| 260 | 0x65bb14 | (ram, 0xcbb684, 4) = indirect((ram, 0xcbb684, 4), (const, 0xa9, 4)) | (ram, 0xcbb684, 4) | (ram, 0xcbb684, 4), (const, 0xa9, 4) | inferred |
| 261 | 0x65bb14 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0xa9, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0xa9, 4) | inferred |
| 262 | 0x65bb14 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0xa9, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0xa9, 4) | inferred |
| 263 | 0x65bb14 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xa9, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xa9, 4) | inferred |
| 264 | 0x65bb14 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0xa9, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0xa9, 4) | inferred |
| 265 | 0x65bb14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc40, 8) | inferred |
| 266 | 0x65bb1c | *((unique, 0xc000, 8)) = (const, 0x3f59999a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f59999a, 4) | exact |
| 267 | 0x65bb1c | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0xae, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0xae, 4) | inferred |
| 268 | 0x65bb1c | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0xae, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0xae, 4) | inferred |
| 269 | 0x65bb1c | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0xae, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0xae, 4) | inferred |
| 270 | 0x65bb1c | (ram, 0xcbb684, 4) = indirect((ram, 0xcbb684, 4), (const, 0xae, 4)) | (ram, 0xcbb684, 4) | (ram, 0xcbb684, 4), (const, 0xae, 4) | inferred |
| 271 | 0x65bb1c | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0xae, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0xae, 4) | inferred |
| 272 | 0x65bb1c | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0xae, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0xae, 4) | inferred |
| 273 | 0x65bb1c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xae, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xae, 4) | inferred |
| 274 | 0x65bb1c | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0xae, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0xae, 4) | inferred |
| 275 | 0x65bb1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc4c, 8) | inferred |
| 276 | 0x65bb28 | *((unique, 0xc000, 8)) = (const, 0x1e, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1e, 4) | exact |
| 277 | 0x65bb28 | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0xb4, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0xb4, 4) | inferred |
| 278 | 0x65bb28 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0xb4, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0xb4, 4) | inferred |
| 279 | 0x65bb28 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0xb4, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0xb4, 4) | inferred |
| 280 | 0x65bb28 | (ram, 0xcbb684, 4) = indirect((ram, 0xcbb684, 4), (const, 0xb4, 4)) | (ram, 0xcbb684, 4) | (ram, 0xcbb684, 4), (const, 0xb4, 4) | inferred |
| 281 | 0x65bb28 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0xb4, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0xb4, 4) | inferred |
| 282 | 0x65bb28 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0xb4, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0xb4, 4) | inferred |
| 283 | 0x65bb28 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xb4, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xb4, 4) | inferred |
| 284 | 0x65bb28 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0xb4, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0xb4, 4) | inferred |
| 285 | 0x65bb28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc60, 8) | inferred |
| 286 | 0x65bb30 | *((unique, 0xc000, 8)) = (const, 0x3f666666, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f666666, 4) | exact |
| 287 | 0x65bb30 | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0xb7, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0xb7, 4) | inferred |
| 288 | 0x65bb30 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0xb7, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0xb7, 4) | inferred |
| 289 | 0x65bb30 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0xb7, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0xb7, 4) | inferred |
| 290 | 0x65bb30 | (ram, 0xcbb684, 4) = indirect((ram, 0xcbb684, 4), (const, 0xb7, 4)) | (ram, 0xcbb684, 4) | (ram, 0xcbb684, 4), (const, 0xb7, 4) | inferred |
| 291 | 0x65bb30 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0xb7, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0xb7, 4) | inferred |
| 292 | 0x65bb30 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0xb7, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0xb7, 4) | inferred |
| 293 | 0x65bb30 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xb7, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xb7, 4) | inferred |
| 294 | 0x65bb30 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0xb7, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0xb7, 4) | inferred |
| 295 | 0x65bb30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x13c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x13c, 8) | inferred |
| 296 | 0x65bb38 | *((unique, 0xbe00, 8)) = (const, 0x32, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x32, 2) | exact |
| 297 | 0x65bb38 | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0xbb, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0xbb, 4) | inferred |
| 298 | 0x65bb38 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0xbb, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0xbb, 4) | inferred |
| 299 | 0x65bb38 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0xbb, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0xbb, 4) | inferred |
| 300 | 0x65bb38 | (ram, 0xcbb684, 4) = indirect((ram, 0xcbb684, 4), (const, 0xbb, 4)) | (ram, 0xcbb684, 4) | (ram, 0xcbb684, 4), (const, 0xbb, 4) | inferred |
| 301 | 0x65bb38 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0xbb, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0xbb, 4) | inferred |
| 302 | 0x65bb38 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0xbb, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0xbb, 4) | inferred |
| 303 | 0x65bb38 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xbb, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xbb, 4) | inferred |
| 304 | 0x65bb38 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0xbb, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0xbb, 4) | inferred |
| 305 | 0x65bb38 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 306 | 0x65bb44 | *((unique, 0xbe00, 8)) = (const, 0x31, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x31, 2) | exact |
| 307 | 0x65bb44 | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0xc6, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0xc6, 4) | inferred |
| 308 | 0x65bb44 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0xc6, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0xc6, 4) | inferred |
| 309 | 0x65bb44 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0xc6, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0xc6, 4) | inferred |
| 310 | 0x65bb44 | (ram, 0xcbb684, 4) = indirect((ram, 0xcbb684, 4), (const, 0xc6, 4)) | (ram, 0xcbb684, 4) | (ram, 0xcbb684, 4), (const, 0xc6, 4) | inferred |
| 311 | 0x65bb44 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0xc6, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0xc6, 4) | inferred |
| 312 | 0x65bb44 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0xc6, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0xc6, 4) | inferred |
| 313 | 0x65bb44 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xc6, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xc6, 4) | inferred |
| 314 | 0x65bb44 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0xc6, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0xc6, 4) | inferred |
| 315 | 0x65bb44 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4e, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4e, 8) | inferred |
| 316 | 0x65bb4c | *((unique, 0xbe00, 8)) = (const, 0x3, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x3, 2) | exact |
| 317 | 0x65bb4c | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0xcc, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0xcc, 4) | inferred |
| 318 | 0x65bb4c | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0xcc, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0xcc, 4) | inferred |
| 319 | 0x65bb4c | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0xcc, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0xcc, 4) | inferred |
| 320 | 0x65bb4c | (ram, 0xcbb684, 4) = indirect((ram, 0xcbb684, 4), (const, 0xcc, 4)) | (ram, 0xcbb684, 4) | (ram, 0xcbb684, 4), (const, 0xcc, 4) | inferred |
| 321 | 0x65bb4c | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0xcc, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0xcc, 4) | inferred |
| 322 | 0x65bb4c | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0xcc, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0xcc, 4) | inferred |
| 323 | 0x65bb4c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xcc, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xcc, 4) | inferred |
| 324 | 0x65bb4c | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0xcc, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0xcc, 4) | inferred |
| 325 | 0x65bb4c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 326 | 0x65bb5c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 327 | 0x65bb5c | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0xd4, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0xd4, 4) | inferred |
| 328 | 0x65bb5c | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0xd4, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0xd4, 4) | inferred |
| 329 | 0x65bb5c | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0xd4, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0xd4, 4) | inferred |
| 330 | 0x65bb5c | (ram, 0xcbb684, 4) = indirect((ram, 0xcbb684, 4), (const, 0xd4, 4)) | (ram, 0xcbb684, 4) | (ram, 0xcbb684, 4), (const, 0xd4, 4) | inferred |
| 331 | 0x65bb5c | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0xd4, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0xd4, 4) | inferred |
| 332 | 0x65bb5c | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0xd4, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0xd4, 4) | inferred |
| 333 | 0x65bb5c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xd4, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xd4, 4) | inferred |
| 334 | 0x65bb5c | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0xd4, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0xd4, 4) | inferred |
| 335 | 0x65bb5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 336 | 0x65bb60 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 337 | 0x65bb60 | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0xd7, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0xd7, 4) | inferred |
| 338 | 0x65bb60 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0xd7, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0xd7, 4) | inferred |
| 339 | 0x65bb60 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0xd7, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0xd7, 4) | inferred |
| 340 | 0x65bb60 | (ram, 0xcbb684, 4) = indirect((ram, 0xcbb684, 4), (const, 0xd7, 4)) | (ram, 0xcbb684, 4) | (ram, 0xcbb684, 4), (const, 0xd7, 4) | inferred |
| 341 | 0x65bb60 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0xd7, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0xd7, 4) | inferred |
| 342 | 0x65bb60 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0xd7, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0xd7, 4) | inferred |
| 343 | 0x65bb60 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xd7, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xd7, 4) | inferred |
| 344 | 0x65bb60 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0xd7, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0xd7, 4) | inferred |
| 345 | 0x65bb60 | (unique, 0x100001c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100001c5, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 346 | 0x65bb60 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c5, 8), (const, 0x1f8, 8) | inferred |
| 347 | 0x65bb64 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 348 | 0x65bb64 | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0xda, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0xda, 4) | inferred |
| 349 | 0x65bb64 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0xda, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0xda, 4) | inferred |
| 350 | 0x65bb64 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0xda, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0xda, 4) | inferred |
| 351 | 0x65bb64 | (ram, 0xcbb684, 4) = indirect((ram, 0xcbb684, 4), (const, 0xda, 4)) | (ram, 0xcbb684, 4) | (ram, 0xcbb684, 4), (const, 0xda, 4) | inferred |
| 352 | 0x65bb64 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0xda, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0xda, 4) | inferred |
| 353 | 0x65bb64 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0xda, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0xda, 4) | inferred |
| 354 | 0x65bb64 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xda, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xda, 4) | inferred |
| 355 | 0x65bb64 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0xda, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0xda, 4) | inferred |
| 356 | 0x65bb64 | (unique, 0x100001d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100001d5, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 357 | 0x65bb64 | (unique, 0x10000557, 8) = ptradd((unique, 0x100001d5, 8), (const, 0x1, 8), (const, 0x228, 8)) | (unique, 0x10000557, 8) | (unique, 0x100001d5, 8), (const, 0x1, 8), (const, 0x228, 8) | inferred |
| 358 | 0x65bb64 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000557, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000557, 8), (const, 0x1f8, 8) | inferred |
| 359 | 0x65bb68 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 360 | 0x65bb68 | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0xdd, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0xdd, 4) | inferred |
| 361 | 0x65bb68 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0xdd, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0xdd, 4) | inferred |
| 362 | 0x65bb68 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0xdd, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0xdd, 4) | inferred |
| 363 | 0x65bb68 | (ram, 0xcbb684, 4) = indirect((ram, 0xcbb684, 4), (const, 0xdd, 4)) | (ram, 0xcbb684, 4) | (ram, 0xcbb684, 4), (const, 0xdd, 4) | inferred |
| 364 | 0x65bb68 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0xdd, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0xdd, 4) | inferred |
| 365 | 0x65bb68 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0xdd, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0xdd, 4) | inferred |
| 366 | 0x65bb68 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xdd, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xdd, 4) | inferred |
| 367 | 0x65bb68 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0xdd, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0xdd, 4) | inferred |
| 368 | 0x65bb68 | (unique, 0x100001e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100001e5, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 369 | 0x65bb68 | (unique, 0x10000567, 8) = ptradd((unique, 0x100001e5, 8), (const, 0x2, 8), (const, 0x228, 8)) | (unique, 0x10000567, 8) | (unique, 0x100001e5, 8), (const, 0x2, 8), (const, 0x228, 8) | inferred |
| 370 | 0x65bb68 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000567, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000567, 8), (const, 0x1f8, 8) | inferred |
| 371 | 0x65bb6c | *((unique, 0x100006f8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100006f8, 8), (const, 0x0, 4) | exact |
| 372 | 0x65bb6c | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0xe0, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0xe0, 4) | inferred |
| 373 | 0x65bb6c | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0xe0, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0xe0, 4) | inferred |
| 374 | 0x65bb6c | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0xe0, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0xe0, 4) | inferred |
| 375 | 0x65bb6c | (ram, 0xcbb684, 4) = indirect((ram, 0xcbb684, 4), (const, 0xe0, 4)) | (ram, 0xcbb684, 4) | (ram, 0xcbb684, 4), (const, 0xe0, 4) | inferred |
| 376 | 0x65bb6c | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0xe0, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0xe0, 4) | inferred |
| 377 | 0x65bb6c | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0xe0, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0xe0, 4) | inferred |
| 378 | 0x65bb6c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xe0, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xe0, 4) | inferred |
| 379 | 0x65bb6c | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0xe0, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0xe0, 4) | inferred |
| 380 | 0x65bb6c | (unique, 0x100006e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100006e8, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 381 | 0x65bb6c | (unique, 0x100006f0, 8) = ptradd((unique, 0x100006e8, 8), (const, 0x0, 8), (const, 0x228, 8)) | (unique, 0x100006f0, 8) | (unique, 0x100006e8, 8), (const, 0x0, 8), (const, 0x228, 8) | inferred |
| 382 | 0x65bb6c | (unique, 0x100006f8, 8) = ptrsub((unique, 0x100006f0, 8), (const, 0x30, 8)) | (unique, 0x100006f8, 8) | (unique, 0x100006f0, 8), (const, 0x30, 8) | inferred |
| 383 | 0x65bb6c | (unique, 0x10000700, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000700, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 384 | 0x65bb6c | (unique, 0x10000708, 8) = ptradd((unique, 0x10000700, 8), (const, 0x0, 8), (const, 0x228, 8)) | (unique, 0x10000708, 8) | (unique, 0x10000700, 8), (const, 0x0, 8), (const, 0x228, 8) | inferred |
| 385 | 0x65bb6c | (unique, 0x10000710, 8) = ptrsub((unique, 0x10000708, 8), (const, 0x34, 8)) | (unique, 0x10000710, 8) | (unique, 0x10000708, 8), (const, 0x34, 8) | inferred |
| 386 | 0x65bb6c | *((unique, 0x10000710, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000710, 8), (const, 0x0, 4) | exact |
| 387 | 0x65bb70 | *((unique, 0x10000728, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000728, 8), (const, 0x0, 4) | exact |
| 388 | 0x65bb70 | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0xe3, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0xe3, 4) | inferred |
| 389 | 0x65bb70 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0xe3, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0xe3, 4) | inferred |
| 390 | 0x65bb70 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0xe3, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0xe3, 4) | inferred |
| 391 | 0x65bb70 | (ram, 0xcbb684, 4) = indirect((ram, 0xcbb684, 4), (const, 0xe3, 4)) | (ram, 0xcbb684, 4) | (ram, 0xcbb684, 4), (const, 0xe3, 4) | inferred |
| 392 | 0x65bb70 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0xe3, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0xe3, 4) | inferred |
| 393 | 0x65bb70 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0xe3, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0xe3, 4) | inferred |
| 394 | 0x65bb70 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xe3, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xe3, 4) | inferred |
| 395 | 0x65bb70 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0xe3, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0xe3, 4) | inferred |
| 396 | 0x65bb70 | (unique, 0x10000718, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000718, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 397 | 0x65bb70 | (unique, 0x10000720, 8) = ptradd((unique, 0x10000718, 8), (const, 0x1, 8), (const, 0x228, 8)) | (unique, 0x10000720, 8) | (unique, 0x10000718, 8), (const, 0x1, 8), (const, 0x228, 8) | inferred |
| 398 | 0x65bb70 | (unique, 0x10000728, 8) = ptrsub((unique, 0x10000720, 8), (const, 0x30, 8)) | (unique, 0x10000728, 8) | (unique, 0x10000720, 8), (const, 0x30, 8) | inferred |
| 399 | 0x65bb70 | (unique, 0x10000730, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000730, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 400 | 0x65bb70 | (unique, 0x10000738, 8) = ptradd((unique, 0x10000730, 8), (const, 0x1, 8), (const, 0x228, 8)) | (unique, 0x10000738, 8) | (unique, 0x10000730, 8), (const, 0x1, 8), (const, 0x228, 8) | inferred |
| 401 | 0x65bb70 | (unique, 0x10000740, 8) = ptrsub((unique, 0x10000738, 8), (const, 0x34, 8)) | (unique, 0x10000740, 8) | (unique, 0x10000738, 8), (const, 0x34, 8) | inferred |
| 402 | 0x65bb70 | *((unique, 0x10000740, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000740, 8), (const, 0x0, 4) | exact |
| 403 | 0x65bb74 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 404 | 0x65bb74 | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0xe7, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0xe7, 4) | inferred |
| 405 | 0x65bb74 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0xe7, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0xe7, 4) | inferred |
| 406 | 0x65bb74 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0xe7, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0xe7, 4) | inferred |
| 407 | 0x65bb74 | (ram, 0xcbb684, 4) = indirect((ram, 0xcbb684, 4), (const, 0xe7, 4)) | (ram, 0xcbb684, 4) | (ram, 0xcbb684, 4), (const, 0xe7, 4) | inferred |
| 408 | 0x65bb74 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0xe7, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0xe7, 4) | inferred |
| 409 | 0x65bb74 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0xe7, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0xe7, 4) | inferred |
| 410 | 0x65bb74 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xe7, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xe7, 4) | inferred |
| 411 | 0x65bb74 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0xe7, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0xe7, 4) | inferred |
| 412 | 0x65bb74 | (unique, 0x10000215, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000215, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 413 | 0x65bb74 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000215, 8), (const, 0x2, 8) | inferred |
| 414 | 0x65bb78 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 415 | 0x65bb78 | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0xeb, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0xeb, 4) | inferred |
| 416 | 0x65bb78 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0xeb, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0xeb, 4) | inferred |
| 417 | 0x65bb78 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0xeb, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0xeb, 4) | inferred |
| 418 | 0x65bb78 | (ram, 0xcbb684, 4) = indirect((ram, 0xcbb684, 4), (const, 0xeb, 4)) | (ram, 0xcbb684, 4) | (ram, 0xcbb684, 4), (const, 0xeb, 4) | inferred |
| 419 | 0x65bb78 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0xeb, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0xeb, 4) | inferred |
| 420 | 0x65bb78 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0xeb, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0xeb, 4) | inferred |
| 421 | 0x65bb78 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xeb, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xeb, 4) | inferred |
| 422 | 0x65bb78 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0xeb, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0xeb, 4) | inferred |
| 423 | 0x65bb78 | (unique, 0x10000225, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000225, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 424 | 0x65bb78 | (unique, 0x10000597, 8) = ptradd((unique, 0x10000225, 8), (const, 0x1, 8), (const, 0x228, 8)) | (unique, 0x10000597, 8) | (unique, 0x10000225, 8), (const, 0x1, 8), (const, 0x228, 8) | inferred |
| 425 | 0x65bb78 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000597, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000597, 8), (const, 0x2, 8) | inferred |
| 426 | 0x65bb7c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 427 | 0x65bb7c | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0xef, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0xef, 4) | inferred |
| 428 | 0x65bb7c | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0xef, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0xef, 4) | inferred |
| 429 | 0x65bb7c | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0xef, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0xef, 4) | inferred |
| 430 | 0x65bb7c | (ram, 0xcbb684, 4) = indirect((ram, 0xcbb684, 4), (const, 0xef, 4)) | (ram, 0xcbb684, 4) | (ram, 0xcbb684, 4), (const, 0xef, 4) | inferred |
| 431 | 0x65bb7c | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0xef, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0xef, 4) | inferred |
| 432 | 0x65bb7c | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0xef, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0xef, 4) | inferred |
| 433 | 0x65bb7c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xef, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xef, 4) | inferred |
| 434 | 0x65bb7c | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0xef, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0xef, 4) | inferred |
| 435 | 0x65bb7c | (unique, 0x10000235, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000235, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 436 | 0x65bb7c | (unique, 0x100005a7, 8) = ptradd((unique, 0x10000235, 8), (const, 0x2, 8), (const, 0x228, 8)) | (unique, 0x100005a7, 8) | (unique, 0x10000235, 8), (const, 0x2, 8), (const, 0x228, 8) | inferred |
| 437 | 0x65bb7c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005a7, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005a7, 8), (const, 0x2, 8) | inferred |
| 438 | 0x65bb80 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 439 | 0x65bb80 | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0xf2, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0xf2, 4) | inferred |
| 440 | 0x65bb80 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0xf2, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0xf2, 4) | inferred |
| 441 | 0x65bb80 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0xf2, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0xf2, 4) | inferred |
| 442 | 0x65bb80 | (ram, 0xcbb684, 4) = indirect((ram, 0xcbb684, 4), (const, 0xf2, 4)) | (ram, 0xcbb684, 4) | (ram, 0xcbb684, 4), (const, 0xf2, 4) | inferred |
| 443 | 0x65bb80 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0xf2, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0xf2, 4) | inferred |
| 444 | 0x65bb80 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0xf2, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0xf2, 4) | inferred |
| 445 | 0x65bb80 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xf2, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xf2, 4) | inferred |
| 446 | 0x65bb80 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0xf2, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0xf2, 4) | inferred |
| 447 | 0x65bb80 | (unique, 0x10000245, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000245, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 448 | 0x65bb80 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x208, 8)) | (unique, 0xc000, 8) | (unique, 0x10000245, 8), (const, 0x208, 8) | inferred |
| 449 | 0x65bb84 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 450 | 0x65bb84 | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0xf5, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0xf5, 4) | inferred |
| 451 | 0x65bb84 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0xf5, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0xf5, 4) | inferred |
| 452 | 0x65bb84 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0xf5, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0xf5, 4) | inferred |
| 453 | 0x65bb84 | (ram, 0xcbb684, 4) = indirect((ram, 0xcbb684, 4), (const, 0xf5, 4)) | (ram, 0xcbb684, 4) | (ram, 0xcbb684, 4), (const, 0xf5, 4) | inferred |
| 454 | 0x65bb84 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0xf5, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0xf5, 4) | inferred |
| 455 | 0x65bb84 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0xf5, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0xf5, 4) | inferred |
| 456 | 0x65bb84 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xf5, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xf5, 4) | inferred |
| 457 | 0x65bb84 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0xf5, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0xf5, 4) | inferred |
| 458 | 0x65bb84 | (unique, 0x10000255, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000255, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 459 | 0x65bb84 | (unique, 0x100005bf, 8) = ptradd((unique, 0x10000255, 8), (const, 0x1, 8), (const, 0x228, 8)) | (unique, 0x100005bf, 8) | (unique, 0x10000255, 8), (const, 0x1, 8), (const, 0x228, 8) | inferred |
| 460 | 0x65bb84 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005bf, 8), (const, 0x208, 8)) | (unique, 0xc000, 8) | (unique, 0x100005bf, 8), (const, 0x208, 8) | inferred |
| 461 | 0x65bb88 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 462 | 0x65bb88 | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0xf8, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0xf8, 4) | inferred |
| 463 | 0x65bb88 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0xf8, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0xf8, 4) | inferred |
| 464 | 0x65bb88 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0xf8, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0xf8, 4) | inferred |
| 465 | 0x65bb88 | (ram, 0xcbb684, 4) = indirect((ram, 0xcbb684, 4), (const, 0xf8, 4)) | (ram, 0xcbb684, 4) | (ram, 0xcbb684, 4), (const, 0xf8, 4) | inferred |
| 466 | 0x65bb88 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0xf8, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0xf8, 4) | inferred |
| 467 | 0x65bb88 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0xf8, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0xf8, 4) | inferred |
| 468 | 0x65bb88 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xf8, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xf8, 4) | inferred |
| 469 | 0x65bb88 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0xf8, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0xf8, 4) | inferred |
| 470 | 0x65bb88 | (unique, 0x10000265, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000265, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 471 | 0x65bb88 | (unique, 0x100005cf, 8) = ptradd((unique, 0x10000265, 8), (const, 0x2, 8), (const, 0x228, 8)) | (unique, 0x100005cf, 8) | (unique, 0x10000265, 8), (const, 0x2, 8), (const, 0x228, 8) | inferred |
| 472 | 0x65bb88 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005cf, 8), (const, 0x208, 8)) | (unique, 0xc000, 8) | (unique, 0x100005cf, 8), (const, 0x208, 8) | inferred |
| 473 | 0x65bb8c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 474 | 0x65bb8c | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0xfc, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0xfc, 4) | inferred |
| 475 | 0x65bb8c | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0xfc, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0xfc, 4) | inferred |
| 476 | 0x65bb8c | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0xfc, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0xfc, 4) | inferred |
| 477 | 0x65bb8c | (ram, 0xcbb684, 4) = indirect((ram, 0xcbb684, 4), (const, 0xfc, 4)) | (ram, 0xcbb684, 4) | (ram, 0xcbb684, 4), (const, 0xfc, 4) | inferred |
| 478 | 0x65bb8c | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0xfc, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0xfc, 4) | inferred |
| 479 | 0x65bb8c | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0xfc, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0xfc, 4) | inferred |
| 480 | 0x65bb8c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xfc, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xfc, 4) | inferred |
| 481 | 0x65bb8c | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0xfc, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0xfc, 4) | inferred |
| 482 | 0x65bb8c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x45, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x45, 8) | inferred |
| 483 | 0x65bb90 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 484 | 0x65bb90 | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0x100, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0x100, 4) | inferred |
| 485 | 0x65bb90 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x100, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x100, 4) | inferred |
| 486 | 0x65bb90 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x100, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x100, 4) | inferred |
| 487 | 0x65bb90 | (ram, 0xcbb684, 4) = indirect((ram, 0xcbb684, 4), (const, 0x100, 4)) | (ram, 0xcbb684, 4) | (ram, 0xcbb684, 4), (const, 0x100, 4) | inferred |
| 488 | 0x65bb90 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x100, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x100, 4) | inferred |
| 489 | 0x65bb90 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x100, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x100, 4) | inferred |
| 490 | 0x65bb90 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x100, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x100, 4) | inferred |
| 491 | 0x65bb90 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0x100, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0x100, 4) | inferred |
| 492 | 0x65bb90 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x56, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x56, 8) | inferred |
| 493 | 0x65bb94 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 494 | 0x65bb94 | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0x103, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0x103, 4) | inferred |
| 495 | 0x65bb94 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x103, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x103, 4) | inferred |
| 496 | 0x65bb94 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x103, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x103, 4) | inferred |
| 497 | 0x65bb94 | (ram, 0xcbb684, 4) = indirect((ram, 0xcbb684, 4), (const, 0x103, 4)) | (ram, 0xcbb684, 4) | (ram, 0xcbb684, 4), (const, 0x103, 4) | inferred |
| 498 | 0x65bb94 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x103, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x103, 4) | inferred |
| 499 | 0x65bb94 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x103, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x103, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x65ba30\n0x65bbe4"]
    BB1["Block 1\n0x65bd4c\n0x65bd70"]
    BB2["Block 2\n0x65bbe8\n0x65bbf8"]
    BB3["Block 3\n0x65bd70\n0x65bd70"]
    BB4["Block 4\n0x65bbfc\n0x65bc00"]
    BB5["Block 5\n0x65bc04\n0x65bc2c"]
    BB6["Block 6\n0x65bd78\n0x65bdc4"]
    BB7["Block 7\n0x65bdc4\n0x65bdc4"]
    BB8["Block 8\n0x65bc38\n0x65bc38"]
    BB9["Block 9\n0x65bc3c\n0x65bd48"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65ba30 | 0x65bbe4 | 0 | 2 |
| 1 | 0x65bd4c | 0x65bd70 | 1 | 1 |
| 2 | 0x65bbe8 | 0x65bbf8 | 1 | 1 |
| 3 | 0x65bd70 | 0x65bd70 | 2 | 2 |
| 4 | 0x65bbfc | 0x65bc00 | 1 | 1 |
| 5 | 0x65bc04 | 0x65bc2c | 2 | 2 |
| 6 | 0x65bd78 | 0x65bdc4 | 1 | 1 |
| 7 | 0x65bdc4 | 0x65bdc4 | 2 | 2 |
| 8 | 0x65bc38 | 0x65bc38 | 1 | 1 |
| 9 | 0x65bc3c | 0x65bd48 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x65ba30\n0x65bbe7"]
    BB1["Block 1\n0x65bbe8\n0x65bbfb"]
    BB2["Block 2\n0x65bbfc\n0x65bc03"]
    BB3["Block 3\n0x65bc04\n0x65bc2f"]
    BB4["Block 4\n0x65bc30\n0x65bc37"]
    BB5["Block 5\n0x65bc38\n0x65bc3b"]
    BB6["Block 6\n0x65bc3c\n0x65bd4b"]
    BB7["Block 7\n0x65bd4c\n0x65bd73"]
    BB8["Block 8\n0x65bd74\n0x65bd77"]
    BB9["Block 9\n0x65bd78\n0x65bdc7"]
    BB10["Block 10\n0x65bdc8\n0x65bdcb"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB3
    BB9 -->|"CONDITIONAL JUMP"| BB5
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x65ba30 | 0x65bbe7 | 110 |
| 1 | 0x65bbe8 | 0x65bbfb | 5 |
| 2 | 0x65bbfc | 0x65bc03 | 2 |
| 3 | 0x65bc04 | 0x65bc2f | 11 |
| 4 | 0x65bc30 | 0x65bc37 | 2 |
| 5 | 0x65bc38 | 0x65bc3b | 1 |
| 6 | 0x65bc3c | 0x65bd4b | 68 |
| 7 | 0x65bd4c | 0x65bd73 | 10 |
| 8 | 0x65bd74 | 0x65bd77 | 1 |
| 9 | 0x65bd78 | 0x65bdc7 | 20 |
| 10 | 0x65bdc8 | 0x65bdcb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31aa10, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32e9a0, 8) |
| call_arg | callee: (ram, 0x32e9a0, 8) |
| call_arg | callee: (ram, 0x32e9a0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000608, 8) |
| global_write | addr: (unique, 0x10000610, 8) |
| global_write | addr: (unique, 0x10000618, 8) |
| global_write | addr: (unique, 0x10000620, 8) |
| global_write | addr: (unique, 0x10000638, 8) |
| global_write | addr: (unique, 0x10000650, 8) |
| global_write | addr: (unique, 0x10000668, 8) |
| global_write | addr: (unique, 0x10000680, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000698, 8) |
| global_write | addr: (unique, 0x100006c8, 8) |
| global_write | addr: (unique, 0x100006b0, 8) |
| global_write | addr: (unique, 0x100006e0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x326160, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
    InitialiseRenderWare_caller["InitialiseRenderWare"]
    InitialiseRenderWare_caller --> Init
    memset_callee["memset"]
    Init -->|"call"| memset_callee
    InitialiseScriptableComponents_callee["InitialiseScriptableComponents"]
    Init -->|"call"| InitialiseScriptableComponents_callee
    Init_callee["Init"]
    Init -->|"call"| Init_callee
    Init_callee["Init"]
    Init -->|"call"| Init_callee
    Init_callee["Init"]
    Init -->|"call"| Init_callee
    ClearPlayerWeaponMode_callee["ClearPlayerWeaponMode"]
    Init -->|"call"| ClearPlayerWeaponMode_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Init -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Init -->|"call"| FindPlayerVehicle_callee
    RegisterReference_callee["RegisterReference"]
    Init -->|"call"| RegisterReference_callee
    SetScale_callee["SetScale"]
    Init -->|"call"| SetScale_callee
    SetMotionBlur_callee["SetMotionBlur"]
    Init -->|"call"| SetMotionBlur_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CCamera` | `0x323710` |
| `InitialiseRenderWare` | `CGame` | `0x65b668` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x65ba50` | No | Yes | memset |
| `InitialiseScriptableComponents` | `CCamera` | `0x31aa10` | `0x65ba5c` | No | Yes | InitialiseScriptableComponents |
| `Init` | `CCam` | `0x32e9a0` | `0x65ba74` | No | Yes | Init |
| `Init` | `CCam` | `0x32e9a0` | `0x65ba7c` | No | Yes | Init |
| `Init` | `CCam` | `0x32e9a0` | `0x65ba84` | No | Yes | Init |
| `ClearPlayerWeaponMode` | `CCamera` | `0x326160` | `0x65bafc` | No | Yes | ClearPlayerWeaponMode |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x65bbe0` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x65bbf0` | No | Yes | FindPlayerVehicle |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x65bc00` | No | Yes | RegisterReference |
| `SetScale` | `CMatrix` | `0x327570` | `0x65bc74` | No | Yes | SetScale |
| `SetMotionBlur` | `CCamera` | `0x32fc60` | `0x65bcc0` | No | Yes | SetMotionBlur |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942c38` | — | — | DATA | No | Yes |
| `0x32371c` | CCamera::Init | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x87b640` | — | — | INDIRECTION | No | Yes |
| `0x8dc7e8` | — | — | DATA | No | Yes |
| `0x65b754` | CGame::InitialiseRenderWare | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CCamera::Init | CCamera | WRITE | Yes | Yes |

## Class Context: `CCamera`

```mermaid
classDiagram
    class CCamera {
        CPlaceable super_CPlaceable
        bool m_bAboveGroundTrainNodesLoaded
        bool m_bBelowGroundTrainNodesLoaded
        bool m_bCamDirectlyBehind
        bool m_bCamDirectlyInFront
        DealWithMirrorBeforeConstructRenderList()
        DrawBordersForWideScreen()
        GetFading()
        TakeControlWithSpline()
        TakeControlAttachToEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f990`
