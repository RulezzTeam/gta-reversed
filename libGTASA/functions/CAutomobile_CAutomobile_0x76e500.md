# Function: `CAutomobile`

> **Qualified Name:** `CAutomobile::CAutomobile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76e500` |
| **Signature** | `void CAutomobile(CAutomobile * this, int nModelIndex, UInt8 CreatedBy, UInt8 DoSuspensionLines)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 501 |
| **Body Range** | `0x76e500` .. `0x76ecd3` |

## Function Metadata

**Comment:**

Automobile.cpp:176
DWARF DIE: 10c9757
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CAutomobile(CAutomobile * this, int nModelIndex, UInt8 CreatedBy, UInt8 DoSuspensionLines)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76e500
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void CAutomobile(CAutomobile * this, int nModelIndex, UInt8 CreatedBy, UInt8 DoSuspensionLines)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CVehicle @ 0x324060 | CVehicle
 * CALLEE: ResetDamageStatus @ 0x321040 | CDamageManager
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: AddVehicleUpgrade @ 0x325900 | CVehicle
 * CALLEE: GetFlyingPointer @ 0x32de80 | cHandlingDataMgr
 * CALLEE: ChooseVehicleColour @ 0x31b590 | CVehicleModelInfo
 * CALLEE: GetFirstObject @ 0x32e6f0 | (global)
 * CALLEE: SetDoorStatus @ 0x32f8b0 | CDamageManager
 * CALLEE: SetPanel @ 0x322c70 | CBouncingPanel
 * CALLEE: IsLawEnforcementVehicle @ 0x326170 | CVehicle
 * CALLEE: Attach @ 0x32fee0 | CMatrix
 * CALLEE: CMatrix @ 0x320c40 | CMatrix
 * CALLEE: SetTranslate @ 0x31e220 | CMatrix
 * CALLEE: UpdateRW @ 0x326b30 | CMatrix
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: Initialise @ 0x31baf0 | CAEVehicleAudioEntity
 * TYPE: int | int
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: tHandlingData * | tHandlingData
 * TYPE: /DWARF/Vehicle.h/CVehicle/CVehicleFlags
pack()
Structure CVehicleFlags {
   0   UInt8:1(0)   1   bIs | /DWARF/Vehicle.h/CVehicle/CVehicleFlags
pack()
Structure CVehicleFlags {
   0   UInt8:1(0)   1   bIsLawEnforcer   ""
   0   UInt8:1(1)   1   bIsAmbulanceOnDuty   ""
   0   UInt8:1(2)   1   bIsFireTruckOnDuty   ""
   0   UInt8:1(3)   1   bIsLocked   ""
   0   UInt8:1(4)   1   bEngineOn   ""
   0   UInt8:1(5)   1   bIsHandbrakeOn   ""
   0   UInt8:1(6)   1   bLightsOn   ""
   0   UInt8:1(7)   1   bFreebies   ""
   1   UInt8:1(0)   1   bIsVan   ""
   1   UInt8:1(1)   1   bIsBus   ""
   1   UInt8:1(2)   1   bIsBig   ""
   1   UInt8:1(3)   1   bLowVehicle   ""
   1   UInt8:1(4)   1   bComedyControls   ""
   1   UInt8:1(5)   1   bWarnedPeds   ""
   1   UInt8:1(6)   1   bCraneMessageDone   ""
   1   UInt8:1(7)   1   bTakeLessDamage   ""
   2   UInt8:1(0)   1   bIsDamaged   ""
   2   UInt8:1(1)   1   bHasBeenOwnedByPlayer   ""
   2   UInt8:1(2)   1   bFadeOut   ""
   2   UInt8:1(3)   1   bIsBeingCarJacked   ""
   2   UInt8:1(4)   1   bCreateRoadBlockPeds   ""
   2   UInt8:1(5)   1   bCanBeDamaged   ""
   2   UInt8:1(6)   1   bOccupantsHaveBeenGenerated   ""
   2   UInt8:1(7)   1   bGunSwitchedOff   ""
   3   UInt8:1(0)   1   bVehicleColProcessed   ""
   3   UInt8:1(1)   1   bIsCarParkVehicle   ""
   3   UInt8:1(2)   1   bHasAlreadyBeenRecorded   ""
   3   UInt8:1(3)   1   bPartOfConvoy   ""
   3   UInt8:1(4)   1   bHeliMinimumTilt   ""
   3   UInt8:1(5)   1   bAudioChangingGear   ""
   3   UInt8:1(6)   1   bIsDrowning   ""
   3   UInt8:1(7)   1   bTyresDontBurst   ""
   4   UInt8:1(0)   1   bCreatedAsPoliceVehicle   ""
   4   UInt8:1(1)   1   bRestingOnPhysical   ""
   4   UInt8:1(2)   1   bParking   ""
   4   UInt8:1(3)   1   bCanPark   ""
   4   UInt8:1(4)   1   bFireGun   ""
   4   UInt8:1(5)   1   bDriverLastFrame   ""
   4   UInt8:1(6)   1   bNeverUseSmallerRemovalRange   ""
   4   UInt8:1(7)   1   bIsRCVehicle   ""
   5   UInt8:1(0)   1   bAlwaysSkidMarks   ""
   5   UInt8:1(1)   1   bEngineBroken   ""
   5   UInt8:1(2)   1   bVehicleCanBeTargetted   ""
   5   UInt8:1(3)   1   bPartOfAttackWave   ""
   5   UInt8:1(4)   1   bWinchCanPickMeUp   ""
   5   UInt8:1(5)   1   bImpounded   ""
   5   UInt8:1(6)   1   bVehicleCanBeTargettedByHS   ""
   5   UInt8:1(7)   1   bSirenOrAlarm   ""
   6   UInt8:1(0)   1   bHasGangLeaningOn   ""
   6   UInt8:1(1)   1   bGangMembersForRoadBlock   ""
   6   UInt8:1(2)   1   bDoesProvideCover   ""
   6   UInt8:1(3)   1   bMadDriver   ""
   6   UInt8:1(4)   1   bUpgradedStereo   ""
   6   UInt8:1(5)   1   bConsideredByPlayer   ""
   6   UInt8:1(6)   1   bPetrolTankIsWeakPoint   ""
   6   UInt8:1(7)   1   bDisableParticles   ""
   7   UInt8:1(0)   1   bHasBeenResprayed   ""
   7   UInt8:1(1)   1   bUseCarCheats   ""
   7   UInt8:1(2)   1   bDontSetColourWhenRemapping   ""
}
Length: 8 Alignment: 1
 * TYPE: long | long
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 * TYPE: float | float
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: uint | uint
 * TYPE: tFlyingHandlingData * | tFlyingHandlingData
 * TYPE: RwObject * | RwObject
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: _func_int * * | _func_int
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: CBouncingPanel * | CBouncingPanel
 * TYPE: eCarLockState | eCarLockState
 * TYPE: byte | byte
 * TYPE: /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   " | /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   ""
   0   uint8:5(3)   1   nStatus   ""
}
Length: 1 Alignment: 1
 * TYPE: short | short
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: bool | bool
 * TYPE: /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx  | /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx   ""
   8   float   4   zx   ""
   12   float   4   pad1   ""
   16   float   4   xy   ""
   20   float   4   yy   ""
   24   float   4   zy   ""
   28   float   4   pad2   ""
   32   float   4   xz   ""
   36   float   4   yz   ""
   40   float   4   zz   ""
   44   float   4   pad3   ""
   48   float   4   tx   ""
   52   float   4   ty   ""
   56   float   4   tz   ""
   60   float   4   pad4   ""
   64   RwMatrix *   8   m_pRwMat   ""
   72   uint32   4   m_owner   ""
}
Length: 80 Alignment: 8
 * TYPE: CDamageManager * | CDamageManager
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:176
   DWARF DIE: 10c9757
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CAutomobile(CAutomobile * this, int nModelIndex, UInt8 CreatedBy,
   UInt8 DoSuspensionLines) */

void __thiscall
CAutomobile::CAutomobile(CAutomobile *this,int nModelIndex,UInt8 CreatedBy,UInt8 DoSuspensionLines)

{
  CDamageManager *this_00;
  CBouncingPanel *this_01;
  eCarLockState eVar1;
  byte bVar2;
  CEntityInfo CVar3;
  short sVar4;
  RwReal RVar5;
  RwReal RVar6;
  bool bVar7;
  Bool8 BVar8;
  uint uVar9;
  int iVar10;
  tFlyingHandlingData *ptVar11;
  RwObject *pRVar12;
  int16 nIndex;
  int16 nAxis;
  _func_int **pp_Var13;
  tHandlingData *ptVar14;
  CVehicleFlags CVar15;
  long lVar16;
  uint16 uVar17;
  CVehicleModelInfo *this_02;
  float fVar18;
  float fVar19;
  CMatrix CStack_100;
  CMatrix CStack_b0;
  
  CVehicle::CVehicle(&this->super_CVehicle,CreatedBy);
  this_00 = &this->Damage;
                    /* Begin: inline void CDamageManager(CDamageManager * this) */
  (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable =
       (_func_int **)&PTR__CAutomobile_0093bb50;
  CDamageManager::ResetDamageStatus(this_00);
                    /* Begin: inline void CDoor(CDoor * this) */
  (this->Damage).fWheelDamageEffect = 0.5;
  memset(this->Door,0,0x90);
                    /* Begin: inline void CDoor(CDoor * this) */
  (this->ChassisDoor).m_fPrevAngle = 0.0;
  (this->ChassisDoor).m_fAngVel = 0.0;
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: int32 nHandlingIndex@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline void CBouncingPanel(CBouncingPanel * this) */
  this->BouncingPanels[0].m_nComponentIndex = -1;
  this->BouncingPanels[1].m_nComponentIndex = -1;
  this->BouncingPanels[2].m_nComponentIndex = -1;
  (this->ChassisDoor).m_nDirn = 0;
  (this->ChassisDoor).m_nAxis = '\0';
  (this->ChassisDoor).m_nDoorState = '\0';
  (this->ChassisDoor).m_fAngle = 0.0;
  (this->ChassisDoor).m_fOpenAngle = 0.0;
  (this->ChassisDoor).m_fClosedAngle = 0.0;
  this_02 = (CVehicleModelInfo *)CModelInfo::ms_modelInfoPtrs[nModelIndex];
  bVar2 = (byte)this_02->m_handlingId;
  (this->super_CVehicle).m_baseVehicleType = 0;
  (this->super_CVehicle).m_vehicleType = 0;
  this->m_BlowUpTimer = 0.0;
  this->nBrakesOn = 0;
  pp_Var13 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable;
  this->m_nAutomobileFlags = (CAutomobileFlags)(m_sAllTaxiLights != '\0' | 0x30);
  (*pp_Var13[6])(this,(ulong)(uint)nModelIndex);
                    /* Begin: inline tHandlingData * GetPointer(cHandlingDataMgr * this, uint8
                       vehicle) */
  (this->super_CVehicle).pHandling =
       (tHandlingData *)&mod_HandlingManager.m_aHandlingData[bVar2].nVehicleID;
  uVar9 = mod_HandlingManager.m_aHandlingData[bVar2].hFlags;
  (this->super_CVehicle).hFlagsLocal = uVar9;
  if (((uVar9 >> 0x10 & 1) != 0) && (uVar9 = rand(), (uVar9 & 3) == 0)) {
    CVehicle::AddVehicleUpgrade(&this->super_CVehicle,(uint)MI_HYDRAULICS);
  }
  ptVar11 = cHandlingDataMgr::GetFlyingPointer(&mod_HandlingManager,bVar2);
  (this->super_CVehicle).pFlyingHandling = ptVar11;
  this->m_fGasPedalAudioRevs = 0.0;
  this->m_fEngineForce = 0.0;
  this->fBrakeCount = 20.0;
  this->m_fEngineRevs = 0.0;
  CVehicleModelInfo::ChooseVehicleColour
            (this_02,&(this->super_CVehicle).m_colour1,&(this->super_CVehicle).m_colour2,
             &(this->super_CVehicle).m_colour3,&(this->super_CVehicle).m_colour4,1);
  ptVar14 = (this->super_CVehicle).pHandling;
  CVar15 = (CVehicleFlags)((ulong)(this->super_CVehicle).m_nVehicleFlags & 0xfffffffffffff0ff);
  (this->super_CVehicle).m_nVehicleFlags = CVar15;
  uVar9 = ptVar14->mFlags;
  if ((uVar9 & 1) != 0) {
    CVar15 = (CVehicleFlags)((ulong)CVar15 | 0x100);
    (this->super_CVehicle).m_nVehicleFlags = CVar15;
    uVar9 = ptVar14->mFlags;
  }
  if ((uVar9 >> 3 & 1) != 0) {
    CVar15 = (CVehicleFlags)((ulong)CVar15 | 0x400);
    (this->super_CVehicle).m_nVehicleFlags = CVar15;
    uVar9 = ptVar14->mFlags;
  }
  if ((uVar9 >> 1 & 1) != 0) {
    CVar15 = (CVehicleFlags)((ulong)CVar15 | 0x200);
    (this->super_CVehicle).m_nVehicleFlags = CVar15;
    uVar9 = ptVar14->mFlags;
  }
  if ((uVar9 >> 2 & 1) != 0) {
    CVar15 = (CVehicleFlags)((ulong)CVar15 | 0x800);
    (this->super_CVehicle).m_nVehicleFlags = CVar15;
  }
  lVar16 = (ulong)(((ulong)CVar15 & 0x200) == 0) * 4;
  fVar18 = *(float *)(&DAT_008612e0 + lVar16);
  fVar19 = *(float *)(&DAT_008612e8 + lVar16);
  sVar4 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex;
                    /* Begin: inline void Init(CDoor * this, float fOpen, float fClosed, uint8
                       nDirn, uint8 nAxis, uint16 nExtraFlags) */
  this->Door[2].m_nAxis = '\x02';
                    /* Begin: inline void Init(CDoor * this, float fOpen, float fClosed, uint8
                       nDirn, uint8 nAxis, uint16 nExtraFlags) */
  this->Door[3].m_nAxis = '\x02';
  this->Door[2].m_fClosedAngle = 0.0;
  this->Door[3].m_fClosedAngle = 0.0;
  this->Door[2].m_nDirn = 0x14;
  this->Door[2].m_fOpenAngle = fVar18;
  this->Door[3].m_fOpenAngle = fVar19;
  this->Door[3].m_nDirn = 0x14;
  if (sVar4 == 0x1b0) {
                    /* Begin: lexical_block_3_7
                       Unresolved local var: RwObject * pRwObject@[???]
                       Begin: inline void SetExtraWheelPositions(CDoor * this, float fWheel1, float
                       fWheel2, float fWheel3, float fWheel4) */
                    /* Begin: inline void SetExtraWheelPositions(CDoor * this, float fWheel1, float
                       fWheel2, float fWheel3, float fWheel4) */
    this->Door[4].m_fOpenAngle = 1.0;
    this->Door[4].m_fClosedAngle = 1.0;
    this->Door[4].m_fAngle = 1.0;
    this->Door[4].m_fPrevAngle = 1.0;
    this->Door[5].m_fOpenAngle = 1.0;
    this->Door[5].m_fClosedAngle = 1.0;
    this->Door[5].m_fAngle = 1.0;
    this->Door[5].m_fPrevAngle = 1.0;
    pRVar12 = GetFirstObject(this->m_aCarNodes[6]);
    pRVar12->flags = '\0';
    pRVar12 = GetFirstObject(this->m_aCarNodes[3]);
    pRVar12->flags = '\0';
    ptVar14 = (this->super_CVehicle).pHandling;
  }
  else if ((CVar15._0_4_ >> 8 & 1) == 0) {
                    /* Begin: inline void Init(CDoor * this, float fOpen, float fClosed, uint8
                       nDirn, uint8 nAxis, uint16 nExtraFlags) */
                    /* Begin: inline void Init(CDoor * this, float fOpen, float fClosed, uint8
                       nDirn, uint8 nAxis, uint16 nExtraFlags) */
    this->Door[4].m_fOpenAngle = -1.2566371;
    this->Door[4].m_fClosedAngle = 0.0;
    this->Door[4].m_nAxis = '\x02';
    this->Door[4].m_nDirn = 0x14;
    this->Door[5].m_fOpenAngle = 1.2566371;
    this->Door[5].m_fClosedAngle = 0.0;
    this->Door[5].m_nAxis = '\x02';
    this->Door[5].m_nDirn = 0x14;
  }
  else {
                    /* Begin: inline void Init(CDoor * this, float fOpen, float fClosed, uint8
                       nDirn, uint8 nAxis, uint16 nExtraFlags) */
                    /* Begin: inline void Init(CDoor * this, float fOpen, float fClosed, uint8
                       nDirn, uint8 nAxis, uint16 nExtraFlags) */
    this->Door[4].m_fOpenAngle = -1.5707964;
    this->Door[4].m_fClosedAngle = 0.0;
    this->Door[4].m_nAxis = '\x02';
    this->Door[4].m_nDirn = 0x10;
    this->Door[5].m_fOpenAngle = 1.5707964;
    this->Door[5].m_fClosedAngle = 0.0;
    this->Door[5].m_nAxis = '\x02';
    this->Door[5].m_nDirn = 0x13;
  }
  bVar7 = (ptVar14->mFlags & 0x10) == 0;
  fVar18 = *(float *)(&DAT_008612f0 + (ulong)bVar7 * 4);
  uVar17 = 0x21;
  if (!bVar7) {
    uVar17 = 0x24;
  }
                    /* Begin: inline void Init(CDoor * this, float fOpen, float fClosed, uint8
                       nDirn, uint8 nAxis, uint16 nExtraFlags) */
  this->Door[0].m_fClosedAngle = 0.0;
  this->Door[0].m_nAxis = '\0';
  this->Door[0].m_fOpenAngle = fVar18;
  this->Door[0].m_nDirn = uVar17;
  uVar9 = ptVar14->mFlags;
  if ((uVar9 >> 5 & 1) == 0) {
    fVar18 = *(float *)(&DAT_008612f8 + (ulong)((uVar9 & 0x40) == 0) * 4);
    uVar17 = ((ushort)((uVar9 & 0x40) >> 5) ^ 2) + 0x12;
  }
  else {
    fVar18 = -1.2566371;
    uVar17 = 0x15;
  }
                    /* Begin: inline void Init(CDoor * this, float fOpen, float fClosed, uint8
                       nDirn, uint8 nAxis, uint16 nExtraFlags) */
  this->Door[1].m_fOpenAngle = fVar18;
  this->Door[1].m_fClosedAngle = 0.0;
  this->Door[1].m_nAxis = '\0';
  this->Door[1].m_nDirn = uVar17;
  if ((ptVar14->mFlags & 0x100) != 0) {
    CDamageManager::SetDoorStatus(this_00,FRONT_LEFT_DOOR,4);
    CDamageManager::SetDoorStatus(this_00,FRONT_RIGHT_DOOR,4);
    CDamageManager::SetDoorStatus(this_00,REAR_LEFT_DOOR,4);
    CDamageManager::SetDoorStatus(this_00,REAR_RIGHT_DOOR,4);
  }
  this_01 = this->BouncingPanels;
                    /* Begin: lexical_block_3_14 - Disjoint
                       Unresolved local var: int i@[???]
                       Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
  iVar10 = rand();
  this->DoorRotation[0] = (float)iVar10 * 4.656613e-10 * 0.3 + -0.15;
  iVar10 = rand();
  this->DoorRotation[1] = (float)iVar10 * 4.656613e-10 * 0.3 + -0.15;
  iVar10 = rand();
  this->DoorRotation[2] = (float)iVar10 * 4.656613e-10 * 0.3 + -0.15;
  iVar10 = rand();
  this->DoorRotation[3] = (float)iVar10 * 4.656613e-10 * 0.3 + -0.15;
  iVar10 = rand();
  this->DoorRotation[4] = (float)iVar10 * 4.656613e-10 * 0.3 + -0.15;
  iVar10 = rand();
  sVar4 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex;
  this->DoorRotation[5] = (float)iVar10 * 4.656613e-10 * 0.3 + -0.15;
  if (sVar4 == 0x213) {
    if ((this->m_aCarNodes[0x11] != (RwFrame *)0x0) && (this_01->m_nComponentIndex == -1)) {
      nIndex = 0x11;
      nAxis = 1;
      goto LAB_0076e9b0;
    }
  }
  else if (((sVar4 == 0x20d) && (this->m_aCarNodes[0x15] != (RwFrame *)0x0)) &&
          (this_01->m_nComponentIndex == -1)) {
    nIndex = 0x15;
    nAxis = 2;
LAB_0076e9b0:
    CBouncingPanel::SetPanel(this_01,nIndex,nAxis,1.0);
    bVar2 = *(byte *)((long)&(this->super_CVehicle).hFlagsLocal + 3);
    goto joined_r0x0076e96c;
  }
  bVar2 = *(byte *)((long)&(this->super_CVehicle).hFlagsLocal + 3);
joined_r0x0076e96c:
  if ((bVar2 >> 4 & 1) == 0) {
    if ((this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex == 0x220) {
                    /* Begin: inline void Init(CDoor * this, float fOpen, float fClosed, uint8
                       nDirn, uint8 nAxis, uint16 nExtraFlags) */
      (this->ChassisDoor).m_fOpenAngle = 0.31415927;
      (this->ChassisDoor).m_fClosedAngle = -0.31415927;
      (this->ChassisDoor).m_nDirn = 0x184;
      (this->ChassisDoor).m_nAxis = '\x02';
      (this->ChassisDoor).m_nDoorState = '\x01';
    }
  }
  else {
                    /* Begin: lexical_block_3_19
                       Unresolved local var: float fMaxAngle@[???] */
    (this->ChassisDoor).m_nDoorState = '\x01';
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
    sVar4 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex;
    fVar18 = 0.03;
    if ((sVar4 != 0x1a3) && (sVar4 != 0x256)) {
      fVar18 = *(float *)(&DAT_00861300 + (ulong)(sVar4 == 0x199) * 4);
    }
                    /* Begin: inline void Init(CDoor * this, float fOpen, float fClosed, uint8
                       nDirn, uint8 nAxis, uint16 nExtraFlags) */
    (this->ChassisDoor).m_nAxis = '\x02';
    (this->ChassisDoor).m_fOpenAngle = fVar18 * 3.1415927;
    (this->ChassisDoor).m_fClosedAngle = fVar18 * -3.1415927;
    (this->ChassisDoor).m_nDirn = 0xc4;
  }
  ptVar14 = (this->super_CVehicle).pHandling;
  (this->m_vecOldTurnSpeed).super_RwV3d.y = 0.0;
  (this->m_vecOldTurnSpeed).super_RwV3d.z = 0.0;
  *(undefined8 *)&(this->m_vecOldMoveSpeed).super_RwV3d.z = 0;
  (this->m_vecOldMoveSpeed).super_RwV3d.x = 0.0;
  (this->m_vecOldMoveSpeed).super_RwV3d.y = 0.0;
  (this->super_CVehicle).super_CPhysical.m_fMass = ptVar14->fMass;
  (this->super_CVehicle).super_CPhysical.m_fTurnMass = ptVar14->fTurnMass;
  (this->super_CVehicle).super_CPhysical.m_vecCOM.super_RwV3d.z =
       (ptVar14->CentreOfMass).super_RwV3d.z;
  RVar5 = (ptVar14->CentreOfMass).super_RwV3d.x;
  RVar6 = (ptVar14->CentreOfMass).super_RwV3d.y;
  (this->super_CVehicle).super_CPhysical.m_fElasticity = 0.05;
  (this->super_CVehicle).super_CPhysical.m_vecCOM.super_RwV3d.x = RVar5;
  (this->super_CVehicle).super_CPhysical.m_vecCOM.super_RwV3d.y = RVar6;
  (this->super_CVehicle).super_CPhysical.m_fBuoyancyConstant = ptVar14->fBuoyancyConstant;
  fVar18 = ptVar14->fDragCoeff;
  if (0.01 < fVar18) {
    fVar18 = (fVar18 * 0.5) / 1000.0;
  }
                    /* Begin: lexical_block_3_20 - Disjoint
                       Unresolved local var: int32 i@[???] */
  (this->super_CVehicle).super_CPhysical.m_fAirResistance = fVar18;
  this->ZRotSpeed = 0.0;
  this->fPrevSpeed = 0.0;
  this->ZRot = 0.0;
  (this->super_CVehicle).m_fSteerAngle = 0.0;
  (this->super_CVehicle).m_fGasPedal = 0.0;
  (this->super_CVehicle).m_fBrakePedal = 0.0;
  this->pEntityThatSetUsOnFire = (CEntity *)0x0;
  this->m_fGasPedalAudioRevs = 0.0;
  this->m_aWheelState[0] = WS_ROLLING;
  (this->super_CVehicle).m_cHorn = 0;
  (this->super_CVehicle).m_nHornPattern = '\0';
  this->m_aGroundPhysicalPtrs[0] = (CPhysical *)0x0;
  this->m_aGroundOffsets[0].super_RwV3d.x = 0.0;
  this->m_aGroundOffsets[0].super_RwV3d.y = 0.0;
  this->m_aGroundOffsets[0].super_RwV3d.z = 0.0;
  this->m_nBusDoorStart = 0;
  this->m_nSuspensionHydraulics = 0;
  this->m_nOldSuspensionHydraulics = 0;
  this->m_nBusDoorTimer = 0;
  this->m_aWheelRatios[0] = 1.0;
  this->m_aRatioHistory[0] = 1.0;
  this->m_aWheelCounts[0] = 0.0;
  this->m_aWheelCounts[1] = 0.0;
  this->m_aWheelPitchAngles[0] = 0.0;
  this->m_aWheelAngularVelocity[0] = 0.0;
  this->m_aWheelLongitudinalSlip[0] = 0.0;
  this->aWheelSkidmarkType[0] = SKIDMARKTYPE_DEFAULT;
  this->bWheelBloody[0] = false;
  this->bWheelBloody[1] = false;
  this->m_aGroundPhysicalPtrs[1] = (CPhysical *)0x0;
  this->m_aGroundOffsets[1].super_RwV3d.x = 0.0;
  this->m_aGroundOffsets[1].super_RwV3d.y = 0.0;
  this->m_aGroundOffsets[1].super_RwV3d.z = 0.0;
  this->m_aWheelRatios[1] = 1.0;
  this->m_aRatioHistory[1] = 1.0;
  this->m_aWheelPitchAngles[1] = 0.0;
  this->m_aWheelPitchAngles[2] = 0.0;
  this->m_aWheelAngularVelocity[1] = 0.0;
  this->m_aWheelAngularVelocity[2] = 0.0;
  this->m_aWheelLongitudinalSlip[1] = 0.0;
  this->m_aWheelLongitudinalSlip[2] = 0.0;
  this->m_aWheelState[1] = WS_ROLLING;
  this->m_aWheelState[2] = WS_ROLLING;
  this->aWheelSkidmarkType[1] = SKIDMARKTYPE_DEFAULT;
  this->aWheelSkidmarkType[2] = SKIDMARKTYPE_DEFAULT;
  this->m_aGroundPhysicalPtrs[2] = (CPhysical *)0x0;
  this->m_aGroundOffsets[2].super_RwV3d.x = 0.0;
  this->m_aGroundOffsets[2].super_RwV3d.y = 0.0;
  this->m_aGroundOffsets[2].super_RwV3d.z = 0.0;
  this->m_aWheelRatios[2] = 1.0;
  this->m_aRatioHistory[2] = 1.0;
  this->m_aWheelRatios[3] = 1.0;
  this->m_aRatioHistory[3] = 1.0;
  this->m_aWheelCounts[2] = 0.0;
  this->m_aWheelCounts[3] = 0.0;
  this->bWheelBloody[2] = false;
  this->bWheelBloody[3] = false;
  this->m_aGroundPhysicalPtrs[3] = (CPhysical *)0x0;
  this->m_aGroundOffsets[3].super_RwV3d.x = 0.0;
  this->m_aGroundOffsets[3].super_RwV3d.y = 0.0;
  this->m_aGroundOffsets[3].super_RwV3d.z = 0.0;
  this->m_aWheelPitchAngles[3] = 0.0;
  this->m_aWheelAngularVelocity[3] = 0.0;
  this->m_aWheelLongitudinalSlip[3] = 0.0;
  this->m_aWheelState[3] = WS_ROLLING;
  this->aWheelSkidmarkType[3] = SKIDMARKTYPE_DEFAULT;
  this->nNoOfContactWheels = '\0';
  this->m_nDriveWheelsOnGround = '\0';
  this->m_nDriveWheelsOnGroundLastFrame = '\0';
  this->m_fExtraTractionMult = 1.0;
  this->m_fTyreTemp = 1.0;
  this->m_fHeightAboveRoad = 0.0;
  this->m_fRearHeightAboveRoad = 0.0;
  if (DoSuspensionLines != '\0') {
    (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[0x31])
              (this);
  }
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
  CVar3 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_info;
  eVar1 = (this->super_CVehicle).m_eDoorLockState;
  (this->super_CVehicle).m_nNumPassengers = '\0';
  (this->super_CVehicle).super_CPhysical.super_CEntity.m_info =
       (CEntityInfo)((byte)CVar3 & 7 | 0x10);
  if ((eVar1 == CARLOCK_UNLOCKED) &&
     (BVar8 = CVehicle::IsLawEnforcementVehicle(&this->super_CVehicle), BVar8 != '\0')) {
    (this->super_CVehicle).m_eDoorLockState = CARLOCK_LOCKED_INITIALLY;
  }
  this->HeliRequestedOrientation = -1.0;
  this->PropRotate = 0.0;
  this->m_HarvesterTimer = '\0';
  this->GunOrientation = 0.0;
  this->GunElevation = 0.05;
  this->LeftDoorOpenForDriveBys = 0.0;
  this->RightDoorOpenForDriveBys = 0.0;
  sVar4 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex;
  if (sVar4 == 0x1b0) {
    (this->super_CVehicle).super_CPhysical.m_nPhysicalFlags =
         (CPhysicalFlags)((uint)(this->super_CVehicle).super_CPhysical.m_nPhysicalFlags | 0x840000);
  }
  else if (sVar4 == -2) {
                    /* Begin: lexical_block_3_22
                       Unresolved local var: RwObject * pWheel@[???] */
    pRVar12 = GetFirstObject(this->m_aCarNodes[5]);
    pRVar12->flags = '\0';
    if ((this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex == -2) {
                    /* Begin: lexical_block_3_22_0
                       Unresolved local var: CMatrix matrix@[???]
                       Unresolved local var: CMatrix mat2@[???]
                       Unresolved local var: CVector vecFLeft@[???]
                       Begin: inline void CMatrix(CMatrix * this) */
      CStack_b0.m_pRwMat = (RwMatrix *)0x0;
      CStack_b0.m_owner = 0;
      CMatrix::Attach(&CStack_b0,&this->m_aCarNodes[2]->modelling,false);
      CMatrix::CMatrix(&CStack_100,&this->m_aCarNodes[5]->modelling,false);
                    /* Begin: inline void SetTranslate(CMatrix * this, CVector * v) */
      CMatrix::SetTranslate(&CStack_b0,CStack_100.tx + 0.1,0.0,CStack_100.tz);
      CMatrix::UpdateRW(&CStack_b0);
      CMatrix::~CMatrix(&CStack_100);
      CMatrix::~CMatrix(&CStack_b0);
    }
  }
  this->m_pFxSysNitro2 = (FxSystem_c *)0x0;
  this->m_pFxSysNitro1 = (FxSystem_c *)0x0;
  CAEVehicleAudioEntity::Initialise(&(this->super_CVehicle).m_VehicleAudioEntity,(CEntity *)this);
  this->m_heliDustRatio = 0.0;
  this->m_statusWhenEngineBlown = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76e500` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x76e500` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x76e530` | **CALL** | `` | `(ram, 0x324060, 8), (unique, 0x10001b34, 8), (register, 0x4010, 1)` | Direct function call |
| 3 | `0x76e530` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x76e530` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x76e530` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x76e530` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x76e530` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x76e530` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x76e530` | **PTRSUB** | `(unique, 0x10001b34, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x76e53c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x76e548` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014e8, 8), (unique, 0x10001b3c, 8)` | Store value to memory address |
| 12 | `0x76e548` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x76e548` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x76e548` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(const, 0x0, 8), (const, 0x93bb50, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x76e548` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x76e548` | **PTRSUB** | `(unique, 0x1000147c, 8)` | `(unique, 0x10000258, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x76e548` | **PTRSUB** | `(unique, 0x100014b8, 8)` | `(unique, 0x1000147c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x76e548` | **PTRSUB** | `(unique, 0x100014d0, 8)` | `(unique, 0x100014b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x76e548` | **PTRSUB** | `(unique, 0x100014e8, 8)` | `(unique, 0x100014d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x76e548` | **CAST** | `(unique, 0x10001b3c, 8)` | `(unique, 0x10000208, 8)` | Type cast without changing bit representation |
| 21 | `0x76e54c` | **CALL** | `` | `(ram, 0x321040, 8), (unique, 0x23700, 8)` | Direct function call |
| 22 | `0x76e54c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x76e54c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x76e54c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x76e54c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x76e54c` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x76e54c` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x76e554` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x76e560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000270, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 30 | `0x76e560` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x76e560` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x76e560` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x76e560` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x76e564` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 35 | `0x76e564` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x76e564` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x76e564` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x76e564` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x76e564` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x76e564` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x76e568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000153e, 8), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x76e568` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x76e568` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x76e568` | **PTRSUB** | `(unique, 0x10001536, 8)` | `(register, 0x4000, 8), (const, 0x928, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x76e568` | **PTRSUB** | `(unique, 0x1000153e, 8)` | `(unique, 0x10001536, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x76e568` | **PTRSUB** | `(unique, 0x10001546, 8)` | `(register, 0x4000, 8), (const, 0x928, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x76e568` | **PTRSUB** | `(unique, 0x1000154e, 8)` | `(unique, 0x10001546, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x76e568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000154e, 8), (const, 0x0, 4)` | Store value to memory address |
| 49 | `0x76e580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a0, 8), (const, 0xffff, 2)` | Store value to memory address |
| 50 | `0x76e580` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x76e580` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x76e580` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8c8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x76e580` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x76e584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b8, 8), (const, 0xffff, 2)` | Store value to memory address |
| 55 | `0x76e584` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x76e584` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x76e584` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(register, 0x4000, 8), (const, 0x8c8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x76e584` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x76e584` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100002a8, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x76e588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d8, 8), (const, 0xffff, 2)` | Store value to memory address |
| 61 | `0x76e588` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x76e588` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x76e588` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(register, 0x4000, 8), (const, 0x8c8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x76e588` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x76e588` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100002c8, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x76e58c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000155e, 8), (const, 0x0, 2)` | Store value to memory address |
| 67 | `0x76e58c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000159e, 8), (const, 0x0, 4)` | Store value to memory address |
| 68 | `0x76e58c` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x76e58c` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x76e58c` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x76e58c` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x76e58c` | **PTRSUB** | `(unique, 0x10001556, 8)` | `(register, 0x4000, 8), (const, 0x928, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x76e58c` | **PTRSUB** | `(unique, 0x1000155e, 8)` | `(unique, 0x10001556, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x76e58c` | **PTRSUB** | `(unique, 0x10001566, 8)` | `(register, 0x4000, 8), (const, 0x928, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x76e58c` | **PTRSUB** | `(unique, 0x1000156e, 8)` | `(unique, 0x10001566, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x76e58c` | **PTRSUB** | `(unique, 0x10001576, 8)` | `(register, 0x4000, 8), (const, 0x928, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x76e58c` | **PTRSUB** | `(unique, 0x1000157e, 8)` | `(unique, 0x10001576, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x76e58c` | **PTRSUB** | `(unique, 0x10001586, 8)` | `(register, 0x4000, 8), (const, 0x928, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x76e58c` | **PTRSUB** | `(unique, 0x1000158e, 8)` | `(unique, 0x10001586, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x76e58c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000156e, 8), (const, 0x0, 1)` | Store value to memory address |
| 81 | `0x76e58c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000157e, 8), (const, 0x0, 1)` | Store value to memory address |
| 82 | `0x76e58c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000158e, 8), (const, 0x0, 4)` | Store value to memory address |
| 83 | `0x76e58c` | **PTRSUB** | `(unique, 0x10001596, 8)` | `(register, 0x4000, 8), (const, 0x928, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x76e58c` | **PTRSUB** | `(unique, 0x1000159e, 8)` | `(unique, 0x10001596, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x76e58c` | **PTRSUB** | `(unique, 0x100015a6, 8)` | `(register, 0x4000, 8), (const, 0x928, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x76e58c` | **PTRSUB** | `(unique, 0x100015ae, 8)` | `(unique, 0x100015a6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x76e58c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015ae, 8), (const, 0x0, 4)` | Store value to memory address |
| 88 | `0x76e590` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 89 | `0x76e590` | **LOAD** | `(unique, 0x10001b44, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 90 | `0x76e590` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x76e590` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000210, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x76e590` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x10001b44, 8)` | Type cast without changing bit representation |
| 93 | `0x76e5a0` | **LOAD** | `(unique, 0x100015b6, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 94 | `0x76e5a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x7a, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x76e5a0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100015b6, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 96 | `0x76e5a0` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 97 | `0x76e5a0` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 98 | `0x76e5a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015c0, 8), (const, 0x0, 4)` | Store value to memory address |
| 99 | `0x76e5a4` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x76e5a4` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x76e5a4` | **PTRSUB** | `(unique, 0x100015b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x76e5a4` | **PTRSUB** | `(unique, 0x100015c0, 8)` | `(unique, 0x100015b8, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x76e5a4` | **PTRSUB** | `(unique, 0x100015c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x76e5a4` | **PTRSUB** | `(unique, 0x100015d0, 8)` | `(unique, 0x100015c8, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x76e5a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015d0, 8), (const, 0x0, 4)` | Store value to memory address |
| 106 | `0x76e5a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 107 | `0x76e5a8` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x76e5a8` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x76e5a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb00, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x76e5ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 111 | `0x76e5ac` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x76e5ac` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x76e5ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa86, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x76e5b8` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x10001b4c, 4)` | Zero-extend integer to a larger bit-width |
| 115 | `0x76e5b8` | **CAST** | `(unique, 0x10001b4c, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 116 | `0x76e5bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xda1e18, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 117 | `0x76e5c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100014f0, 8)` | Load value from memory address |
| 118 | `0x76e5c0` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x76e5c0` | **PTRSUB** | `(unique, 0x10001484, 8)` | `(unique, 0x10000338, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x76e5c0` | **PTRSUB** | `(unique, 0x100014c0, 8)` | `(unique, 0x10001484, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x76e5c0` | **PTRSUB** | `(unique, 0x100014d8, 8)` | `(unique, 0x100014c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x76e5c0` | **PTRSUB** | `(unique, 0x100014f0, 8)` | `(unique, 0x100014d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x76e5c8` | **INT_OR** | `(unique, 0x59b00, 1)` | `(register, 0x108, 1), (const, 0x30, 1)` | Bitwise OR |
| 124 | `0x76e5cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10001b50, 1)` | Store value to memory address |
| 125 | `0x76e5cc` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x76e5cc` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x76e5cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa84, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x76e5cc` | **CAST** | `(unique, 0x10001b50, 1)` | `(unique, 0x59b00, 1)` | Type cast without changing bit representation |
| 129 | `0x76e5d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 130 | `0x76e5d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x76e5d4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 132 | `0x76e5d4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x76e5d4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x76e5d4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x76e5d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x76e5d4` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x76e5d4` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x76e5e8` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(const, 0x0, 8), (const, 0xda6844, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x76e5e8` | **PTRSUB** | `(unique, 0x10001420, 8)` | `(unique, 0x10000220, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x76e5e8` | **PTRADD** | `(unique, 0x10001430, 8)` | `(unique, 0x10001420, 8), (register, 0x40b8, 8), (const, 0xe0, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x76e5e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001430, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x76e5ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001b51, 8)` | Store value to memory address |
| 143 | `0x76e5ec` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x76e5ec` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x76e5ec` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x76e5ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000350, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x76e5ec` | **CAST** | `(unique, 0x10001b51, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 148 | `0x76e5f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 149 | `0x76e5f0` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(const, 0x0, 8), (const, 0xda6844, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x76e5f0` | **PTRSUB** | `(unique, 0x10001448, 8)` | `(unique, 0x10000230, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x76e5f0` | **PTRADD** | `(unique, 0x10001458, 8)` | `(unique, 0x10001448, 8), (register, 0x40b8, 8), (const, 0xe0, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x76e5f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001458, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x76e5f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 154 | `0x76e5f4` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x76e5f4` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x76e5f4` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x76e5f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000370, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x76e5f8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 159 | `0x76e5f8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 160 | `0x76e5f8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 161 | `0x76e5f8` | **CBRANCH** | `` | `(ram, 0x76e61c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 162 | `0x76e5fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 163 | `0x76e5fc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x76e5fc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x76e5fc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x76e5fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x76e5fc` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x76e5fc` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x76e600` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Bitwise AND |
| 170 | `0x76e604` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 171 | `0x76e604` | **CBRANCH** | `` | `(ram, 0x76e61c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 172 | `0x76e618` | **CALL** | `` | `(ram, 0x325900, 8), (unique, 0x10001b59, 8), (register, 0x4008, 4)` | Direct function call |
| 173 | `0x76e618` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(ram, 0x98630e, 2)` | Zero-extend integer to a larger bit-width |
| 174 | `0x76e618` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x76e618` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x76e618` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x76e618` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x76e618` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x76e618` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x76e618` | **PTRSUB** | `(unique, 0x10001b59, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 181 | `0x76e61c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x76e61c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x76e61c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x76e61c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x76e61c` | **MULTIEQUAL** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (ram, 0x98630e, 2), (ram, 0x98630e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x76e61c` | **MULTIEQUAL** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (ram, 0xda1e18, 1), (ram, 0xda1e18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x76e628` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32de80, 8), (unique, 0x10000218, 8), (unique, 0x4a100, 1)` | Direct function call |
| 188 | `0x76e628` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x76e628` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x76e628` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x76e628` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x76e628` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x76e628` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x76e628` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(const, 0x0, 8), (const, 0xda6844, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x76e62c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 196 | `0x76e62c` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x76e62c` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x76e62c` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x76e62c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000388, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x76e634` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x76e634` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003a0, 8), (const, 0x574, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x76e638` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x76e638` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003b8, 8), (const, 0x575, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x76e63c` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x76e63c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003d0, 8), (const, 0x576, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x76e640` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x76e640` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003e8, 8), (const, 0x577, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x76e64c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 209 | `0x76e64c` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x76e64c` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x76e64c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb98, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x76e650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 213 | `0x76e650` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x76e650` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x76e650` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa28, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x76e654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015d8, 8), (const, 0x41a00000, 4)` | Store value to memory address |
| 217 | `0x76e654` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x76e654` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x76e654` | **PTRSUB** | `(unique, 0x100015d8, 8)` | `(register, 0x4000, 8), (const, 0xa20, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x76e654` | **PTRSUB** | `(unique, 0x100015e0, 8)` | `(register, 0x4000, 8), (const, 0xa24, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x76e654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015e0, 8), (const, 0x0, 4)` | Store value to memory address |
| 222 | `0x76e658` | **CALL** | `` | `(ram, 0x31b590, 8), (register, 0x40b0, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 223 | `0x76e658` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x76e658` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x76e658` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x76e658` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x76e658` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x76e658` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x76e65c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 230 | `0x76e65c` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x76e65c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000418, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x76e660` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 233 | `0x76e660` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x76e660` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000430, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x76e664` | **INT_AND** | `(unique, 0x10001b69, 8)` | `(unique, 0x10001b61, 8), (const, 0xfffffffffffff0ff, 8)` | Bitwise AND |
| 236 | `0x76e664` | **CAST** | `(unique, 0x10001b61, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 237 | `0x76e664` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10001b69, 8)` | Type cast without changing bit representation |
| 238 | `0x76e668` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 239 | `0x76e668` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x76e668` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x76e668` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x76e668` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000448, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x76e66c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 244 | `0x76e66c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x76e670` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 246 | `0x76e670` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 247 | `0x76e670` | **CBRANCH** | `` | `(ram, 0x76e720, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 248 | `0x76e680` | **INT_OR** | `(unique, 0x10001ba9, 8)` | `(unique, 0x10001ba1, 8), (const, 0x800, 8)` | Bitwise OR |
| 249 | `0x76e680` | **CAST** | `(unique, 0x10001ba1, 8)` | `(unique, 0x10001468, 8)` | Type cast without changing bit representation |
| 250 | `0x76e680` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10001ba9, 8)` | Type cast without changing bit representation |
| 251 | `0x76e684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 252 | `0x76e684` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(unique, 0x10001471, 2), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x76e684` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(unique, 0x10001473, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x76e684` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x76e684` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000468, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x76e688` | **INT_AND** | `(unique, 0x7e500, 8)` | `(unique, 0x10001bb1, 8), (const, 0x200, 8)` | Bitwise AND |
| 257 | `0x76e688` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 258 | `0x76e688` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10001468, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x76e688` | **MULTIEQUAL** | `(ram, 0x98630e, 2)` | `(unique, 0x10001471, 2), (ram, 0x98630e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x76e688` | **MULTIEQUAL** | `(ram, 0xda1e18, 1)` | `(unique, 0x10001473, 1), (ram, 0xda1e18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x76e688` | **CAST** | `(unique, 0x10001bb1, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 262 | `0x76e690` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 263 | `0x76e698` | **INT_MULT** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 264 | `0x76e69c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100001e0, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x76e69c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001bb9, 8)` | Load value from memory address |
| 266 | `0x76e69c` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(const, 0x0, 8), (const, 0x8612e0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x76e69c` | **CAST** | `(unique, 0x10001bb9, 8)` | `(unique, 0x1a5b00, 8)` | Type cast without changing bit representation |
| 268 | `0x76e6a8` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100001e8, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x76e6a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001bc1, 8)` | Load value from memory address |
| 270 | `0x76e6a8` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(const, 0x0, 8), (const, 0x8612e8, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x76e6a8` | **CAST** | `(unique, 0x10001bc1, 8)` | `(unique, 0x1a5b00, 8)` | Type cast without changing bit representation |
| 272 | `0x76e6ac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 273 | `0x76e6ac` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x76e6ac` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(unique, 0x10000480, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x76e6ac` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(unique, 0x10000490, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x76e6ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004a0, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x76e6b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 278 | `0x76e6b4` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x76e6b4` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x76e6b4` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x76e6b4` | **PTRADD** | `(unique, 0x100004c8, 8)` | `(unique, 0x100004b8, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x76e6b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004c8, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x76e6b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 284 | `0x76e6b8` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x76e6b8` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x76e6b8` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x76e6b8` | **PTRADD** | `(unique, 0x100004e8, 8)` | `(unique, 0x100004d8, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x76e6b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004e8, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x76e6c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1b0, 2)` | Integer equality comparison (==) |
| 290 | `0x76e6c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 291 | `0x76e6c4` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x76e6c4` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x76e6c4` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x76e6c4` | **PTRADD** | `(unique, 0x10000508, 8)` | `(unique, 0x100004f8, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x76e6c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000508, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x76e6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 297 | `0x76e6c8` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x76e6c8` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x76e6c8` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x76e6c8` | **PTRADD** | `(unique, 0x10000528, 8)` | `(unique, 0x10000518, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 301 | `0x76e6c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000528, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x76e6cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x14, 2)` | Store value to memory address |
| 303 | `0x76e6cc` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x76e6cc` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x76e6cc` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x76e6cc` | **PTRADD** | `(unique, 0x10000548, 8)` | `(unique, 0x10000538, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x76e6cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000548, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x76e6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000568, 8), (register, 0x5000, 4)` | Store value to memory address |
| 309 | `0x76e6d0` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x76e6d0` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x76e6d0` | **PTRSUB** | `(unique, 0x10000558, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x76e6d0` | **PTRSUB** | `(unique, 0x10000568, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x76e6d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000558, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x76e6d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000588, 8), (register, 0x5020, 4)` | Store value to memory address |
| 315 | `0x76e6d4` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x76e6d4` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x76e6d4` | **PTRSUB** | `(unique, 0x10000578, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x76e6d4` | **PTRSUB** | `(unique, 0x10000588, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x76e6d4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000578, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x76e6d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x14, 2)` | Store value to memory address |
| 321 | `0x76e6d8` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x76e6d8` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x76e6d8` | **PTRSUB** | `(unique, 0x10000598, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x76e6d8` | **PTRADD** | `(unique, 0x100005a8, 8)` | `(unique, 0x10000598, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x76e6d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100005a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x76e6dc` | **CBRANCH** | `` | `(ram, 0x76e754, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 327 | `0x76e6ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015f8, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 328 | `0x76e6ec` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x76e6ec` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x76e6ec` | **PTRSUB** | `(unique, 0x100015e8, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x76e6ec` | **PTRADD** | `(unique, 0x100015f0, 8)` | `(unique, 0x100015e8, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x76e6ec` | **PTRSUB** | `(unique, 0x100015f8, 8)` | `(unique, 0x100015f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x76e6ec` | **PTRSUB** | `(unique, 0x10001600, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x76e6ec` | **PTRADD** | `(unique, 0x10001608, 8)` | `(unique, 0x10001600, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x76e6ec` | **PTRSUB** | `(unique, 0x10001610, 8)` | `(unique, 0x10001608, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x76e6ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001610, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 337 | `0x76e6f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 338 | `0x76e6f0` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x76e6f0` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x76e6f0` | **PTRSUB** | `(unique, 0x100005f0, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x76e6f0` | **PTRADD** | `(unique, 0x10000600, 8)` | `(unique, 0x100005f0, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 342 | `0x76e6f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000600, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x76e6f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 344 | `0x76e6f4` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x76e6f4` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x76e6f4` | **PTRSUB** | `(unique, 0x10000610, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x76e6f4` | **PTRADD** | `(unique, 0x10000620, 8)` | `(unique, 0x10000610, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x76e6f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000620, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x76e6f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001628, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 350 | `0x76e6f8` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x76e6f8` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x76e6f8` | **PTRSUB** | `(unique, 0x10001618, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x76e6f8` | **PTRADD** | `(unique, 0x10001620, 8)` | `(unique, 0x10001618, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 354 | `0x76e6f8` | **PTRSUB** | `(unique, 0x10001628, 8)` | `(unique, 0x10001620, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x76e6f8` | **PTRSUB** | `(unique, 0x10001630, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x76e6f8` | **PTRADD** | `(unique, 0x10001638, 8)` | `(unique, 0x10001630, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 357 | `0x76e6f8` | **PTRSUB** | `(unique, 0x10001640, 8)` | `(unique, 0x10001638, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x76e6f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001640, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 359 | `0x76e6fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001658, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 360 | `0x76e6fc` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x76e6fc` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x76e6fc` | **PTRSUB** | `(unique, 0x10001648, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x76e6fc` | **PTRADD** | `(unique, 0x10001650, 8)` | `(unique, 0x10001648, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x76e6fc` | **PTRSUB** | `(unique, 0x10001658, 8)` | `(unique, 0x10001650, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x76e6fc` | **PTRSUB** | `(unique, 0x10001660, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x76e6fc` | **PTRADD** | `(unique, 0x10001668, 8)` | `(unique, 0x10001660, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 367 | `0x76e6fc` | **PTRSUB** | `(unique, 0x10001670, 8)` | `(unique, 0x10001668, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x76e6fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001670, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 369 | `0x76e700` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 370 | `0x76e700` | **PTRSUB** | `(unique, 0x10000648, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x76e700` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000648, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 372 | `0x76e704` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e6f0, 8), (register, 0x4000, 8)` | Direct function call |
| 373 | `0x76e704` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x76e704` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x76e704` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x76e704` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x76e704` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x76e704` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x76e708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 380 | `0x76e708` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x76e708` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x76e708` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x76e70c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 384 | `0x76e70c` | **PTRSUB** | `(unique, 0x10000668, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x76e70c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000668, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x76e710` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e6f0, 8), (register, 0x4000, 8)` | Direct function call |
| 387 | `0x76e710` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x76e710` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x76e710` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x76e710` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x76e710` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x76e710` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x76e714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 394 | `0x76e714` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x76e714` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x76e714` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x76e718` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 398 | `0x76e718` | **PTRSUB** | `(unique, 0x10000688, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x76e718` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000688, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x76e71c` | **BRANCH** | `` | `(ram, 0x76e7c0, 1)` | Unconditional jump to target address |
| 401 | `0x76e720` | **INT_OR** | `(unique, 0x10001b79, 8)` | `(unique, 0x10001b71, 8), (const, 0x100, 8)` | Bitwise OR |
| 402 | `0x76e720` | **CAST** | `(unique, 0x10001b71, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 403 | `0x76e720` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10001b79, 8)` | Type cast without changing bit representation |
| 404 | `0x76e724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 405 | `0x76e724` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x76e724` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x76e724` | **PTRSUB** | `(unique, 0x100006a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x76e724` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006a0, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x76e728` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 410 | `0x76e728` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x76e72c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x1000152e, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 412 | `0x76e72c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 413 | `0x76e72c` | **INT_NOTEQUAL** | `(unique, 0x10001532, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 414 | `0x76e72c` | **CBRANCH** | `` | `(ram, 0x76e678, 1), (unique, 0x10001532, 1)` | Conditional branch based on boolean condition |
| 415 | `0x76e72c` | **MULTIEQUAL** | `(unique, 0x10001526, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x76e72c` | **MULTIEQUAL** | `(unique, 0x1000152e, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x76e72c` | **MULTIEQUAL** | `(unique, 0x10001533, 2)` | `(ram, 0x98630e, 2), (ram, 0x98630e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x76e72c` | **MULTIEQUAL** | `(unique, 0x10001535, 1)` | `(ram, 0xda1e18, 1), (ram, 0xda1e18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x76e730` | **INT_OR** | `(unique, 0x10001b89, 8)` | `(unique, 0x10001b81, 8), (const, 0x400, 8)` | Bitwise OR |
| 420 | `0x76e730` | **CAST** | `(unique, 0x10001b81, 8)` | `(unique, 0x10001526, 8)` | Type cast without changing bit representation |
| 421 | `0x76e730` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10001b89, 8)` | Type cast without changing bit representation |
| 422 | `0x76e734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 423 | `0x76e734` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(unique, 0x10001533, 2), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x76e734` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(unique, 0x10001535, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x76e734` | **PTRSUB** | `(unique, 0x100006c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x76e734` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006c0, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x76e738` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 428 | `0x76e738` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x76e73c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x1000151b, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 430 | `0x76e73c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 431 | `0x76e73c` | **INT_NOTEQUAL** | `(unique, 0x1000151f, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 432 | `0x76e73c` | **CBRANCH** | `` | `(ram, 0x76e67c, 1), (unique, 0x1000151f, 1)` | Conditional branch based on boolean condition |
| 433 | `0x76e73c` | **MULTIEQUAL** | `(unique, 0x10001513, 8)` | `(register, 0x4048, 8), (unique, 0x10001526, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x76e73c` | **MULTIEQUAL** | `(unique, 0x1000151b, 4)` | `(unique, 0x48f00, 4), (unique, 0x1000152e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x76e73c` | **MULTIEQUAL** | `(unique, 0x10001520, 2)` | `(ram, 0x98630e, 2), (unique, 0x10001533, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x76e73c` | **MULTIEQUAL** | `(unique, 0x10001522, 1)` | `(ram, 0xda1e18, 1), (unique, 0x10001535, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x76e740` | **INT_OR** | `(unique, 0x10001b99, 8)` | `(unique, 0x10001b91, 8), (const, 0x200, 8)` | Bitwise OR |
| 438 | `0x76e740` | **CAST** | `(unique, 0x10001b91, 8)` | `(unique, 0x10001513, 8)` | Type cast without changing bit representation |
| 439 | `0x76e740` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10001b99, 8)` | Type cast without changing bit representation |
| 440 | `0x76e744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 441 | `0x76e744` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(unique, 0x10001520, 2), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x76e744` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(unique, 0x10001522, 1), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x76e744` | **PTRSUB** | `(unique, 0x100006e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x76e744` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006e0, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x76e748` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 446 | `0x76e748` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x76e74c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10001478, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 448 | `0x76e74c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 449 | `0x76e74c` | **INT_NOTEQUAL** | `(unique, 0x10001470, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 450 | `0x76e74c` | **CBRANCH** | `` | `(ram, 0x76e680, 1), (unique, 0x10001470, 1)` | Conditional branch based on boolean condition |
| 451 | `0x76e74c` | **MULTIEQUAL** | `(unique, 0x10001468, 8)` | `(register, 0x4048, 8), (unique, 0x10001513, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x76e74c` | **MULTIEQUAL** | `(unique, 0x10001471, 2)` | `(ram, 0x98630e, 2), (unique, 0x10001520, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x76e74c` | **MULTIEQUAL** | `(unique, 0x10001473, 1)` | `(ram, 0xda1e18, 1), (unique, 0x10001522, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x76e74c` | **MULTIEQUAL** | `(unique, 0x10001478, 4)` | `(unique, 0x48f00, 4), (unique, 0x1000151b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x76e754` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 456 | `0x76e754` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 457 | `0x76e754` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 458 | `0x76e754` | **CBRANCH** | `` | `(ram, 0x76e78c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 459 | `0x76e754` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 460 | `0x76e770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001688, 8), (const, 0xbfa0d97c, 4)` | Store value to memory address |
| 461 | `0x76e770` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x76e770` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x76e770` | **PTRSUB** | `(unique, 0x10001678, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x76e770` | **PTRADD** | `(unique, 0x10001680, 8)` | `(unique, 0x10001678, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 465 | `0x76e770` | **PTRSUB** | `(unique, 0x10001688, 8)` | `(unique, 0x10001680, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x76e770` | **PTRSUB** | `(unique, 0x10001690, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x76e770` | **PTRADD** | `(unique, 0x10001698, 8)` | `(unique, 0x10001690, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 468 | `0x76e770` | **PTRSUB** | `(unique, 0x100016a0, 8)` | `(unique, 0x10001698, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x76e770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016a0, 8), (const, 0x0, 4)` | Store value to memory address |
| 470 | `0x76e774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 471 | `0x76e774` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x76e774` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x76e774` | **PTRSUB** | `(unique, 0x10000718, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x76e774` | **PTRADD** | `(unique, 0x10000728, 8)` | `(unique, 0x10000718, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 475 | `0x76e774` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000728, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x76e778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x14, 2)` | Store value to memory address |
| 477 | `0x76e778` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x76e778` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x76e778` | **PTRSUB** | `(unique, 0x10000738, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x76e778` | **PTRADD** | `(unique, 0x10000748, 8)` | `(unique, 0x10000738, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 481 | `0x76e778` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000748, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x76e77c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016b8, 8), (const, 0x3fa0d97c, 4)` | Store value to memory address |
| 483 | `0x76e77c` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x76e77c` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x76e77c` | **PTRSUB** | `(unique, 0x100016a8, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x76e77c` | **PTRADD** | `(unique, 0x100016b0, 8)` | `(unique, 0x100016a8, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 487 | `0x76e77c` | **PTRSUB** | `(unique, 0x100016b8, 8)` | `(unique, 0x100016b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x76e77c` | **PTRSUB** | `(unique, 0x100016c0, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x76e77c` | **PTRADD** | `(unique, 0x100016c8, 8)` | `(unique, 0x100016c0, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 490 | `0x76e77c` | **PTRSUB** | `(unique, 0x100016d0, 8)` | `(unique, 0x100016c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x76e77c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016d0, 8), (const, 0x0, 4)` | Store value to memory address |
| 492 | `0x76e780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 493 | `0x76e780` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x76e780` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x76e780` | **PTRSUB** | `(unique, 0x10000770, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x76e780` | **PTRADD** | `(unique, 0x10000780, 8)` | `(unique, 0x10000770, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 497 | `0x76e780` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000780, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x76e784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x14, 2)` | Store value to memory address |
| 499 | `0x76e784` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x76e784` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x76e784` | **PTRSUB** | `(unique, 0x10000790, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x76e784` | **PTRADD** | `(unique, 0x100007a0, 8)` | `(unique, 0x10000790, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 503 | `0x76e784` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100007a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x76e788` | **BRANCH** | `` | `(ram, 0x76e7c0, 1)` | Unconditional jump to target address |
| 505 | `0x76e7a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016e8, 8), (const, 0xbfc90fdb, 4)` | Store value to memory address |
| 506 | `0x76e7a8` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x76e7a8` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x76e7a8` | **PTRSUB** | `(unique, 0x100016d8, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x76e7a8` | **PTRADD** | `(unique, 0x100016e0, 8)` | `(unique, 0x100016d8, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 510 | `0x76e7a8` | **PTRSUB** | `(unique, 0x100016e8, 8)` | `(unique, 0x100016e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x76e7a8` | **PTRSUB** | `(unique, 0x100016f0, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x76e7a8` | **PTRADD** | `(unique, 0x100016f8, 8)` | `(unique, 0x100016f0, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 513 | `0x76e7a8` | **PTRSUB** | `(unique, 0x10001700, 8)` | `(unique, 0x100016f8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x76e7a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001700, 8), (const, 0x0, 4)` | Store value to memory address |
| 515 | `0x76e7ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 516 | `0x76e7ac` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x76e7ac` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x76e7ac` | **PTRSUB** | `(unique, 0x100007c8, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x76e7ac` | **PTRADD** | `(unique, 0x100007d8, 8)` | `(unique, 0x100007c8, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 520 | `0x76e7ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007d8, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x76e7b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x10, 2)` | Store value to memory address |
| 522 | `0x76e7b0` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x76e7b0` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x76e7b0` | **PTRSUB** | `(unique, 0x100007e8, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x76e7b0` | **PTRADD** | `(unique, 0x100007f8, 8)` | `(unique, 0x100007e8, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 526 | `0x76e7b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100007f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x76e7b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001718, 8), (const, 0x3fc90fdb, 4)` | Store value to memory address |
| 528 | `0x76e7b4` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x76e7b4` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x76e7b4` | **PTRSUB** | `(unique, 0x10001708, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x76e7b4` | **PTRADD** | `(unique, 0x10001710, 8)` | `(unique, 0x10001708, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 532 | `0x76e7b4` | **PTRSUB** | `(unique, 0x10001718, 8)` | `(unique, 0x10001710, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x76e7b4` | **PTRSUB** | `(unique, 0x10001720, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x76e7b4` | **PTRADD** | `(unique, 0x10001728, 8)` | `(unique, 0x10001720, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 535 | `0x76e7b4` | **PTRSUB** | `(unique, 0x10001730, 8)` | `(unique, 0x10001728, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x76e7b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001730, 8), (const, 0x0, 4)` | Store value to memory address |
| 537 | `0x76e7b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 538 | `0x76e7b8` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x76e7b8` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x76e7b8` | **PTRSUB** | `(unique, 0x10000820, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x76e7b8` | **PTRADD** | `(unique, 0x10000830, 8)` | `(unique, 0x10000820, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 542 | `0x76e7b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000830, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x76e7bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x13, 2)` | Store value to memory address |
| 544 | `0x76e7bc` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x76e7bc` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x76e7bc` | **PTRSUB** | `(unique, 0x10000840, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x76e7bc` | **PTRADD** | `(unique, 0x10000850, 8)` | `(unique, 0x10000840, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 548 | `0x76e7bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000850, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x76e7c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 550 | `0x76e7c0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x76e7c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x76e7c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x76e7c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x76e7c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x76e7c0` | **MULTIEQUAL** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (ram, 0x98630e, 2), (ram, 0x98630e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x76e7c0` | **MULTIEQUAL** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (ram, 0xda1e18, 1), (ram, 0xda1e18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x76e7c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x76e7d0` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Bitwise AND |
| 559 | `0x76e7d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 560 | `0x76e7d4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 561 | `0x76e7d8` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 562 | `0x76e7d8` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100001f0, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 563 | `0x76e7d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001bc9, 8)` | Load value from memory address |
| 564 | `0x76e7d8` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(const, 0x0, 8), (const, 0x8612f0, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x76e7d8` | **CAST** | `(unique, 0x10001bc9, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 566 | `0x76e7e0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100001a8, 1)` | Conditional branch based on boolean condition |
| 567 | `0x76e7e0` | **COPY** | `(register, 0x4060, 2)` | `(const, 0x21, 2)` | Direct copy/assignment of a value |
| 568 | `0x76e7e0` | **COPY** | `(register, 0x4058, 2)` | `(const, 0x24, 2)` | Direct copy/assignment of a value |
| 569 | `0x76e7e0` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(register, 0x4060, 2), (register, 0x4058, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x76e7e0` | **BOOL_NEGATE** | `(unique, 0x100001a8, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 571 | `0x76e7e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 572 | `0x76e7e4` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x76e7e4` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x76e7e4` | **PTRSUB** | `(unique, 0x10000868, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x76e7e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000868, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x76e7e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 577 | `0x76e7e8` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x76e7e8` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x76e7e8` | **PTRSUB** | `(unique, 0x10000880, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x76e7e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000880, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x76e7ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008a0, 8), (register, 0x5000, 4)` | Store value to memory address |
| 582 | `0x76e7ec` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x76e7ec` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x76e7ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x76e7ec` | **PTRSUB** | `(unique, 0x100008a0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x76e7f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 587 | `0x76e7f0` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x76e7f0` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x76e7f0` | **PTRSUB** | `(unique, 0x100008a8, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x76e7f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100008a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x76e7f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 592 | `0x76e7f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x76e7f8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 594 | `0x76e7f8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 595 | `0x76e7f8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 596 | `0x76e7f8` | **CBRANCH** | `` | `(ram, 0x76e824, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 597 | `0x76e7fc` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x48f00, 4), (const, 0x40, 4)` | Bitwise AND |
| 598 | `0x76e7fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 599 | `0x76e804` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x40, 4)` | Bitwise AND |
| 600 | `0x76e808` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 601 | `0x76e810` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 602 | `0x76e810` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100001f8, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 603 | `0x76e810` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001bd1, 8)` | Load value from memory address |
| 604 | `0x76e810` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(const, 0x0, 8), (const, 0x8612f8, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x76e810` | **CAST** | `(unique, 0x10001bd1, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 606 | `0x76e814` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x24300, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 607 | `0x76e818` | **INT_XOR** | `(unique, 0x100001bb, 2)` | `(unique, 0x100001bf, 2), (const, 0x2, 2)` | Bitwise exclusive OR |
| 608 | `0x76e81c` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x100001bb, 2), (const, 0x12, 2)` | Integer addition |
| 609 | `0x76e81c` | **SUBPIECE** | `(unique, 0x100001bf, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 610 | `0x76e820` | **BRANCH** | `` | `(ram, 0x76e830, 1)` | Unconditional jump to target address |
| 611 | `0x76e828` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbfa0d97c, 4)` | Direct copy/assignment of a value |
| 612 | `0x76e82c` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x15, 2)` | Direct copy/assignment of a value |
| 613 | `0x76e830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008d8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 614 | `0x76e830` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x76e830` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(unique, 0x22f00, 2), (register, 0x4048, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x76e830` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x76e830` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x76e830` | **PTRSUB** | `(unique, 0x100008c8, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x76e830` | **PTRSUB** | `(unique, 0x100008d8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x76e830` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100008c8, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 621 | `0x76e834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 622 | `0x76e834` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x76e834` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x76e834` | **PTRSUB** | `(unique, 0x100008e8, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x76e834` | **PTRADD** | `(unique, 0x100008f8, 8)` | `(unique, 0x100008e8, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 626 | `0x76e834` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008f8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x76e838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 628 | `0x76e838` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x76e838` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x76e838` | **PTRSUB** | `(unique, 0x10000908, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x76e838` | **PTRADD** | `(unique, 0x10000918, 8)` | `(unique, 0x10000908, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 632 | `0x76e838` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000918, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x76e83c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4048, 2)` | Store value to memory address |
| 634 | `0x76e83c` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x76e83c` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x76e83c` | **PTRSUB** | `(unique, 0x10000928, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x76e83c` | **PTRADD** | `(unique, 0x10000938, 8)` | `(unique, 0x10000928, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 638 | `0x76e83c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000938, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x76e840` | **LOAD** | `(unique, 0x10001738, 4)` | `(const, 0x1b1, 4), (unique, 0x10000948, 8)` | Load value from memory address |
| 640 | `0x76e840` | **PTRSUB** | `(unique, 0x10000948, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x76e844` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000195, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 642 | `0x76e844` | **CBRANCH** | `` | `(ram, 0x76e888, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 643 | `0x76e844` | **INT_AND** | `(unique, 0x10000195, 1)` | `(unique, 0x10001738, 4), (const, 0x100, 4)` | Bitwise AND |
| 644 | `0x76e854` | **CALL** | `` | `(ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x2, 4), (const, 0x...` | Direct function call |
| 645 | `0x76e854` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x76e854` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x76e854` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x76e854` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x76e854` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x76e854` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x76e864` | **CALL** | `` | `(ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x3, 4), (const, 0x...` | Direct function call |
| 652 | `0x76e864` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x76e864` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x76e864` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x76e864` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x76e864` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x76e864` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x76e874` | **CALL** | `` | `(ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x4, 4), (const, 0x...` | Direct function call |
| 659 | `0x76e874` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x76e874` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x76e874` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x76e874` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x76e874` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x76e874` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x76e884` | **CALL** | `` | `(ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x5, 4), (const, 0x...` | Direct function call |
| 666 | `0x76e884` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x76e884` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x76e884` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x76e884` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x76e884` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x76e884` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x76e888` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x76e888` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x76e888` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x76e888` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x76e888` | **MULTIEQUAL** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (ram, 0x98630e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x76e888` | **MULTIEQUAL** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (ram, 0xda1e18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x76e888` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8c8, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x76e88c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 680 | `0x76e88c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x76e88c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x76e88c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x76e88c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x76e88c` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x76e88c` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x76e8a8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 687 | `0x76e8ac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 688 | `0x76e8b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 689 | `0x76e8b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbe19999a, 4)` | Floating-point addition |
| 690 | `0x76e8b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 691 | `0x76e8b4` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x76e8b4` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x76e8b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xae8, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x76e8b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 695 | `0x76e8b8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x76e8b8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x76e8b8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x76e8b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x76e8b8` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x76e8b8` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x76e8bc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 702 | `0x76e8c0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 703 | `0x76e8c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 704 | `0x76e8c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbe19999a, 4)` | Floating-point addition |
| 705 | `0x76e8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 706 | `0x76e8c8` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x76e8c8` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x76e8c8` | **PTRSUB** | `(unique, 0x10000968, 8)` | `(register, 0x4000, 8), (const, 0xae8, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x76e8c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000968, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 710 | `0x76e8cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 711 | `0x76e8cc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x76e8cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x76e8cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x76e8cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x76e8cc` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x76e8cc` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x76e8d0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 718 | `0x76e8d4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 719 | `0x76e8d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 720 | `0x76e8d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbe19999a, 4)` | Floating-point addition |
| 721 | `0x76e8dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 722 | `0x76e8dc` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x76e8dc` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x76e8dc` | **PTRSUB** | `(unique, 0x10000980, 8)` | `(register, 0x4000, 8), (const, 0xae8, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x76e8dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000980, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 726 | `0x76e8e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 727 | `0x76e8e0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x76e8e0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x76e8e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x76e8e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x76e8e0` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x76e8e0` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x76e8e4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 734 | `0x76e8e8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 735 | `0x76e8ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 736 | `0x76e8ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbe19999a, 4)` | Floating-point addition |
| 737 | `0x76e8f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 738 | `0x76e8f0` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x76e8f0` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x76e8f0` | **PTRSUB** | `(unique, 0x10000998, 8)` | `(register, 0x4000, 8), (const, 0xae8, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x76e8f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000998, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 742 | `0x76e8f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 743 | `0x76e8f4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x76e8f4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x76e8f4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x76e8f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x76e8f4` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x76e8f4` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x76e8f8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 750 | `0x76e8fc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 751 | `0x76e900` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 752 | `0x76e900` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbe19999a, 4)` | Floating-point addition |
| 753 | `0x76e904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 754 | `0x76e904` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x76e904` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x76e904` | **PTRSUB** | `(unique, 0x100009b0, 8)` | `(register, 0x4000, 8), (const, 0xae8, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x76e904` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100009b0, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 758 | `0x76e908` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 759 | `0x76e908` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x76e908` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x76e908` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x76e908` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x76e908` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x76e908` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x76e90c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 766 | `0x76e90c` | **PTRSUB** | `(unique, 0x100009c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x76e90c` | **PTRSUB** | `(unique, 0x100009d8, 8)` | `(unique, 0x100009c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x76e90c` | **PTRSUB** | `(unique, 0x100009e8, 8)` | `(unique, 0x100009d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x76e90c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100009e8, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x76e910` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 771 | `0x76e914` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 772 | `0x76e918` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 773 | `0x76e918` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbe19999a, 4)` | Floating-point addition |
| 774 | `0x76e91c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x213, 2)` | Integer equality comparison (==) |
| 775 | `0x76e920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 776 | `0x76e920` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x76e920` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x76e920` | **PTRSUB** | `(unique, 0x10000a00, 8)` | `(register, 0x4000, 8), (const, 0xae8, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x76e920` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a00, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 780 | `0x76e924` | **CBRANCH** | `` | `(ram, 0x76e954, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 781 | `0x76e928` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x20d, 2)` | Integer equality comparison (==) |
| 782 | `0x76e92c` | **CBRANCH** | `` | `(ram, 0x76e968, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 783 | `0x76e930` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 784 | `0x76e930` | **PTRSUB** | `(unique, 0x10000a18, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x76e930` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000a18, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 786 | `0x76e934` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 787 | `0x76e934` | **CBRANCH** | `` | `(ram, 0x76e968, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 788 | `0x76e938` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000a30, 8)` | Load value from memory address |
| 789 | `0x76e938` | **PTRSUB** | `(unique, 0x10000a30, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x76e93c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 791 | `0x76e940` | **CBRANCH** | `` | `(ram, 0x76e968, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 792 | `0x76e948` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x15, 2)` | Direct copy/assignment of a value |
| 793 | `0x76e94c` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 794 | `0x76e950` | **BRANCH** | `` | `(ram, 0x76e9b0, 1)` | Unconditional jump to target address |
| 795 | `0x76e954` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 796 | `0x76e954` | **PTRSUB** | `(unique, 0x10000a38, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x76e954` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000a38, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 798 | `0x76e958` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 799 | `0x76e958` | **CBRANCH** | `` | `(ram, 0x76e968, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 800 | `0x76e95c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000a50, 8)` | Load value from memory address |
| 801 | `0x76e95c` | **PTRSUB** | `(unique, 0x10000a50, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x76e960` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 803 | `0x76e964` | **CBRANCH** | `` | `(ram, 0x76e9a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 804 | `0x76e968` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 805 | `0x76e968` | **PTRSUB** | `(unique, 0x10000a58, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 806 | `0x76e968` | **PTRSUB** | `(unique, 0x10000a68, 8)` | `(unique, 0x10000a58, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x76e968` | **INT_ADD** | `(unique, 0x10001bf1, 8)` | `(unique, 0x10001be9, 8), (const, 0x3, 8)` | Integer addition |
| 808 | `0x76e968` | **CAST** | `(unique, 0x10001be9, 8)` | `(unique, 0x10000a68, 8)` | Type cast without changing bit representation |
| 809 | `0x76e968` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001bf1, 8)` | Type cast without changing bit representation |
| 810 | `0x76e96c` | **INT_EQUAL** | `(unique, 0x100001c3, 1)` | `(unique, 0x100001d8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 811 | `0x76e96c` | **CBRANCH** | `` | `(ram, 0x76e9c0, 1), (unique, 0x100001c3, 1)` | Conditional branch based on boolean condition |
| 812 | `0x76e96c` | **INT_RIGHT** | `(unique, 0x100001d9, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 813 | `0x76e96c` | **INT_AND** | `(unique, 0x100001d8, 1)` | `(unique, 0x100001d9, 1), (const, 0x1, 1)` | Bitwise AND |
| 814 | `0x76e96c` | **MULTIEQUAL** | `(unique, 0x100001c4, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x76e96c` | **MULTIEQUAL** | `(unique, 0x100001c8, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x76e96c` | **MULTIEQUAL** | `(unique, 0x100001cc, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x76e96c` | **MULTIEQUAL** | `(unique, 0x100001d4, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x76e96c` | **MULTIEQUAL** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (ram, 0x98630e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x76e96c` | **MULTIEQUAL** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (ram, 0xda1e18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x76e96c` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x76e970` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 822 | `0x76e970` | **PTRSUB** | `(unique, 0x10000a78, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x76e970` | **PTRSUB** | `(unique, 0x10000a88, 8)` | `(unique, 0x10000a78, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x76e970` | **PTRSUB** | `(unique, 0x10000a98, 8)` | `(unique, 0x10000a88, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x76e970` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a98, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x76e974` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x220, 2)` | Integer equality comparison (==) |
| 827 | `0x76e978` | **CBRANCH** | `` | `(ram, 0x76ea2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 828 | `0x76e998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ad0, 8), (const, 0x3ea0d97c, 4)` | Store value to memory address |
| 829 | `0x76e998` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x76e998` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x76e998` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x928, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x76e998` | **PTRSUB** | `(unique, 0x10000ad0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x76e99c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001744, 8), (const, 0xbea0d97c, 4)` | Store value to memory address |
| 834 | `0x76e99c` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x76e99c` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x76e99c` | **PTRSUB** | `(unique, 0x1000173c, 8)` | `(register, 0x4000, 8), (const, 0x928, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x76e99c` | **PTRSUB** | `(unique, 0x10001744, 8)` | `(unique, 0x1000173c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 838 | `0x76e99c` | **PTRSUB** | `(unique, 0x1000174c, 8)` | `(register, 0x4000, 8), (const, 0x928, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x76e99c` | **PTRSUB** | `(unique, 0x10001754, 8)` | `(unique, 0x1000174c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 840 | `0x76e99c` | **PTRSUB** | `(unique, 0x1000175c, 8)` | `(register, 0x4000, 8), (const, 0x928, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x76e99c` | **PTRSUB** | `(unique, 0x10001764, 8)` | `(unique, 0x1000175c, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 842 | `0x76e99c` | **PTRSUB** | `(unique, 0x1000176c, 8)` | `(register, 0x4000, 8), (const, 0x928, 8)` | Pointer subtraction or struct field offset access |
| 843 | `0x76e99c` | **PTRSUB** | `(unique, 0x10001774, 8)` | `(unique, 0x1000176c, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 844 | `0x76e99c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001754, 8), (const, 0x184, 2)` | Store value to memory address |
| 845 | `0x76e99c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001764, 8), (const, 0x2, 1)` | Store value to memory address |
| 846 | `0x76e99c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001774, 8), (const, 0x1, 1)` | Store value to memory address |
| 847 | `0x76e9a0` | **BRANCH** | `` | `(ram, 0x76ea2c, 1)` | Unconditional jump to target address |
| 848 | `0x76e9a8` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x11, 2)` | Direct copy/assignment of a value |
| 849 | `0x76e9ac` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 850 | `0x76e9b0` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x76e9b0` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (register, 0x4010, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x76e9b4` | **CALL** | `` | `(ram, 0x322c70, 8), (unique, 0x23700, 8), (register, 0x4008, 2), (reg...` | Direct function call |
| 853 | `0x76e9b4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x76e9b4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x76e9b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x76e9b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x76e9b4` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x76e9b4` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x76e9b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 860 | `0x76e9b8` | **PTRSUB** | `(unique, 0x10000ad8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 861 | `0x76e9b8` | **PTRSUB** | `(unique, 0x10000ae8, 8)` | `(unique, 0x10000ad8, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x76e9b8` | **INT_ADD** | `(unique, 0x10001be1, 8)` | `(unique, 0x10001bd9, 8), (const, 0x3, 8)` | Integer addition |
| 863 | `0x76e9b8` | **CAST** | `(unique, 0x10001bd9, 8)` | `(unique, 0x10000ae8, 8)` | Type cast without changing bit representation |
| 864 | `0x76e9b8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001be1, 8)` | Type cast without changing bit representation |
| 865 | `0x76e9c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 866 | `0x76e9c4` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x76e9c4` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x76e9c4` | **PTRSUB** | `(unique, 0x10000af8, 8)` | `(register, 0x4000, 8), (const, 0x928, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x76e9c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000af8, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x76e9c8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 871 | `0x76e9c8` | **PTRSUB** | `(unique, 0x10000b10, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x76e9c8` | **PTRSUB** | `(unique, 0x10000b20, 8)` | `(unique, 0x10000b10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x76e9c8` | **PTRSUB** | `(unique, 0x10000b30, 8)` | `(unique, 0x10000b20, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x76e9c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b30, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x76e9d0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3cf5c28f, 4)` | Direct copy/assignment of a value |
| 876 | `0x76e9d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1a3, 2)` | Integer inequality comparison (!=) |
| 877 | `0x76e9d8` | **CBRANCH** | `` | `(ram, 0x76e9fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 878 | `0x76e9dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x256, 2)` | Integer inequality comparison (!=) |
| 879 | `0x76e9e0` | **CBRANCH** | `` | `(ram, 0x76e9fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 880 | `0x76e9e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x199, 2)` | Integer equality comparison (==) |
| 881 | `0x76e9f0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 882 | `0x76e9f8` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 883 | `0x76e9f8` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000200, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 884 | `0x76e9f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001bf9, 8)` | Load value from memory address |
| 885 | `0x76e9f8` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(const, 0x0, 8), (const, 0x861300, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x76e9f8` | **CAST** | `(unique, 0x10001bf9, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 887 | `0x76e9fc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x76ea14` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 889 | `0x76ea18` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0490fdb, 4)` | Floating-point multiplication |
| 890 | `0x76ea1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 891 | `0x76ea1c` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x76ea1c` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x76ea1c` | **PTRSUB** | `(unique, 0x10000b48, 8)` | `(register, 0x4000, 8), (const, 0x928, 8)` | Pointer subtraction or struct field offset access |
| 894 | `0x76ea1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b48, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 895 | `0x76ea20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b68, 8), (register, 0x5020, 4)` | Store value to memory address |
| 896 | `0x76ea20` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x76ea20` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x76ea20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x928, 8)` | Pointer subtraction or struct field offset access |
| 899 | `0x76ea20` | **PTRSUB** | `(unique, 0x10000b68, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 900 | `0x76ea24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 901 | `0x76ea24` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x76ea24` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x76ea24` | **PTRSUB** | `(unique, 0x10000b70, 8)` | `(register, 0x4000, 8), (const, 0x928, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x76ea24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b70, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x76ea28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xc4, 2)` | Store value to memory address |
| 906 | `0x76ea28` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x76ea28` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x76ea28` | **PTRSUB** | `(unique, 0x10000b88, 8)` | `(register, 0x4000, 8), (const, 0x928, 8)` | Pointer subtraction or struct field offset access |
| 909 | `0x76ea28` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b88, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x76ea2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 911 | `0x76ea2c` | **MULTIEQUAL** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (ram, 0x98630e, 2), (ram, 0x98630e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x76ea2c` | **MULTIEQUAL** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (ram, 0xda1e18, 1), (ram, 0xda1e18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x76ea2c` | **PTRSUB** | `(unique, 0x10000ba0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 914 | `0x76ea2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ba0, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x76ea34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000178c, 8), (const, 0x0, 4)` | Store value to memory address |
| 916 | `0x76ea34` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x76ea34` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x76ea34` | **PTRSUB** | `(unique, 0x1000177c, 8)` | `(register, 0x4000, 8), (const, 0xadc, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x76ea34` | **PTRSUB** | `(unique, 0x10001784, 8)` | `(unique, 0x1000177c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x76ea34` | **PTRSUB** | `(unique, 0x1000178c, 8)` | `(unique, 0x10001784, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x76ea34` | **PTRSUB** | `(unique, 0x10001794, 8)` | `(register, 0x4000, 8), (const, 0xadc, 8)` | Pointer subtraction or struct field offset access |
| 922 | `0x76ea34` | **PTRSUB** | `(unique, 0x1000179c, 8)` | `(unique, 0x10001794, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 923 | `0x76ea34` | **PTRSUB** | `(unique, 0x100017a4, 8)` | `(unique, 0x1000179c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 924 | `0x76ea34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100017a4, 8), (const, 0x0, 4)` | Store value to memory address |
| 925 | `0x76ea38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c01, 8), (const, 0x0, 8)` | Store value to memory address |
| 926 | `0x76ea38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100017bc, 8), (const, 0x0, 4)` | Store value to memory address |
| 927 | `0x76ea38` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x68d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x76ea38` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x76ea38` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x68d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x76ea38` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x76ea38` | **PTRSUB** | `(unique, 0x10000bf0, 8)` | `(register, 0x4000, 8), (const, 0xad0, 8)` | Pointer subtraction or struct field offset access |
| 932 | `0x76ea38` | **PTRSUB** | `(unique, 0x10000c00, 8)` | `(unique, 0x10000bf0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 933 | `0x76ea38` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0x10000c00, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x76ea38` | **PTRSUB** | `(unique, 0x100017ac, 8)` | `(register, 0x4000, 8), (const, 0xad0, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x76ea38` | **PTRSUB** | `(unique, 0x100017b4, 8)` | `(unique, 0x100017ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x76ea38` | **PTRSUB** | `(unique, 0x100017bc, 8)` | `(unique, 0x100017b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 937 | `0x76ea38` | **PTRSUB** | `(unique, 0x100017c4, 8)` | `(register, 0x4000, 8), (const, 0xad0, 8)` | Pointer subtraction or struct field offset access |
| 938 | `0x76ea38` | **PTRSUB** | `(unique, 0x100017cc, 8)` | `(unique, 0x100017c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 939 | `0x76ea38` | **PTRSUB** | `(unique, 0x100017d4, 8)` | `(unique, 0x100017cc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 940 | `0x76ea38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100017d4, 8), (const, 0x0, 4)` | Store value to memory address |
| 941 | `0x76ea38` | **CAST** | `(unique, 0x10001c01, 8)` | `(unique, 0x1000012f, 8)` | Type cast without changing bit representation |
| 942 | `0x76ea3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 943 | `0x76ea3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 944 | `0x76ea48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 945 | `0x76ea48` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x76ea48` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x76ea48` | **PTRSUB** | `(unique, 0x10000c20, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 948 | `0x76ea48` | **PTRSUB** | `(unique, 0x10000c30, 8)` | `(unique, 0x10000c20, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x76ea48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c30, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x76ea4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 951 | `0x76ea4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 952 | `0x76ea50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 953 | `0x76ea50` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x76ea50` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x76ea50` | **PTRSUB** | `(unique, 0x10000c50, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 956 | `0x76ea50` | **PTRSUB** | `(unique, 0x10000c60, 8)` | `(unique, 0x10000c50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x76ea50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c60, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 958 | `0x76ea54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 959 | `0x76ea54` | **PTRSUB** | `(unique, 0x10000c78, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 960 | `0x76ea54` | **PTRSUB** | `(unique, 0x10000c88, 8)` | `(unique, 0x10000c78, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x76ea54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c88, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 962 | `0x76ea58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 963 | `0x76ea58` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x76ea58` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x76ea58` | **PTRSUB** | `(unique, 0x10000ca0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 966 | `0x76ea58` | **PTRSUB** | `(unique, 0x10000cb0, 8)` | `(unique, 0x10000ca0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 967 | `0x76ea58` | **PTRSUB** | `(unique, 0x10000cc0, 8)` | `(unique, 0x10000cb0, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x76ea58` | **PTRSUB** | `(unique, 0x10000cd0, 8)` | `(unique, 0x10000cc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x76ea58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 970 | `0x76ea5c` | **PTRSUB** | `(unique, 0x100017dc, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 971 | `0x76ea5c` | **PTRSUB** | `(unique, 0x100017e4, 8)` | `(unique, 0x100017dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 972 | `0x76ea5c` | **PTRSUB** | `(unique, 0x100017ec, 8)` | `(unique, 0x100017e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 973 | `0x76ea5c` | **PTRSUB** | `(unique, 0x100017f4, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 974 | `0x76ea5c` | **PTRSUB** | `(unique, 0x100017fc, 8)` | `(unique, 0x100017f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 975 | `0x76ea5c` | **PTRSUB** | `(unique, 0x10001804, 8)` | `(unique, 0x100017fc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 976 | `0x76ea5c` | **LOAD** | `(unique, 0x1000180c, 4)` | `(const, 0x1b1, 4), (unique, 0x100017ec, 8)` | Load value from memory address |
| 977 | `0x76ea5c` | **LOAD** | `(unique, 0x10001810, 4)` | `(const, 0x1b1, 4), (unique, 0x10001804, 8)` | Load value from memory address |
| 978 | `0x76ea60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3d4ccccd, 4)` | Store value to memory address |
| 979 | `0x76ea60` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x76ea60` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x76ea60` | **PTRSUB** | `(unique, 0x10000cf8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 982 | `0x76ea60` | **PTRSUB** | `(unique, 0x10000d08, 8)` | `(unique, 0x10000cf8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 983 | `0x76ea60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d08, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 984 | `0x76ea64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000182c, 8), (unique, 0x1000180c, 4)` | Store value to memory address |
| 985 | `0x76ea64` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x76ea64` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x76ea64` | **PTRSUB** | `(unique, 0x10000d20, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 988 | `0x76ea64` | **PTRSUB** | `(unique, 0x10001814, 8)` | `(unique, 0x10000d20, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 989 | `0x76ea64` | **PTRSUB** | `(unique, 0x1000181c, 8)` | `(unique, 0x10001814, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x76ea64` | **PTRSUB** | `(unique, 0x10001824, 8)` | `(unique, 0x1000181c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x76ea64` | **PTRSUB** | `(unique, 0x1000182c, 8)` | `(unique, 0x10001824, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x76ea64` | **PTRSUB** | `(unique, 0x10001834, 8)` | `(unique, 0x10000d20, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x76ea64` | **PTRSUB** | `(unique, 0x1000183c, 8)` | `(unique, 0x10001834, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x76ea64` | **PTRSUB** | `(unique, 0x10001844, 8)` | `(unique, 0x1000183c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x76ea64` | **PTRSUB** | `(unique, 0x1000184c, 8)` | `(unique, 0x10001844, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 996 | `0x76ea64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000184c, 8), (unique, 0x10001810, 4)` | Store value to memory address |
| 997 | `0x76ea68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 998 | `0x76ea68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 999 | `0x76ea6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1000 | `0x76ea6c` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x76ea6c` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x76ea6c` | **PTRSUB** | `(unique, 0x10000d58, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1003 | `0x76ea6c` | **PTRSUB** | `(unique, 0x10000d68, 8)` | `(unique, 0x10000d58, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1004 | `0x76ea6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d68, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 1005 | `0x76ea74` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1006 | `0x76ea74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x76ea80` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3c23d70a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1008 | `0x76ea80` | **CBRANCH** | `` | `(ram, 0x76ea98, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1009 | `0x76ea90` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1010 | `0x76ea94` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 1011 | `0x76ea98` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x76ea9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1013 | `0x76ea9c` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x76ea9c` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x76ea9c` | **PTRSUB** | `(unique, 0x10000db0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1016 | `0x76ea9c` | **PTRSUB** | `(unique, 0x10000dc0, 8)` | `(unique, 0x10000db0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1017 | `0x76ea9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000dc0, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 1018 | `0x76eaa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001854, 8), (const, 0x0, 4)` | Store value to memory address |
| 1019 | `0x76eaa0` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x76eaa0` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x76eaa0` | **PTRSUB** | `(unique, 0x10001854, 8)` | `(register, 0x4000, 8), (const, 0xac8, 8)` | Pointer subtraction or struct field offset access |
| 1022 | `0x76eaa0` | **PTRSUB** | `(unique, 0x1000185c, 8)` | `(register, 0x4000, 8), (const, 0xacc, 8)` | Pointer subtraction or struct field offset access |
| 1023 | `0x76eaa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000185c, 8), (const, 0x0, 4)` | Store value to memory address |
| 1024 | `0x76eaa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1025 | `0x76eaa4` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x76eaa4` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x76eaa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac4, 8)` | Pointer subtraction or struct field offset access |
| 1028 | `0x76eaa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1029 | `0x76eaa8` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x76eaa8` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x76eaa8` | **PTRSUB** | `(unique, 0x10000de8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1032 | `0x76eaa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000de8, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 1033 | `0x76eaac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000186c, 8), (const, 0x0, 4)` | Store value to memory address |
| 1034 | `0x76eaac` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x76eaac` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x76eaac` | **PTRSUB** | `(unique, 0x10001864, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1037 | `0x76eaac` | **PTRSUB** | `(unique, 0x1000186c, 8)` | `(unique, 0x10001864, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 1038 | `0x76eaac` | **PTRSUB** | `(unique, 0x10001874, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1039 | `0x76eaac` | **PTRSUB** | `(unique, 0x1000187c, 8)` | `(unique, 0x10001874, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 1040 | `0x76eaac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000187c, 8), (const, 0x0, 4)` | Store value to memory address |
| 1041 | `0x76eab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1042 | `0x76eab0` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x76eab0` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x76eab0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb58, 8)` | Pointer subtraction or struct field offset access |
| 1045 | `0x76eab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001884, 8), (const, 0x0, 4)` | Store value to memory address |
| 1046 | `0x76eab4` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x76eab4` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x76eab4` | **PTRSUB** | `(unique, 0x10001884, 8)` | `(register, 0x4000, 8), (const, 0xb98, 8)` | Pointer subtraction or struct field offset access |
| 1049 | `0x76eab4` | **PTRSUB** | `(unique, 0x1000188c, 8)` | `(register, 0x4000, 8), (const, 0xb9c, 8)` | Pointer subtraction or struct field offset access |
| 1050 | `0x76eab4` | **PTRADD** | `(unique, 0x10001894, 8)` | `(unique, 0x1000188c, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1051 | `0x76eab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001894, 8), (const, 0x0, 4)` | Store value to memory address |
| 1052 | `0x76eab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1053 | `0x76eab8` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x76eab8` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x76eab8` | **PTRSUB** | `(unique, 0x10000e28, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1056 | `0x76eab8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e28, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 1057 | `0x76eabc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1058 | `0x76eabc` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x76eabc` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x76eabc` | **PTRSUB** | `(unique, 0x10000e40, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1061 | `0x76eabc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e40, 8), (const, 0x6a8, 8)` | Pointer subtraction or struct field offset access |
| 1062 | `0x76eac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1063 | `0x76eac0` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x76eac0` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x76eac0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb08, 8)` | Pointer subtraction or struct field offset access |
| 1066 | `0x76eac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000148c, 8), (const, 0x0, 4)` | Store value to memory address |
| 1067 | `0x76eac4` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x76eac4` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x76eac4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb28, 8)` | Pointer subtraction or struct field offset access |
| 1070 | `0x76eac4` | **PTRSUB** | `(unique, 0x10000e68, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1071 | `0x76eac4` | **PTRSUB** | `(unique, 0x1000148c, 8)` | `(unique, 0x10000e68, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1072 | `0x76eacc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100018b4, 8), (const, 0x0, 4)` | Store value to memory address |
| 1073 | `0x76eacc` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x76eacc` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x76eacc` | **PTRSUB** | `(unique, 0x1000189c, 8)` | `(register, 0x4000, 8), (const, 0xb28, 8)` | Pointer subtraction or struct field offset access |
| 1076 | `0x76eacc` | **PTRADD** | `(unique, 0x100018a4, 8)` | `(unique, 0x1000189c, 8), (const, 0x0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1077 | `0x76eacc` | **PTRSUB** | `(unique, 0x100018ac, 8)` | `(unique, 0x100018a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1078 | `0x76eacc` | **PTRSUB** | `(unique, 0x100018b4, 8)` | `(unique, 0x100018ac, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1079 | `0x76eacc` | **PTRSUB** | `(unique, 0x100018bc, 8)` | `(register, 0x4000, 8), (const, 0xb28, 8)` | Pointer subtraction or struct field offset access |
| 1080 | `0x76eacc` | **PTRADD** | `(unique, 0x100018c4, 8)` | `(unique, 0x100018bc, 8), (const, 0x0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1081 | `0x76eacc` | **PTRSUB** | `(unique, 0x100018cc, 8)` | `(unique, 0x100018c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1082 | `0x76eacc` | **PTRSUB** | `(unique, 0x100018d4, 8)` | `(unique, 0x100018cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1083 | `0x76eacc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100018d4, 8), (const, 0x0, 4)` | Store value to memory address |
| 1084 | `0x76ead4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1085 | `0x76ead4` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x76ead4` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x76ead4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa90, 8)` | Pointer subtraction or struct field offset access |
| 1088 | `0x76ead8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100018dc, 8), (const, 0x0, 2)` | Store value to memory address |
| 1089 | `0x76ead8` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x76ead8` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x76ead8` | **PTRSUB** | `(unique, 0x100018dc, 8)` | `(register, 0x4000, 8), (const, 0xa88, 8)` | Pointer subtraction or struct field offset access |
| 1092 | `0x76ead8` | **PTRSUB** | `(unique, 0x100018e4, 8)` | `(register, 0x4000, 8), (const, 0xa8a, 8)` | Pointer subtraction or struct field offset access |
| 1093 | `0x76ead8` | **PTRSUB** | `(unique, 0x100018ec, 8)` | `(register, 0x4000, 8), (const, 0xa8c, 8)` | Pointer subtraction or struct field offset access |
| 1094 | `0x76ead8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100018e4, 8), (const, 0x0, 2)` | Store value to memory address |
| 1095 | `0x76ead8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100018ec, 8), (const, 0x0, 4)` | Store value to memory address |
| 1096 | `0x76eadc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 1097 | `0x76eadc` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x76eadc` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x76eadc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 1100 | `0x76eae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 1101 | `0x76eae0` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x76eae0` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x76eae0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa00, 8)` | Pointer subtraction or struct field offset access |
| 1104 | `0x76eae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100018fc, 8), (const, 0x0, 4)` | Store value to memory address |
| 1105 | `0x76eae4` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x76eae4` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x76eae4` | **PTRSUB** | `(unique, 0x100018f4, 8)` | `(register, 0x4000, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 1108 | `0x76eae4` | **PTRADD** | `(unique, 0x100018fc, 8)` | `(unique, 0x100018f4, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1109 | `0x76eae4` | **PTRSUB** | `(unique, 0x10001904, 8)` | `(register, 0x4000, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 1110 | `0x76eae4` | **PTRADD** | `(unique, 0x1000190c, 8)` | `(unique, 0x10001904, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1111 | `0x76eae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000190c, 8), (const, 0x0, 4)` | Store value to memory address |
| 1112 | `0x76eae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1113 | `0x76eae8` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x76eae8` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x76eae8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa44, 8)` | Pointer subtraction or struct field offset access |
| 1116 | `0x76eaec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1117 | `0x76eaec` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x76eaec` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x76eaec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa64, 8)` | Pointer subtraction or struct field offset access |
| 1120 | `0x76eaf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1121 | `0x76eaf0` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x76eaf0` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x76eaf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa74, 8)` | Pointer subtraction or struct field offset access |
| 1124 | `0x76eaf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1125 | `0x76eaf4` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x76eaf4` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x76eaf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa2c, 8)` | Pointer subtraction or struct field offset access |
| 1128 | `0x76eaf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000191c, 8), (const, 0x0, 1)` | Store value to memory address |
| 1129 | `0x76eaf8` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x76eaf8` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x76eaf8` | **PTRSUB** | `(unique, 0x10001914, 8)` | `(register, 0x4000, 8), (const, 0xa3c, 8)` | Pointer subtraction or struct field offset access |
| 1132 | `0x76eaf8` | **PTRADD** | `(unique, 0x1000191c, 8)` | `(unique, 0x10001914, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1133 | `0x76eaf8` | **PTRSUB** | `(unique, 0x10001924, 8)` | `(register, 0x4000, 8), (const, 0xa3c, 8)` | Pointer subtraction or struct field offset access |
| 1134 | `0x76eaf8` | **PTRADD** | `(unique, 0x1000192c, 8)` | `(unique, 0x10001924, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1135 | `0x76eaf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000192c, 8), (const, 0x0, 1)` | Store value to memory address |
| 1136 | `0x76eafc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1137 | `0x76eafc` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x76eafc` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x76eafc` | **PTRSUB** | `(unique, 0x10000ef0, 8)` | `(register, 0x4000, 8), (const, 0xb08, 8)` | Pointer subtraction or struct field offset access |
| 1140 | `0x76eafc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000ef0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1141 | `0x76eb00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001494, 8), (const, 0x0, 4)` | Store value to memory address |
| 1142 | `0x76eb00` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x76eb00` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x76eb00` | **PTRSUB** | `(unique, 0x10000f08, 8)` | `(register, 0x4000, 8), (const, 0xb28, 8)` | Pointer subtraction or struct field offset access |
| 1145 | `0x76eb00` | **PTRSUB** | `(unique, 0x10000f18, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1146 | `0x76eb00` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000f08, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1147 | `0x76eb00` | **PTRSUB** | `(unique, 0x10001494, 8)` | `(unique, 0x10000f18, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1148 | `0x76eb04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000194c, 8), (const, 0x0, 4)` | Store value to memory address |
| 1149 | `0x76eb04` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x76eb04` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x76eb04` | **PTRSUB** | `(unique, 0x10001934, 8)` | `(register, 0x4000, 8), (const, 0xb28, 8)` | Pointer subtraction or struct field offset access |
| 1152 | `0x76eb04` | **PTRADD** | `(unique, 0x1000193c, 8)` | `(unique, 0x10001934, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1153 | `0x76eb04` | **PTRSUB** | `(unique, 0x10001944, 8)` | `(unique, 0x1000193c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1154 | `0x76eb04` | **PTRSUB** | `(unique, 0x1000194c, 8)` | `(unique, 0x10001944, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1155 | `0x76eb04` | **PTRSUB** | `(unique, 0x10001954, 8)` | `(register, 0x4000, 8), (const, 0xb28, 8)` | Pointer subtraction or struct field offset access |
| 1156 | `0x76eb04` | **PTRADD** | `(unique, 0x1000195c, 8)` | `(unique, 0x10001954, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1157 | `0x76eb04` | **PTRSUB** | `(unique, 0x10001964, 8)` | `(unique, 0x1000195c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1158 | `0x76eb04` | **PTRSUB** | `(unique, 0x1000196c, 8)` | `(unique, 0x10001964, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1159 | `0x76eb04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000196c, 8), (const, 0x0, 4)` | Store value to memory address |
| 1160 | `0x76eb08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 1161 | `0x76eb08` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x76eb08` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x76eb08` | **PTRSUB** | `(unique, 0x10000f58, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 1164 | `0x76eb08` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000f58, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1165 | `0x76eb0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 1166 | `0x76eb0c` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x76eb0c` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x76eb0c` | **PTRSUB** | `(unique, 0x10000f70, 8)` | `(register, 0x4000, 8), (const, 0xa00, 8)` | Pointer subtraction or struct field offset access |
| 1169 | `0x76eb0c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000f70, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1170 | `0x76eb10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000197c, 8), (const, 0x0, 4)` | Store value to memory address |
| 1171 | `0x76eb10` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x76eb10` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x76eb10` | **PTRSUB** | `(unique, 0x10001974, 8)` | `(register, 0x4000, 8), (const, 0xa44, 8)` | Pointer subtraction or struct field offset access |
| 1174 | `0x76eb10` | **PTRADD** | `(unique, 0x1000197c, 8)` | `(unique, 0x10001974, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1175 | `0x76eb10` | **PTRSUB** | `(unique, 0x10001984, 8)` | `(register, 0x4000, 8), (const, 0xa44, 8)` | Pointer subtraction or struct field offset access |
| 1176 | `0x76eb10` | **PTRADD** | `(unique, 0x1000198c, 8)` | `(unique, 0x10001984, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1177 | `0x76eb10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000198c, 8), (const, 0x0, 4)` | Store value to memory address |
| 1178 | `0x76eb14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000199c, 8), (const, 0x0, 4)` | Store value to memory address |
| 1179 | `0x76eb14` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x76eb14` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x76eb14` | **PTRSUB** | `(unique, 0x10001994, 8)` | `(register, 0x4000, 8), (const, 0xa64, 8)` | Pointer subtraction or struct field offset access |
| 1182 | `0x76eb14` | **PTRADD** | `(unique, 0x1000199c, 8)` | `(unique, 0x10001994, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1183 | `0x76eb14` | **PTRSUB** | `(unique, 0x100019a4, 8)` | `(register, 0x4000, 8), (const, 0xa64, 8)` | Pointer subtraction or struct field offset access |
| 1184 | `0x76eb14` | **PTRADD** | `(unique, 0x100019ac, 8)` | `(unique, 0x100019a4, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1185 | `0x76eb14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019ac, 8), (const, 0x0, 4)` | Store value to memory address |
| 1186 | `0x76eb18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019bc, 8), (const, 0x0, 4)` | Store value to memory address |
| 1187 | `0x76eb18` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x76eb18` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x76eb18` | **PTRSUB** | `(unique, 0x100019b4, 8)` | `(register, 0x4000, 8), (const, 0xa74, 8)` | Pointer subtraction or struct field offset access |
| 1190 | `0x76eb18` | **PTRADD** | `(unique, 0x100019bc, 8)` | `(unique, 0x100019b4, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1191 | `0x76eb18` | **PTRSUB** | `(unique, 0x100019c4, 8)` | `(register, 0x4000, 8), (const, 0xa74, 8)` | Pointer subtraction or struct field offset access |
| 1192 | `0x76eb18` | **PTRADD** | `(unique, 0x100019cc, 8)` | `(unique, 0x100019c4, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1193 | `0x76eb18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019cc, 8), (const, 0x0, 4)` | Store value to memory address |
| 1194 | `0x76eb1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019dc, 8), (const, 0x0, 4)` | Store value to memory address |
| 1195 | `0x76eb1c` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x76eb1c` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x76eb1c` | **PTRSUB** | `(unique, 0x100019d4, 8)` | `(register, 0x4000, 8), (const, 0xb9c, 8)` | Pointer subtraction or struct field offset access |
| 1198 | `0x76eb1c` | **PTRADD** | `(unique, 0x100019dc, 8)` | `(unique, 0x100019d4, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1199 | `0x76eb1c` | **PTRSUB** | `(unique, 0x100019e4, 8)` | `(register, 0x4000, 8), (const, 0xb9c, 8)` | Pointer subtraction or struct field offset access |
| 1200 | `0x76eb1c` | **PTRADD** | `(unique, 0x100019ec, 8)` | `(unique, 0x100019e4, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1201 | `0x76eb1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019ec, 8), (const, 0x0, 4)` | Store value to memory address |
| 1202 | `0x76eb20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019fc, 8), (const, 0x0, 4)` | Store value to memory address |
| 1203 | `0x76eb20` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x76eb20` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x76eb20` | **PTRSUB** | `(unique, 0x100019f4, 8)` | `(register, 0x4000, 8), (const, 0xa2c, 8)` | Pointer subtraction or struct field offset access |
| 1206 | `0x76eb20` | **PTRADD** | `(unique, 0x100019fc, 8)` | `(unique, 0x100019f4, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1207 | `0x76eb20` | **PTRSUB** | `(unique, 0x10001a04, 8)` | `(register, 0x4000, 8), (const, 0xa2c, 8)` | Pointer subtraction or struct field offset access |
| 1208 | `0x76eb20` | **PTRADD** | `(unique, 0x10001a0c, 8)` | `(unique, 0x10001a04, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1209 | `0x76eb20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a0c, 8), (const, 0x0, 4)` | Store value to memory address |
| 1210 | `0x76eb24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1211 | `0x76eb24` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x76eb24` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x76eb24` | **PTRSUB** | `(unique, 0x10001000, 8)` | `(register, 0x4000, 8), (const, 0xb08, 8)` | Pointer subtraction or struct field offset access |
| 1214 | `0x76eb24` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1215 | `0x76eb28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000149c, 8), (const, 0x0, 4)` | Store value to memory address |
| 1216 | `0x76eb28` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x76eb28` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x76eb28` | **PTRSUB** | `(unique, 0x10001018, 8)` | `(register, 0x4000, 8), (const, 0xb28, 8)` | Pointer subtraction or struct field offset access |
| 1219 | `0x76eb28` | **PTRSUB** | `(unique, 0x10001028, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1220 | `0x76eb28` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001018, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1221 | `0x76eb28` | **PTRSUB** | `(unique, 0x1000149c, 8)` | `(unique, 0x10001028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1222 | `0x76eb2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a2c, 8), (const, 0x0, 4)` | Store value to memory address |
| 1223 | `0x76eb2c` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x76eb2c` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x76eb2c` | **PTRSUB** | `(unique, 0x10001a14, 8)` | `(register, 0x4000, 8), (const, 0xb28, 8)` | Pointer subtraction or struct field offset access |
| 1226 | `0x76eb2c` | **PTRADD** | `(unique, 0x10001a1c, 8)` | `(unique, 0x10001a14, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1227 | `0x76eb2c` | **PTRSUB** | `(unique, 0x10001a24, 8)` | `(unique, 0x10001a1c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1228 | `0x76eb2c` | **PTRSUB** | `(unique, 0x10001a2c, 8)` | `(unique, 0x10001a24, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1229 | `0x76eb2c` | **PTRSUB** | `(unique, 0x10001a34, 8)` | `(register, 0x4000, 8), (const, 0xb28, 8)` | Pointer subtraction or struct field offset access |
| 1230 | `0x76eb2c` | **PTRADD** | `(unique, 0x10001a3c, 8)` | `(unique, 0x10001a34, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1231 | `0x76eb2c` | **PTRSUB** | `(unique, 0x10001a44, 8)` | `(unique, 0x10001a3c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1232 | `0x76eb2c` | **PTRSUB** | `(unique, 0x10001a4c, 8)` | `(unique, 0x10001a44, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1233 | `0x76eb2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a4c, 8), (const, 0x0, 4)` | Store value to memory address |
| 1234 | `0x76eb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 1235 | `0x76eb38` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x76eb38` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x76eb38` | **PTRSUB** | `(unique, 0x10001038, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 1238 | `0x76eb38` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001038, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1239 | `0x76eb3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 1240 | `0x76eb3c` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x76eb3c` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x76eb3c` | **PTRSUB** | `(unique, 0x10001050, 8)` | `(register, 0x4000, 8), (const, 0xa00, 8)` | Pointer subtraction or struct field offset access |
| 1243 | `0x76eb3c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001050, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1244 | `0x76eb40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 1245 | `0x76eb40` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x76eb40` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x76eb40` | **PTRSUB** | `(unique, 0x10001068, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 1248 | `0x76eb40` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001068, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1249 | `0x76eb44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 1250 | `0x76eb44` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x76eb44` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x76eb44` | **PTRSUB** | `(unique, 0x10001080, 8)` | `(register, 0x4000, 8), (const, 0xa00, 8)` | Pointer subtraction or struct field offset access |
| 1253 | `0x76eb44` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001080, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1254 | `0x76eb50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a5c, 8), (const, 0x0, 4)` | Store value to memory address |
| 1255 | `0x76eb50` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x76eb50` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x76eb50` | **PTRSUB** | `(unique, 0x10001a54, 8)` | `(register, 0x4000, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 1258 | `0x76eb50` | **PTRADD** | `(unique, 0x10001a5c, 8)` | `(unique, 0x10001a54, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1259 | `0x76eb50` | **PTRSUB** | `(unique, 0x10001a64, 8)` | `(register, 0x4000, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 1260 | `0x76eb50` | **PTRADD** | `(unique, 0x10001a6c, 8)` | `(unique, 0x10001a64, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1261 | `0x76eb50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a6c, 8), (const, 0x0, 4)` | Store value to memory address |
| 1262 | `0x76eb54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a7c, 8), (const, 0x0, 1)` | Store value to memory address |
| 1263 | `0x76eb54` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x76eb54` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x76eb54` | **PTRSUB** | `(unique, 0x10001a74, 8)` | `(register, 0x4000, 8), (const, 0xa3c, 8)` | Pointer subtraction or struct field offset access |
| 1266 | `0x76eb54` | **PTRADD** | `(unique, 0x10001a7c, 8)` | `(unique, 0x10001a74, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1267 | `0x76eb54` | **PTRSUB** | `(unique, 0x10001a84, 8)` | `(register, 0x4000, 8), (const, 0xa3c, 8)` | Pointer subtraction or struct field offset access |
| 1268 | `0x76eb54` | **PTRADD** | `(unique, 0x10001a8c, 8)` | `(unique, 0x10001a84, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1269 | `0x76eb54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a8c, 8), (const, 0x0, 1)` | Store value to memory address |
| 1270 | `0x76eb58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1271 | `0x76eb58` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x76eb58` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x76eb58` | **PTRSUB** | `(unique, 0x100010c8, 8)` | `(register, 0x4000, 8), (const, 0xb08, 8)` | Pointer subtraction or struct field offset access |
| 1274 | `0x76eb58` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100010c8, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1275 | `0x76eb5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014a4, 8), (const, 0x0, 4)` | Store value to memory address |
| 1276 | `0x76eb5c` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x76eb5c` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x76eb5c` | **PTRSUB** | `(unique, 0x100010e0, 8)` | `(register, 0x4000, 8), (const, 0xb28, 8)` | Pointer subtraction or struct field offset access |
| 1279 | `0x76eb5c` | **PTRSUB** | `(unique, 0x100010f0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1280 | `0x76eb5c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100010e0, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1281 | `0x76eb5c` | **PTRSUB** | `(unique, 0x100014a4, 8)` | `(unique, 0x100010f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1282 | `0x76eb60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001aac, 8), (const, 0x0, 4)` | Store value to memory address |
| 1283 | `0x76eb60` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x76eb60` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x76eb60` | **PTRSUB** | `(unique, 0x10001a94, 8)` | `(register, 0x4000, 8), (const, 0xb28, 8)` | Pointer subtraction or struct field offset access |
| 1286 | `0x76eb60` | **PTRADD** | `(unique, 0x10001a9c, 8)` | `(unique, 0x10001a94, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1287 | `0x76eb60` | **PTRSUB** | `(unique, 0x10001aa4, 8)` | `(unique, 0x10001a9c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1288 | `0x76eb60` | **PTRSUB** | `(unique, 0x10001aac, 8)` | `(unique, 0x10001aa4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1289 | `0x76eb60` | **PTRSUB** | `(unique, 0x10001ab4, 8)` | `(register, 0x4000, 8), (const, 0xb28, 8)` | Pointer subtraction or struct field offset access |
| 1290 | `0x76eb60` | **PTRADD** | `(unique, 0x10001abc, 8)` | `(unique, 0x10001ab4, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1291 | `0x76eb60` | **PTRSUB** | `(unique, 0x10001ac4, 8)` | `(unique, 0x10001abc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1292 | `0x76eb60` | **PTRSUB** | `(unique, 0x10001acc, 8)` | `(unique, 0x10001ac4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1293 | `0x76eb60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001acc, 8), (const, 0x0, 4)` | Store value to memory address |
| 1294 | `0x76eb64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1295 | `0x76eb64` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x76eb64` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x76eb64` | **PTRSUB** | `(unique, 0x10001130, 8)` | `(register, 0x4000, 8), (const, 0xa44, 8)` | Pointer subtraction or struct field offset access |
| 1298 | `0x76eb64` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001130, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1299 | `0x76eb68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1300 | `0x76eb68` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x76eb68` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x76eb68` | **PTRSUB** | `(unique, 0x10001148, 8)` | `(register, 0x4000, 8), (const, 0xa64, 8)` | Pointer subtraction or struct field offset access |
| 1303 | `0x76eb68` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001148, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1304 | `0x76eb6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1305 | `0x76eb6c` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x76eb6c` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x76eb6c` | **PTRSUB** | `(unique, 0x10001160, 8)` | `(register, 0x4000, 8), (const, 0xa74, 8)` | Pointer subtraction or struct field offset access |
| 1308 | `0x76eb6c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001160, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1309 | `0x76eb70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1310 | `0x76eb70` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x76eb70` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x76eb70` | **PTRSUB** | `(unique, 0x10001178, 8)` | `(register, 0x4000, 8), (const, 0xb9c, 8)` | Pointer subtraction or struct field offset access |
| 1313 | `0x76eb70` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001178, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1314 | `0x76eb74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1315 | `0x76eb74` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x76eb74` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x76eb74` | **PTRSUB** | `(unique, 0x10001190, 8)` | `(register, 0x4000, 8), (const, 0xa2c, 8)` | Pointer subtraction or struct field offset access |
| 1318 | `0x76eb74` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001190, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1319 | `0x76eb78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ad4, 8), (const, 0x0, 1)` | Store value to memory address |
| 1320 | `0x76eb78` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x76eb78` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x76eb78` | **PTRSUB** | `(unique, 0x10001ad4, 8)` | `(register, 0x4000, 8), (const, 0xb94, 8)` | Pointer subtraction or struct field offset access |
| 1323 | `0x76eb78` | **PTRSUB** | `(unique, 0x10001adc, 8)` | `(register, 0x4000, 8), (const, 0xb95, 8)` | Pointer subtraction or struct field offset access |
| 1324 | `0x76eb78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001adc, 8), (const, 0x0, 1)` | Store value to memory address |
| 1325 | `0x76eb7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1326 | `0x76eb7c` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x76eb7c` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x76eb7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb96, 8)` | Pointer subtraction or struct field offset access |
| 1329 | `0x76eb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ae4, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 1330 | `0x76eb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001af4, 8), (const, 0x0, 4)` | Store value to memory address |
| 1331 | `0x76eb80` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x76eb80` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x76eb80` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x76eb80` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x76eb80` | **PTRSUB** | `(unique, 0x10001ae4, 8)` | `(register, 0x4000, 8), (const, 0xabc, 8)` | Pointer subtraction or struct field offset access |
| 1336 | `0x76eb80` | **PTRSUB** | `(unique, 0x10001aec, 8)` | `(register, 0x4000, 8), (const, 0xac0, 8)` | Pointer subtraction or struct field offset access |
| 1337 | `0x76eb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001aec, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 1338 | `0x76eb80` | **PTRSUB** | `(unique, 0x10001af4, 8)` | `(register, 0x4000, 8), (const, 0xab4, 8)` | Pointer subtraction or struct field offset access |
| 1339 | `0x76eb80` | **PTRSUB** | `(unique, 0x10001afc, 8)` | `(register, 0x4000, 8), (const, 0xab8, 8)` | Pointer subtraction or struct field offset access |
| 1340 | `0x76eb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001afc, 8), (const, 0x0, 4)` | Store value to memory address |
| 1341 | `0x76eb84` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1342 | `0x76eb84` | **CBRANCH** | `` | `(ram, 0x76eb98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1343 | `0x76eb88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100014f8, 8)` | Load value from memory address |
| 1344 | `0x76eb88` | **PTRSUB** | `(unique, 0x100011c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1345 | `0x76eb88` | **PTRSUB** | `(unique, 0x100014ac, 8)` | `(unique, 0x100011c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1346 | `0x76eb88` | **PTRSUB** | `(unique, 0x100014c8, 8)` | `(unique, 0x100014ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1347 | `0x76eb88` | **PTRSUB** | `(unique, 0x100014e0, 8)` | `(unique, 0x100014c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1348 | `0x76eb88` | **PTRSUB** | `(unique, 0x100014f8, 8)` | `(unique, 0x100014e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1349 | `0x76eb90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1350 | `0x76eb90` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x31, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1351 | `0x76eb94` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1352 | `0x76eb94` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x100001c4, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x76eb94` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x100001c8, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x76eb94` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x100001cc, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x76eb94` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x100001d4, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x76eb94` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x76eb94` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x76eb98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1359 | `0x76eb98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x100001c4, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1360 | `0x76eb98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x100001c8, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x76eb98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x100001cc, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x76eb98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x100001d4, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1363 | `0x76eb98` | **MULTIEQUAL** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (ram, 0x98630e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x76eb98` | **MULTIEQUAL** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (ram, 0xda1e18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x76eb98` | **PTRSUB** | `(unique, 0x100011c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1366 | `0x76eb98` | **PTRSUB** | `(unique, 0x100011d8, 8)` | `(unique, 0x100011c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1367 | `0x76eb98` | **PTRSUB** | `(unique, 0x100011e8, 8)` | `(unique, 0x100011d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1368 | `0x76eb98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100011e8, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1369 | `0x76eb9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1370 | `0x76eb9c` | **PTRSUB** | `(unique, 0x10001200, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1371 | `0x76eb9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001200, 8), (const, 0x684, 8)` | Pointer subtraction or struct field offset access |
| 1372 | `0x76eba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1373 | `0x76eba4` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x76eba4` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x76eba4` | **PTRSUB** | `(unique, 0x10001218, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1376 | `0x76eba4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001218, 8), (const, 0x5e8, 8)` | Pointer subtraction or struct field offset access |
| 1377 | `0x76eba8` | **INT_AND** | `(unique, 0x1000019b, 1)` | `(unique, 0x10001c09, 1), (const, 0x7, 1)` | Bitwise AND |
| 1378 | `0x76eba8` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000019b, 1), (const, 0x10, 1)` | Bitwise OR |
| 1379 | `0x76eba8` | **CAST** | `(unique, 0x10001c09, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1380 | `0x76ebac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1381 | `0x76ebb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10001c0a, 1)` | Store value to memory address |
| 1382 | `0x76ebb0` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x76ebb0` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x76ebb0` | **PTRSUB** | `(unique, 0x10001230, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1385 | `0x76ebb0` | **PTRSUB** | `(unique, 0x10001240, 8)` | `(unique, 0x10001230, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1386 | `0x76ebb0` | **PTRSUB** | `(unique, 0x10001250, 8)` | `(unique, 0x10001240, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1387 | `0x76ebb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001250, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1388 | `0x76ebb0` | **CAST** | `(unique, 0x10001c0a, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 1389 | `0x76ebb4` | **CBRANCH** | `` | `(ram, 0x76ebd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1390 | `0x76ebbc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326170, 8), (unique, 0x10001c0b, 8)` | Direct function call |
| 1391 | `0x76ebbc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x76ebbc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x76ebbc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x76ebbc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x76ebbc` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x76ebbc` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x76ebbc` | **PTRSUB** | `(unique, 0x10001c0b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1398 | `0x76ebc4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1399 | `0x76ebc4` | **CBRANCH** | `` | `(ram, 0x76ebd0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1400 | `0x76ebcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x5, 4)` | Store value to memory address |
| 1401 | `0x76ebcc` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x76ebcc` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x76ebcc` | **PTRSUB** | `(unique, 0x10001268, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1404 | `0x76ebcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001268, 8), (const, 0x684, 8)` | Pointer subtraction or struct field offset access |
| 1405 | `0x76ebd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1406 | `0x76ebd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1407 | `0x76ebd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1408 | `0x76ebd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1409 | `0x76ebd0` | **MULTIEQUAL** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (ram, 0x98630e, 2), (ram, 0x98630e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1410 | `0x76ebd0` | **MULTIEQUAL** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (ram, 0xda1e18, 1), (ram, 0xda1e18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1411 | `0x76ebdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b04, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 1412 | `0x76ebdc` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x76ebdc` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x76ebdc` | **PTRSUB** | `(unique, 0x10001b04, 8)` | `(register, 0x4000, 8), (const, 0xb88, 8)` | Pointer subtraction or struct field offset access |
| 1415 | `0x76ebdc` | **PTRSUB** | `(unique, 0x10001b0c, 8)` | `(register, 0x4000, 8), (const, 0xb8c, 8)` | Pointer subtraction or struct field offset access |
| 1416 | `0x76ebdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b0c, 8), (const, 0x0, 4)` | Store value to memory address |
| 1417 | `0x76ebe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1418 | `0x76ebe4` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x76ebe4` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x76ebe4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbc0, 8)` | Pointer subtraction or struct field offset access |
| 1421 | `0x76ebe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b14, 8), (const, 0x0, 4)` | Store value to memory address |
| 1422 | `0x76ebe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b24, 8), (const, 0x0, 4)` | Store value to memory address |
| 1423 | `0x76ebe8` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x76ebe8` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x76ebe8` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x76ebe8` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x76ebe8` | **PTRSUB** | `(unique, 0x10001b14, 8)` | `(register, 0x4000, 8), (const, 0xb80, 8)` | Pointer subtraction or struct field offset access |
| 1428 | `0x76ebe8` | **PTRSUB** | `(unique, 0x10001b1c, 8)` | `(register, 0x4000, 8), (const, 0xb84, 8)` | Pointer subtraction or struct field offset access |
| 1429 | `0x76ebe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b1c, 8), (const, 0x3d4ccccd, 4)` | Store value to memory address |
| 1430 | `0x76ebe8` | **PTRSUB** | `(unique, 0x10001b24, 8)` | `(register, 0x4000, 8), (const, 0xb78, 8)` | Pointer subtraction or struct field offset access |
| 1431 | `0x76ebe8` | **PTRSUB** | `(unique, 0x10001b2c, 8)` | `(register, 0x4000, 8), (const, 0xb7c, 8)` | Pointer subtraction or struct field offset access |
| 1432 | `0x76ebe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b2c, 8), (const, 0x0, 4)` | Store value to memory address |
| 1433 | `0x76ebec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1434 | `0x76ebec` | **PTRSUB** | `(unique, 0x100012a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1435 | `0x76ebec` | **PTRSUB** | `(unique, 0x100012b0, 8)` | `(unique, 0x100012a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1436 | `0x76ebec` | **PTRSUB** | `(unique, 0x100012c0, 8)` | `(unique, 0x100012b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1437 | `0x76ebec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100012c0, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1438 | `0x76ebf0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1b0, 2)` | Integer equality comparison (==) |
| 1439 | `0x76ebf4` | **CBRANCH** | `` | `(ram, 0x76ec88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1440 | `0x76ebfc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xfffe, 2)` | Integer equality comparison (==) |
| 1441 | `0x76ec00` | **CBRANCH** | `` | `(ram, 0x76ec98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1442 | `0x76ec04` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1443 | `0x76ec04` | **PTRSUB** | `(unique, 0x100012d8, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 1444 | `0x76ec04` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100012d8, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1445 | `0x76ec08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e6f0, 8), (register, 0x4000, 8)` | Direct function call |
| 1446 | `0x76ec08` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x76ec08` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x76ec08` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x76ec08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x76ec08` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x76ec08` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x76ec0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1453 | `0x76ec0c` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x76ec0c` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x76ec0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1456 | `0x76ec10` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1457 | `0x76ec10` | **PTRSUB** | `(unique, 0x100012f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1458 | `0x76ec10` | **PTRSUB** | `(unique, 0x10001308, 8)` | `(unique, 0x100012f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1459 | `0x76ec10` | **PTRSUB** | `(unique, 0x10001318, 8)` | `(unique, 0x10001308, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1460 | `0x76ec10` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001318, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1461 | `0x76ec14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xfffe, 2)` | Integer equality comparison (==) |
| 1462 | `0x76ec18` | **CBRANCH** | `` | `(ram, 0x76ec98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1463 | `0x76ec1c` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1464 | `0x76ec20` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1465 | `0x76ec24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1466 | `0x76ec24` | **PTRSUB** | `(unique, 0x10001330, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 1467 | `0x76ec24` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001330, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1468 | `0x76ec28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1469 | `0x76ec30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1470 | `0x76ec34` | **CALL** | `` | `(ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 1471 | `0x76ec34` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x76ec34` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x76ec34` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x76ec34` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x76ec34` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x76ec34` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x76ec38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1478 | `0x76ec38` | **PTRSUB** | `(unique, 0x10001358, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 1479 | `0x76ec38` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001358, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1480 | `0x76ec44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1481 | `0x76ec48` | **CALL** | `` | `(ram, 0x320c40, 8), (register, 0x8, 8), (unique, 0x23700, 8), (const,...` | Direct function call |
| 1482 | `0x76ec48` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x76ec48` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x76ec48` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x76ec48` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x76ec48` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x76ec48` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x76ec5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1489 | `0x76ec60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| 1490 | `0x76ec68` | **CALL** | `` | `(ram, 0x31e220, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (con...` | Direct function call |
| 1491 | `0x76ec68` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x76ec68` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x76ec68` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x76ec68` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x76ec6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1496 | `0x76ec70` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 1497 | `0x76ec70` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x76ec70` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x76ec70` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x76ec70` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x76ec78` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 1502 | `0x76ec78` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x76ec78` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x76ec78` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x76ec78` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x76ec7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1507 | `0x76ec80` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 1508 | `0x76ec80` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x76ec80` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x76ec80` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x76ec80` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x76ec84` | **BRANCH** | `` | `(ram, 0x76ec98, 1)` | Unconditional jump to target address |
| 1513 | `0x76ec88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1514 | `0x76ec88` | **PTRSUB** | `(unique, 0x10001390, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1515 | `0x76ec88` | **PTRSUB** | `(unique, 0x100013a0, 8)` | `(unique, 0x10001390, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1516 | `0x76ec88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100013a0, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1517 | `0x76ec90` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x10001c13, 4), (const, 0x840000, 4)` | Bitwise OR |
| 1518 | `0x76ec90` | **CAST** | `(unique, 0x10001c13, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1519 | `0x76ec94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001c17, 4)` | Store value to memory address |
| 1520 | `0x76ec94` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x76ec94` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x76ec94` | **PTRSUB** | `(unique, 0x100013b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1523 | `0x76ec94` | **PTRSUB** | `(unique, 0x100013c8, 8)` | `(unique, 0x100013b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1524 | `0x76ec94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100013c8, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1525 | `0x76ec94` | **CAST** | `(unique, 0x10001c17, 4)` | `(unique, 0x5a100, 4)` | Type cast without changing bit representation |
| 1526 | `0x76ec98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1527 | `0x76ec98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1528 | `0x76ec98` | **MULTIEQUAL** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (ram, 0x98630e, 2), (ram, 0x98630e, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1529 | `0x76ec98` | **MULTIEQUAL** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (ram, 0xda1e18, 1), (ram, 0xda1e18, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1530 | `0x76ec98` | **PTRSUB** | `(unique, 0x100013e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1531 | `0x76ec98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100013e0, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 1532 | `0x76eca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000147, 8), (const, 0x0, 8)` | Store value to memory address |
| 1533 | `0x76eca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8)` | Store value to memory address |
| 1534 | `0x76eca4` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x76eca4` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x76eca4` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x76eca4` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x76eca4` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xbb0, 8)` | Pointer subtraction or struct field offset access |
| 1539 | `0x76eca4` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(register, 0x4000, 8), (const, 0xbb8, 8)` | Pointer subtraction or struct field offset access |
| 1540 | `0x76eca8` | **CALL** | `` | `(ram, 0x31baf0, 8), (unique, 0x23700, 8), (unique, 0x10001c1b, 8)` | Direct function call |
| 1541 | `0x76eca8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x76eca8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x76eca8` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x76eca8` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x76eca8` | **CAST** | `(unique, 0x10001c1b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1546 | `0x76ecac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1547 | `0x76ecac` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x76ecac` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x76ecac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbc4, 8)` | Pointer subtraction or struct field offset access |
| 1550 | `0x76ecb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1551 | `0x76ecb0` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x76ecb0` | **INDIRECT** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x76ecb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbc1, 8)` | Pointer subtraction or struct field offset access |
| 1554 | `0x76ecd0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1555 | `0x76ecd0` | **COPY** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2)` | Direct copy/assignment of a value |
| 1556 | `0x76ecd0` | **COPY** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_OR | Bitwise OR |
| CALLIND | Indirect (virtual/computed) function call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_XOR | Bitwise exclusive OR |
| INT_ADD | Integer addition |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nModelIndex | (register, 0x4008, 4) | ? | — | 115 | 6280 | 6165 |
| DoSuspensionLines | (register, 0x4018, 1) | ? | — | 1113 | 1113 | 0 |
| CreatedBy | (register, 0x4010, 1) | ? | — | 43 | 43 | 0 |
| ptVar14 | (register, 0x4040, 8) | ? | — | 2710 | 5629 | 2919 |
| ptVar14 | (register, 0x4040, 8) | ? | — | 415 | 2710 | 2295 |
| ptVar14 | (register, 0x4040, 8) | ? | — | 268 | 5555 | 5287 |
| ptVar14 | (register, 0x4040, 8) | ? | — | 840 | 6147 | 5307 |
| CVar15 | (unique, 0x10001468, 8) | ? | — | 2795 | 6292 | 3497 |
| CVar15 | (unique, 0x10001513, 8) | ? | — | 5985 | 6290 | 305 |
| CVar15 | (unique, 0x10001526, 8) | ? | — | 6021 | 6288 | 267 |
| CVar15 | (register, 0x4048, 8) | ? | — | 2749 | 6294 | 3545 |
| CVar15 | (register, 0x4048, 8) | ? | — | 297 | 6293 | 5996 |
| CVar15 | (register, 0x4048, 8) | ? | — | 1560 | 6291 | 4731 |
| CVar15 | (register, 0x4048, 8) | ? | — | 1572 | 6289 | 4717 |
| CVar15 | (register, 0x4048, 8) | ? | — | 1583 | 6287 | 4704 |
| CVar15 | (register, 0x4048, 8) | ? | — | 271 | 6286 | 6015 |
| lVar16 | (register, 0x4058, 8) | ? | — | 314 | 331 | 17 |
| uVar17 | (unique, 0x22f00, 2) | ? | — | 503 | 4969 | 4466 |
| uVar17 | (unique, 0x3b200, 2) | ? | — | 461 | 4348 | 3887 |
| uVar17 | (register, 0x4048, 2) | ? | — | 519 | 4969 | 4450 |
| uVar17 | (register, 0x4048, 2) | ? | — | 4968 | 4969 | 1 |
| uVar17 | (register, 0x4058, 2) | ? | — | 4347 | 4348 | 1 |
| uVar17 | (register, 0x4060, 2) | ? | — | 4346 | 4348 | 2 |
| this_02 | (register, 0x40b0, 8) | ? | — | 264 | 6279 | 6015 |
| fVar18 | (register, 0x5000, 4) | ? | — | 317 | 368 | 51 |
| fVar18 | (register, 0x5000, 4) | ? | — | 440 | 458 | 18 |
| fVar18 | (register, 0x5000, 4) | ? | — | 509 | 4211 | 3702 |
| fVar18 | (register, 0x5000, 4) | ? | — | 491 | 4211 | 3720 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1493 | 4211 | 2718 |
| fVar18 | (register, 0x5000, 4) | ? | — | 819 | 4287 | 3468 |
| fVar18 | (register, 0x5000, 4) | ? | — | 747 | 4287 | 3540 |
| fVar18 | (register, 0x5000, 4) | ? | — | 798 | 4287 | 3489 |
| fVar18 | (register, 0x5000, 4) | ? | — | 939 | 4309 | 3370 |
| fVar18 | (register, 0x5000, 4) | ? | — | 883 | 4309 | 3426 |
| fVar18 | (register, 0x5000, 4) | ? | — | 926 | 4309 | 3383 |
| fVar19 | (register, 0x5020, 4) | ? | — | 332 | 370 | 38 |
| BVar8 | (register, 0x4000, 1) | ? | — | 1159 | 1162 | 3 |
| uVar9 | (unique, 0x48f00, 4) | ? | — | 192 | 196 | 4 |
| uVar9 | (unique, 0x48f00, 4) | ? | — | 1562 | 5995 | 4433 |
| uVar9 | (unique, 0x48f00, 4) | ? | — | 1574 | 6022 | 4448 |
| uVar9 | (unique, 0x48f00, 4) | ? | — | 1585 | 6032 | 4447 |
| uVar9 | (unique, 0x48f00, 4) | ? | — | 273 | 6032 | 5759 |
| uVar9 | (unique, 0x48f00, 4) | ? | — | 463 | 478 | 15 |
| uVar9 | (unique, 0x10001478, 4) | ? | — | 1564 | 5995 | 4431 |
| uVar9 | (unique, 0x1000151b, 4) | ? | — | 1576 | 6022 | 4446 |
| uVar9 | (unique, 0x1000152e, 4) | ? | — | 1587 | 6032 | 4445 |
| uVar9 | (register, 0x4000, 4) | ? | — | 202 | 203 | 1 |
| iVar10 | (register, 0x4000, 4) | ? | — | 558 | 580 | 22 |
| iVar10 | (register, 0x4000, 4) | ? | — | 595 | 596 | 1 |
| iVar10 | (register, 0x4000, 4) | ? | — | 611 | 612 | 1 |
| iVar10 | (register, 0x4000, 4) | ? | — | 627 | 628 | 1 |
| iVar10 | (register, 0x4000, 4) | ? | — | 643 | 644 | 1 |
| iVar10 | (register, 0x4000, 4) | ? | — | 659 | 663 | 4 |
| ptVar11 | (register, 0x4000, 8) | ? | — | 221 | 223 | 2 |
| pRVar12 | (register, 0x4000, 8) | ? | — | 401 | 5536 | 5135 |
| pRVar12 | (register, 0x4000, 8) | ? | — | 409 | 5540 | 5131 |
| pRVar12 | (register, 0x4000, 8) | ? | — | 1219 | 5938 | 4719 |
| nIndex | (register, 0x4008, 2) | ? | — | 729 | 4278 | 3549 |
| nIndex | (register, 0x4008, 2) | ? | — | 4276 | 4278 | 2 |
| nIndex | (register, 0x4008, 2) | ? | — | 4277 | 4278 | 1 |
| nAxis | (register, 0x4010, 2) | ? | — | 729 | 4281 | 3552 |
| nAxis | (register, 0x4010, 2) | ? | — | 4279 | 4281 | 2 |
| nAxis | (register, 0x4010, 2) | ? | — | 4280 | 4281 | 1 |
| pp_Var13 | (register, 0x4040, 8) | ? | — | 159 | 6016 | 5857 |
| this | (register, 0x4000, 8) | ? | — | 171 | 6310 | 6139 |
| this_01 | (unique, 0x23700, 8) | ? | — | 729 | 5662 | 4933 |
| eVar1 | (unique, 0x48f00, 4) | ? | — | 1127 | 1147 | 20 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 221 | 6061 | 5840 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 4341 | 5385 | 1044 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 1459 | 5385 | 3926 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 731 | 5385 | 4654 |
| CVar3 | (unique, 0x4a100, 1) | ? | — | 1124 | 6305 | 5181 |
| sVar4 | (unique, 0x4a500, 2) | ? | — | 338 | 353 | 15 |
| sVar4 | (unique, 0x4a500, 2) | ? | — | 661 | 693 | 32 |
| sVar4 | (unique, 0x4a500, 2) | ? | — | 1189 | 1209 | 20 |
| sVar4 | (unique, 0x4bb00, 2) | ? | — | 743 | 781 | 38 |
| RVar5 | (unique, 0x1000180c, 4) | ? | — | 875 | 6150 | 5275 |
| RVar6 | (unique, 0x10001810, 4) | ? | — | 6151 | 6160 | 9 |
| bVar7 | (register, 0x108, 1) | ? | — | 431 | 4966 | 4535 |
| CStack_100 | (unique, 0x100001c4, 4) | ? | — | 4378 | 4995 | 617 |
| CStack_100 | (stack, 0xffffffffffffff30, 4) | ? | — | 4357 | 4357 | 0 |
| CStack_100 | (stack, 0xffffffffffffff30, 4) | ? | — | 4357 | 4358 | 1 |
| CStack_100 | (stack, 0xffffffffffffff30, 4) | ? | — | 4358 | 4359 | 1 |
| CStack_100 | (stack, 0xffffffffffffff30, 4) | ? | — | 4359 | 4360 | 1 |
| CStack_100 | (stack, 0xffffffffffffff30, 4) | ? | — | 4360 | 4396 | 36 |
| CStack_100 | (stack, 0xffffffffffffff30, 4) | ? | — | 4361 | 4396 | 35 |
| CStack_100 | (stack, 0xffffffffffffff30, 4) | ? | — | 4362 | 4396 | 34 |
| CStack_100 | (stack, 0xffffffffffffff30, 4) | ? | — | 4363 | 4396 | 33 |
| CStack_100 | (stack, 0xffffffffffffff30, 4) | ? | — | 4363 | 4364 | 1 |
| CStack_100 | (stack, 0xffffffffffffff30, 4) | ? | — | 4364 | 4395 | 31 |
| CStack_100 | (stack, 0xffffffffffffff30, 4) | ? | — | 4365 | 4366 | 1 |
| CStack_100 | (stack, 0xffffffffffffff30, 4) | ? | — | 4366 | 4395 | 29 |
| CStack_100 | (stack, 0xffffffffffffff30, 4) | ? | — | 4367 | 4395 | 28 |
| CStack_100 | (stack, 0xffffffffffffff30, 4) | ? | — | 4367 | 4368 | 1 |
| CStack_100 | (stack, 0xffffffffffffff30, 4) | ? | — | 4368 | 4369 | 1 |
| CStack_100 | (stack, 0xffffffffffffff30, 4) | ? | — | 4369 | 4370 | 1 |
| CStack_100 | (stack, 0xffffffffffffff30, 4) | ? | — | 4370 | 4394 | 24 |
| CStack_100 | (stack, 0xffffffffffffff30, 4) | ? | — | 4371 | 4394 | 23 |
| CStack_100 | (stack, 0xffffffffffffff30, 4) | ? | — | 4371 | 4372 | 1 |
| CStack_100 | (stack, 0xffffffffffffff30, 4) | ? | — | 4372 | 4373 | 1 |
| CStack_100 | (stack, 0xffffffffffffff30, 4) | ? | — | 4373 | 4374 | 1 |
| CStack_100 | (stack, 0xffffffffffffff30, 4) | ? | — | 4374 | 4375 | 1 |
| CStack_100 | (stack, 0xffffffffffffff30, 4) | ? | — | 4375 | 4376 | 1 |
| CStack_100 | (stack, 0xffffffffffffff30, 4) | ? | — | 4376 | 4995 | 619 |
| CStack_100 | (stack, 0xffffffffffffff30, 4) | ? | — | 4377 | 4995 | 618 |
| CStack_100 | (stack, 0xffffffffffffff30, 4) | ? | — | 4378 | 4390 | 12 |
| CStack_100 | (stack, 0xffffffffffffff30, 4) | ? | — | 4379 | 4390 | 11 |
| CStack_100 | (stack, 0xffffffffffffff30, 4) | ? | — | 4379 | 4389 | 10 |
| CStack_100 | (stack, 0xffffffffffffff30, 4) | ? | — | 4380 | 4389 | 9 |
| CStack_100 | (stack, 0xffffffffffffff30, 4) | ? | — | 4380 | 4381 | 1 |
| CStack_100 | (stack, 0xffffffffffffff30, 4) | ? | — | 4381 | 4382 | 1 |
| CStack_100 | (stack, 0xffffffffffffff30, 4) | ? | — | 1305 | 4382 | 3077 |
| CStack_b0 | (unique, 0x100001cc, 8) | ? | — | 4458 | 4997 | 539 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | ? | — | 4437 | 4437 | 0 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | ? | — | 4437 | 4438 | 1 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | ? | — | 4438 | 4439 | 1 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | ? | — | 4439 | 4440 | 1 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | ? | — | 4440 | 4476 | 36 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | ? | — | 4441 | 4476 | 35 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | ? | — | 4442 | 4476 | 34 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | ? | — | 4443 | 4476 | 33 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | ? | — | 4443 | 4444 | 1 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | ? | — | 4444 | 4475 | 31 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | ? | — | 4445 | 4446 | 1 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | ? | — | 4446 | 4475 | 29 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | ? | — | 4447 | 4475 | 28 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | ? | — | 4447 | 4448 | 1 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | ? | — | 4448 | 4449 | 1 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | ? | — | 4449 | 4450 | 1 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | ? | — | 4450 | 4474 | 24 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | ? | — | 4451 | 4474 | 23 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | ? | — | 4451 | 4452 | 1 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | ? | — | 4452 | 4453 | 1 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | ? | — | 4453 | 4454 | 1 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | ? | — | 4454 | 4455 | 1 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | ? | — | 4455 | 4456 | 1 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | ? | — | 4456 | 4997 | 541 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | ? | — | 4457 | 4997 | 540 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | ? | — | 4458 | 4470 | 12 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | ? | — | 4459 | 4470 | 11 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | ? | — | 4459 | 4469 | 10 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | ? | — | 4460 | 4469 | 9 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | ? | — | 4460 | 4468 | 8 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | ? | — | 1241 | 4461 | 3220 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | ? | — | 4461 | 4462 | 1 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | ? | — | 4462 | 4463 | 1 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | ? | — | 4463 | 4464 | 1 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | ? | — | 4464 | 4465 | 1 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | ? | — | 4465 | 4466 | 1 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | ? | — | 4466 | 4468 | 2 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | ? | — | 4467 | 4468 | 1 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | ? | — | 4467 | 4467 | 0 |
| this_00 | (unique, 0x23700, 8) | ? | — | 65 | 5406 | 5341 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nModelIndex | int | 1 |
| DoSuspensionLines | typedef UInt8 uchar | 1 |
| CreatedBy | typedef UInt8 uchar | 1 |
| this | CAutomobile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ptVar14 | (register, 0x4040, 8) | 0x76e7c0 | PTRSUB@0x76e7c0, PTRSUB@0x76e7f4, PTRSUB@0x76e840 |
| CVar15 | (unique, 0x10001468, 8) | 0x76e74c | CAST@0x76e680, MULTIEQUAL@0x76e688 |
| CVar15 | (unique, 0x10001513, 8) | 0x76e73c | CAST@0x76e740, MULTIEQUAL@0x76e74c |
| CVar15 | (unique, 0x10001526, 8) | 0x76e72c | CAST@0x76e730, MULTIEQUAL@0x76e73c |
| CVar15 | (register, 0x4048, 8) | 0x76e688 | CAST@0x76e688, SUBPIECE@0x76e754 |
| uVar17 | (unique, 0x3b200, 2) | 0x76e7e0 | STORE@0x76e7f0 |
| uVar17 | (register, 0x4048, 2) | 0x76e830 | STORE@0x76e83c |
| fVar18 | (register, 0x5000, 4) | 0x76e830 | STORE@0x76e830 |
| fVar18 | (register, 0x5000, 4) | 0x76e9fc | FLOAT_MULT@0x76ea14, FLOAT_MULT@0x76ea18 |
| fVar18 | (register, 0x5000, 4) | 0x76ea98 | STORE@0x76ea9c |
| uVar9 | (unique, 0x10001478, 4) | 0x76e74c | INT_RIGHT@0x76e74c |
| uVar9 | (unique, 0x1000151b, 4) | 0x76e73c | INT_RIGHT@0x76e73c, MULTIEQUAL@0x76e74c |
| uVar9 | (unique, 0x1000152e, 4) | 0x76e72c | INT_RIGHT@0x76e72c, MULTIEQUAL@0x76e73c |
| nIndex | (register, 0x4008, 2) | 0x76e9b0 | CALL@0x76e9b4 |
| nAxis | (register, 0x4010, 2) | 0x76e9b0 | CALL@0x76e9b4 |
| bVar2 | (unique, 0x4a100, 1) | 0x76e96c | INT_RIGHT@0x76e96c |
| CStack_100 | (unique, 0x100001c4, 4) | 0x76e96c | INDIRECT@0x76eb94, MULTIEQUAL@0x76eb98 |
| CStack_100 | (stack, 0xffffffffffffff30, 4) | 0x76e61c | INDIRECT@0x76e628 |
| CStack_100 | (stack, 0xffffffffffffff30, 4) | 0x76e7c0 | INDIRECT@0x76e854, MULTIEQUAL@0x76e888 |
| CStack_100 | (stack, 0xffffffffffffff30, 4) | 0x76e888 | INDIRECT@0x76e88c |
| CStack_100 | (stack, 0xffffffffffffff30, 4) | 0x76eb98 | INDIRECT@0x76ebbc, MULTIEQUAL@0x76ebd0 |
| CStack_100 | (stack, 0xffffffffffffff30, 4) | 0x76ebd0 | INDIRECT@0x76ec08 |
| CStack_b0 | (unique, 0x100001cc, 8) | 0x76e96c | INDIRECT@0x76eb94, MULTIEQUAL@0x76eb98 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | 0x76e61c | INDIRECT@0x76e628 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | 0x76e7c0 | INDIRECT@0x76e854, MULTIEQUAL@0x76e888 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | 0x76e888 | INDIRECT@0x76e88c |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | 0x76eb98 | INDIRECT@0x76ebbc, MULTIEQUAL@0x76ebd0 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | 0x76ebd0 | INDIRECT@0x76ec08, MULTIEQUAL@0x76ec98, MULTIEQUAL@0x76ec98 |
| CStack_b0 | (stack, 0xffffffffffffff90, 8) | 0x76ec98 | INDIRECT@0x76eca8 |

### SSA Def-Use Graph

Nodes: 153 | Edges: 591

## Decompiler AST

Nodes: 3168 | Edges: 3167

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76e500 | — |
| block_1 | BlockNode | B1 | 0x76e5fc | — |
| block_2 | BlockNode | B2 | 0x76e608 | — |
| block_3 | BlockNode | B3 | 0x76e61c | — |
| block_4 | BlockNode | B4 | 0x76e720 | — |
| block_5 | BlockNode | B5 | 0x76e72c | — |
| block_6 | BlockNode | B6 | 0x76e730 | — |
| block_7 | BlockNode | B7 | 0x76e73c | — |
| block_8 | BlockNode | B8 | 0x76e740 | — |
| block_9 | BlockNode | B9 | 0x76e74c | — |
| block_10 | BlockNode | B10 | 0x76e680 | — |
| block_11 | BlockNode | B11 | 0x76e688 | — |
| block_12 | BlockNode | B12 | 0x76e754 | — |
| block_13 | BlockNode | B13 | 0x76e78c | — |
| block_14 | BlockNode | B14 | 0x76e758 | — |
| block_15 | BlockNode | B15 | 0x76e6e0 | — |
| block_16 | BlockNode | B16 | 0x76e7c0 | — |
| block_17 | BlockNode | B17 | 0x76e7e0 | — |
| block_18 | BlockNode | B18 | 0x76e7e0 | — |
| block_19 | BlockNode | B19 | 0x76e824 | — |
| block_20 | BlockNode | B20 | 0x76e7fc | — |
| block_21 | BlockNode | B21 | 0x76e830 | — |
| block_22 | BlockNode | B22 | 0x76e848 | — |
| block_23 | BlockNode | B23 | 0x76e888 | — |
| block_24 | BlockNode | B24 | 0x76e954 | — |
| block_25 | BlockNode | B25 | 0x76e95c | — |
| block_26 | BlockNode | B26 | 0x76e9a4 | — |
| block_27 | BlockNode | B27 | 0x76e928 | — |
| block_28 | BlockNode | B28 | 0x76e930 | — |
| block_29 | BlockNode | B29 | 0x76e938 | — |
| block_30 | BlockNode | B30 | 0x76e944 | — |
| block_31 | BlockNode | B31 | 0x76e9b0 | — |
| block_32 | BlockNode | B32 | 0x76e968 | — |
| block_33 | BlockNode | B33 | 0x76e96c | — |
| block_34 | BlockNode | B34 | 0x76e970 | — |
| block_35 | BlockNode | B35 | 0x76e97c | — |
| block_36 | BlockNode | B36 | 0x76e9c0 | — |
| block_37 | BlockNode | B37 | 0x76e9dc | — |
| block_38 | BlockNode | B38 | 0x76e9e4 | — |
| block_39 | BlockNode | B39 | 0x76e9fc | — |
| block_40 | BlockNode | B40 | 0x76ea2c | — |
| block_41 | BlockNode | B41 | 0x76ea84 | — |
| block_42 | BlockNode | B42 | 0x76ea98 | — |
| block_43 | BlockNode | B43 | 0x76eb88 | — |
| block_44 | BlockNode | B44 | 0x76eb98 | — |
| block_45 | BlockNode | B45 | 0x76ebb8 | — |
| block_46 | BlockNode | B46 | 0x76ebc8 | — |
| block_47 | BlockNode | B47 | 0x76ebd0 | — |
| block_48 | BlockNode | B48 | 0x76ec88 | — |
| block_49 | BlockNode | B49 | 0x76ebf8 | — |
| block_50 | BlockNode | B50 | 0x76ec04 | — |
| block_51 | BlockNode | B51 | 0x76ec1c | — |
| block_52 | BlockNode | B52 | 0x76ec98 | — |
| stmt_0 | StmtNode | assignment | 0x76e500 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x76e500 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_4 | StmtNode | call | 0x76e530 | 2 |
| expr_5 | ExprNode | None (ram, 0x324060, 8), (unique, 0x10001b34, 8), (register, 0x4010, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x76e530 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x2b, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x76e530 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x2b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x76e530 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x2b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x76e530 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x2b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x76e530 | 7 |
| expr_15 | ExprNode | (ram, 0x98630e, 2) (ram, 0x98630e, 2), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x76e530 | 8 |
| expr_17 | ExprNode | (ram, 0xda1e18, 1) (ram, 0xda1e18, 1), (const, 0x2b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x76e530 | 9 |
| expr_19 | ExprNode | (unique, 0x10001b34, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x76e53c | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x758, 8) | — | — |
| stmt_22 | StmtNode | store | 0x76e548 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100014e8, 8), (unique, 0x10001b3c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x76e548 | 12 |
| expr_25 | ExprNode | (ram, 0x98630e, 2) (ram, 0x98630e, 2), (const, 0x3f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x76e548 | 13 |
| expr_27 | ExprNode | (ram, 0xda1e18, 1) (ram, 0xda1e18, 1), (const, 0x3f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x76e548 | 14 |
| expr_29 | ExprNode | (unique, 0x10000208, 8) (const, 0x0, 8), (const, 0x93bb50, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x76e548 | 15 |
| expr_31 | ExprNode | (unique, 0x10000258, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x76e548 | 16 |
| expr_33 | ExprNode | (unique, 0x1000147c, 8) (unique, 0x10000258, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x76e548 | 17 |
| expr_35 | ExprNode | (unique, 0x100014b8, 8) (unique, 0x1000147c, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x76e548 | 18 |
| expr_37 | ExprNode | (unique, 0x100014d0, 8) (unique, 0x100014b8, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x76e548 | 19 |
| expr_39 | ExprNode | (unique, 0x100014e8, 8) (unique, 0x100014d0, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x76e548 | 20 |
| expr_41 | ExprNode | (unique, 0x10001b3c, 8) (unique, 0x10000208, 8) | — | — |
| stmt_42 | StmtNode | call | 0x76e54c | 21 |
| expr_43 | ExprNode | None (ram, 0x321040, 8), (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x76e54c | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x41, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x76e54c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x41, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x76e54c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x41, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x76e54c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x41, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x76e54c | 26 |
| expr_53 | ExprNode | (ram, 0x98630e, 2) (ram, 0x98630e, 2), (const, 0x41, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x76e54c | 27 |
| expr_55 | ExprNode | (ram, 0xda1e18, 1) (ram, 0xda1e18, 1), (const, 0x41, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x76e554 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_58 | StmtNode | store | 0x76e560 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000270, 8), (const, 0x3f000000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x76e560 | 30 |
| expr_61 | ExprNode | (ram, 0x98630e, 2) (ram, 0x98630e, 2), (const, 0x50, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x76e560 | 31 |
| expr_63 | ExprNode | (ram, 0xda1e18, 1) (ram, 0xda1e18, 1), (const, 0x50, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x76e560 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x758, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x76e560 | 33 |
| expr_67 | ExprNode | (unique, 0x10000270, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | call | 0x76e564 | 34 |
| expr_69 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x90, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x76e564 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x52, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x76e564 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x52, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x76e564 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x52, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x76e564 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x52, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x76e564 | 39 |
| expr_79 | ExprNode | (ram, 0x98630e, 2) (ram, 0x98630e, 2), (const, 0x52, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x76e564 | 40 |
| expr_81 | ExprNode | (ram, 0xda1e18, 1) (ram, 0xda1e18, 1), (const, 0x52, 4) | — | — |
| stmt_82 | StmtNode | store | 0x76e568 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000153e, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x76e568 | 42 |
| expr_85 | ExprNode | (ram, 0x98630e, 2) (ram, 0x98630e, 2), (const, 0x55, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x76e568 | 43 |
| expr_87 | ExprNode | (ram, 0xda1e18, 1) (ram, 0xda1e18, 1), (const, 0x55, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x76e568 | 44 |
| expr_89 | ExprNode | (unique, 0x10001536, 8) (register, 0x4000, 8), (const, 0x928, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x76e568 | 45 |
| expr_91 | ExprNode | (unique, 0x1000153e, 8) (unique, 0x10001536, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x76e568 | 46 |
| expr_93 | ExprNode | (unique, 0x10001546, 8) (register, 0x4000, 8), (const, 0x928, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x76e568 | 47 |
| expr_95 | ExprNode | (unique, 0x1000154e, 8) (unique, 0x10001546, 8), (const, 0x14, 8) | — | — |
| stmt_96 | StmtNode | store | 0x76e568 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000154e, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | store | 0x76e580 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a0, 8), (const, 0xffff, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x76e580 | 50 |
| expr_101 | ExprNode | (ram, 0x98630e, 2) (ram, 0x98630e, 2), (const, 0x6a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x76e580 | 51 |
| expr_103 | ExprNode | (ram, 0xda1e18, 1) (ram, 0xda1e18, 1), (const, 0x6a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x76e580 | 52 |
| expr_105 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8c8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x76e580 | 53 |
| expr_107 | ExprNode | (unique, 0x100002a0, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | store | 0x76e584 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b8, 8), (const, 0xffff, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x76e584 | 55 |
| expr_111 | ExprNode | (ram, 0x98630e, 2) (ram, 0x98630e, 2), (const, 0x6d, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x76e584 | 56 |
| expr_113 | ExprNode | (ram, 0xda1e18, 1) (ram, 0xda1e18, 1), (const, 0x6d, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x76e584 | 57 |
| expr_115 | ExprNode | (unique, 0x100002a8, 8) (register, 0x4000, 8), (const, 0x8c8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x76e584 | 58 |
| expr_117 | ExprNode | (unique, 0x100002b8, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x76e584 | 59 |
| expr_119 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002a8, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_120 | StmtNode | store | 0x76e588 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d8, 8), (const, 0xffff, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x76e588 | 61 |
| expr_123 | ExprNode | (ram, 0x98630e, 2) (ram, 0x98630e, 2), (const, 0x70, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x76e588 | 62 |
| expr_125 | ExprNode | (ram, 0xda1e18, 1) (ram, 0xda1e18, 1), (const, 0x70, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x76e588 | 63 |
| expr_127 | ExprNode | (unique, 0x100002c8, 8) (register, 0x4000, 8), (const, 0x8c8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x76e588 | 64 |
| expr_129 | ExprNode | (unique, 0x100002d8, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x76e588 | 65 |
| expr_131 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002c8, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_132 | StmtNode | store | 0x76e58c | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000155e, 8), (const, 0x0, 2) | — | — |
| stmt_134 | StmtNode | store | 0x76e58c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000159e, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x76e58c | 68 |
| expr_137 | ExprNode | (ram, 0x98630e, 2) (ram, 0x98630e, 2), (const, 0x68a, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x76e58c | 69 |
| expr_139 | ExprNode | (ram, 0x98630e, 2) (ram, 0x98630e, 2), (const, 0x68b, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x76e58c | 70 |
| expr_141 | ExprNode | (ram, 0xda1e18, 1) (ram, 0xda1e18, 1), (const, 0x68a, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x76e58c | 71 |
| expr_143 | ExprNode | (ram, 0xda1e18, 1) (ram, 0xda1e18, 1), (const, 0x68b, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x76e58c | 72 |
| expr_145 | ExprNode | (unique, 0x10001556, 8) (register, 0x4000, 8), (const, 0x928, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x76e58c | 73 |
| expr_147 | ExprNode | (unique, 0x1000155e, 8) (unique, 0x10001556, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x76e58c | 74 |
| expr_149 | ExprNode | (unique, 0x10001566, 8) (register, 0x4000, 8), (const, 0x928, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x76e58c | 75 |
| expr_151 | ExprNode | (unique, 0x1000156e, 8) (unique, 0x10001566, 8), (const, 0xa, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x76e58c | 76 |
| expr_153 | ExprNode | (unique, 0x10001576, 8) (register, 0x4000, 8), (const, 0x928, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x76e58c | 77 |
| expr_155 | ExprNode | (unique, 0x1000157e, 8) (unique, 0x10001576, 8), (const, 0xb, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x76e58c | 78 |
| expr_157 | ExprNode | (unique, 0x10001586, 8) (register, 0x4000, 8), (const, 0x928, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x76e58c | 79 |
| expr_159 | ExprNode | (unique, 0x1000158e, 8) (unique, 0x10001586, 8), (const, 0xc, 8) | — | — |
| stmt_160 | StmtNode | store | 0x76e58c | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000156e, 8), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | store | 0x76e58c | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000157e, 8), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | store | 0x76e58c | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000158e, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x76e58c | 83 |
| expr_167 | ExprNode | (unique, 0x10001596, 8) (register, 0x4000, 8), (const, 0x928, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x76e58c | 84 |
| expr_169 | ExprNode | (unique, 0x1000159e, 8) (unique, 0x10001596, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x76e58c | 85 |
| expr_171 | ExprNode | (unique, 0x100015a6, 8) (register, 0x4000, 8), (const, 0x928, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x76e58c | 86 |
| expr_173 | ExprNode | (unique, 0x100015ae, 8) (unique, 0x100015a6, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | store | 0x76e58c | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100015ae, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x76e590 | 88 |
| expr_177 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_178 | StmtNode | load | 0x76e590 | 89 |
| expr_179 | ExprNode | (unique, 0x10001b44, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x76e590 | 90 |
| expr_181 | ExprNode | (unique, 0x10000210, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x76e590 | 91 |
| expr_183 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000210, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_184 | StmtNode | assignment | 0x76e590 | 92 |
| expr_185 | ExprNode | (register, 0x40b0, 8) (unique, 0x10001b44, 8) | — | — |
| stmt_186 | StmtNode | load | 0x76e5a0 | 93 |
| expr_187 | ExprNode | (unique, 0x100015b6, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x76e5a0 | 94 |
| expr_189 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b0, 8), (const, 0x7a, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x76e5a0 | 95 |
| expr_191 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100015b6, 2), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x76e5a0 | 96 |
| expr_193 | ExprNode | (register, 0x40b8, 8) (unique, 0x4a100, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x76e5a0 | 97 |
| expr_195 | ExprNode | (register, 0x40b8, 8) (unique, 0x4a100, 1) | — | — |
| stmt_196 | StmtNode | store | 0x76e5a4 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100015c0, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x76e5a4 | 99 |
| expr_199 | ExprNode | (ram, 0x98630e, 2) (ram, 0x98630e, 2), (const, 0x87, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x76e5a4 | 100 |
| expr_201 | ExprNode | (ram, 0xda1e18, 1) (ram, 0xda1e18, 1), (const, 0x87, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x76e5a4 | 101 |
| expr_203 | ExprNode | (unique, 0x100015b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x76e5a4 | 102 |
| expr_205 | ExprNode | (unique, 0x100015c0, 8) (unique, 0x100015b8, 8), (const, 0x734, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x76e5a4 | 103 |
| expr_207 | ExprNode | (unique, 0x100015c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x76e5a4 | 104 |
| expr_209 | ExprNode | (unique, 0x100015d0, 8) (unique, 0x100015c8, 8), (const, 0x738, 8) | — | — |
| stmt_210 | StmtNode | store | 0x76e5a4 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100015d0, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | store | 0x76e5a8 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x76e5a8 | 107 |
| expr_215 | ExprNode | (ram, 0x98630e, 2) (ram, 0x98630e, 2), (const, 0x8a, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x76e5a8 | 108 |
| expr_217 | ExprNode | (ram, 0xda1e18, 1) (ram, 0xda1e18, 1), (const, 0x8a, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x76e5a8 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb00, 8) | — | — |
| stmt_220 | StmtNode | store | 0x76e5ac | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x76e5ac | 111 |
| expr_223 | ExprNode | (ram, 0x98630e, 2) (ram, 0x98630e, 2), (const, 0x8e, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x76e5ac | 112 |
| expr_225 | ExprNode | (ram, 0xda1e18, 1) (ram, 0xda1e18, 1), (const, 0x8e, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x76e5ac | 113 |
| expr_227 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa86, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x76e5b8 | 114 |
| expr_229 | ExprNode | (register, 0x4008, 8) (unique, 0x10001b4c, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x76e5b8 | 115 |
| expr_231 | ExprNode | (unique, 0x10001b4c, 4) (register, 0x4008, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x76e5bc | 116 |
| expr_233 | ExprNode | (register, 0x108, 1) (ram, 0xda1e18, 1), (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | load | 0x76e5c0 | 117 |
| expr_235 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100014f0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x76e5c0 | 118 |
| expr_237 | ExprNode | (unique, 0x10000338, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x76e5c0 | 119 |
| expr_239 | ExprNode | (unique, 0x10001484, 8) (unique, 0x10000338, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x76e5c0 | 120 |
| expr_241 | ExprNode | (unique, 0x100014c0, 8) (unique, 0x10001484, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x76e5c0 | 121 |
| expr_243 | ExprNode | (unique, 0x100014d8, 8) (unique, 0x100014c0, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x76e5c0 | 122 |
| expr_245 | ExprNode | (unique, 0x100014f0, 8) (unique, 0x100014d8, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x76e5c8 | 123 |
| expr_247 | ExprNode | (unique, 0x59b00, 1) (register, 0x108, 1), (const, 0x30, 1) | — | — |
| stmt_248 | StmtNode | store | 0x76e5cc | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10001b50, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x76e5cc | 125 |
| expr_251 | ExprNode | (ram, 0x98630e, 2) (ram, 0x98630e, 2), (const, 0xa6, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x76e5cc | 126 |
| expr_253 | ExprNode | (ram, 0xda1e18, 1) (ram, 0xda1e18, 1), (const, 0xa6, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x76e5cc | 127 |
| expr_255 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa84, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x76e5cc | 128 |
| expr_257 | ExprNode | (unique, 0x10001b50, 1) (unique, 0x59b00, 1) | — | — |
| stmt_258 | StmtNode | load | 0x76e5d0 | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x76e5d0 | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | call | 0x76e5d4 | 131 |
| expr_263 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x76e5d4 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0xab, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x76e5d4 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xab, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x76e5d4 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xab, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x76e5d4 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xab, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x76e5d4 | 136 |
| expr_273 | ExprNode | (ram, 0x98630e, 2) (ram, 0x98630e, 2), (const, 0xab, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x76e5d4 | 137 |
| expr_275 | ExprNode | (ram, 0xda1e18, 1) (ram, 0xda1e18, 1), (const, 0xab, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x76e5e8 | 138 |
| expr_277 | ExprNode | (unique, 0x10000220, 8) (const, 0x0, 8), (const, 0xda6844, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x76e5e8 | 139 |
| expr_279 | ExprNode | (unique, 0x10001420, 8) (unique, 0x10000220, 8), (const, 0x14, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x76e5e8 | 140 |
| expr_281 | ExprNode | (unique, 0x10001430, 8) (unique, 0x10001420, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_282 | StmtNode | assignment | 0x76e5e8 | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (unique, 0x10001430, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | store | 0x76e5ec | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001b51, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x76e5ec | 143 |
| expr_287 | ExprNode | (ram, 0x98630e, 2) (ram, 0x98630e, 2), (const, 0xbe, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x76e5ec | 144 |
| expr_289 | ExprNode | (ram, 0xda1e18, 1) (ram, 0xda1e18, 1), (const, 0xbe, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x76e5ec | 145 |
| expr_291 | ExprNode | (unique, 0x10000350, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x76e5ec | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000350, 8), (const, 0x4a8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x76e5ec | 147 |
| expr_295 | ExprNode | (unique, 0x10001b51, 8) (unique, 0x23700, 8) | — | — |
| stmt_296 | StmtNode | load | 0x76e5f0 | 148 |
| expr_297 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x76e5f0 | 149 |
| expr_299 | ExprNode | (unique, 0x10000230, 8) (const, 0x0, 8), (const, 0xda6844, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x76e5f0 | 150 |
| expr_301 | ExprNode | (unique, 0x10001448, 8) (unique, 0x10000230, 8), (const, 0x14, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x76e5f0 | 151 |
| expr_303 | ExprNode | (unique, 0x10001458, 8) (unique, 0x10001448, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_304 | StmtNode | assignment | 0x76e5f0 | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (unique, 0x10001458, 8), (const, 0xd0, 8) | — | — |
| stmt_306 | StmtNode | store | 0x76e5f4 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x76e5f4 | 154 |
| expr_309 | ExprNode | (ram, 0x98630e, 2) (ram, 0x98630e, 2), (const, 0xc3, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x76e5f4 | 155 |
| expr_311 | ExprNode | (ram, 0xda1e18, 1) (ram, 0xda1e18, 1), (const, 0xc3, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x76e5f4 | 156 |
| expr_313 | ExprNode | (unique, 0x10000370, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x76e5f4 | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000370, 8), (const, 0x4b8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x76e5f8 | 158 |
| expr_317 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x10, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x76e5f8 | 159 |
| expr_319 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x76e5f8 | 160 |
| expr_321 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | branch | 0x76e5f8 | 161 |
| expr_323 | ExprNode | None (ram, 0x76e61c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_324 | StmtNode | call | 0x76e5fc | 162 |
| expr_325 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x76e5fc | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0xca, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x76e5fc | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xca, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x76e5fc | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xca, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x76e5fc | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xca, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x76e5fc | 167 |
| expr_335 | ExprNode | (ram, 0x98630e, 2) (ram, 0x98630e, 2), (const, 0xca, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x76e5fc | 168 |
| expr_337 | ExprNode | (ram, 0xda1e18, 1) (ram, 0xda1e18, 1), (const, 0xca, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x76e600 | 169 |
| expr_339 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x76e604 | 170 |
| expr_341 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x76e604 | 171 |
| expr_343 | ExprNode | None (ram, 0x76e61c, 1), (unique, 0x31300, 1) | — | — |
| stmt_344 | StmtNode | call | 0x76e618 | 172 |
| expr_345 | ExprNode | None (ram, 0x325900, 8), (unique, 0x10001b59, 8), (register, 0x4008, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x76e618 | 173 |
| expr_347 | ExprNode | (register, 0x4008, 4) (ram, 0x98630e, 2) | — | — |
| stmt_348 | StmtNode | assignment | 0x76e618 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0xd7, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x76e618 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xd7, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x76e618 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xd7, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x76e618 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xd7, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x76e618 | 178 |
| expr_357 | ExprNode | (ram, 0x98630e, 2) (ram, 0x98630e, 2), (const, 0xd7, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x76e618 | 179 |
| expr_359 | ExprNode | (ram, 0xda1e18, 1) (ram, 0xda1e18, 1), (const, 0xd7, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x76e618 | 180 |
| expr_361 | ExprNode | (unique, 0x10001b59, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x76e61c | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x76e61c | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x76e61c | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x76e61c | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x76e61c | 185 |
| expr_371 | ExprNode | (ram, 0x98630e, 2) (ram, 0x98630e, 2), (ram, 0x98630e, 2), (ram, 0x98630e, 2) | — | — |
| stmt_372 | StmtNode | assignment | 0x76e61c | 186 |
| expr_373 | ExprNode | (ram, 0xda1e18, 1) (ram, 0xda1e18, 1), (ram, 0xda1e18, 1), (ram, 0xda1e18, 1) | — | — |
| stmt_374 | StmtNode | call | 0x76e628 | 187 |
| expr_375 | ExprNode | (register, 0x4000, 8) (ram, 0x32de80, 8), (unique, 0x10000218, 8), (unique, 0... | — | — |
| stmt_376 | StmtNode | assignment | 0x76e628 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0xdd, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x76e628 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xdd, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x76e628 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xdd, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x76e628 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xdd, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x76e628 | 192 |
| expr_385 | ExprNode | (ram, 0x98630e, 2) (ram, 0x98630e, 2), (const, 0xdd, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x76e628 | 193 |
| expr_387 | ExprNode | (ram, 0xda1e18, 1) (ram, 0xda1e18, 1), (const, 0xdd, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x76e628 | 194 |
| expr_389 | ExprNode | (unique, 0x10000218, 8) (const, 0x0, 8), (const, 0xda6844, 8) | — | — |
| stmt_390 | StmtNode | store | 0x76e62c | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x76e62c | 196 |
| expr_393 | ExprNode | (ram, 0x98630e, 2) (ram, 0x98630e, 2), (const, 0xdf, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x76e62c | 197 |
| expr_395 | ExprNode | (ram, 0xda1e18, 1) (ram, 0xda1e18, 1), (const, 0xdf, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x76e62c | 198 |
| expr_397 | ExprNode | (unique, 0x10000388, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x76e62c | 199 |
| expr_399 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000388, 8), (const, 0x4b0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x76e634 | 200 |
| expr_401 | ExprNode | (unique, 0x100003a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x76e634 | 201 |
| expr_403 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003a0, 8), (const, 0x574, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x76e638 | 202 |
| expr_405 | ExprNode | (unique, 0x100003b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x76e638 | 203 |
| expr_407 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003b8, 8), (const, 0x575, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x76e63c | 204 |
| expr_409 | ExprNode | (unique, 0x100003d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x76e63c | 205 |
| expr_411 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003d0, 8), (const, 0x576, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x76e640 | 206 |
| expr_413 | ExprNode | (unique, 0x100003e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x76e640 | 207 |
| expr_415 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003e8, 8), (const, 0x577, 8) | — | — |
| stmt_416 | StmtNode | store | 0x76e64c | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x76e64c | 209 |
| expr_419 | ExprNode | (ram, 0x98630e, 2) (ram, 0x98630e, 2), (const, 0x101, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x76e64c | 210 |
| expr_421 | ExprNode | (ram, 0xda1e18, 1) (ram, 0xda1e18, 1), (const, 0x101, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x76e64c | 211 |
| expr_423 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb98, 8) | — | — |
| stmt_424 | StmtNode | store | 0x76e650 | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x76e650 | 213 |
| expr_427 | ExprNode | (ram, 0x98630e, 2) (ram, 0x98630e, 2), (const, 0x104, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x76e650 | 214 |
| expr_429 | ExprNode | (ram, 0xda1e18, 1) (ram, 0xda1e18, 1), (const, 0x104, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x76e650 | 215 |
| expr_431 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa28, 8) | — | — |
| stmt_432 | StmtNode | store | 0x76e654 | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100015d8, 8), (const, 0x41a00000, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x76e654 | 217 |
| expr_435 | ExprNode | (ram, 0x98630e, 2) (ram, 0x98630e, 2), (const, 0x106, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x76e654 | 218 |
| expr_437 | ExprNode | (ram, 0xda1e18, 1) (ram, 0xda1e18, 1), (const, 0x106, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x76e654 | 219 |
| expr_439 | ExprNode | (unique, 0x100015d8, 8) (register, 0x4000, 8), (const, 0xa20, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x76e654 | 220 |
| expr_441 | ExprNode | (unique, 0x100015e0, 8) (register, 0x4000, 8), (const, 0xa24, 8) | — | — |
| stmt_442 | StmtNode | store | 0x76e654 | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100015e0, 8), (const, 0x0, 4) | — | — |
| stmt_444 | StmtNode | call | 0x76e658 | 222 |
| expr_445 | ExprNode | None (ram, 0x31b590, 8), (register, 0x40b0, 8), (unique, 0x23700, 8), (unique... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76e500 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 1 | 0x76e500 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 2 | 0x76e530 | (ram, 0x324060, 8)((unique, 0x10001b34, 8), (register, 0x4010, 1)) |  | (ram, 0x324060, 8), (unique, 0x10001b34, 8), (register, 0x4010, 1) | inferred |
| 3 | 0x76e530 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x2b, 4) | inferred |
| 4 | 0x76e530 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x2b, 4) | inferred |
| 5 | 0x76e530 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x2b, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x2b, 4) | inferred |
| 6 | 0x76e530 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2b, 4) | inferred |
| 7 | 0x76e530 | (ram, 0x98630e, 2) = indirect((ram, 0x98630e, 2), (const, 0x2b, 4)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (const, 0x2b, 4) | inferred |
| 8 | 0x76e530 | (ram, 0xda1e18, 1) = indirect((ram, 0xda1e18, 1), (const, 0x2b, 4)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1), (const, 0x2b, 4) | inferred |
| 9 | 0x76e530 | (unique, 0x10001b34, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10001b34, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 10 | 0x76e53c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x758, 8) | inferred |
| 11 | 0x76e548 | *((unique, 0x100014e8, 8)) = (unique, 0x10001b3c, 8) |  | (const, 0x1b1, 4), (unique, 0x100014e8, 8), (unique, 0x10001b3c, 8) | exact |
| 12 | 0x76e548 | (ram, 0x98630e, 2) = indirect((ram, 0x98630e, 2), (const, 0x3f, 4)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (const, 0x3f, 4) | inferred |
| 13 | 0x76e548 | (ram, 0xda1e18, 1) = indirect((ram, 0xda1e18, 1), (const, 0x3f, 4)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1), (const, 0x3f, 4) | inferred |
| 14 | 0x76e548 | (unique, 0x10000208, 8) = ptrsub((const, 0x0, 8), (const, 0x93bb50, 8)) | (unique, 0x10000208, 8) | (const, 0x0, 8), (const, 0x93bb50, 8) | inferred |
| 15 | 0x76e548 | (unique, 0x10000258, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x76e548 | (unique, 0x1000147c, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x0, 8)) | (unique, 0x1000147c, 8) | (unique, 0x10000258, 8), (const, 0x0, 8) | inferred |
| 17 | 0x76e548 | (unique, 0x100014b8, 8) = ptrsub((unique, 0x1000147c, 8), (const, 0x0, 8)) | (unique, 0x100014b8, 8) | (unique, 0x1000147c, 8), (const, 0x0, 8) | inferred |
| 18 | 0x76e548 | (unique, 0x100014d0, 8) = ptrsub((unique, 0x100014b8, 8), (const, 0x0, 8)) | (unique, 0x100014d0, 8) | (unique, 0x100014b8, 8), (const, 0x0, 8) | inferred |
| 19 | 0x76e548 | (unique, 0x100014e8, 8) = ptrsub((unique, 0x100014d0, 8), (const, 0x0, 8)) | (unique, 0x100014e8, 8) | (unique, 0x100014d0, 8), (const, 0x0, 8) | inferred |
| 20 | 0x76e548 | (unique, 0x10001b3c, 8) = cast((unique, 0x10000208, 8)) | (unique, 0x10001b3c, 8) | (unique, 0x10000208, 8) | inferred |
| 21 | 0x76e54c | (ram, 0x321040, 8)((unique, 0x23700, 8)) |  | (ram, 0x321040, 8), (unique, 0x23700, 8) | inferred |
| 22 | 0x76e54c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x41, 4) | inferred |
| 23 | 0x76e54c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x41, 4) | inferred |
| 24 | 0x76e54c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x41, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x41, 4) | inferred |
| 25 | 0x76e54c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x41, 4) | inferred |
| 26 | 0x76e54c | (ram, 0x98630e, 2) = indirect((ram, 0x98630e, 2), (const, 0x41, 4)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (const, 0x41, 4) | inferred |
| 27 | 0x76e54c | (ram, 0xda1e18, 1) = indirect((ram, 0xda1e18, 1), (const, 0x41, 4)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1), (const, 0x41, 4) | inferred |
| 28 | 0x76e554 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 29 | 0x76e560 | *((unique, 0x10000270, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000270, 8), (const, 0x3f000000, 4) | exact |
| 30 | 0x76e560 | (ram, 0x98630e, 2) = indirect((ram, 0x98630e, 2), (const, 0x50, 4)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (const, 0x50, 4) | inferred |
| 31 | 0x76e560 | (ram, 0xda1e18, 1) = indirect((ram, 0xda1e18, 1), (const, 0x50, 4)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1), (const, 0x50, 4) | inferred |
| 32 | 0x76e560 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x758, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x758, 8) | inferred |
| 33 | 0x76e560 | (unique, 0x10000270, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x76e564 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x90, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 35 | 0x76e564 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x52, 4) | inferred |
| 36 | 0x76e564 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x52, 4) | inferred |
| 37 | 0x76e564 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x52, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x52, 4) | inferred |
| 38 | 0x76e564 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x52, 4) | inferred |
| 39 | 0x76e564 | (ram, 0x98630e, 2) = indirect((ram, 0x98630e, 2), (const, 0x52, 4)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (const, 0x52, 4) | inferred |
| 40 | 0x76e564 | (ram, 0xda1e18, 1) = indirect((ram, 0xda1e18, 1), (const, 0x52, 4)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1), (const, 0x52, 4) | inferred |
| 41 | 0x76e568 | *((unique, 0x1000153e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000153e, 8), (const, 0x0, 4) | exact |
| 42 | 0x76e568 | (ram, 0x98630e, 2) = indirect((ram, 0x98630e, 2), (const, 0x55, 4)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (const, 0x55, 4) | inferred |
| 43 | 0x76e568 | (ram, 0xda1e18, 1) = indirect((ram, 0xda1e18, 1), (const, 0x55, 4)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1), (const, 0x55, 4) | inferred |
| 44 | 0x76e568 | (unique, 0x10001536, 8) = ptrsub((register, 0x4000, 8), (const, 0x928, 8)) | (unique, 0x10001536, 8) | (register, 0x4000, 8), (const, 0x928, 8) | inferred |
| 45 | 0x76e568 | (unique, 0x1000153e, 8) = ptrsub((unique, 0x10001536, 8), (const, 0x10, 8)) | (unique, 0x1000153e, 8) | (unique, 0x10001536, 8), (const, 0x10, 8) | inferred |
| 46 | 0x76e568 | (unique, 0x10001546, 8) = ptrsub((register, 0x4000, 8), (const, 0x928, 8)) | (unique, 0x10001546, 8) | (register, 0x4000, 8), (const, 0x928, 8) | inferred |
| 47 | 0x76e568 | (unique, 0x1000154e, 8) = ptrsub((unique, 0x10001546, 8), (const, 0x14, 8)) | (unique, 0x1000154e, 8) | (unique, 0x10001546, 8), (const, 0x14, 8) | inferred |
| 48 | 0x76e568 | *((unique, 0x1000154e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000154e, 8), (const, 0x0, 4) | exact |
| 49 | 0x76e580 | *((unique, 0x100002a0, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100002a0, 8), (const, 0xffff, 2) | exact |
| 50 | 0x76e580 | (ram, 0x98630e, 2) = indirect((ram, 0x98630e, 2), (const, 0x6a, 4)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (const, 0x6a, 4) | inferred |
| 51 | 0x76e580 | (ram, 0xda1e18, 1) = indirect((ram, 0xda1e18, 1), (const, 0x6a, 4)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1), (const, 0x6a, 4) | inferred |
| 52 | 0x76e580 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8c8, 8) | inferred |
| 53 | 0x76e580 | (unique, 0x100002a0, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 54 | 0x76e584 | *((unique, 0x100002b8, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100002b8, 8), (const, 0xffff, 2) | exact |
| 55 | 0x76e584 | (ram, 0x98630e, 2) = indirect((ram, 0x98630e, 2), (const, 0x6d, 4)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (const, 0x6d, 4) | inferred |
| 56 | 0x76e584 | (ram, 0xda1e18, 1) = indirect((ram, 0xda1e18, 1), (const, 0x6d, 4)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1), (const, 0x6d, 4) | inferred |
| 57 | 0x76e584 | (unique, 0x100002a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c8, 8)) | (unique, 0x100002a8, 8) | (register, 0x4000, 8), (const, 0x8c8, 8) | inferred |
| 58 | 0x76e584 | (unique, 0x100002b8, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 59 | 0x76e584 | (unique, 0xbe00, 8) = ptradd((unique, 0x100002a8, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002a8, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 60 | 0x76e588 | *((unique, 0x100002d8, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100002d8, 8), (const, 0xffff, 2) | exact |
| 61 | 0x76e588 | (ram, 0x98630e, 2) = indirect((ram, 0x98630e, 2), (const, 0x70, 4)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (const, 0x70, 4) | inferred |
| 62 | 0x76e588 | (ram, 0xda1e18, 1) = indirect((ram, 0xda1e18, 1), (const, 0x70, 4)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1), (const, 0x70, 4) | inferred |
| 63 | 0x76e588 | (unique, 0x100002c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c8, 8)) | (unique, 0x100002c8, 8) | (register, 0x4000, 8), (const, 0x8c8, 8) | inferred |
| 64 | 0x76e588 | (unique, 0x100002d8, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 65 | 0x76e588 | (unique, 0xbe00, 8) = ptradd((unique, 0x100002c8, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002c8, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 66 | 0x76e58c | *((unique, 0x1000155e, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000155e, 8), (const, 0x0, 2) | exact |
| 67 | 0x76e58c | *((unique, 0x1000159e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000159e, 8), (const, 0x0, 4) | exact |
| 68 | 0x76e58c | (ram, 0x98630e, 2) = indirect((ram, 0x98630e, 2), (const, 0x68a, 4)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (const, 0x68a, 4) | inferred |
| 69 | 0x76e58c | (ram, 0x98630e, 2) = indirect((ram, 0x98630e, 2), (const, 0x68b, 4)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (const, 0x68b, 4) | inferred |
| 70 | 0x76e58c | (ram, 0xda1e18, 1) = indirect((ram, 0xda1e18, 1), (const, 0x68a, 4)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1), (const, 0x68a, 4) | inferred |
| 71 | 0x76e58c | (ram, 0xda1e18, 1) = indirect((ram, 0xda1e18, 1), (const, 0x68b, 4)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1), (const, 0x68b, 4) | inferred |
| 72 | 0x76e58c | (unique, 0x10001556, 8) = ptrsub((register, 0x4000, 8), (const, 0x928, 8)) | (unique, 0x10001556, 8) | (register, 0x4000, 8), (const, 0x928, 8) | inferred |
| 73 | 0x76e58c | (unique, 0x1000155e, 8) = ptrsub((unique, 0x10001556, 8), (const, 0x8, 8)) | (unique, 0x1000155e, 8) | (unique, 0x10001556, 8), (const, 0x8, 8) | inferred |
| 74 | 0x76e58c | (unique, 0x10001566, 8) = ptrsub((register, 0x4000, 8), (const, 0x928, 8)) | (unique, 0x10001566, 8) | (register, 0x4000, 8), (const, 0x928, 8) | inferred |
| 75 | 0x76e58c | (unique, 0x1000156e, 8) = ptrsub((unique, 0x10001566, 8), (const, 0xa, 8)) | (unique, 0x1000156e, 8) | (unique, 0x10001566, 8), (const, 0xa, 8) | inferred |
| 76 | 0x76e58c | (unique, 0x10001576, 8) = ptrsub((register, 0x4000, 8), (const, 0x928, 8)) | (unique, 0x10001576, 8) | (register, 0x4000, 8), (const, 0x928, 8) | inferred |
| 77 | 0x76e58c | (unique, 0x1000157e, 8) = ptrsub((unique, 0x10001576, 8), (const, 0xb, 8)) | (unique, 0x1000157e, 8) | (unique, 0x10001576, 8), (const, 0xb, 8) | inferred |
| 78 | 0x76e58c | (unique, 0x10001586, 8) = ptrsub((register, 0x4000, 8), (const, 0x928, 8)) | (unique, 0x10001586, 8) | (register, 0x4000, 8), (const, 0x928, 8) | inferred |
| 79 | 0x76e58c | (unique, 0x1000158e, 8) = ptrsub((unique, 0x10001586, 8), (const, 0xc, 8)) | (unique, 0x1000158e, 8) | (unique, 0x10001586, 8), (const, 0xc, 8) | inferred |
| 80 | 0x76e58c | *((unique, 0x1000156e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000156e, 8), (const, 0x0, 1) | exact |
| 81 | 0x76e58c | *((unique, 0x1000157e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000157e, 8), (const, 0x0, 1) | exact |
| 82 | 0x76e58c | *((unique, 0x1000158e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000158e, 8), (const, 0x0, 4) | exact |
| 83 | 0x76e58c | (unique, 0x10001596, 8) = ptrsub((register, 0x4000, 8), (const, 0x928, 8)) | (unique, 0x10001596, 8) | (register, 0x4000, 8), (const, 0x928, 8) | inferred |
| 84 | 0x76e58c | (unique, 0x1000159e, 8) = ptrsub((unique, 0x10001596, 8), (const, 0x0, 8)) | (unique, 0x1000159e, 8) | (unique, 0x10001596, 8), (const, 0x0, 8) | inferred |
| 85 | 0x76e58c | (unique, 0x100015a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x928, 8)) | (unique, 0x100015a6, 8) | (register, 0x4000, 8), (const, 0x928, 8) | inferred |
| 86 | 0x76e58c | (unique, 0x100015ae, 8) = ptrsub((unique, 0x100015a6, 8), (const, 0x4, 8)) | (unique, 0x100015ae, 8) | (unique, 0x100015a6, 8), (const, 0x4, 8) | inferred |
| 87 | 0x76e58c | *((unique, 0x100015ae, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100015ae, 8), (const, 0x0, 4) | exact |
| 88 | 0x76e590 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 89 | 0x76e590 | (unique, 0x10001b44, 8) = *((const, 0x1b1, 4)) | (unique, 0x10001b44, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 90 | 0x76e590 | (unique, 0x10000210, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000210, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 91 | 0x76e590 | (unique, 0xe300, 8) = ptradd((unique, 0x10000210, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000210, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 92 | 0x76e590 | (register, 0x40b0, 8) = cast((unique, 0x10001b44, 8)) | (register, 0x40b0, 8) | (unique, 0x10001b44, 8) | inferred |
| 93 | 0x76e5a0 | (unique, 0x100015b6, 2) = *((const, 0x1b1, 4)) | (unique, 0x100015b6, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 94 | 0x76e5a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x7a, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x7a, 8) | inferred |
| 95 | 0x76e5a0 | (unique, 0x4a100, 1) = subpiece((unique, 0x100015b6, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100015b6, 2), (const, 0x0, 4) | inferred |
| 96 | 0x76e5a0 | (register, 0x40b8, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x40b8, 8) | (unique, 0x4a100, 1) | inferred |
| 97 | 0x76e5a0 | (register, 0x40b8, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x40b8, 8) | (unique, 0x4a100, 1) | inferred |
| 98 | 0x76e5a4 | *((unique, 0x100015c0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100015c0, 8), (const, 0x0, 4) | exact |
| 99 | 0x76e5a4 | (ram, 0x98630e, 2) = indirect((ram, 0x98630e, 2), (const, 0x87, 4)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (const, 0x87, 4) | inferred |
| 100 | 0x76e5a4 | (ram, 0xda1e18, 1) = indirect((ram, 0xda1e18, 1), (const, 0x87, 4)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1), (const, 0x87, 4) | inferred |
| 101 | 0x76e5a4 | (unique, 0x100015b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100015b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x76e5a4 | (unique, 0x100015c0, 8) = ptrsub((unique, 0x100015b8, 8), (const, 0x734, 8)) | (unique, 0x100015c0, 8) | (unique, 0x100015b8, 8), (const, 0x734, 8) | inferred |
| 103 | 0x76e5a4 | (unique, 0x100015c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100015c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x76e5a4 | (unique, 0x100015d0, 8) = ptrsub((unique, 0x100015c8, 8), (const, 0x738, 8)) | (unique, 0x100015d0, 8) | (unique, 0x100015c8, 8), (const, 0x738, 8) | inferred |
| 105 | 0x76e5a4 | *((unique, 0x100015d0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100015d0, 8), (const, 0x0, 4) | exact |
| 106 | 0x76e5a8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 107 | 0x76e5a8 | (ram, 0x98630e, 2) = indirect((ram, 0x98630e, 2), (const, 0x8a, 4)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (const, 0x8a, 4) | inferred |
| 108 | 0x76e5a8 | (ram, 0xda1e18, 1) = indirect((ram, 0xda1e18, 1), (const, 0x8a, 4)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1), (const, 0x8a, 4) | inferred |
| 109 | 0x76e5a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb00, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb00, 8) | inferred |
| 110 | 0x76e5ac | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 111 | 0x76e5ac | (ram, 0x98630e, 2) = indirect((ram, 0x98630e, 2), (const, 0x8e, 4)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (const, 0x8e, 4) | inferred |
| 112 | 0x76e5ac | (ram, 0xda1e18, 1) = indirect((ram, 0xda1e18, 1), (const, 0x8e, 4)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1), (const, 0x8e, 4) | inferred |
| 113 | 0x76e5ac | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa86, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa86, 8) | inferred |
| 114 | 0x76e5b8 | (register, 0x4008, 8) = int_zext((unique, 0x10001b4c, 4)) | (register, 0x4008, 8) | (unique, 0x10001b4c, 4) | inferred |
| 115 | 0x76e5b8 | (unique, 0x10001b4c, 4) = cast((register, 0x4008, 4)) | (unique, 0x10001b4c, 4) | (register, 0x4008, 4) | inferred |
| 116 | 0x76e5bc | (register, 0x108, 1) = int_notequal((ram, 0xda1e18, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xda1e18, 1), (const, 0x0, 1) | inferred |
| 117 | 0x76e5c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100014f0, 8) | exact |
| 118 | 0x76e5c0 | (unique, 0x10000338, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000338, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 119 | 0x76e5c0 | (unique, 0x10001484, 8) = ptrsub((unique, 0x10000338, 8), (const, 0x0, 8)) | (unique, 0x10001484, 8) | (unique, 0x10000338, 8), (const, 0x0, 8) | inferred |
| 120 | 0x76e5c0 | (unique, 0x100014c0, 8) = ptrsub((unique, 0x10001484, 8), (const, 0x0, 8)) | (unique, 0x100014c0, 8) | (unique, 0x10001484, 8), (const, 0x0, 8) | inferred |
| 121 | 0x76e5c0 | (unique, 0x100014d8, 8) = ptrsub((unique, 0x100014c0, 8), (const, 0x0, 8)) | (unique, 0x100014d8, 8) | (unique, 0x100014c0, 8), (const, 0x0, 8) | inferred |
| 122 | 0x76e5c0 | (unique, 0x100014f0, 8) = ptrsub((unique, 0x100014d8, 8), (const, 0x0, 8)) | (unique, 0x100014f0, 8) | (unique, 0x100014d8, 8), (const, 0x0, 8) | inferred |
| 123 | 0x76e5c8 | (unique, 0x59b00, 1) = int_or((register, 0x108, 1), (const, 0x30, 1)) | (unique, 0x59b00, 1) | (register, 0x108, 1), (const, 0x30, 1) | inferred |
| 124 | 0x76e5cc | *((unique, 0xbc00, 8)) = (unique, 0x10001b50, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10001b50, 1) | exact |
| 125 | 0x76e5cc | (ram, 0x98630e, 2) = indirect((ram, 0x98630e, 2), (const, 0xa6, 4)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (const, 0xa6, 4) | inferred |
| 126 | 0x76e5cc | (ram, 0xda1e18, 1) = indirect((ram, 0xda1e18, 1), (const, 0xa6, 4)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1), (const, 0xa6, 4) | inferred |
| 127 | 0x76e5cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa84, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa84, 8) | inferred |
| 128 | 0x76e5cc | (unique, 0x10001b50, 1) = cast((unique, 0x59b00, 1)) | (unique, 0x10001b50, 1) | (unique, 0x59b00, 1) | inferred |
| 129 | 0x76e5d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 130 | 0x76e5d0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 131 | 0x76e5d4 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 132 | 0x76e5d4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xab, 4) | inferred |
| 133 | 0x76e5d4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xab, 4) | inferred |
| 134 | 0x76e5d4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xab, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xab, 4) | inferred |
| 135 | 0x76e5d4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xab, 4) | inferred |
| 136 | 0x76e5d4 | (ram, 0x98630e, 2) = indirect((ram, 0x98630e, 2), (const, 0xab, 4)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (const, 0xab, 4) | inferred |
| 137 | 0x76e5d4 | (ram, 0xda1e18, 1) = indirect((ram, 0xda1e18, 1), (const, 0xab, 4)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1), (const, 0xab, 4) | inferred |
| 138 | 0x76e5e8 | (unique, 0x10000220, 8) = ptrsub((const, 0x0, 8), (const, 0xda6844, 8)) | (unique, 0x10000220, 8) | (const, 0x0, 8), (const, 0xda6844, 8) | inferred |
| 139 | 0x76e5e8 | (unique, 0x10001420, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x14, 8)) | (unique, 0x10001420, 8) | (unique, 0x10000220, 8), (const, 0x14, 8) | inferred |
| 140 | 0x76e5e8 | (unique, 0x10001430, 8) = ptradd((unique, 0x10001420, 8), (register, 0x40b8, 8), (const, 0xe0, 8)) | (unique, 0x10001430, 8) | (unique, 0x10001420, 8), (register, 0x40b8, 8), (const, 0xe0, 8) | inferred |
| 141 | 0x76e5e8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10001430, 8), (const, 0x0, 8)) | (unique, 0x23700, 8) | (unique, 0x10001430, 8), (const, 0x0, 8) | inferred |
| 142 | 0x76e5ec | *((unique, 0xc200, 8)) = (unique, 0x10001b51, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001b51, 8) | exact |
| 143 | 0x76e5ec | (ram, 0x98630e, 2) = indirect((ram, 0x98630e, 2), (const, 0xbe, 4)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (const, 0xbe, 4) | inferred |
| 144 | 0x76e5ec | (ram, 0xda1e18, 1) = indirect((ram, 0xda1e18, 1), (const, 0xbe, 4)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1), (const, 0xbe, 4) | inferred |
| 145 | 0x76e5ec | (unique, 0x10000350, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x76e5ec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000350, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000350, 8), (const, 0x4a8, 8) | inferred |
| 147 | 0x76e5ec | (unique, 0x10001b51, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001b51, 8) | (unique, 0x23700, 8) | inferred |
| 148 | 0x76e5f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 149 | 0x76e5f0 | (unique, 0x10000230, 8) = ptrsub((const, 0x0, 8), (const, 0xda6844, 8)) | (unique, 0x10000230, 8) | (const, 0x0, 8), (const, 0xda6844, 8) | inferred |
| 150 | 0x76e5f0 | (unique, 0x10001448, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x14, 8)) | (unique, 0x10001448, 8) | (unique, 0x10000230, 8), (const, 0x14, 8) | inferred |
| 151 | 0x76e5f0 | (unique, 0x10001458, 8) = ptradd((unique, 0x10001448, 8), (register, 0x40b8, 8), (const, 0xe0, 8)) | (unique, 0x10001458, 8) | (unique, 0x10001448, 8), (register, 0x40b8, 8), (const, 0xe0, 8) | inferred |
| 152 | 0x76e5f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001458, 8), (const, 0xd0, 8)) | (unique, 0xc000, 8) | (unique, 0x10001458, 8), (const, 0xd0, 8) | inferred |
| 153 | 0x76e5f4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 154 | 0x76e5f4 | (ram, 0x98630e, 2) = indirect((ram, 0x98630e, 2), (const, 0xc3, 4)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (const, 0xc3, 4) | inferred |
| 155 | 0x76e5f4 | (ram, 0xda1e18, 1) = indirect((ram, 0xda1e18, 1), (const, 0xc3, 4)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1), (const, 0xc3, 4) | inferred |
| 156 | 0x76e5f4 | (unique, 0x10000370, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000370, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 157 | 0x76e5f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x4b8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000370, 8), (const, 0x4b8, 8) | inferred |
| 158 | 0x76e5f8 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 159 | 0x76e5f8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 160 | 0x76e5f8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 161 | 0x76e5f8 | if ((unique, 0x30c00, 1)) goto (ram, 0x76e61c, 1) |  | (ram, 0x76e61c, 1), (unique, 0x30c00, 1) | inferred |
| 162 | 0x76e5fc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 163 | 0x76e5fc | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xca, 4) | inferred |
| 164 | 0x76e5fc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xca, 4) | inferred |
| 165 | 0x76e5fc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xca, 4) | inferred |
| 166 | 0x76e5fc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xca, 4) | inferred |
| 167 | 0x76e5fc | (ram, 0x98630e, 2) = indirect((ram, 0x98630e, 2), (const, 0xca, 4)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (const, 0xca, 4) | inferred |
| 168 | 0x76e5fc | (ram, 0xda1e18, 1) = indirect((ram, 0xda1e18, 1), (const, 0xca, 4)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1), (const, 0xca, 4) | inferred |
| 169 | 0x76e600 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 170 | 0x76e604 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 171 | 0x76e604 | if ((unique, 0x31300, 1)) goto (ram, 0x76e61c, 1) |  | (ram, 0x76e61c, 1), (unique, 0x31300, 1) | inferred |
| 172 | 0x76e618 | (ram, 0x325900, 8)((unique, 0x10001b59, 8), (register, 0x4008, 4)) |  | (ram, 0x325900, 8), (unique, 0x10001b59, 8), (register, 0x4008, 4) | inferred |
| 173 | 0x76e618 | (register, 0x4008, 4) = int_zext((ram, 0x98630e, 2)) | (register, 0x4008, 4) | (ram, 0x98630e, 2) | inferred |
| 174 | 0x76e618 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xd7, 4) | inferred |
| 175 | 0x76e618 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xd7, 4) | inferred |
| 176 | 0x76e618 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xd7, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xd7, 4) | inferred |
| 177 | 0x76e618 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xd7, 4) | inferred |
| 178 | 0x76e618 | (ram, 0x98630e, 2) = indirect((ram, 0x98630e, 2), (const, 0xd7, 4)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (const, 0xd7, 4) | inferred |
| 179 | 0x76e618 | (ram, 0xda1e18, 1) = indirect((ram, 0xda1e18, 1), (const, 0xd7, 4)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1), (const, 0xd7, 4) | inferred |
| 180 | 0x76e618 | (unique, 0x10001b59, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10001b59, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 181 | 0x76e61c | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (st... | inferred |
| 182 | 0x76e61c | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 183 | 0x76e61c | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 184 | 0x76e61c | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 185 | 0x76e61c | (ram, 0x98630e, 2) = phi((ram, 0x98630e, 2), (ram, 0x98630e, 2), (ram, 0x98630e, 2)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (ram, 0x98630e, 2), (ram, 0x98630e, 2) | inferred |
| 186 | 0x76e61c | (ram, 0xda1e18, 1) = phi((ram, 0xda1e18, 1), (ram, 0xda1e18, 1), (ram, 0xda1e18, 1)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1), (ram, 0xda1e18, 1), (ram, 0xda1e18, 1) | inferred |
| 187 | 0x76e628 | (register, 0x4000, 8) = (ram, 0x32de80, 8)((unique, 0x10000218, 8), (unique, 0x4a100, 1)) | (register, 0x4000, 8) | (ram, 0x32de80, 8), (unique, 0x10000218, 8), (unique, 0x4a100, 1) | inferred |
| 188 | 0x76e628 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xdd, 4) | inferred |
| 189 | 0x76e628 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xdd, 4) | inferred |
| 190 | 0x76e628 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xdd, 4) | inferred |
| 191 | 0x76e628 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xdd, 4) | inferred |
| 192 | 0x76e628 | (ram, 0x98630e, 2) = indirect((ram, 0x98630e, 2), (const, 0xdd, 4)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (const, 0xdd, 4) | inferred |
| 193 | 0x76e628 | (ram, 0xda1e18, 1) = indirect((ram, 0xda1e18, 1), (const, 0xdd, 4)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1), (const, 0xdd, 4) | inferred |
| 194 | 0x76e628 | (unique, 0x10000218, 8) = ptrsub((const, 0x0, 8), (const, 0xda6844, 8)) | (unique, 0x10000218, 8) | (const, 0x0, 8), (const, 0xda6844, 8) | inferred |
| 195 | 0x76e62c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 196 | 0x76e62c | (ram, 0x98630e, 2) = indirect((ram, 0x98630e, 2), (const, 0xdf, 4)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (const, 0xdf, 4) | inferred |
| 197 | 0x76e62c | (ram, 0xda1e18, 1) = indirect((ram, 0xda1e18, 1), (const, 0xdf, 4)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1), (const, 0xdf, 4) | inferred |
| 198 | 0x76e62c | (unique, 0x10000388, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000388, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 199 | 0x76e62c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x4b0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000388, 8), (const, 0x4b0, 8) | inferred |
| 200 | 0x76e634 | (unique, 0x100003a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 201 | 0x76e634 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0x574, 8)) | (unique, 0x23700, 8) | (unique, 0x100003a0, 8), (const, 0x574, 8) | inferred |
| 202 | 0x76e638 | (unique, 0x100003b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 203 | 0x76e638 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x575, 8)) | (unique, 0x23700, 8) | (unique, 0x100003b8, 8), (const, 0x575, 8) | inferred |
| 204 | 0x76e63c | (unique, 0x100003d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 205 | 0x76e63c | (unique, 0x23700, 8) = ptrsub((unique, 0x100003d0, 8), (const, 0x576, 8)) | (unique, 0x23700, 8) | (unique, 0x100003d0, 8), (const, 0x576, 8) | inferred |
| 206 | 0x76e640 | (unique, 0x100003e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 207 | 0x76e640 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x577, 8)) | (unique, 0x23700, 8) | (unique, 0x100003e8, 8), (const, 0x577, 8) | inferred |
| 208 | 0x76e64c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 209 | 0x76e64c | (ram, 0x98630e, 2) = indirect((ram, 0x98630e, 2), (const, 0x101, 4)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (const, 0x101, 4) | inferred |
| 210 | 0x76e64c | (ram, 0xda1e18, 1) = indirect((ram, 0xda1e18, 1), (const, 0x101, 4)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1), (const, 0x101, 4) | inferred |
| 211 | 0x76e64c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb98, 8) | inferred |
| 212 | 0x76e650 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 213 | 0x76e650 | (ram, 0x98630e, 2) = indirect((ram, 0x98630e, 2), (const, 0x104, 4)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (const, 0x104, 4) | inferred |
| 214 | 0x76e650 | (ram, 0xda1e18, 1) = indirect((ram, 0xda1e18, 1), (const, 0x104, 4)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1), (const, 0x104, 4) | inferred |
| 215 | 0x76e650 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa28, 8) | inferred |
| 216 | 0x76e654 | *((unique, 0x100015d8, 8)) = (const, 0x41a00000, 4) |  | (const, 0x1b1, 4), (unique, 0x100015d8, 8), (const, 0x41a00000, 4) | exact |
| 217 | 0x76e654 | (ram, 0x98630e, 2) = indirect((ram, 0x98630e, 2), (const, 0x106, 4)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (const, 0x106, 4) | inferred |
| 218 | 0x76e654 | (ram, 0xda1e18, 1) = indirect((ram, 0xda1e18, 1), (const, 0x106, 4)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1), (const, 0x106, 4) | inferred |
| 219 | 0x76e654 | (unique, 0x100015d8, 8) = ptrsub((register, 0x4000, 8), (const, 0xa20, 8)) | (unique, 0x100015d8, 8) | (register, 0x4000, 8), (const, 0xa20, 8) | inferred |
| 220 | 0x76e654 | (unique, 0x100015e0, 8) = ptrsub((register, 0x4000, 8), (const, 0xa24, 8)) | (unique, 0x100015e0, 8) | (register, 0x4000, 8), (const, 0xa24, 8) | inferred |
| 221 | 0x76e654 | *((unique, 0x100015e0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100015e0, 8), (const, 0x0, 4) | exact |
| 222 | 0x76e658 | (ram, 0x31b590, 8)((register, 0x40b0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x31b590, 8), (register, 0x40b0, 8), (unique, 0x23700, 8), (u... | inferred |
| 223 | 0x76e658 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x108, 4) | inferred |
| 224 | 0x76e658 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x108, 4) | inferred |
| 225 | 0x76e658 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x108, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x108, 4) | inferred |
| 226 | 0x76e658 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x108, 4) | inferred |
| 227 | 0x76e658 | (ram, 0x98630e, 2) = indirect((ram, 0x98630e, 2), (const, 0x108, 4)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (const, 0x108, 4) | inferred |
| 228 | 0x76e658 | (ram, 0xda1e18, 1) = indirect((ram, 0xda1e18, 1), (const, 0x108, 4)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1), (const, 0x108, 4) | inferred |
| 229 | 0x76e65c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 230 | 0x76e65c | (unique, 0x10000418, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000418, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 231 | 0x76e65c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000418, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000418, 8), (const, 0x568, 8) | inferred |
| 232 | 0x76e660 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 233 | 0x76e660 | (unique, 0x10000430, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000430, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 234 | 0x76e660 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000430, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000430, 8), (const, 0x4a8, 8) | inferred |
| 235 | 0x76e664 | (unique, 0x10001b69, 8) = int_and((unique, 0x10001b61, 8), (const, 0xfffffffffffff0ff, 8)) | (unique, 0x10001b69, 8) | (unique, 0x10001b61, 8), (const, 0xfffffffffffff0ff, 8) | inferred |
| 236 | 0x76e664 | (unique, 0x10001b61, 8) = cast((register, 0x4048, 8)) | (unique, 0x10001b61, 8) | (register, 0x4048, 8) | inferred |
| 237 | 0x76e664 | (register, 0x4048, 8) = cast((unique, 0x10001b69, 8)) | (register, 0x4048, 8) | (unique, 0x10001b69, 8) | inferred |
| 238 | 0x76e668 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 239 | 0x76e668 | (ram, 0x98630e, 2) = indirect((ram, 0x98630e, 2), (const, 0x10f, 4)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (const, 0x10f, 4) | inferred |
| 240 | 0x76e668 | (ram, 0xda1e18, 1) = indirect((ram, 0xda1e18, 1), (const, 0x10f, 4)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1), (const, 0x10f, 4) | inferred |
| 241 | 0x76e668 | (unique, 0x10000448, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000448, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 242 | 0x76e668 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000448, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000448, 8), (const, 0x568, 8) | inferred |
| 243 | 0x76e66c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 244 | 0x76e66c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xcc, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xcc, 8) | inferred |
| 245 | 0x76e670 | (unique, 0x30a00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 246 | 0x76e670 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 247 | 0x76e670 | if ((unique, 0x30c00, 1)) goto (ram, 0x76e720, 1) |  | (ram, 0x76e720, 1), (unique, 0x30c00, 1) | inferred |
| 248 | 0x76e680 | (unique, 0x10001ba9, 8) = int_or((unique, 0x10001ba1, 8), (const, 0x800, 8)) | (unique, 0x10001ba9, 8) | (unique, 0x10001ba1, 8), (const, 0x800, 8) | inferred |
| 249 | 0x76e680 | (unique, 0x10001ba1, 8) = cast((unique, 0x10001468, 8)) | (unique, 0x10001ba1, 8) | (unique, 0x10001468, 8) | inferred |
| 250 | 0x76e680 | (register, 0x4048, 8) = cast((unique, 0x10001ba9, 8)) | (register, 0x4048, 8) | (unique, 0x10001ba9, 8) | inferred |
| 251 | 0x76e684 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 252 | 0x76e684 | (ram, 0x98630e, 2) = indirect((unique, 0x10001471, 2), (const, 0x129, 4)) | (ram, 0x98630e, 2) | (unique, 0x10001471, 2), (const, 0x129, 4) | inferred |
| 253 | 0x76e684 | (ram, 0xda1e18, 1) = indirect((unique, 0x10001473, 1), (const, 0x129, 4)) | (ram, 0xda1e18, 1) | (unique, 0x10001473, 1), (const, 0x129, 4) | inferred |
| 254 | 0x76e684 | (unique, 0x10000468, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000468, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 255 | 0x76e684 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000468, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000468, 8), (const, 0x568, 8) | inferred |
| 256 | 0x76e688 | (unique, 0x7e500, 8) = int_and((unique, 0x10001bb1, 8), (const, 0x200, 8)) | (unique, 0x7e500, 8) | (unique, 0x10001bb1, 8), (const, 0x200, 8) | inferred |
| 257 | 0x76e688 | (register, 0x108, 1) = int_equal((unique, 0x7e500, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 8) | inferred |
| 258 | 0x76e688 | (register, 0x4048, 8) = phi((unique, 0x10001468, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x10001468, 8), (register, 0x4048, 8) | inferred |
| 259 | 0x76e688 | (ram, 0x98630e, 2) = phi((unique, 0x10001471, 2), (ram, 0x98630e, 2)) | (ram, 0x98630e, 2) | (unique, 0x10001471, 2), (ram, 0x98630e, 2) | inferred |
| 260 | 0x76e688 | (ram, 0xda1e18, 1) = phi((unique, 0x10001473, 1), (ram, 0xda1e18, 1)) | (ram, 0xda1e18, 1) | (unique, 0x10001473, 1), (ram, 0xda1e18, 1) | inferred |
| 261 | 0x76e688 | (unique, 0x10001bb1, 8) = cast((register, 0x4048, 8)) | (unique, 0x10001bb1, 8) | (register, 0x4048, 8) | inferred |
| 262 | 0x76e690 | (register, 0x4058, 8) = int_zext((register, 0x108, 1)) | (register, 0x4058, 8) | (register, 0x108, 1) | inferred |
| 263 | 0x76e698 | (register, 0x4058, 8) = int_mult((register, 0x4058, 8), (const, 0x4, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 264 | 0x76e69c | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100001e0, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100001e0, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 265 | 0x76e69c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001bb9, 8) | exact |
| 266 | 0x76e69c | (unique, 0x100001e0, 8) = ptrsub((const, 0x0, 8), (const, 0x8612e0, 8)) | (unique, 0x100001e0, 8) | (const, 0x0, 8), (const, 0x8612e0, 8) | inferred |
| 267 | 0x76e69c | (unique, 0x10001bb9, 8) = cast((unique, 0x1a5b00, 8)) | (unique, 0x10001bb9, 8) | (unique, 0x1a5b00, 8) | inferred |
| 268 | 0x76e6a8 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100001e8, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100001e8, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 269 | 0x76e6a8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10001bc1, 8) | exact |
| 270 | 0x76e6a8 | (unique, 0x100001e8, 8) = ptrsub((const, 0x0, 8), (const, 0x8612e8, 8)) | (unique, 0x100001e8, 8) | (const, 0x0, 8), (const, 0x8612e8, 8) | inferred |
| 271 | 0x76e6a8 | (unique, 0x10001bc1, 8) = cast((unique, 0x1a5b00, 8)) | (unique, 0x10001bc1, 8) | (unique, 0x1a5b00, 8) | inferred |
| 272 | 0x76e6ac | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 273 | 0x76e6ac | (unique, 0x10000480, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000480, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 274 | 0x76e6ac | (unique, 0x10000490, 8) = ptrsub((unique, 0x10000480, 8), (const, 0x0, 8)) | (unique, 0x10000490, 8) | (unique, 0x10000480, 8), (const, 0x0, 8) | inferred |
| 275 | 0x76e6ac | (unique, 0x100004a0, 8) = ptrsub((unique, 0x10000490, 8), (const, 0x0, 8)) | (unique, 0x100004a0, 8) | (unique, 0x10000490, 8), (const, 0x0, 8) | inferred |
| 276 | 0x76e6ac | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004a0, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004a0, 8), (const, 0x32, 8) | inferred |
| 277 | 0x76e6b4 | *((unique, 0xbc00, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | exact |
| 278 | 0x76e6b4 | (ram, 0x98630e, 2) = indirect((ram, 0x98630e, 2), (const, 0x157, 4)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (const, 0x157, 4) | inferred |
| 279 | 0x76e6b4 | (ram, 0xda1e18, 1) = indirect((ram, 0xda1e18, 1), (const, 0x157, 4)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1), (const, 0x157, 4) | inferred |
| 280 | 0x76e6b4 | (unique, 0x100004b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x100004b8, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 281 | 0x76e6b4 | (unique, 0x100004c8, 8) = ptradd((unique, 0x100004b8, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100004c8, 8) | (unique, 0x100004b8, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 282 | 0x76e6b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004c8, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004c8, 8), (const, 0xa, 8) | inferred |
| 283 | 0x76e6b8 | *((unique, 0xbc00, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | exact |
| 284 | 0x76e6b8 | (ram, 0x98630e, 2) = indirect((ram, 0x98630e, 2), (const, 0x15a, 4)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (const, 0x15a, 4) | inferred |
| 285 | 0x76e6b8 | (ram, 0xda1e18, 1) = indirect((ram, 0xda1e18, 1), (const, 0x15a, 4)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1), (const, 0x15a, 4) | inferred |
| 286 | 0x76e6b8 | (unique, 0x100004d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x100004d8, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 287 | 0x76e6b8 | (unique, 0x100004e8, 8) = ptradd((unique, 0x100004d8, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100004e8, 8) | (unique, 0x100004d8, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 288 | 0x76e6b8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004e8, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004e8, 8), (const, 0xa, 8) | inferred |
| 289 | 0x76e6c0 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1b0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1b0, 2) | inferred |
| 290 | 0x76e6c4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 291 | 0x76e6c4 | (ram, 0x98630e, 2) = indirect((ram, 0x98630e, 2), (const, 0x168, 4)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (const, 0x168, 4) | inferred |
| 292 | 0x76e6c4 | (ram, 0xda1e18, 1) = indirect((ram, 0xda1e18, 1), (const, 0x168, 4)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1), (const, 0x168, 4) | inferred |
| 293 | 0x76e6c4 | (unique, 0x100004f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x100004f8, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 294 | 0x76e6c4 | (unique, 0x10000508, 8) = ptradd((unique, 0x100004f8, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000508, 8) | (unique, 0x100004f8, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 295 | 0x76e6c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000508, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000508, 8), (const, 0x4, 8) | inferred |
| 296 | 0x76e6c8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 297 | 0x76e6c8 | (ram, 0x98630e, 2) = indirect((ram, 0x98630e, 2), (const, 0x16b, 4)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (const, 0x16b, 4) | inferred |
| 298 | 0x76e6c8 | (ram, 0xda1e18, 1) = indirect((ram, 0xda1e18, 1), (const, 0x16b, 4)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1), (const, 0x16b, 4) | inferred |
| 299 | 0x76e6c8 | (unique, 0x10000518, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x10000518, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 300 | 0x76e6c8 | (unique, 0x10000528, 8) = ptradd((unique, 0x10000518, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000528, 8) | (unique, 0x10000518, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 301 | 0x76e6c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000528, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000528, 8), (const, 0x4, 8) | inferred |
| 302 | 0x76e6cc | *((unique, 0xbe00, 8)) = (const, 0x14, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x14, 2) | exact |
| 303 | 0x76e6cc | (ram, 0x98630e, 2) = indirect((ram, 0x98630e, 2), (const, 0x16e, 4)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (const, 0x16e, 4) | inferred |
| 304 | 0x76e6cc | (ram, 0xda1e18, 1) = indirect((ram, 0xda1e18, 1), (const, 0x16e, 4)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1), (const, 0x16e, 4) | inferred |
| 305 | 0x76e6cc | (unique, 0x10000538, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x10000538, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 306 | 0x76e6cc | (unique, 0x10000548, 8) = ptradd((unique, 0x10000538, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000548, 8) | (unique, 0x10000538, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 307 | 0x76e6cc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000548, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000548, 8), (const, 0x8, 8) | inferred |
| 308 | 0x76e6d0 | *((unique, 0x10000568, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000568, 8), (register, 0x5000, 4) | exact |
| 309 | 0x76e6d0 | (ram, 0x98630e, 2) = indirect((ram, 0x98630e, 2), (const, 0x170, 4)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (const, 0x170, 4) | inferred |
| 310 | 0x76e6d0 | (ram, 0xda1e18, 1) = indirect((ram, 0xda1e18, 1), (const, 0x170, 4)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1), (const, 0x170, 4) | inferred |
| 311 | 0x76e6d0 | (unique, 0x10000558, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x10000558, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 312 | 0x76e6d0 | (unique, 0x10000568, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000568, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 313 | 0x76e6d0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000558, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000558, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 314 | 0x76e6d4 | *((unique, 0x10000588, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000588, 8), (register, 0x5020, 4) | exact |
| 315 | 0x76e6d4 | (ram, 0x98630e, 2) = indirect((ram, 0x98630e, 2), (const, 0x172, 4)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (const, 0x172, 4) | inferred |
| 316 | 0x76e6d4 | (ram, 0xda1e18, 1) = indirect((ram, 0xda1e18, 1), (const, 0x172, 4)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1), (const, 0x172, 4) | inferred |
| 317 | 0x76e6d4 | (unique, 0x10000578, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x10000578, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 318 | 0x76e6d4 | (unique, 0x10000588, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000588, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 319 | 0x76e6d4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000578, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000578, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 320 | 0x76e6d8 | *((unique, 0xbe00, 8)) = (const, 0x14, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x14, 2) | exact |
| 321 | 0x76e6d8 | (ram, 0x98630e, 2) = indirect((ram, 0x98630e, 2), (const, 0x175, 4)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (const, 0x175, 4) | inferred |
| 322 | 0x76e6d8 | (ram, 0xda1e18, 1) = indirect((ram, 0xda1e18, 1), (const, 0x175, 4)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1), (const, 0x175, 4) | inferred |
| 323 | 0x76e6d8 | (unique, 0x10000598, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x10000598, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 324 | 0x76e6d8 | (unique, 0x100005a8, 8) = ptradd((unique, 0x10000598, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100005a8, 8) | (unique, 0x10000598, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 325 | 0x76e6d8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100005a8, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100005a8, 8), (const, 0x8, 8) | inferred |
| 326 | 0x76e6dc | if ((register, 0x108, 1)) goto (ram, 0x76e754, 1) |  | (ram, 0x76e754, 1), (register, 0x108, 1) | inferred |
| 327 | 0x76e6ec | *((unique, 0x100015f8, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100015f8, 8), (const, 0x3f800000, 4) | exact |
| 328 | 0x76e6ec | (ram, 0x98630e, 2) = indirect((ram, 0x98630e, 2), (const, 0x185, 4)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (const, 0x185, 4) | inferred |
| 329 | 0x76e6ec | (ram, 0xda1e18, 1) = indirect((ram, 0xda1e18, 1), (const, 0x185, 4)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1), (const, 0x185, 4) | inferred |
| 330 | 0x76e6ec | (unique, 0x100015e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x100015e8, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 331 | 0x76e6ec | (unique, 0x100015f0, 8) = ptradd((unique, 0x100015e8, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x100015f0, 8) | (unique, 0x100015e8, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 332 | 0x76e6ec | (unique, 0x100015f8, 8) = ptrsub((unique, 0x100015f0, 8), (const, 0x0, 8)) | (unique, 0x100015f8, 8) | (unique, 0x100015f0, 8), (const, 0x0, 8) | inferred |
| 333 | 0x76e6ec | (unique, 0x10001600, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x10001600, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 334 | 0x76e6ec | (unique, 0x10001608, 8) = ptradd((unique, 0x10001600, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10001608, 8) | (unique, 0x10001600, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 335 | 0x76e6ec | (unique, 0x10001610, 8) = ptrsub((unique, 0x10001608, 8), (const, 0x4, 8)) | (unique, 0x10001610, 8) | (unique, 0x10001608, 8), (const, 0x4, 8) | inferred |
| 336 | 0x76e6ec | *((unique, 0x10001610, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10001610, 8), (const, 0x3f800000, 4) | exact |
| 337 | 0x76e6f0 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 338 | 0x76e6f0 | (ram, 0x98630e, 2) = indirect((ram, 0x98630e, 2), (const, 0x187, 4)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (const, 0x187, 4) | inferred |
| 339 | 0x76e6f0 | (ram, 0xda1e18, 1) = indirect((ram, 0xda1e18, 1), (const, 0x187, 4)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1), (const, 0x187, 4) | inferred |
| 340 | 0x76e6f0 | (unique, 0x100005f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x100005f0, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 341 | 0x76e6f0 | (unique, 0x10000600, 8) = ptradd((unique, 0x100005f0, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000600, 8) | (unique, 0x100005f0, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 342 | 0x76e6f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000600, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000600, 8), (const, 0xc, 8) | inferred |
| 343 | 0x76e6f4 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 344 | 0x76e6f4 | (ram, 0x98630e, 2) = indirect((ram, 0x98630e, 2), (const, 0x189, 4)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (const, 0x189, 4) | inferred |
| 345 | 0x76e6f4 | (ram, 0xda1e18, 1) = indirect((ram, 0xda1e18, 1), (const, 0x189, 4)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1), (const, 0x189, 4) | inferred |
| 346 | 0x76e6f4 | (unique, 0x10000610, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x10000610, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 347 | 0x76e6f4 | (unique, 0x10000620, 8) = ptradd((unique, 0x10000610, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000620, 8) | (unique, 0x10000610, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 348 | 0x76e6f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000620, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000620, 8), (const, 0x10, 8) | inferred |
| 349 | 0x76e6f8 | *((unique, 0x10001628, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10001628, 8), (const, 0x3f800000, 4) | exact |
| 350 | 0x76e6f8 | (ram, 0x98630e, 2) = indirect((ram, 0x98630e, 2), (const, 0x18b, 4)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (const, 0x18b, 4) | inferred |
| 351 | 0x76e6f8 | (ram, 0xda1e18, 1) = indirect((ram, 0xda1e18, 1), (const, 0x18b, 4)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1), (const, 0x18b, 4) | inferred |
| 352 | 0x76e6f8 | (unique, 0x10001618, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x10001618, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 353 | 0x76e6f8 | (unique, 0x10001620, 8) = ptradd((unique, 0x10001618, 8), (const, 0x5, 8), (const, 0x18, 8)) | (unique, 0x10001620, 8) | (unique, 0x10001618, 8), (const, 0x5, 8), (const, 0x18, 8) | inferred |
| 354 | 0x76e6f8 | (unique, 0x10001628, 8) = ptrsub((unique, 0x10001620, 8), (const, 0x0, 8)) | (unique, 0x10001628, 8) | (unique, 0x10001620, 8), (const, 0x0, 8) | inferred |
| 355 | 0x76e6f8 | (unique, 0x10001630, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x10001630, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 356 | 0x76e6f8 | (unique, 0x10001638, 8) = ptradd((unique, 0x10001630, 8), (const, 0x5, 8), (const, 0x18, 8)) | (unique, 0x10001638, 8) | (unique, 0x10001630, 8), (const, 0x5, 8), (const, 0x18, 8) | inferred |
| 357 | 0x76e6f8 | (unique, 0x10001640, 8) = ptrsub((unique, 0x10001638, 8), (const, 0x4, 8)) | (unique, 0x10001640, 8) | (unique, 0x10001638, 8), (const, 0x4, 8) | inferred |
| 358 | 0x76e6f8 | *((unique, 0x10001640, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10001640, 8), (const, 0x3f800000, 4) | exact |
| 359 | 0x76e6fc | *((unique, 0x10001658, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10001658, 8), (const, 0x3f800000, 4) | exact |
| 360 | 0x76e6fc | (ram, 0x98630e, 2) = indirect((ram, 0x98630e, 2), (const, 0x18d, 4)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (const, 0x18d, 4) | inferred |
| 361 | 0x76e6fc | (ram, 0xda1e18, 1) = indirect((ram, 0xda1e18, 1), (const, 0x18d, 4)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1), (const, 0x18d, 4) | inferred |
| 362 | 0x76e6fc | (unique, 0x10001648, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x10001648, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 363 | 0x76e6fc | (unique, 0x10001650, 8) = ptradd((unique, 0x10001648, 8), (const, 0x5, 8), (const, 0x18, 8)) | (unique, 0x10001650, 8) | (unique, 0x10001648, 8), (const, 0x5, 8), (const, 0x18, 8) | inferred |
| 364 | 0x76e6fc | (unique, 0x10001658, 8) = ptrsub((unique, 0x10001650, 8), (const, 0xc, 8)) | (unique, 0x10001658, 8) | (unique, 0x10001650, 8), (const, 0xc, 8) | inferred |
| 365 | 0x76e6fc | (unique, 0x10001660, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x10001660, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 366 | 0x76e6fc | (unique, 0x10001668, 8) = ptradd((unique, 0x10001660, 8), (const, 0x5, 8), (const, 0x18, 8)) | (unique, 0x10001668, 8) | (unique, 0x10001660, 8), (const, 0x5, 8), (const, 0x18, 8) | inferred |
| 367 | 0x76e6fc | (unique, 0x10001670, 8) = ptrsub((unique, 0x10001668, 8), (const, 0x10, 8)) | (unique, 0x10001670, 8) | (unique, 0x10001668, 8), (const, 0x10, 8) | inferred |
| 368 | 0x76e6fc | *((unique, 0x10001670, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10001670, 8), (const, 0x3f800000, 4) | exact |
| 369 | 0x76e700 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 370 | 0x76e700 | (unique, 0x10000648, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x10000648, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 371 | 0x76e700 | (unique, 0xc200, 8) = ptradd((unique, 0x10000648, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000648, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 372 | 0x76e704 | (register, 0x4000, 8) = (ram, 0x32e6f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32e6f0, 8), (register, 0x4000, 8) | inferred |
| 373 | 0x76e704 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x191, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x191, 4) | inferred |
| 374 | 0x76e704 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x191, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x191, 4) | inferred |
| 375 | 0x76e704 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x191, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x191, 4) | inferred |
| 376 | 0x76e704 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x191, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x191, 4) | inferred |
| 377 | 0x76e704 | (ram, 0x98630e, 2) = indirect((ram, 0x98630e, 2), (const, 0x191, 4)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (const, 0x191, 4) | inferred |
| 378 | 0x76e704 | (ram, 0xda1e18, 1) = indirect((ram, 0xda1e18, 1), (const, 0x191, 4)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1), (const, 0x191, 4) | inferred |
| 379 | 0x76e708 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 380 | 0x76e708 | (ram, 0x98630e, 2) = indirect((ram, 0x98630e, 2), (const, 0x195, 4)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (const, 0x195, 4) | inferred |
| 381 | 0x76e708 | (ram, 0xda1e18, 1) = indirect((ram, 0xda1e18, 1), (const, 0x195, 4)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1), (const, 0x195, 4) | inferred |
| 382 | 0x76e708 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 383 | 0x76e70c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 384 | 0x76e70c | (unique, 0x10000668, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x10000668, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 385 | 0x76e70c | (unique, 0xc200, 8) = ptradd((unique, 0x10000668, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000668, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 386 | 0x76e710 | (register, 0x4000, 8) = (ram, 0x32e6f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32e6f0, 8), (register, 0x4000, 8) | inferred |
| 387 | 0x76e710 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x199, 4) | inferred |
| 388 | 0x76e710 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x199, 4) | inferred |
| 389 | 0x76e710 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x199, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x199, 4) | inferred |
| 390 | 0x76e710 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x199, 4) | inferred |
| 391 | 0x76e710 | (ram, 0x98630e, 2) = indirect((ram, 0x98630e, 2), (const, 0x199, 4)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (const, 0x199, 4) | inferred |
| 392 | 0x76e710 | (ram, 0xda1e18, 1) = indirect((ram, 0xda1e18, 1), (const, 0x199, 4)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1), (const, 0x199, 4) | inferred |
| 393 | 0x76e714 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 394 | 0x76e714 | (ram, 0x98630e, 2) = indirect((ram, 0x98630e, 2), (const, 0x19d, 4)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (const, 0x19d, 4) | inferred |
| 395 | 0x76e714 | (ram, 0xda1e18, 1) = indirect((ram, 0xda1e18, 1), (const, 0x19d, 4)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1), (const, 0x19d, 4) | inferred |
| 396 | 0x76e714 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 397 | 0x76e718 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 398 | 0x76e718 | (unique, 0x10000688, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000688, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 399 | 0x76e718 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000688, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000688, 8), (const, 0x4a8, 8) | inferred |
| 400 | 0x76e71c | branch((ram, 0x76e7c0, 1)) |  | (ram, 0x76e7c0, 1) | inferred |
| 401 | 0x76e720 | (unique, 0x10001b79, 8) = int_or((unique, 0x10001b71, 8), (const, 0x100, 8)) | (unique, 0x10001b79, 8) | (unique, 0x10001b71, 8), (const, 0x100, 8) | inferred |
| 402 | 0x76e720 | (unique, 0x10001b71, 8) = cast((register, 0x4048, 8)) | (unique, 0x10001b71, 8) | (register, 0x4048, 8) | inferred |
| 403 | 0x76e720 | (register, 0x4048, 8) = cast((unique, 0x10001b79, 8)) | (register, 0x4048, 8) | (unique, 0x10001b79, 8) | inferred |
| 404 | 0x76e724 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 405 | 0x76e724 | (ram, 0x98630e, 2) = indirect((ram, 0x98630e, 2), (const, 0x62f, 4)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (const, 0x62f, 4) | inferred |
| 406 | 0x76e724 | (ram, 0xda1e18, 1) = indirect((ram, 0xda1e18, 1), (const, 0x62f, 4)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1), (const, 0x62f, 4) | inferred |
| 407 | 0x76e724 | (unique, 0x100006a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 408 | 0x76e724 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006a0, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x100006a0, 8), (const, 0x568, 8) | inferred |
| 409 | 0x76e728 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 410 | 0x76e728 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xcc, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xcc, 8) | inferred |
| 411 | 0x76e72c | (unique, 0x30900, 4) = int_right((unique, 0x1000152e, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x1000152e, 4), (const, 0x3, 4) | inferred |
| 412 | 0x76e72c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 413 | 0x76e72c | (unique, 0x10001532, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x10001532, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 414 | 0x76e72c | if ((unique, 0x10001532, 1)) goto (ram, 0x76e678, 1) |  | (ram, 0x76e678, 1), (unique, 0x10001532, 1) | inferred |
| 415 | 0x76e72c | (unique, 0x10001526, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (unique, 0x10001526, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 416 | 0x76e72c | (unique, 0x1000152e, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x1000152e, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 417 | 0x76e72c | (unique, 0x10001533, 2) = phi((ram, 0x98630e, 2), (ram, 0x98630e, 2)) | (unique, 0x10001533, 2) | (ram, 0x98630e, 2), (ram, 0x98630e, 2) | inferred |
| 418 | 0x76e72c | (unique, 0x10001535, 1) = phi((ram, 0xda1e18, 1), (ram, 0xda1e18, 1)) | (unique, 0x10001535, 1) | (ram, 0xda1e18, 1), (ram, 0xda1e18, 1) | inferred |
| 419 | 0x76e730 | (unique, 0x10001b89, 8) = int_or((unique, 0x10001b81, 8), (const, 0x400, 8)) | (unique, 0x10001b89, 8) | (unique, 0x10001b81, 8), (const, 0x400, 8) | inferred |
| 420 | 0x76e730 | (unique, 0x10001b81, 8) = cast((unique, 0x10001526, 8)) | (unique, 0x10001b81, 8) | (unique, 0x10001526, 8) | inferred |
| 421 | 0x76e730 | (register, 0x4048, 8) = cast((unique, 0x10001b89, 8)) | (register, 0x4048, 8) | (unique, 0x10001b89, 8) | inferred |
| 422 | 0x76e734 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 423 | 0x76e734 | (ram, 0x98630e, 2) = indirect((unique, 0x10001533, 2), (const, 0x624, 4)) | (ram, 0x98630e, 2) | (unique, 0x10001533, 2), (const, 0x624, 4) | inferred |
| 424 | 0x76e734 | (ram, 0xda1e18, 1) = indirect((unique, 0x10001535, 1), (const, 0x624, 4)) | (ram, 0xda1e18, 1) | (unique, 0x10001535, 1), (const, 0x624, 4) | inferred |
| 425 | 0x76e734 | (unique, 0x100006c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 426 | 0x76e734 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006c0, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x100006c0, 8), (const, 0x568, 8) | inferred |
| 427 | 0x76e738 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 428 | 0x76e738 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xcc, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xcc, 8) | inferred |
| 429 | 0x76e73c | (unique, 0x30900, 4) = int_right((unique, 0x1000151b, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x1000151b, 4), (const, 0x1, 4) | inferred |
| 430 | 0x76e73c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 431 | 0x76e73c | (unique, 0x1000151f, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x1000151f, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 432 | 0x76e73c | if ((unique, 0x1000151f, 1)) goto (ram, 0x76e67c, 1) |  | (ram, 0x76e67c, 1), (unique, 0x1000151f, 1) | inferred |
| 433 | 0x76e73c | (unique, 0x10001513, 8) = phi((register, 0x4048, 8), (unique, 0x10001526, 8)) | (unique, 0x10001513, 8) | (register, 0x4048, 8), (unique, 0x10001526, 8) | inferred |
| 434 | 0x76e73c | (unique, 0x1000151b, 4) = phi((unique, 0x48f00, 4), (unique, 0x1000152e, 4)) | (unique, 0x1000151b, 4) | (unique, 0x48f00, 4), (unique, 0x1000152e, 4) | inferred |
| 435 | 0x76e73c | (unique, 0x10001520, 2) = phi((ram, 0x98630e, 2), (unique, 0x10001533, 2)) | (unique, 0x10001520, 2) | (ram, 0x98630e, 2), (unique, 0x10001533, 2) | inferred |
| 436 | 0x76e73c | (unique, 0x10001522, 1) = phi((ram, 0xda1e18, 1), (unique, 0x10001535, 1)) | (unique, 0x10001522, 1) | (ram, 0xda1e18, 1), (unique, 0x10001535, 1) | inferred |
| 437 | 0x76e740 | (unique, 0x10001b99, 8) = int_or((unique, 0x10001b91, 8), (const, 0x200, 8)) | (unique, 0x10001b99, 8) | (unique, 0x10001b91, 8), (const, 0x200, 8) | inferred |
| 438 | 0x76e740 | (unique, 0x10001b91, 8) = cast((unique, 0x10001513, 8)) | (unique, 0x10001b91, 8) | (unique, 0x10001513, 8) | inferred |
| 439 | 0x76e740 | (register, 0x4048, 8) = cast((unique, 0x10001b99, 8)) | (register, 0x4048, 8) | (unique, 0x10001b99, 8) | inferred |
| 440 | 0x76e744 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 441 | 0x76e744 | (ram, 0x98630e, 2) = indirect((unique, 0x10001520, 2), (const, 0x618, 4)) | (ram, 0x98630e, 2) | (unique, 0x10001520, 2), (const, 0x618, 4) | inferred |
| 442 | 0x76e744 | (ram, 0xda1e18, 1) = indirect((unique, 0x10001522, 1), (const, 0x618, 4)) | (ram, 0xda1e18, 1) | (unique, 0x10001522, 1), (const, 0x618, 4) | inferred |
| 443 | 0x76e744 | (unique, 0x100006e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 444 | 0x76e744 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006e0, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x100006e0, 8), (const, 0x568, 8) | inferred |
| 445 | 0x76e748 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 446 | 0x76e748 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xcc, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xcc, 8) | inferred |
| 447 | 0x76e74c | (unique, 0x30900, 4) = int_right((unique, 0x10001478, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (unique, 0x10001478, 4), (const, 0x2, 4) | inferred |
| 448 | 0x76e74c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 449 | 0x76e74c | (unique, 0x10001470, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x10001470, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 450 | 0x76e74c | if ((unique, 0x10001470, 1)) goto (ram, 0x76e680, 1) |  | (ram, 0x76e680, 1), (unique, 0x10001470, 1) | inferred |
| 451 | 0x76e74c | (unique, 0x10001468, 8) = phi((register, 0x4048, 8), (unique, 0x10001513, 8)) | (unique, 0x10001468, 8) | (register, 0x4048, 8), (unique, 0x10001513, 8) | inferred |
| 452 | 0x76e74c | (unique, 0x10001471, 2) = phi((ram, 0x98630e, 2), (unique, 0x10001520, 2)) | (unique, 0x10001471, 2) | (ram, 0x98630e, 2), (unique, 0x10001520, 2) | inferred |
| 453 | 0x76e74c | (unique, 0x10001473, 1) = phi((ram, 0xda1e18, 1), (unique, 0x10001522, 1)) | (unique, 0x10001473, 1) | (ram, 0xda1e18, 1), (unique, 0x10001522, 1) | inferred |
| 454 | 0x76e74c | (unique, 0x10001478, 4) = phi((unique, 0x48f00, 4), (unique, 0x1000151b, 4)) | (unique, 0x10001478, 4) | (unique, 0x48f00, 4), (unique, 0x1000151b, 4) | inferred |
| 455 | 0x76e754 | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x8, 4) | inferred |
| 456 | 0x76e754 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 457 | 0x76e754 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 458 | 0x76e754 | if ((unique, 0x30c00, 1)) goto (ram, 0x76e78c, 1) |  | (ram, 0x76e78c, 1), (unique, 0x30c00, 1) | inferred |
| 459 | 0x76e754 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 460 | 0x76e770 | *((unique, 0x10001688, 8)) = (const, 0xbfa0d97c, 4) |  | (const, 0x1b1, 4), (unique, 0x10001688, 8), (const, 0xbfa0d97c, 4) | exact |
| 461 | 0x76e770 | (ram, 0x98630e, 2) = indirect((ram, 0x98630e, 2), (const, 0x5eb, 4)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (const, 0x5eb, 4) | inferred |
| 462 | 0x76e770 | (ram, 0xda1e18, 1) = indirect((ram, 0xda1e18, 1), (const, 0x5eb, 4)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1), (const, 0x5eb, 4) | inferred |
| 463 | 0x76e770 | (unique, 0x10001678, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x10001678, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 464 | 0x76e770 | (unique, 0x10001680, 8) = ptradd((unique, 0x10001678, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10001680, 8) | (unique, 0x10001678, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 465 | 0x76e770 | (unique, 0x10001688, 8) = ptrsub((unique, 0x10001680, 8), (const, 0x0, 8)) | (unique, 0x10001688, 8) | (unique, 0x10001680, 8), (const, 0x0, 8) | inferred |
| 466 | 0x76e770 | (unique, 0x10001690, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x10001690, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 467 | 0x76e770 | (unique, 0x10001698, 8) = ptradd((unique, 0x10001690, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10001698, 8) | (unique, 0x10001690, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 468 | 0x76e770 | (unique, 0x100016a0, 8) = ptrsub((unique, 0x10001698, 8), (const, 0x4, 8)) | (unique, 0x100016a0, 8) | (unique, 0x10001698, 8), (const, 0x4, 8) | inferred |
| 469 | 0x76e770 | *((unique, 0x100016a0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100016a0, 8), (const, 0x0, 4) | exact |
| 470 | 0x76e774 | *((unique, 0xbc00, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | exact |
| 471 | 0x76e774 | (ram, 0x98630e, 2) = indirect((ram, 0x98630e, 2), (const, 0x5ee, 4)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (const, 0x5ee, 4) | inferred |
| 472 | 0x76e774 | (ram, 0xda1e18, 1) = indirect((ram, 0xda1e18, 1), (const, 0x5ee, 4)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1), (const, 0x5ee, 4) | inferred |
| 473 | 0x76e774 | (unique, 0x10000718, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x10000718, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 474 | 0x76e774 | (unique, 0x10000728, 8) = ptradd((unique, 0x10000718, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000728, 8) | (unique, 0x10000718, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 475 | 0x76e774 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000728, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000728, 8), (const, 0xa, 8) | inferred |
| 476 | 0x76e778 | *((unique, 0xbe00, 8)) = (const, 0x14, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x14, 2) | exact |
| 477 | 0x76e778 | (ram, 0x98630e, 2) = indirect((ram, 0x98630e, 2), (const, 0x5f1, 4)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (const, 0x5f1, 4) | inferred |
| 478 | 0x76e778 | (ram, 0xda1e18, 1) = indirect((ram, 0xda1e18, 1), (const, 0x5f1, 4)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1), (const, 0x5f1, 4) | inferred |
| 479 | 0x76e778 | (unique, 0x10000738, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x10000738, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 480 | 0x76e778 | (unique, 0x10000748, 8) = ptradd((unique, 0x10000738, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000748, 8) | (unique, 0x10000738, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 481 | 0x76e778 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000748, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000748, 8), (const, 0x8, 8) | inferred |
| 482 | 0x76e77c | *((unique, 0x100016b8, 8)) = (const, 0x3fa0d97c, 4) |  | (const, 0x1b1, 4), (unique, 0x100016b8, 8), (const, 0x3fa0d97c, 4) | exact |
| 483 | 0x76e77c | (ram, 0x98630e, 2) = indirect((ram, 0x98630e, 2), (const, 0x5f3, 4)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (const, 0x5f3, 4) | inferred |
| 484 | 0x76e77c | (ram, 0xda1e18, 1) = indirect((ram, 0xda1e18, 1), (const, 0x5f3, 4)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1), (const, 0x5f3, 4) | inferred |
| 485 | 0x76e77c | (unique, 0x100016a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x100016a8, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 486 | 0x76e77c | (unique, 0x100016b0, 8) = ptradd((unique, 0x100016a8, 8), (const, 0x5, 8), (const, 0x18, 8)) | (unique, 0x100016b0, 8) | (unique, 0x100016a8, 8), (const, 0x5, 8), (const, 0x18, 8) | inferred |
| 487 | 0x76e77c | (unique, 0x100016b8, 8) = ptrsub((unique, 0x100016b0, 8), (const, 0x0, 8)) | (unique, 0x100016b8, 8) | (unique, 0x100016b0, 8), (const, 0x0, 8) | inferred |
| 488 | 0x76e77c | (unique, 0x100016c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x100016c0, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 489 | 0x76e77c | (unique, 0x100016c8, 8) = ptradd((unique, 0x100016c0, 8), (const, 0x5, 8), (const, 0x18, 8)) | (unique, 0x100016c8, 8) | (unique, 0x100016c0, 8), (const, 0x5, 8), (const, 0x18, 8) | inferred |
| 490 | 0x76e77c | (unique, 0x100016d0, 8) = ptrsub((unique, 0x100016c8, 8), (const, 0x4, 8)) | (unique, 0x100016d0, 8) | (unique, 0x100016c8, 8), (const, 0x4, 8) | inferred |
| 491 | 0x76e77c | *((unique, 0x100016d0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100016d0, 8), (const, 0x0, 4) | exact |
| 492 | 0x76e780 | *((unique, 0xbc00, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | exact |
| 493 | 0x76e780 | (ram, 0x98630e, 2) = indirect((ram, 0x98630e, 2), (const, 0x5f6, 4)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (const, 0x5f6, 4) | inferred |
| 494 | 0x76e780 | (ram, 0xda1e18, 1) = indirect((ram, 0xda1e18, 1), (const, 0x5f6, 4)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1), (const, 0x5f6, 4) | inferred |
| 495 | 0x76e780 | (unique, 0x10000770, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x10000770, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 496 | 0x76e780 | (unique, 0x10000780, 8) = ptradd((unique, 0x10000770, 8), (const, 0x5, 8), (const, 0x18, 8)) | (unique, 0x10000780, 8) | (unique, 0x10000770, 8), (const, 0x5, 8), (const, 0x18, 8) | inferred |
| 497 | 0x76e780 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000780, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000780, 8), (const, 0xa, 8) | inferred |
| 498 | 0x76e784 | *((unique, 0xbe00, 8)) = (const, 0x14, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x14, 2) | exact |
| 499 | 0x76e784 | (ram, 0x98630e, 2) = indirect((ram, 0x98630e, 2), (const, 0x5f9, 4)) | (ram, 0x98630e, 2) | (ram, 0x98630e, 2), (const, 0x5f9, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 53 | **Edges:** 80

```mermaid
flowchart TD
    BB0["Block 0\n0x76e500\n0x76e5f8"]
    BB1["Block 1\n0x76e5fc\n0x76e604"]
    BB2["Block 2\n0x76e608\n0x76e618"]
    BB3["Block 3\n0x76e61c\n0x76e670"]
    BB4["Block 4\n0x76e720\n0x76e72c"]
    BB5["Block 5\n0x76e72c\n0x76e72c"]
    BB6["Block 6\n0x76e730\n0x76e73c"]
    BB7["Block 7\n0x76e73c\n0x76e73c"]
    BB8["Block 8\n0x76e740\n0x76e74c"]
    BB9["Block 9\n0x76e74c\n0x76e74c"]
    BB10["Block 10\n0x76e680\n0x76e684"]
    BB11["Block 11\n0x76e688\n0x76e6dc"]
    BB12["Block 12\n0x76e754\n0x76e754"]
    BB13["Block 13\n0x76e78c\n0x76e7bc"]
    BB14["Block 14\n0x76e758\n0x76e788"]
    BB15["Block 15\n0x76e6e0\n0x76e71c"]
    BB16["Block 16\n0x76e7c0\n0x76e7e0"]
    BB17["Block 17\n0x76e7e0\n0x76e7e0"]
    BB18["Block 18\n0x76e7e0\n0x76e7f8"]
    BB19["Block 19\n0x76e824\n0x76e82c"]
    BB20["Block 20\n0x76e7fc\n0x76e820"]
    BB21["Block 21\n0x76e830\n0x76e844"]
    BB22["Block 22\n0x76e848\n0x76e884"]
    BB23["Block 23\n0x76e888\n0x76e924"]
    BB24["Block 24\n0x76e954\n0x76e958"]
    BB25["Block 25\n0x76e95c\n0x76e964"]
    BB26["Block 26\n0x76e9a4\n0x76e9ac"]
    BB27["Block 27\n0x76e928\n0x76e92c"]
    BB28["Block 28\n0x76e930\n0x76e934"]
    BB29["Block 29\n0x76e938\n0x76e940"]
    BB30["Block 30\n0x76e944\n0x76e950"]
    BB31["Block 31\n0x76e9b0\n0x76e9bc"]
    BB32["Block 32\n0x76e968\n0x76e96c"]
    BB33["Block 33\n0x76e96c\n0x76e96c"]
    BB34["Block 34\n0x76e970\n0x76e978"]
    BB35["Block 35\n0x76e97c\n0x76e9a0"]
    BB36["Block 36\n0x76e9c0\n0x76e9d8"]
    BB37["Block 37\n0x76e9dc\n0x76e9e0"]
    BB38["Block 38\n0x76e9e4\n0x76e9f8"]
    BB39["Block 39\n0x76e9fc\n0x76ea28"]
    BB40["Block 40\n0x76ea2c\n0x76ea80"]
    BB41["Block 41\n0x76ea84\n0x76ea94"]
    BB42["Block 42\n0x76ea98\n0x76eb84"]
    BB43["Block 43\n0x76eb88\n0x76eb94"]
    BB44["Block 44\n0x76eb98\n0x76ebb4"]
    BB45["Block 45\n0x76ebb8\n0x76ebc4"]
    BB46["Block 46\n0x76ebc8\n0x76ebcc"]
    BB47["Block 47\n0x76ebd0\n0x76ebf4"]
    BB48["Block 48\n0x76ec88\n0x76ec94"]
    BB49["Block 49\n0x76ebf8\n0x76ec00"]
    BB50["Block 50\n0x76ec04\n0x76ec18"]
    BB51["Block 51\n0x76ec1c\n0x76ec84"]
    BB52["Block 52\n0x76ec98\n0x76ecd0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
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
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB32
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB32
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB31
    BB27 -->|"branch false"| BB32
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB40
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB40
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB52
    BB49 -->|"branch false"| BB52
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76e500 | 0x76e5f8 | 0 | 2 |
| 1 | 0x76e5fc | 0x76e604 | 1 | 2 |
| 2 | 0x76e608 | 0x76e618 | 1 | 1 |
| 3 | 0x76e61c | 0x76e670 | 3 | 2 |
| 4 | 0x76e720 | 0x76e72c | 1 | 1 |
| 5 | 0x76e72c | 0x76e72c | 2 | 2 |
| 6 | 0x76e730 | 0x76e73c | 1 | 1 |
| 7 | 0x76e73c | 0x76e73c | 2 | 2 |
| 8 | 0x76e740 | 0x76e74c | 1 | 1 |
| 9 | 0x76e74c | 0x76e74c | 2 | 2 |
| 10 | 0x76e680 | 0x76e684 | 1 | 1 |
| 11 | 0x76e688 | 0x76e6dc | 2 | 2 |
| 12 | 0x76e754 | 0x76e754 | 1 | 2 |
| 13 | 0x76e78c | 0x76e7bc | 1 | 1 |
| 14 | 0x76e758 | 0x76e788 | 1 | 1 |
| 15 | 0x76e6e0 | 0x76e71c | 1 | 1 |
| 16 | 0x76e7c0 | 0x76e7e0 | 3 | 2 |
| 17 | 0x76e7e0 | 0x76e7e0 | 1 | 1 |
| 18 | 0x76e7e0 | 0x76e7f8 | 2 | 2 |
| 19 | 0x76e824 | 0x76e82c | 1 | 1 |
| 20 | 0x76e7fc | 0x76e820 | 1 | 1 |
| 21 | 0x76e830 | 0x76e844 | 2 | 2 |
| 22 | 0x76e848 | 0x76e884 | 1 | 1 |
| 23 | 0x76e888 | 0x76e924 | 2 | 2 |
| 24 | 0x76e954 | 0x76e958 | 1 | 2 |
| 25 | 0x76e95c | 0x76e964 | 1 | 2 |
| 26 | 0x76e9a4 | 0x76e9ac | 1 | 1 |
| 27 | 0x76e928 | 0x76e92c | 1 | 2 |
| 28 | 0x76e930 | 0x76e934 | 1 | 2 |
| 29 | 0x76e938 | 0x76e940 | 1 | 2 |
| 30 | 0x76e944 | 0x76e950 | 1 | 1 |
| 31 | 0x76e9b0 | 0x76e9bc | 2 | 1 |
| 32 | 0x76e968 | 0x76e96c | 5 | 1 |
| 33 | 0x76e96c | 0x76e96c | 2 | 2 |
| 34 | 0x76e970 | 0x76e978 | 1 | 2 |
| 35 | 0x76e97c | 0x76e9a0 | 1 | 1 |
| 36 | 0x76e9c0 | 0x76e9d8 | 1 | 2 |
| 37 | 0x76e9dc | 0x76e9e0 | 1 | 2 |
| 38 | 0x76e9e4 | 0x76e9f8 | 1 | 1 |
| 39 | 0x76e9fc | 0x76ea28 | 3 | 1 |
| 40 | 0x76ea2c | 0x76ea80 | 3 | 2 |
| 41 | 0x76ea84 | 0x76ea94 | 1 | 1 |
| 42 | 0x76ea98 | 0x76eb84 | 2 | 2 |
| 43 | 0x76eb88 | 0x76eb94 | 1 | 1 |
| 44 | 0x76eb98 | 0x76ebb4 | 2 | 2 |
| 45 | 0x76ebb8 | 0x76ebc4 | 1 | 2 |
| 46 | 0x76ebc8 | 0x76ebcc | 1 | 1 |
| 47 | 0x76ebd0 | 0x76ebf4 | 3 | 2 |
| 48 | 0x76ec88 | 0x76ec94 | 1 | 1 |
| 49 | 0x76ebf8 | 0x76ec00 | 1 | 2 |
| 50 | 0x76ec04 | 0x76ec18 | 1 | 2 |
| 51 | 0x76ec1c | 0x76ec84 | 1 | 1 |
| 52 | 0x76ec98 | 0x76ecd0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 51 | **Edges:** 81

```mermaid
flowchart TD
    BB0["Block 0\n0x76e500\n0x76e5fb"]
    BB1["Block 1\n0x76e5fc\n0x76e607"]
    BB2["Block 2\n0x76e608\n0x76e61b"]
    BB3["Block 3\n0x76e61c\n0x76e673"]
    BB4["Block 4\n0x76e674\n0x76e677"]
    BB5["Block 5\n0x76e678\n0x76e67b"]
    BB6["Block 6\n0x76e67c\n0x76e67f"]
    BB7["Block 7\n0x76e680\n0x76e687"]
    BB8["Block 8\n0x76e688\n0x76e6df"]
    BB9["Block 9\n0x76e6e0\n0x76e71f"]
    BB10["Block 10\n0x76e720\n0x76e72f"]
    BB11["Block 11\n0x76e730\n0x76e73f"]
    BB12["Block 12\n0x76e740\n0x76e74f"]
    BB13["Block 13\n0x76e750\n0x76e753"]
    BB14["Block 14\n0x76e754\n0x76e757"]
    BB15["Block 15\n0x76e758\n0x76e78b"]
    BB16["Block 16\n0x76e78c\n0x76e7bf"]
    BB17["Block 17\n0x76e7c0\n0x76e7fb"]
    BB18["Block 18\n0x76e7fc\n0x76e823"]
    BB19["Block 19\n0x76e824\n0x76e82f"]
    BB20["Block 20\n0x76e830\n0x76e847"]
    BB21["Block 21\n0x76e848\n0x76e887"]
    BB22["Block 22\n0x76e888\n0x76e927"]
    BB23["Block 23\n0x76e928\n0x76e92f"]
    BB24["Block 24\n0x76e930\n0x76e937"]
    BB25["Block 25\n0x76e938\n0x76e943"]
    BB26["Block 26\n0x76e944\n0x76e953"]
    BB27["Block 27\n0x76e954\n0x76e95b"]
    BB28["Block 28\n0x76e95c\n0x76e967"]
    BB29["Block 29\n0x76e968\n0x76e96f"]
    BB30["Block 30\n0x76e970\n0x76e97b"]
    BB31["Block 31\n0x76e97c\n0x76e9a3"]
    BB32["Block 32\n0x76e9a4\n0x76e9af"]
    BB33["Block 33\n0x76e9b0\n0x76e9bf"]
    BB34["Block 34\n0x76e9c0\n0x76e9db"]
    BB35["Block 35\n0x76e9dc\n0x76e9e3"]
    BB36["Block 36\n0x76e9e4\n0x76e9fb"]
    BB37["Block 37\n0x76e9fc\n0x76ea2b"]
    BB38["Block 38\n0x76ea2c\n0x76ea83"]
    BB39["Block 39\n0x76ea84\n0x76ea97"]
    BB40["Block 40\n0x76ea98\n0x76eb87"]
    BB41["Block 41\n0x76eb88\n0x76eb97"]
    BB42["Block 42\n0x76eb98\n0x76ebb7"]
    BB43["Block 43\n0x76ebb8\n0x76ebc7"]
    BB44["Block 44\n0x76ebc8\n0x76ebcf"]
    BB45["Block 45\n0x76ebd0\n0x76ebf7"]
    BB46["Block 46\n0x76ebf8\n0x76ec03"]
    BB47["Block 47\n0x76ec04\n0x76ec1b"]
    BB48["Block 48\n0x76ec1c\n0x76ec87"]
    BB49["Block 49\n0x76ec88\n0x76ec97"]
    BB50["Block 50\n0x76ec98\n0x76ecd3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB17
    BB10 -->|"CONDITIONAL JUMP"| BB5
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB6
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB7
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB8
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB29
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB29
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB33
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB34
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB38
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB38
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB30
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB49
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB50
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB50
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB50
    BB49 -->|"FALL THROUGH"| BB50
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76e500 | 0x76e5fb | 63 |
| 1 | 0x76e5fc | 0x76e607 | 3 |
| 2 | 0x76e608 | 0x76e61b | 5 |
| 3 | 0x76e61c | 0x76e673 | 22 |
| 4 | 0x76e674 | 0x76e677 | 1 |
| 5 | 0x76e678 | 0x76e67b | 1 |
| 6 | 0x76e67c | 0x76e67f | 1 |
| 7 | 0x76e680 | 0x76e687 | 2 |
| 8 | 0x76e688 | 0x76e6df | 22 |
| 9 | 0x76e6e0 | 0x76e71f | 16 |
| 10 | 0x76e720 | 0x76e72f | 4 |
| 11 | 0x76e730 | 0x76e73f | 4 |
| 12 | 0x76e740 | 0x76e74f | 4 |
| 13 | 0x76e750 | 0x76e753 | 1 |
| 14 | 0x76e754 | 0x76e757 | 1 |
| 15 | 0x76e758 | 0x76e78b | 13 |
| 16 | 0x76e78c | 0x76e7bf | 13 |
| 17 | 0x76e7c0 | 0x76e7fb | 15 |
| 18 | 0x76e7fc | 0x76e823 | 10 |
| 19 | 0x76e824 | 0x76e82f | 3 |
| 20 | 0x76e830 | 0x76e847 | 6 |
| 21 | 0x76e848 | 0x76e887 | 16 |
| 22 | 0x76e888 | 0x76e927 | 40 |
| 23 | 0x76e928 | 0x76e92f | 2 |
| 24 | 0x76e930 | 0x76e937 | 2 |
| 25 | 0x76e938 | 0x76e943 | 3 |
| 26 | 0x76e944 | 0x76e953 | 4 |
| 27 | 0x76e954 | 0x76e95b | 2 |
| 28 | 0x76e95c | 0x76e967 | 3 |
| 29 | 0x76e968 | 0x76e96f | 2 |
| 30 | 0x76e970 | 0x76e97b | 3 |
| 31 | 0x76e97c | 0x76e9a3 | 10 |
| 32 | 0x76e9a4 | 0x76e9af | 3 |
| 33 | 0x76e9b0 | 0x76e9bf | 4 |
| 34 | 0x76e9c0 | 0x76e9db | 7 |
| 35 | 0x76e9dc | 0x76e9e3 | 2 |
| 36 | 0x76e9e4 | 0x76e9fb | 6 |
| 37 | 0x76e9fc | 0x76ea2b | 12 |
| 38 | 0x76ea2c | 0x76ea83 | 22 |
| 39 | 0x76ea84 | 0x76ea97 | 5 |
| 40 | 0x76ea98 | 0x76eb87 | 60 |
| 41 | 0x76eb88 | 0x76eb97 | 4 |
| 42 | 0x76eb98 | 0x76ebb7 | 8 |
| 43 | 0x76ebb8 | 0x76ebc7 | 4 |
| 44 | 0x76ebc8 | 0x76ebcf | 2 |
| 45 | 0x76ebd0 | 0x76ebf7 | 10 |
| 46 | 0x76ebf8 | 0x76ec03 | 3 |
| 47 | 0x76ec04 | 0x76ec1b | 6 |
| 48 | 0x76ec1c | 0x76ec87 | 27 |
| 49 | 0x76ec88 | 0x76ec97 | 4 |
| 50 | 0x76ec98 | 0x76ecd3 | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 11 | 15 |
| 11 | 16 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 23 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 23 | 31 |
| 23 | 32 |
| 23 | 33 |
| 33 | 34 |
| 34 | 35 |
| 33 | 36 |
| 36 | 37 |
| 37 | 38 |
| 36 | 39 |
| 33 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 42 | 44 |
| 44 | 45 |
| 45 | 46 |
| 44 | 47 |
| 47 | 48 |
| 47 | 49 |
| 49 | 50 |
| 50 | 51 |
| 47 | 52 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nModelIndex | int |
| parameter | DoSuspensionLines | typedef UInt8 uchar |
| parameter | CreatedBy | typedef UInt8 uchar |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324060, 8) |
| global_write | addr: (unique, 0x100014e8, 8) |
| call_arg | callee: (ram, 0x321040, 8) |
| global_write | addr: (unique, 0x10000270, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0x1000153e, 8) |
| global_write | addr: (unique, 0x1000154e, 8) |
| global_write | addr: (unique, 0x100002a0, 8) |
| global_write | addr: (unique, 0x100002b8, 8) |
| global_write | addr: (unique, 0x100002d8, 8) |
| global_write | addr: (unique, 0x1000155e, 8) |
| global_write | addr: (unique, 0x1000159e, 8) |
| global_write | addr: (unique, 0x1000156e, 8) |
| global_write | addr: (unique, 0x1000157e, 8) |
| global_write | addr: (unique, 0x1000158e, 8) |
| global_write | addr: (unique, 0x100015ae, 8) |
| global_write | addr: (unique, 0x100015c0, 8) |
| global_write | addr: (unique, 0x100015d0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x325900, 8) |
| call_arg | callee: (ram, 0x32de80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    CAutomobile["CAutomobile"]
    CAutomobile_caller["CAutomobile"]
    CAutomobile_caller --> CAutomobile
    CAutomobile_caller["CAutomobile"]
    CAutomobile_caller --> CAutomobile
    CVehicle_callee["CVehicle"]
    CAutomobile -->|"call"| CVehicle_callee
    ResetDamageStatus_callee["ResetDamageStatus"]
    CAutomobile -->|"call"| ResetDamageStatus_callee
    memset_callee["memset"]
    CAutomobile -->|"call"| memset_callee
    None_callee[""]
    CAutomobile --->|"indirect"| None_callee
    rand_callee["rand"]
    CAutomobile -->|"call"| rand_callee
    AddVehicleUpgrade_callee["AddVehicleUpgrade"]
    CAutomobile -->|"call"| AddVehicleUpgrade_callee
    GetFlyingPointer_callee["GetFlyingPointer"]
    CAutomobile -->|"call"| GetFlyingPointer_callee
    ChooseVehicleColour_callee["ChooseVehicleColour"]
    CAutomobile -->|"call"| ChooseVehicleColour_callee
    GetFirstObject_callee["GetFirstObject"]
    CAutomobile -->|"call"| GetFirstObject_callee
    GetFirstObject_callee["GetFirstObject"]
    CAutomobile -->|"call"| GetFirstObject_callee
    SetDoorStatus_callee["SetDoorStatus"]
    CAutomobile -->|"call"| SetDoorStatus_callee
    SetDoorStatus_callee["SetDoorStatus"]
    CAutomobile -->|"call"| SetDoorStatus_callee
    SetDoorStatus_callee["SetDoorStatus"]
    CAutomobile -->|"call"| SetDoorStatus_callee
    SetDoorStatus_callee["SetDoorStatus"]
    CAutomobile -->|"call"| SetDoorStatus_callee
    rand_callee["rand"]
    CAutomobile -->|"call"| rand_callee
    rand_callee["rand"]
    CAutomobile -->|"call"| rand_callee
    rand_callee["rand"]
    CAutomobile -->|"call"| rand_callee
    rand_callee["rand"]
    CAutomobile -->|"call"| rand_callee
    rand_callee["rand"]
    CAutomobile -->|"call"| rand_callee
    rand_callee["rand"]
    CAutomobile -->|"call"| rand_callee
    SetPanel_callee["SetPanel"]
    CAutomobile -->|"call"| SetPanel_callee
    None_callee[""]
    CAutomobile --->|"indirect"| None_callee
    IsLawEnforcementVehicle_callee["IsLawEnforcementVehicle"]
    CAutomobile -->|"call"| IsLawEnforcementVehicle_callee
    GetFirstObject_callee["GetFirstObject"]
    CAutomobile -->|"call"| GetFirstObject_callee
    Attach_callee["Attach"]
    CAutomobile -->|"call"| Attach_callee
    CMatrix_callee["CMatrix"]
    CAutomobile -->|"call"| CMatrix_callee
    SetTranslate_callee["SetTranslate"]
    CAutomobile -->|"call"| SetTranslate_callee
    UpdateRW_callee["UpdateRW"]
    CAutomobile -->|"call"| UpdateRW_callee
    _CMatrix_callee["~CMatrix"]
    CAutomobile -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    CAutomobile -->|"call"| _CMatrix_callee
    Initialise_callee["Initialise"]
    CAutomobile -->|"call"| Initialise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CAutomobile` | `CAutomobile` | `0x31cdc0` |
| `CAutomobile` | `CAutomobile` | `0x323640` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CVehicle` | `CVehicle` | `0x324060` | `0x76e530` | No | Yes | CVehicle |
| `ResetDamageStatus` | `CDamageManager` | `0x321040` | `0x76e54c` | No | Yes | ResetDamageStatus |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x76e564` | No | Yes | memset |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x76e5d4` | Yes | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x76e5fc` | No | Yes | rand |
| `AddVehicleUpgrade` | `CVehicle` | `0x325900` | `0x76e618` | No | Yes | AddVehicleUpgrade |
| `GetFlyingPointer` | `cHandlingDataMgr` | `0x32de80` | `0x76e628` | No | Yes | GetFlyingPointer |
| `ChooseVehicleColour` | `CVehicleModelInfo` | `0x31b590` | `0x76e658` | No | Yes | ChooseVehicleColour |
| `GetFirstObject` | `—` | `0x32e6f0` | `0x76e704` | No | Yes | GetFirstObject |
| `GetFirstObject` | `—` | `0x32e6f0` | `0x76e710` | No | Yes | GetFirstObject |
| `SetDoorStatus` | `CDamageManager` | `0x32f8b0` | `0x76e854` | No | Yes | SetDoorStatus |
| `SetDoorStatus` | `CDamageManager` | `0x32f8b0` | `0x76e864` | No | Yes | SetDoorStatus |
| `SetDoorStatus` | `CDamageManager` | `0x32f8b0` | `0x76e874` | No | Yes | SetDoorStatus |
| `SetDoorStatus` | `CDamageManager` | `0x32f8b0` | `0x76e884` | No | Yes | SetDoorStatus |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x76e88c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x76e8b8` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x76e8cc` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x76e8e0` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x76e8f4` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x76e908` | No | Yes | rand |
| `SetPanel` | `CBouncingPanel` | `0x322c70` | `0x76e9b4` | No | Yes | SetPanel |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x76eb94` | Yes | No |  |
| `IsLawEnforcementVehicle` | `CVehicle` | `0x326170` | `0x76ebbc` | No | Yes | IsLawEnforcementVehicle |
| `GetFirstObject` | `—` | `0x32e6f0` | `0x76ec08` | No | Yes | GetFirstObject |
| `Attach` | `CMatrix` | `0x32fee0` | `0x76ec34` | No | Yes | Attach |
| `CMatrix` | `CMatrix` | `0x320c40` | `0x76ec48` | No | Yes | CMatrix |
| `SetTranslate` | `CMatrix` | `0x31e220` | `0x76ec68` | No | Yes | SetTranslate |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x76ec70` | No | Yes | UpdateRW |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x76ec78` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x76ec80` | No | Yes | ~CMatrix |
| `Initialise` | `CAEVehicleAudioEntity` | `0x31baf0` | `0x76eca8` | No | Yes | Initialise |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f790` | — | — | DATA | No | Yes |
| `0x942bd0` | — | — | DATA | No | Yes |
| `0x31cdcc` | CAutomobile::CAutomobile | CAutomobile | COMPUTED_CALL | Yes | Yes |
| `0x32364c` | CAutomobile::CAutomobile | CAutomobile | COMPUTED_CALL | Yes | Yes |
| `0x884868` | — | — | INDIRECTION | No | Yes |
| `0x9025a8` | — | — | DATA | No | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
