_Part 1 of 3_ | [Next part](CAutomobile_PreRender_0x77a600_2.md)

---

# Function: `PreRender`

> **Qualified Name:** `CAutomobile::PreRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77a600` |
| **Signature** | `void PreRender(CAutomobile * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1799 |
| **Body Range** | `0x77a600` .. `0x77c21b` |

## Function Metadata

**Comment:**

Automobile.cpp:7175
DWARF DIE: 10bbdee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PreRender(CAutomobile * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x77a600
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void PreRender(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PreRender @ 0x31c1f0 | CVehicle
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: Attach @ 0x32fee0 | CMatrix
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: GetWheelStatus @ 0x32fac0 | CDamageManager
 * CALLEE: AddSingleWheelParticles @ 0x31c7b0 | CVehicle
 * CALLEE: CamNoRain @ 0x32d800 | CCullZones
 * CALLEE: PlayerNoRain @ 0x31dce0 | CCullZones
 * CALLEE: AddWaterSplashParticles @ 0x32e420 | CVehicle
 * CALLEE: AddExhaustParticles @ 0x31f4b0 | CVehicle
 * CALLEE: AddDamagedVehicleParticles @ 0x321200 | CVehicle
 * CALLEE: RegisterCorona @ 0x32ba80 | CCoronas
 * CALLEE: AddLight @ 0x323a80 | CPointLights
 * CALLEE: GetVehicleAppearance @ 0x324530 | CVehicle
 * CALLEE: DoVehicleLights @ 0x32b1c0 | CVehicle
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: GetLookingForwardFirstPerson @ 0x31a850 | CCamera
 * CALLEE: StoreShadowForVehicle @ 0x330b20 | CShadows
 * CALLEE: SetComponentRotation @ 0x32e6d0 | CVehicle
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: GetSpeed @ 0x324de0 | CPhysical
 * CALLEE: ProcessWheelRotation @ 0x328730 | CVehicle
 * CALLEE: UpdateWheelMatrix @ 0x779e00 | CAutomobile
 * CALLEE: ProcessSwingingDoor @ 0x779928 | CAutomobile
 * CALLEE: ProcessPanel @ 0x31b420 | CBouncingPanel
 * CALLEE: Process @ 0x3296c0 | CDoor
 * CALLEE: SetRotate @ 0x319cb0 | CMatrix
 * CALLEE: RotateX @ 0x31c330 | CMatrix
 * TYPE: eVehicleAppearance | eVehicleAppearance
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
 * TYPE: uint | uint
 * TYPE: CColModel * | CColModel
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: bool | bool
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CSimpleTransform * | CSimpleTransform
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
 * TYPE: CColPoint * | CColPoint
 * TYPE: float * | float
 * TYPE: long | long
 * TYPE: ushort | ushort
 * TYPE: CVector * | CVector
 * TYPE: byte | byte
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: ulong | ulong
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 * TYPE: CMatrix * | CMatrix
 * TYPE: RwFrame * | RwFrame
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
 * TYPE: int | int
 */

/* WARNING: Removing unreachable block (ram,0x0077b470) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Enum "VEH_SHD_TYPE": Some values do not have unique names */
/* Automobile.cpp:7175
   DWARF DIE: 10bbdee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PreRender(CAutomobile * this) */

void __thiscall CAutomobile::PreRender(CAutomobile *this)

{
  CColPoint *pColPoint;
  float *pfVar1;
  uint uVar2;
  CSimpleTransform *pCVar3;
  CEntityInfo CVar4;
  short sVar5;
  UInt8 R;
  UInt8 G;
  UInt8 B;
  CVector vecWheelPos;
  CVector vecWheelPos_00;
  CVector vecWheelPos_01;
  bool bVar6;
  uint32 uVar7;
  eVehicleAppearance eVar8;
  uint uVar9;
  CColModel *pCVar10;
  CAutomobile *pCVar11;
  CVehicle *pCVar12;
  VEH_SHD_TYPE VehicleShadowType;
  tWheelState tVar13;
  UInt8 UVar14;
  uint32 uVar15;
  RwV3d *vecForward;
  int16 iVar16;
  int32 iVar17;
  RwFrame *pRVar18;
  CVehicleFlags CVar19;
  ulong uVar20;
  int iVar21;
  CMatrix *pCVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  uint uVar26;
  CCollisionData *pCVar27;
  ulong uVar28;
  CVehicleModelInfo *this_00;
  long lVar29;
  CVector *WheelSpeed;
  UInt8 UVar30;
  byte bVar31;
  long lVar32;
  long lVar33;
  ushort uVar34;
  float extraout_s0;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float unaff_s14;
  CVector CVar43;
  CVector vecOffset;
  CVector local_180;
  RwV3d local_170;
  RwV3d local_160;
  RwV3d local_150;
  CVector local_140 [4];
  CVector local_110;
  CMatrix local_100;
  CVector local_b0;
  
                    /* Unresolved local var: uint32[3] aBuggySuspensionComponents@[???]
                       Unresolved local var: float COMBINE_CHASSIS_ROLL_LIMIT@[???]
                       Unresolved local var: float COMBINE_CHASSIS_ROLL_SPEED@[???]
                       Unresolved local var: uint32[4] aBanditoSuspensionComponents@[???]
                       Unresolved local var: CVector[4] aWheelSpeeds@[DW_OP_breg31(sp): +160]
                       Unresolved local var: CColModel * colModel@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: UInt8 Red1@[???]
                       Unresolved local var: UInt8 Green1@[???]
                       Unresolved local var: UInt8 Blue1@[???]
                       Unresolved local var: UInt8 Red2@[???]
                       Unresolved local var: UInt8 Green2@[???]
                       Unresolved local var: UInt8 Blue2@[???]
                       Unresolved local var: UInt8 SirenNum@[???]
                       Unresolved local var: CVector SirenCoors@[???]
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: bool bIgnoreRearWheels@[???]
                       Unresolved local var: CVector vecRearForward@[???]
                       Unresolved local var: int nFlags@[???]
                       Unresolved local var: CMatrix matrix@[???]
                       Unresolved local var: CVector posn@[???]
                       Unresolved local var: CVector SirenCoorsL@[???]
                       Unresolved local var: CVector SirenCoorsR@[???]
                       Unresolved local var: UInt8 SirenState@[???]
                       Unresolved local var: CVector[4] aWheelDirections@[???]
                       Unresolved local var: CVector[4] aWheelOffsets@[???]
                       Unresolved local var: CVector vecFrontForward@[???] */
  CVehicle::PreRender(&this->super_CVehicle);
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
  if (CCheat::m_aCheatsActive[0x29] != '\0') {
    (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[0x46])
              (this);
  }
  pCVar10 = CEntity::GetColModel((CEntity *)this);
  pCVar27 = pCVar10->m_pColData;
  if ((((this->super_CVehicle).m_nVehicleFlags.field_0x3 & 1) != 0) &&
     ((this->super_CVehicle).m_vehicleType != 1)) {
    (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[0x35])
              (this);
                    /* Begin: lexical_block_2
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_2_0
                       Unresolved local var: float fHeight@[???]
                       Unresolved local var: float ratio@[???] */
    fVar38 = (((pCVar27->field_9).m_pLineArray)->m_vecStart).super_RwV3d.z;
    fVar35 = 1.0 - this->m_fSuspensionLength[0] / this->m_fLineLength[0];
    fVar36 = (this->m_aWheelRatios[0] - fVar35) / (1.0 - fVar35);
    fVar37 = this->m_aWheelSuspensionHeights[0];
    fVar35 = fVar38 - fVar36 * this->m_fSuspensionLength[0];
    if (fVar36 <= 0.0) {
      fVar35 = fVar38;
    }
    if ((1.0 <= this->m_aWheelRatios[0]) || (fVar35 <= fVar37)) {
      fVar35 = fVar37 + (fVar35 - fVar37) * 0.75;
    }
    this->m_aWheelSuspensionHeights[0] = fVar35;
    fVar38 = (pCVar27->field_9).m_pLineArray[1].m_vecStart.super_RwV3d.z;
    fVar35 = 1.0 - this->m_fSuspensionLength[1] / this->m_fLineLength[1];
    fVar36 = (this->m_aWheelRatios[1] - fVar35) / (1.0 - fVar35);
    fVar37 = this->m_aWheelSuspensionHeights[1];
    fVar35 = fVar38 - fVar36 * this->m_fSuspensionLength[1];
    if (fVar36 <= 0.0) {
      fVar35 = fVar38;
    }
    if ((1.0 <= this->m_aWheelRatios[1]) || (fVar35 <= fVar37)) {
      fVar35 = fVar37 + (fVar35 - fVar37) * 0.75;
    }
    this->m_aWheelSuspensionHeights[1] = fVar35;
    fVar38 = (pCVar27->field_9).m_pLineArray[2].m_vecStart.super_RwV3d.z;
    fVar35 = 1.0 - this->m_fSuspensionLength[2] / this->m_fLineLength[2];
    fVar36 = (this->m_aWheelRatios[2] - fVar35) / (1.0 - fVar35);
    fVar37 = this->m_aWheelSuspensionHeights[2];
    fVar35 = fVar38 - fVar36 * this->m_fSuspensionLength[2];
    if (fVar36 <= 0.0) {
      fVar35 = fVar38;
    }
    if ((1.0 <= this->m_aWheelRatios[2]) || (fVar35 <= fVar37)) {
      fVar35 = fVar37 + (fVar35 - fVar37) * 0.75;
    }
    this->m_aWheelSuspensionHeights[2] = fVar35;
    fVar38 = (pCVar27->field_9).m_pLineArray[3].m_vecStart.super_RwV3d.z;
    fVar35 = 1.0 - this->m_fSuspensionLength[3] / this->m_fLineLength[3];
    fVar36 = (this->m_aWheelRatios[3] - fVar35) / (1.0 - fVar35);
    fVar37 = this->m_aWheelSuspensionHeights[3];
    fVar35 = fVar38 - fVar36 * this->m_fSuspensionLength[3];
    if (fVar36 <= 0.0) {
      fVar35 = fVar38;
    }
    if ((1.0 <= this->m_aWheelRatios[3]) || (fVar35 <= fVar37)) {
      this->m_aWheelSuspensionHeights[3] = fVar37 + (fVar35 - fVar37) * 0.75;
    }
    else {
      this->m_aWheelSuspensionHeights[3] = fVar35;
    }
  }
                    /* Begin: lexical_block_4
                       Unresolved local var: float fTempSpeed@[???]
                       Unresolved local var: float fAutomobileSpeed@[???]
                       Unresolved local var: float SPEED_LIMIT_NO_EXHAUSTS@[???] */
  pCVar22 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar35 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
  fVar36 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
  fVar40 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
  sVar5 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex;
  fVar38 = pCVar22->xy;
  fVar37 = pCVar22->yy;
  fVar41 = pCVar22->zy;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar39 = SQRT(fVar36 * fVar36 + fVar35 * fVar35 + fVar40 * fVar40);
  if (((sVar5 != -2) && (sVar5 != 0x1b9)) && (sVar5 != 0x21b)) {
                    /* Begin: lexical_block_4_3
                       Unresolved local var: bool32 bProduceWheelDrops@[???] */
    CVar4 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_info;
    if (((byte)CVar4 & 0xf8) == 0x10) {
                    /* Begin: lexical_block_4_3_1 - Disjoint
                       Unresolved local var: float WHEEL_SCALE@[???]
                       Unresolved local var: CMatrix matrix@[???]
                       Unresolved local var: CVector posn@[???]
                       Unresolved local var: CVector pos@[???]
                       Begin: inline void CMatrix(CMatrix * this) */
      local_100.m_pRwMat = (RwMatrix *)0x0;
      local_100.m_owner = 0;
      CMatrix::Attach(&local_100,&this->m_aCarNodes[4]->modelling,false);
      local_140[0].super_RwV3d.z = this->m_aWheelSuspensionHeights[3] * 1.5;
      CVar43 = operator*((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                         m_pMat,local_140);
      pRVar18 = this->m_aCarNodes[7];
                    /* Begin: inline void SetPosition(CColPoint * this, CVector * vec) */
      this->m_aWheelColPoints[3].m_vecPosition.super_RwV3d.x = CVar43.super_RwV3d.x;
      this->m_aWheelColPoints[3].m_vecPosition.super_RwV3d.y = CVar43.super_RwV3d.y;
      this->m_aWheelColPoints[3].m_vecPosition.super_RwV3d.z = CVar43.super_RwV3d.z;
      this->m_aWheelColPoints[3].m_dataB.m_nSurfaceType = '\0';
      CMatrix::Attach(&local_100,&pRVar18->modelling,false);
      local_140[0].super_RwV3d.z = this->m_aWheelSuspensionHeights[1] * 1.5;
      CVar43 = operator*((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                         m_pMat,local_140);
      pRVar18 = this->m_aCarNodes[2];
                    /* Begin: inline void SetPosition(CColPoint * this, CVector * vec) */
      this->m_aWheelColPoints[1].m_vecPosition.super_RwV3d.x = CVar43.super_RwV3d.x;
      this->m_aWheelColPoints[1].m_vecPosition.super_RwV3d.y = CVar43.super_RwV3d.y;
      this->m_aWheelColPoints[1].m_vecPosition.super_RwV3d.z = CVar43.super_RwV3d.z;
      this->m_aWheelColPoints[1].m_dataB.m_nSurfaceType = '\0';
      CMatrix::Attach(&local_100,&pRVar18->modelling,false);
      local_140[0].super_RwV3d.z = this->m_aWheelSuspensionHeights[2] * 1.5;
      CVar43 = operator*((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                         m_pMat,local_140);
      pRVar18 = this->m_aCarNodes[5];
                    /* Begin: inline void SetPosition(CColPoint * this, CVector * vec) */
      this->m_aWheelColPoints[2].m_vecPosition.super_RwV3d.x = CVar43.super_RwV3d.x;
      this->m_aWheelColPoints[2].m_vecPosition.super_RwV3d.y = CVar43.super_RwV3d.y;
      this->m_aWheelColPoints[2].m_vecPosition.super_RwV3d.z = CVar43.super_RwV3d.z;
      this->m_aWheelColPoints[2].m_dataB.m_nSurfaceType = '\0';
      CMatrix::Attach(&local_100,&pRVar18->modelling,false);
      local_140[0].super_RwV3d.z = this->m_aWheelSuspensionHeights[0] * 1.5;
      CVar43 = operator*((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                         m_pMat,local_140);
                    /* Begin: inline void SetPosition(CColPoint * this, CVector * vec) */
      this->m_aWheelColPoints[0].m_vecPosition.super_RwV3d.x = CVar43.super_RwV3d.x;
      this->m_aWheelColPoints[0].m_vecPosition.super_RwV3d.y = CVar43.super_RwV3d.y;
      this->m_aWheelColPoints[0].m_vecPosition.super_RwV3d.z = CVar43.super_RwV3d.z;
      this->m_aWheelColPoints[0].m_dataB.m_nSurfaceType = '\0';
      CMatrix::~CMatrix(&local_100);
      CVar4 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_info;
    }
    if ((byte)CVar4 < 0x20) {
                    /* Begin: lexical_block_4_3_2
                       Unresolved local var: bool8 bDoFrontSkidSmoke@[???]
                       Unresolved local var: float fOutsideVector@[???]
                       Unresolved local var: uint32 nWheelParticleFlags@[???] */
      if ((this->m_aWheelState[1] == WS_SKIDDING) || (this->m_aWheelState[3] == WS_SKIDDING)) {
        bVar31 = 0;
      }
      else {
        bVar31 = 1;
      }
      uVar28 = 0;
      lVar32 = 0x940;
      unaff_s14 = -1.0;
      do {
        uVar26 = (uint)uVar28;
                    /* Begin: lexical_block_4_3_2_0
                       Unresolved local var: int32 i@[???] */
        uVar9 = 4;
        if (!(bool)(bVar31 & (uVar26 | 2) == 2)) {
          uVar9 = 0;
        }
        uVar15 = uVar9 | this->bWheelBloody[uVar28];
        tVar13 = this->m_aWheelState[uVar28];
        if (this->bMoreSkidMarks[uVar28] != false) {
          uVar15 = uVar15 | 2;
        }
        fVar42 = -1.0;
        if (1 < uVar28) {
          fVar42 = 1.0;
        }
        uVar7 = CDamageManager::GetWheelStatus(&this->Damage,uVar26);
        pColPoint = (CColPoint *)
                    ((long)&(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                            _vptr_CPlaceable + lVar32);
        CVehicle::AddSingleWheelParticles
                  (&this->super_CVehicle,tVar13,uVar7,this->m_aRatioHistory[uVar28],fVar39,pColPoint
                   ,(CVector *)pColPoint,fVar42,uVar26,this->aWheelSkidmarkType[uVar28],
                   this->bWheelBloody + uVar28,uVar15);
        uVar28 = uVar28 + 1;
        lVar32 = lVar32 + 0x2c;
      } while (uVar28 != 4);
    }
  }
  fVar42 = 0.00555556;
  if (this->m_aCarNodes[3] != (RwFrame *)0x0) {
                    /* Begin: lexical_block_4_5
                       Unresolved local var: uint32 nWheelParticleFlags@[???]
                       Unresolved local var: CVector vecColPosition@[???] */
    pCVar22 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    local_100.yx = this->m_aWheelColPoints[1].m_vecPosition.super_RwV3d.y + pCVar22->yy * 2.0;
    local_100.xx = this->m_aWheelColPoints[1].m_vecPosition.super_RwV3d.x + pCVar22->xy * 2.0;
    local_100.zx = this->m_aWheelColPoints[1].m_vecPosition.super_RwV3d.z + pCVar22->zy * 2.0;
    tVar13 = this->m_aWheelState[1];
    uVar15 = (uint)this->bWheelBloody[1];
    if (this->bMoreSkidMarks[1] != false) {
      uVar15 = this->bWheelBloody[1] | 2;
    }
    uVar7 = CDamageManager::GetWheelStatus(&this->Damage,1);
    CVehicle::AddSingleWheelParticles
              (&this->super_CVehicle,tVar13,uVar7,this->m_aRatioHistory[1],fVar39,
               this->m_aWheelColPoints + 1,(CVector *)&local_100,1.0,5,this->aWheelSkidmarkType[1],
               this->bWheelBloody + 1,uVar15);
    pCVar22 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    local_100.yx = this->m_aWheelColPoints[3].m_vecPosition.super_RwV3d.y + pCVar22->yy * 2.0;
    local_100.xx = this->m_aWheelColPoints[3].m_vecPosition.super_RwV3d.x + pCVar22->xy * 2.0;
    local_100.zx = this->m_aWheelColPoints[3].m_vecPosition.super_RwV3d.z + pCVar22->zy * 2.0;
    tVar13 = this->m_aWheelState[3];
    uVar15 = (uint)this->bWheelBloody[3];
    if (this->bMoreSkidMarks[3] != false) {
      uVar15 = this->bWheelBloody[3] | 2;
    }
    uVar7 = CDamageManager::GetWheelStatus(&this->Damage,3);
    CVehicle::AddSingleWheelParticles
              (&this->super_CVehicle,tVar13,uVar7,this->m_aRatioHistory[3],fVar39,
               this->m_aWheelColPoints + 3,(CVector *)&local_100,1.0,6,this->aWheelSkidmarkType[3],
               this->bWheelBloody + 3,uVar15);
  }
  fVar35 = (fVar36 * fVar37 + fVar38 * fVar35 + fVar41 * fVar40) / 0.00555556;
  bVar6 = CCullZones::CamNoRain();
  if (((!bVar6) && (bVar6 = CCullZones::PlayerNoRain(), !bVar6)) &&
     ((ABS(fVar35) < 20.0 && ((0.02 < CWeather::Rain && (CGame::currArea == AREA_MAIN_MAP)))))) {
    CVehicle::AddWaterSplashParticles(&this->super_CVehicle);
  }
  CVar19 = (this->super_CVehicle).m_nVehicleFlags;
  if (((((CVar19._0_4_ >> 4 & 1) != 0) && (((ulong)CVar19 & 0x80000040000000) == 0)) &&
      (fVar35 < 130.0)) && ((((this->super_CVehicle).pHandling)->mFlags >> 0xc & 1) == 0)) {
    CVehicle::AddExhaustParticles(&this->super_CVehicle);
  }
  CVehicle::AddDamagedVehicleParticles(&this->super_CVehicle);
  fVar35 = TheCamera.super_CPlaceable.m_transform.m_heading;
  sVar5 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex;
  iVar21 = (int)sVar5;
  switch((int)sVar5) {
  case 0x197:
  case 0x1a0:
  case 0x1ab:
switchD_0077aca4_caseD_197:
    if ((char)(this->super_CVehicle).m_nVehicleFlags.field_0x5 < '\0') {
                    /* Begin: lexical_block_7 - Disjoint
                       Unresolved local var: UInt32 TimeVal@[???]
                       Unresolved local var: UInt8 Red@[???]
                       Unresolved local var: UInt8 Green@[???]
                       Unresolved local var: UInt8 Blue@[???]
                       Unresolved local var: CVector Temp@[???]
                       Unresolved local var: float Angle@[???]
                       Unresolved local var: float Sinus@[???]
                       Unresolved local var: float Cosinus@[???] */
      uVar9 = 0;
      fVar35 = extraout_s0;
      if (sVar5 < 0x254) {
        if (sVar5 == 0x197) {
          unaff_s14 = 1.3;
          fVar41 = 3.2;
          fVar42 = -0.9;
          uVar9 = 0;
          fVar35 = 0.9;
        }
        else {
          if (sVar5 != 0x1a0) {
            uVar26 = 0;
            uVar28 = 0;
            if (sVar5 == 0x1ab) {
              fVar35 = 0.55;
              unaff_s14 = 1.4;
              fVar41 = 1.1;
              fVar42 = -0.55;
              goto LAB_0077aec0;
            }
            goto LAB_0077af2c;
          }
          unaff_s14 = 1.2;
          fVar41 = 0.9;
          fVar42 = -0.6;
          fVar35 = 0.6;
          uVar9 = 0xff;
        }
        uVar26 = 0xff;
LAB_0077af28:
        uVar28 = 0xff;
      }
      else {
        if (iVar21 - 0x254U < 3) {
          fVar41 = -0.4;
          fVar42 = -0.7;
          uVar26 = 0;
          fVar35 = 0.7;
          uVar9 = 0xff;
          unaff_s14 = 1.0;
          goto LAB_0077af28;
        }
        uVar26 = 0;
        uVar28 = 0;
        if (iVar21 == 599) {
          fVar35 = 0.7;
          unaff_s14 = 1.2;
          fVar41 = -0.1;
          fVar42 = -0.7;
LAB_0077aec0:
          uVar26 = 0;
          uVar9 = 0xff;
          goto LAB_0077af28;
        }
      }
LAB_0077af2c:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      if ((CTimer::m_snTimeInMilliseconds & 0x200) < 0x200) {
        uVar20 = 0;
        uVar23 = 0;
        uVar25 = uVar28;
      }
      else {
        uVar23 = (ulong)uVar26 / 6;
        uVar20 = (ulong)uVar9 / 6;
        uVar25 = (ulong)uVar26;
      }
      uVar2 = CTimer::m_snTimeInMilliseconds & 0x1ff;
      uVar24 = uVar25 / 6;
      if (uVar2 < 100) {
        fVar38 = (float)uVar2 / 100.0;
        fVar37 = fVar38 * (float)uVar24;
        fVar36 = fVar38 * (float)uVar23;
        fVar38 = fVar38 * (float)uVar20;
LAB_0077b018:
        uVar24 = (ulong)(uint)(int)fVar37;
        uVar23 = (ulong)(uint)(int)fVar36;
        uVar20 = (ulong)(uint)(int)fVar38;
      }
      else if (0x19c < uVar2) {
        fVar38 = (float)(0x200 - uVar2) / 100.0;
        fVar37 = fVar38 * (float)(uVar25 / 6);
        fVar36 = fVar38 * (float)uVar23;
        fVar38 = fVar38 * (float)uVar20;
        goto LAB_0077b018;
      }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar22 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      pCVar3 = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
      if (pCVar22 != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&pCVar22->tx;
      }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      CVar43.super_RwV3d.x = (pCVar3->m_translate).super_RwV3d.x + pCVar22->xz * 2.0;
      CVar43.super_RwV3d.y = (pCVar3->m_translate).super_RwV3d.y + pCVar22->yz * 2.0;
      CVar43.super_RwV3d.z = (pCVar3->m_translate).super_RwV3d.z + pCVar22->zz * 2.0;
      CPointLights::AddLight
                ('\0',CVar43,(CVector)ZEXT812(0),10.0,(float)uVar24 / 200.0,(float)uVar23 / 200.0,
                 (float)uVar20 / 200.0,'\0',true,(CEntity *)0x0);
                    /* Begin: inline float GetSpriteBrightness(void) */
      fVar36 = CTimeCycle::m_CurrentColours.m_fSpriteBrightness / 10.0;
      iVar21 = 0;
      lVar32 = 0;
      UVar14 = (UInt8)(int)(fVar36 * 0.0);
      UVar30 = (UInt8)(int)(fVar36 * (float)uVar26);
      do {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        fVar37 = (float)((uint)lVar32 & 0xff);
        fVar38 = 3.0 - fVar37;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        uVar26 = iVar21 + CTimer::m_snTimeInMilliseconds >> 8 & 3;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        local_b0.super_RwV3d.x = (fVar42 * fVar38 + fVar37 * fVar35) * 0.33333334;
        local_b0.super_RwV3d.y = (fVar41 * fVar38 + fVar37 * fVar41) * 0.33333334;
        local_b0.super_RwV3d.z = (unaff_s14 * fVar38 + fVar37 * unaff_s14) * 0.33333334;
        R = UVar30;
        G = UVar30;
        B = (UInt8)(int)(fVar36 * (float)uVar9);
        if ((uVar26 == 2) ||
           (R = (UInt8)(int)(fVar36 * (float)uVar28), G = UVar14, B = UVar14, uVar26 == 0)) {
          CCoronas::RegisterCorona
                    ((long)&(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                            m_transform.m_heading + lVar32 + 1,(CEntity *)this,R,G,B,0xff,&local_b0,
                     0.4,TheCamera.LODDistMultiplier * 150.0,'\0','\0','\0','\0','\0',0.0,false,1.5,
                     false,15.0,false,true);
        }
        lVar32 = lVar32 + 1;
        iVar21 = iVar21 + 0x40;
      } while (lVar32 != 4);
    }
    break;
  case 0x198:
  case 0x199:
  case 0x19a:
  case 0x19b:
  case 0x19c:
  case 0x19d:
  case 0x19e:
  case 0x19f:
  case 0x1a1:
  case 0x1a2:
  case 0x1a3:
  case 0x1a5:
  case 0x1a6:
  case 0x1a7:
  case 0x1a8:
  case 0x1a9:
  case 0x1aa:
  case 0x1ac:
  case 0x1ad:
  case 0x1ae:
  case 0x1af:
  case 0x1b0:
  case 0x1b1:
  case 0x1b2:
  case 0x1b3:
  case 0x1b4:
  case 0x1b5:
    break;
  case 0x1a4:
                    /* Begin: inline int32 Get(MobileSetting setting) */
    if ((((byte)this->m_nAutomobileFlags & 1) != 0) && (1 < MobileSettings::settings[0].value)) {
      local_100.xx = 0.0;
      local_100.yx = -0.4;
                    /* Begin: lexical_block_9
                       Unresolved local var: CVector offset@[???]
                       Unresolved local var: CVector posWld@[???]
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
      local_100.zx = 0.95;
LAB_0077ad8c:
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
      CVar43 = operator*((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                         m_pMat,(CVector *)&local_100);
                    /* Begin: inline float GetSpriteBrightness(void) */
      UVar14 = (UInt8)(int)((CTimeCycle::m_CurrentColours.m_fSpriteBrightness / 10.0) * 100.0);
      CCoronas::RegisterCorona
                ((u_native)
                 ((long)&(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                         m_transform.m_translate.super_RwV3d.z + 1),(CEntity *)this,UVar14,UVar14,
                 '\0',0xff,(CVector *)&local_100,0.8,TheCamera.LODDistMultiplier * 150.0,'\x01','\0'
                 ,'\x01','\0','\0',0.0,false,1.5,false,15.0,false,true);
      CPointLights::AddLight
                ('\0',CVar43,(CVector)ZEXT812(0),10.0,0.1,0.1,0.05,'\0',true,(CEntity *)0x0);
    }
    break;
  case 0x1b6:
    if (((byte)this->m_nAutomobileFlags & 1) != 0) {
      local_100.xx = 0.0;
      local_100.yx = 0.0;
                    /* Begin: lexical_block_10
                       Unresolved local var: CVector offset@[???]
                       Unresolved local var: CVector posWld@[???]
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
      local_100.zx = 0.85;
      goto LAB_0077ad8c;
    }
    break;
  default:
    if ((int)sVar5 - 0x254U < 4) goto switchD_0077aca4_caseD_197;
    if ((iVar21 == 0x1ea) && ((char)(this->super_CVehicle).m_nVehicleFlags.field_0x5 < '\0')) {
      local_100.xx = 0.0;
      local_100.yx = 1.2;
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: CVector offset@[???]
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      local_100.zx = 0.5;
      if ((CTimer::m_snTimeInMilliseconds & 0x100) != 0) {
                    /* Begin: inline CVector GetForward(CPlaceable * this) */
        pCVar22 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
        if (TheCamera.super_CPlaceable.m_pMat == (CMatrix *)0x0) {
                    /* Begin: inline CVector GetForward(CSimpleTransform * this) */
                    /* Begin: inline float Sin(float f) */
          fVar36 = sinf(TheCamera.super_CPlaceable.m_transform.m_heading);
          fVar36 = -fVar36;
                    /* Begin: inline float Cos(float f) */
          fVar35 = cosf(fVar35);
          fVar37 = 0.0;
        }
        else {
          fVar36 = (TheCamera.super_CPlaceable.m_pMat)->xy;
          fVar35 = (TheCamera.super_CPlaceable.m_pMat)->yy;
          fVar37 = (TheCamera.super_CPlaceable.m_pMat)->zy;
        }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        if (fVar35 * pCVar22->yy + pCVar22->xy * fVar36 + pCVar22->zy * fVar37 < 0.0) {
          CCoronas::RegisterCorona
                    ((u_native)
                     ((long)&(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                             m_transform.m_heading + 1),(CEntity *)this,'\0','\0',0xff,0xff,
                     (CVector *)&local_100,0.4,TheCamera.LODDistMultiplier * 150.0,'\0','\0','\0',
                     '\0','\0',0.0,false,1.5,false,15.0,false,true);
        }
      }
    }
  }
  sVar5 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex;
  if ((((sVar5 != -2) && (sVar5 != 0x1b0)) && (sVar5 != 0x1b9)) &&
     ((-1 < (char)(this->super_CVehicle).m_nVehicleFlags.field_0x4 &&
      (eVar8 = CVehicle::GetVehicleAppearance(&this->super_CVehicle), eVar8 != APR_HELI)))) {
    sVar5 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex;
    if ((sVar5 == 0x214) || (sVar5 == 0x1d7)) {
      pCVar22 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
      uVar15 = 0;
    }
    else {
      pCVar22 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
      uVar15 = 3;
    }
    CVehicle::DoVehicleLights(&this->super_CVehicle,pCVar22,uVar15);
  }
  pCVar11 = (CAutomobile *)FindPlayerVehicle(-1,false);
  if ((this != pCVar11) || (bVar6 = CCamera::GetLookingForwardFirstPerson(&TheCamera), !bVar6)) {
    if (((char)(this->super_CVehicle).m_nVehicleFlags.field_0x4 < '\0') &&
       ((this->super_CVehicle).m_vehicleType != 0)) {
      VehicleShadowType = VEHICLE_SHADOW_RCBARON;
    }
    else {
      VehicleShadowType = VEHICLE_SHADOW_CAR;
    }
    CShadows::StoreShadowForVehicle(&this->super_CVehicle,VehicleShadowType);
  }
                    /* Begin: inline void CMatrix(CMatrix * this) */
  local_100.m_pRwMat = (RwMatrix *)0x0;
  local_100.m_owner = 0;
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  lVar32 = (long)(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex;
  this_00 = (CVehicleModelInfo *)CModelInfo::ms_modelInfoPtrs[lVar32];
  if (lVar32 == 0x1b0) {
    CVehicle::SetComponentRotation
              (&this->super_CVehicle,this->m_aCarNodes[0x10],2,this->GunOrientation,true);
  }
  fVar36 = (this->super_CVehicle).m_fSteerAngle;
  pCVar22 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  uVar9 = ((this->super_CVehicle).pHandling)->mFlags;
                    /* Begin: inline float Sin(float f) */
  fVar35 = sinf(fVar36);
                    /* Begin: inline float Cos(float f) */
  local_140[0].super_RwV3d.y = cosf(fVar36);
  local_140[0].super_RwV3d.x = -fVar35;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_140[0].super_RwV3d.z = 0.0;
  CVar43 = Multiply3x3(pCVar22,local_140);
  local_150.z = CVar43.super_RwV3d.z;
  local_150._0_8_ = CVar43.super_RwV3d._0_8_;
  pCVar22 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  local_160.x = pCVar22->xy;
  local_160.y = pCVar22->yy;
  local_160.z = pCVar22->zy;
  uVar26 = (this->super_CVehicle).hFlagsLocal;
  if ((uVar26 >> 5 & 1) == 0) {
    if (((uVar26 >> 6 & 1) != 0) &&
       (fVar36 = (this->super_CVehicle).m_f2ndSteerAngle, fVar36 != 0.0)) {
                    /* Begin: inline float Sin(float f) */
      fVar35 = sinf(fVar36);
      fVar35 = -fVar35;
      goto LAB_0077b3b8;
    }
  }
  else {
    local_150.z = pCVar22->zy;
    local_150.x = pCVar22->xy;
    local_150.y = pCVar22->yy;
    fVar36 = (this->super_CVehicle).m_fSteerAngle;
                    /* Begin: inline float Sin(float f) */
    fVar35 = sinf(fVar36);
LAB_0077b3b8:
                    /* Begin: inline float Cos(float f) */
    local_140[0].super_RwV3d.y = cosf(fVar36);
    local_140[0].super_RwV3d.x = fVar35;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_140[0].super_RwV3d.z = 0.0;
    CVar43 = Multiply3x3(pCVar22,local_140);
    local_160.z = CVar43.super_RwV3d.z;
    local_160._0_8_ = CVar43.super_RwV3d._0_8_;
  }
  lVar32 = 0;
  WheelSpeed = local_140;
  lVar33 = 0xa10;
  lVar29 = 0x948;
  do {
                    /* Begin: lexical_block_27
                       Unresolved local var: uint16 i@[???] */
    if ((0.0 < *(float *)((long)&(this->super_CVehicle).super_CPhysical.super_CEntity.
                                 super_CPlaceable._vptr_CPlaceable + lVar33)) &&
       (((uVar9 >> 0x19 & 1) == 0 || (((uint)lVar32 & 0xffff | 2) == 2)))) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar22 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      pfVar1 = (float *)((long)&(this->super_CVehicle).super_CPhysical.super_CEntity.
                                super_CPlaceable._vptr_CPlaceable + lVar29);
      pCVar3 = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
      if (pCVar22 != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&pCVar22->tx;
      }
      vecOffset.super_RwV3d.x = pfVar1[-2] - (pCVar3->m_translate).super_RwV3d.x;
      vecOffset.super_RwV3d.y = pfVar1[-1] - (pCVar3->m_translate).super_RwV3d.y;
      vecOffset.super_RwV3d.z = *pfVar1 - (pCVar3->m_translate).super_RwV3d.z;
      CVar43 = CPhysical::GetSpeed((CPhysical *)this,vecOffset);
      (WheelSpeed->super_RwV3d).x = CVar43.super_RwV3d.x;
      (WheelSpeed->super_RwV3d).y = CVar43.super_RwV3d.y;
      (WheelSpeed->super_RwV3d).z = CVar43.super_RwV3d.z;
      if (((uint)lVar32 & 0xffff | 2) == 2) {
                    /* Begin: inline float GetWheelScale(CVehicleModelInfo * this, bool bFrontWheel)
                        */
        fVar35 = this_00->m_wheelScale;
        tVar13 = this->m_aWheelState[lVar32];
        vecForward = &local_150;
      }
      else {
        fVar35 = this_00->m_wheelScaleRear;
        tVar13 = this->m_aWheelState[lVar32];
        vecForward = &local_160;
      }
      fVar35 = CVehicle::ProcessWheelRotation
                         (&this->super_CVehicle,tVar13,(CVector *)vecForward,WheelSpeed,fVar35 * 0.5
                         );
      *(float *)((long)&(this->super_CVehicle).super_CPhysical.super_CEntity.m_pLod + lVar33 + 4) =
           fVar35;
                    /* Begin: inline float GetTimeStep(void) */
      *(float *)(&(this->super_CVehicle).super_CPhysical.super_CEntity.field_0x34 + lVar33) =
           *(float *)(&(this->super_CVehicle).super_CPhysical.super_CEntity.field_0x34 + lVar33) +
           CTimer::ms_fTimeStep * fVar35;
    }
    lVar32 = lVar32 + 1;
    WheelSpeed = WheelSpeed + 1;
    lVar33 = lVar33 + 4;
    lVar29 = lVar29 + 0x2c;
  } while (lVar32 != 4);
  iVar17 = 7;
  if ((this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex != 0x1b0) {
    iVar17 = 0;
  }
  UpdateWheelMatrix(this,2,iVar17);
  UpdateWheelMatrix(this,5,iVar17);
  UpdateWheelMatrix(this,4,iVar17);
  UpdateWheelMatrix(this,7,iVar17);
  if (this->m_aCarNodes[3] != (RwFrame *)0x0) {
    UpdateWheelMatrix(this,3,iVar17);
  }
  if (this->m_aCarNodes[6] != (RwFrame *)0x0) {
    UpdateWheelMatrix(this,6,iVar17);
  }
  if ((this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex != 0x1b0) {
                    /* Begin: lexical_block_30
                       Unresolved local var: uint32 nChassisComponent@[???] */
    ProcessSwingingDoor(this,10,FRONT_LEFT_DOOR);
    ProcessSwingingDoor(this,8,FRONT_RIGHT_DOOR);
    ProcessSwingingDoor(this,0xb,REAR_LEFT_DOOR);
    ProcessSwingingDoor(this,9,REAR_RIGHT_DOOR);
    ProcessSwingingDoor(this,0x10,BONNET);
    ProcessSwingingDoor(this,0x11,BOOT);
                    /* Begin: lexical_block_30_0
                       Unresolved local var: int i@[???]
                       Begin: inline int16 GetCompIndex(CBouncingPanel * this) */
    lVar32 = (long)this->BouncingPanels[0].m_nComponentIndex;
    if (-1 < lVar32) {
      CBouncingPanel::ProcessPanel
                (this->BouncingPanels,&this->super_CVehicle,this->m_aCarNodes[lVar32],
                 (CVector)(this->m_vecOldMoveSpeed).super_RwV3d,
                 (CVector)(this->m_vecOldTurnSpeed).super_RwV3d,-1.0,-1.0);
    }
    lVar32 = (long)this->BouncingPanels[1].m_nComponentIndex;
    if (-1 < lVar32) {
      CBouncingPanel::ProcessPanel
                (this->BouncingPanels + 1,&this->super_CVehicle,this->m_aCarNodes[lVar32],
                 (CVector)(this->m_vecOldMoveSpeed).super_RwV3d,
                 (CVector)(this->m_vecOldTurnSpeed).super_RwV3d,-1.0,-1.0);
    }
    lVar32 = (long)this->BouncingPanels[2].m_nComponentIndex;
    if (-1 < lVar32) {
      CBouncingPanel::ProcessPanel
                (this->BouncingPanels + 2,&this->super_CVehicle,this->m_aCarNodes[lVar32],
                 (CVector)(this->m_vecOldMoveSpeed).super_RwV3d,
                 (CVector)(this->m_vecOldTurnSpeed).super_RwV3d,-1.0,-1.0);
    }
    if ((this->ChassisDoor).m_nDoorState == '\x01') {
      lVar32 = 0xa8;
      if ((this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex != 0x220) {
        lVar32 = 8;
      }
      lVar32 = *(long *)((long)this->m_aCarNodes + lVar32);
      if (lVar32 != 0) {
                    /* Begin: lexical_block_30_1 - Disjoint
                       Unresolved local var: float[3] orien@[DW_OP_breg31(sp): +112]
                       Unresolved local var: CVector vecDoorOffset@[???] */
        CMatrix::Attach(&local_100,(RwMatrix *)(lVar32 + 0x20),false);
        local_170.z = 0.0;
        local_170.x = 0.0;
        local_170.y = 0.0;
        local_110.super_RwV3d.z = local_100.tz;
        local_110.super_RwV3d.x = local_100.tx;
        local_110.super_RwV3d.y = local_100.ty;
        CVar43 = Multiply3x3((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                             m_pMat,&local_110);
        local_180.super_RwV3d.z = CVar43.super_RwV3d.z;
        local_180.super_RwV3d.y = CVar43.super_RwV3d.y;
        local_180.super_RwV3d.x = CVar43.super_RwV3d.x;
        CDoor::Process(&this->ChassisDoor,&this->super_CVehicle,&this->m_vecOldMoveSpeed,
                       &this->m_vecOldTurnSpeed,&local_180);
        (&local_170.x)[(this->ChassisDoor).m_nAxis] = (this->ChassisDoor).m_fAngle;
        CMatrix::SetRotate(&local_100,local_170.x,local_170.y,local_170.z);
        if ((this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex == 0x220) {
          CMatrix::RotateX(&local_100,(float)this->m_nSuspensionHydraulics * -0.0001);
        }
                    /* Begin: inline void Translate(CMatrix * this, CVector * v) */
                    /* Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
        local_100.tx = local_110.super_RwV3d.x + local_100.tx;
        local_100.ty = local_110.super_RwV3d.y + local_100.ty;
        local_100.tz = local_110.super_RwV3d.z + local_100.tz;
        CMatrix::UpdateRW(&local_100);
      }
    }
  }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  fVar35 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
  fVar36 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
  fVar38 = (this->super_CVehicle).super_CPhysical.m_vecMoveFriction.super_RwV3d.y;
  fVar37 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
  fVar39 = (this->super_CVehicle).super_CPhysical.m_vecMoveFriction.super_RwV3d.z;
  (this->m_vecOldMoveSpeed).super_RwV3d.x =
       fVar35 + (this->super_CVehicle).super_CPhysical.m_vecMoveFriction.super_RwV3d.x;
  (this->m_vecOldMoveSpeed).super_RwV3d.y = fVar36 + fVar38;
  (this->m_vecOldMoveSpeed).super_RwV3d.z = fVar37 + fVar39;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  fVar38 = (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.y;
  fVar39 = (this->super_CVehicle).super_CPhysical.m_vecTurnFriction.super_RwV3d.y;
  fVar40 = (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.z;
  fVar41 = (this->super_CVehicle).super_CPhysical.m_vecTurnFriction.super_RwV3d.z;
  (this->m_vecOldTurnSpeed).super_RwV3d.x =
       (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.x +
       (this->super_CVehicle).super_CPhysical.m_vecTurnFriction.super_RwV3d.x;
  (this->m_vecOldTurnSpeed).super_RwV3d.y = fVar38 + fVar39;
  (this->m_vecOldTurnSpeed).super_RwV3d.z = fVar40 + fVar41;
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
  iVar16 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex;
  iVar21 = (int)iVar16;
  if (0x237 < iVar16) {
    if (iVar21 == 0x238) goto switchD_0077b82c_caseD_1b2;
    if (iVar21 != 0x259) goto switchD_0077b82c_caseD_1a9;
switchD_0077b82c_caseD_1b0:
    CVehicle::SetComponentRotation
              (&this->super_CVehicle,this->m_aCarNodes[0x14],2,this->GunOrientation,true);
    pRVar18 = this->m_aCarNodes[0x15];
    fVar35 = this->GunElevation;
    goto LAB_0077be68;
  }
  switch(iVar21) {
  case 0x1a8:
                    /* Begin: lexical_block_34
                       Unresolved local var: float fRotSpeed@[???]
                       Unresolved local var: CColModel * colModel@[???] */
                    /* Begin: inline float GetTimeStep(void) */
    fVar35 = 0.5;
    if ((this->super_CVehicle).m_fGasPedal == 0.0) {
      fVar35 = 0.3;
    }
    fVar35 = CTimer::ms_fTimeStep * fVar35;
    CVehicle::SetComponentRotation(&this->super_CVehicle,this->m_aCarNodes[0x14],1,fVar35,false);
    CVehicle::SetComponentRotation
              (&this->super_CVehicle,this->m_aCarNodes[0x18],1,fVar35 * 1.5,false);
    CEntity::GetColModel((CEntity *)this);
                    /* Begin: lexical_block_34_2
                       Unresolved local var: int i@[???] */
    if (this->m_aCarNodes[0x15] != (RwFrame *)0x0) {
                    /* Begin: lexical_block_34_2_0 - Disjoint
                       Unresolved local var: float fSuspensionWidth@[???]
                       Unresolved local var: float fSuspensionHeight@[???] */
      CMatrix::Attach(&local_100,&this->m_aCarNodes[0x15]->modelling,false);
      local_110.super_RwV3d.z = local_100.tz;
      local_110.super_RwV3d.x = local_100.tx;
      local_110.super_RwV3d.y = local_100.ty;
      local_100.zy = (this->m_aWheelSuspensionHeights[0] -
                     ((((pCVar27->field_9).m_pLineArray)->m_vecStart).super_RwV3d.z -
                     ((this->super_CVehicle).pHandling)->fSuspensionUpperLimit)) /
                     ((((pCVar27->field_9).m_pLineArray)->m_vecStart).super_RwV3d.y - local_100.ty);
      CMatrix::UpdateRW(&local_100);
    }
    if (this->m_aCarNodes[0x16] != (RwFrame *)0x0) {
      CMatrix::Attach(&local_100,&this->m_aCarNodes[0x16]->modelling,false);
      local_110.super_RwV3d.z = local_100.tz;
      local_110.super_RwV3d.x = local_100.tx;
      local_110.super_RwV3d.y = local_100.ty;
      local_100.zy = (this->m_aWheelSuspensionHeights[2] -
                     ((pCVar27->field_9).m_pLineArray[2].m_vecStart.super_RwV3d.z -
                     ((this->super_CVehicle).pHandling)->fSuspensionUpperLimit)) /
                     ((pCVar27->field_9).m_pLineArray[2].m_vecStart.super_RwV3d.y - local_100.ty);
      CMatrix::UpdateRW(&local_100);
    }
    CVehicleModelInfo::GetWheelPosn(this_00,1,&local_110,false);
    vecWheelPos.super_RwV3d.y = local_110.super_RwV3d.y;
    vecWheelPos.super_RwV3d.x = local_110.super_RwV3d.x;
    vecWheelPos.super_RwV3d.z = local_110.super_RwV3d.z;
    CVehicle::SetTransmissionRotation
              (&this->super_CVehicle,this->m_aCarNodes[0x17],this->m_aWheelSuspensionHeights[1],
               this->m_aWheelSuspensionHeights[3],vecWheelPos,false);
    break;
  case 0x1a9:
  case 0x1aa:
  case 0x1ab:
  case 0x1ac:
  case 0x1ad:
  case 0x1ae:
  case 0x1af:
  case 0x1b1:
  case 0x1b3:
  case 0x1b4:
  case 0x1b5:
  case 0x1b6:
  case 0x1b7:
  case 0x1b8:
  case 0x1b9:
  case 0x1ba:
  case 0x1bc:
  case 0x1bd:
  case 0x1be:
  case 0x1bf:
  case 0x1c0:
  case 0x1c1:
  case 0x1c2:
  case 0x1c3:
  case 0x1c4:
  case 0x1c5:
  case 0x1c6:
  case 0x1c7:
  case 0x1c8:
  case 0x1c9:
  case 0x1ca:
  case 0x1cb:
  case 0x1cc:
  case 0x1cd:
  case 0x1ce:
  case 0x1cf:
  case 0x1d0:
  case 0x1d1:
  case 0x1d2:
  case 0x1d3:
  case 0x1d4:
  case 0x1d5:
  case 0x1d6:
  case 0x1d7:
  case 0x1d8:
  case 0x1d9:
  case 0x1da:
  case 0x1db:
  case 0x1dc:
  case 0x1de:
  case 0x1df:
  case 0x1e0:
  case 0x1e1:
  case 0x1e2:
  case 0x1e3:
  case 0x1e4:
  case 0x1e5:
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
  case 0x208:
  case 0x209:
  case 0x20a:
  case 0x20b:
  case 0x20e:
  case 0x20f:
  case 0x210:
  case 0x211:
    goto switchD_0077b82c_caseD_1a9;
  case 0x1b0:
    goto switchD_0077b82c_caseD_1b0;
  case 0x1b2:
switchD_0077b82c_caseD_1b2:
                    /* Begin: lexical_block_35
                       Unresolved local var: float fRotSpeed@[???]
                       Unresolved local var: CColModel * colModel@[???] */
    CEntity::GetColModel((CEntity *)this);
                    /* Begin: lexical_block_35_0
                       Unresolved local var: int i@[???] */
    if (this->m_aCarNodes[0x14] != (RwFrame *)0x0) {
                    /* Begin: lexical_block_35_0_0 - Disjoint
                       Unresolved local var: float fSuspensionWidth@[???]
                       Unresolved local var: float fSuspensionHeight@[???] */
      CMatrix::Attach(&local_100,&this->m_aCarNodes[0x14]->modelling,false);
      local_110.super_RwV3d.z = local_100.tz;
      local_110.super_RwV3d.x = local_100.tx;
      local_110.super_RwV3d.y = local_100.ty;
      local_100.zx = (this->m_aWheelSuspensionHeights[0] -
                     ((((pCVar27->field_9).m_pLineArray)->m_vecStart).super_RwV3d.z -
                     ((this->super_CVehicle).pHandling)->fSuspensionUpperLimit)) /
                     ((((pCVar27->field_9).m_pLineArray)->m_vecStart).super_RwV3d.x - local_100.tx);
      CMatrix::UpdateRW(&local_100);
    }
    if (this->m_aCarNodes[0x16] != (RwFrame *)0x0) {
      CMatrix::Attach(&local_100,&this->m_aCarNodes[0x16]->modelling,false);
      local_110.super_RwV3d.z = local_100.tz;
      local_110.super_RwV3d.x = local_100.tx;
      local_110.super_RwV3d.y = local_100.ty;
      local_100.zx = (this->m_aWheelSuspensionHeights[1] -
                     ((pCVar27->field_9).m_pDiskArray[1].super_CColSphere.super_CSphere.m_vecCentre.
                      super_RwV3d.y - ((this->super_CVehicle).pHandling)->fSuspensionUpperLimit)) /
                     (((pCVar27->field_9).m_pDiskArray)->m_fThickness - local_100.tx);
      CMatrix::UpdateRW(&local_100);
    }
    if (this->m_aCarNodes[0x15] != (RwFrame *)0x0) {
      CMatrix::Attach(&local_100,&this->m_aCarNodes[0x15]->modelling,false);
      local_110.super_RwV3d.z = local_100.tz;
      local_110.super_RwV3d.x = local_100.tx;
      local_110.super_RwV3d.y = local_100.ty;
      local_100.zx = (this->m_aWheelSuspensionHeights[2] -
                     ((pCVar27->field_9).m_pLineArray[2].m_vecStart.super_RwV3d.z -
                     ((this->super_CVehicle).pHandling)->fSuspensionUpperLimit)) /
                     ((pCVar27->field_9).m_pLineArray[2].m_vecStart.super_RwV3d.x - local_100.tx);
      CMatrix::UpdateRW(&local_100);
    }
    if (this->m_aCarNodes[0x17] != (RwFrame *)0x0) {
      CMatrix::Attach(&local_100,&this->m_aCarNodes[0x17]->modelling,false);
      local_110.super_RwV3d.z = local_100.tz;
      local_110.super_RwV3d.x = local_100.tx;
      local_110.super_RwV3d.y = local_100.ty;
      local_100.zx = (this->m_aWheelSuspensionHeights[3] -
                     ((pCVar27->field_9).m_pLineArray[3].m_vecStart.super_RwV3d.z -
                     ((this->super_CVehicle).pHandling)->fSuspensionUpperLimit)) /
                     ((pCVar27->field_9).m_pLineArray[3].m_vecStart.super_RwV3d.x - local_100.tx);
      CMatrix::UpdateRW(&local_100);
    }
                    /* Begin: inline float GetTimeStep(void) */
    pRVar18 = this->m_aCarNodes[0x18];
    iVar17 = 1;
    fVar35 = 0.5;
    if ((this->super_CVehicle).m_fGasPedal == 0.0) {
      fVar35 = 0.3;
    }
    fVar35 = CTimer::ms_fTimeStep * fVar35;
    goto LAB_0077bbb8;
  case 0x1bb:
    uVar34 = this->m_nSuspensionHydraulics;
    fVar36 = -0.0001;
    goto LAB_0077bbec;
  case 0x1dd:
    pRVar18 = this->m_aCarNodes[0x14];
    fVar35 = this->PropRotate;
    goto LAB_0077be68;
  case 0x1e6:
    uVar34 = this->m_nSuspensionHydraulics;
    fVar36 = 0.0002;
LAB_0077bbec:
    pRVar18 = this->m_aCarNodes[0x14];
    fVar35 = (float)NEON_ucvtf((uint)uVar34);
    fVar35 = fVar35 * fVar36;
    goto LAB_0077be68;
  case 0x20c:
    if (((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info & 0xf8) != 0x28) {
      fVar35 = -0.17453294;
      CVehicle::SetComponentRotation
                (&this->super_CVehicle,this->m_aCarNodes[0x14],0,-0.17453294,true);
                    /* Begin: inline float GetTimeStep(void) */
      fVar36 = (float)NEON_ucvtf((uint)this->m_nSuspensionHydraulics);
      pRVar18 = this->m_aCarNodes[0x15];
      fVar36 = this->PropRotate +
               (fVar36 / (float)(int)DEFAULT_COLLISION_EXTENDLIMIT + 0.5) * 0.02 *
               CTimer::ms_fTimeStep;
      this->PropRotate = fVar36;
      CVehicle::SetComponentRotation(&this->super_CVehicle,pRVar18,1,fVar36,true);
      pRVar18 = this->m_aCarNodes[0x15];
      iVar17 = 0;
      bVar6 = false;
      goto LAB_0077be74;
    }
    break;
  case 0x20d:
                    /* Begin: lexical_block_39 - Disjoint
                       Unresolved local var: float fRotAngle@[???] */
    fVar35 = (float)NEON_ucvtf((uint)this->m_nSuspensionHydraulics);
    fVar36 = (float)NEON_ucvtf((uint)TOWTRUCK_HOIST_DOWN_LIMIT);
    fVar36 = (TOWTRUCK_ROT_ANGLE * fVar35) / fVar36;
    CVehicle::SetComponentRotation(&this->super_CVehicle,this->m_aCarNodes[0x14],0,fVar36,true);
    pCVar12 = (this->super_CVehicle).m_pVehicleBeingTowed;
    if (pCVar12 == (CVehicle *)0x0) {
      CVehicle::SetComponentRotation(&this->super_CVehicle,this->m_aCarNodes[0x15],0,-fVar36,true);
      if (this->BouncingPanels[0].m_nComponentIndex == 0x15) {
        CMatrix::Attach(&local_100,&this->m_aCarNodes[0x15]->modelling,false);
        local_100.yz = this->BouncingPanels[0].m_vecBounceAngle.super_RwV3d.x + local_100.yz;
        local_100.xz = this->BouncingPanels[0].m_vecBounceAngle.super_RwV3d.y + local_100.xz;
        goto LAB_0077c168;
      }
    }
    else {
                    /* Begin: lexical_block_39_0
                       Unresolved local var: CVector vecDelta@[???]
                       Unresolved local var: CVector vecTemp@[???] */
      uVar9 = (*(pCVar12->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x3c])
                        (pCVar12,&local_170,1,this);
      if (((uVar9 & 1) != 0) &&
         (uVar9 = (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                    _vptr_CPlaceable[0x3d])
                            (this,&local_180,1,(this->super_CVehicle).m_pVehicleBeingTowed),
         (uVar9 & 1) != 0)) {
                    /* Begin: lexical_block_39_0_0
                       Unresolved local var: float fTempDist@[???]
                       Begin: inline CVector * operator-=(CVector * this, CVector * v) */
        fVar35 = local_170.x - local_180.super_RwV3d.x;
        local_170.y = local_170.y - local_180.super_RwV3d.y;
        local_170.x = fVar35;
        local_170.z = local_170.z - local_180.super_RwV3d.z;
        pCVar22 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        fVar35 = asinf((local_170.y * pCVar22->yy + pCVar22->xy * fVar35 + pCVar22->zy * local_170.z
                       ) / TOWTRUCK_WIRE_LENGTH);
        CVehicle::SetComponentRotation
                  (&this->super_CVehicle,this->m_aCarNodes[0x15],0,fVar35 - fVar36,true);
        pCVar22 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        fVar35 = asinf((-(local_170.z * pCVar22->zx) -
                       (local_170.y * pCVar22->yx + pCVar22->xx * local_170.x)) /
                       TOWTRUCK_WIRE_LENGTH);
        pRVar18 = this->m_aCarNodes[0x15];
        iVar17 = 1;
        goto LAB_0077bbb8;
      }
    }
    break;
  case 0x212:
    if (this->m_aCarNodes[0x14] != (RwFrame *)0x0) {
                    /* Begin: lexical_block_37
                       Unresolved local var: RwFrame * pTempFrame@[???]
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: CVector vecMovedPos@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      pRVar18 = CClumpModelInfo::GetFrameFromId
                          ((RpClump *)CModelInfo::ms_modelInfoPtrs[(int)iVar16]->m_pRwObject,0x14);
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
      fVar38 = (pRVar18->modelling).pos.y;
      fVar35 = (pRVar18->modelling).pos.z;
      fVar37 = (pRVar18->modelling).pos.x;
      fVar36 = (float)NEON_ucvtf((uint)this->m_nSuspensionHydraulics);
      CMatrix::Attach(&local_100,&this->m_aCarNodes[0x14]->modelling,false);
                    /* Begin: inline void SetTranslateOnly(CMatrix * this, CVector * v) */
      CMatrix::SetTranslateOnly(&local_100,fVar37,fVar38,fVar35 + fVar36 * 0.0006);
LAB_0077c168:
      CMatrix::UpdateRW(&local_100);
    }
    break;
  case 0x213:
                    /* Begin: lexical_block_38
                       Unresolved local var: float fRotAngle@[???] */
    pRVar18 = this->m_aCarNodes[0x14];
    fVar36 = (float)NEON_ucvtf((uint)this->m_nSuspensionHydraulics);
    fVar35 = (float)NEON_ucvtf((uint)TOWTRUCK_HOIST_DOWN_LIMIT);
    fVar35 = (TOWTRUCK_ROT_ANGLE * fVar36) / fVar35;
LAB_0077be68:
    bVar6 = true;
    iVar17 = 0;
LAB_0077be74:
    CVehicle::SetComponentRotation(&this->super_CVehicle,pRVar18,iVar17,fVar35,bVar6);
    break;
  case 0x214:
                    /* Begin: lexical_block_36
                       Unresolved local var: float fRotCarbAngle@[???]
                       Unresolved local var: CVector wheelPosn@[???]
                       Unresolved local var: float fDiffWheelZ@[???]
                       Unresolved local var: float fAngY@[???]
                       Unresolved local var: float fChassisRollAngle@[???]
                       Unresolved local var: float fRate@[???]
                       Unresolved local var: float fAveWheelZ@[???]
                       Unresolved local var: float fAngX@[???] */
    fVar38 = this->PropRotate;
    if (6.2831855 < fVar38) {
      fVar38 = fVar38 + -6.2831855;
      this->PropRotate = fVar38;
    }
    pCVar22 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar35 = fVar36 * pCVar22->yy + pCVar22->xy * fVar35 + pCVar22->zy * fVar37;
    if (((0.1 < fVar35) || (fVar36 = 0.0, 0.0 <= fVar35)) && (fVar36 = 0.1, fVar35 <= 0.1)) {
      fVar36 = fVar35;
    }
                    /* Begin: inline float GetTimeStep(void) */
    pRVar18 = this->m_aCarNodes[0x15];
    fVar38 = fVar38 - CTimer::ms_fTimeStep * fVar36;
    this->PropRotate = fVar38;
    CVehicle::SetComponentRotation(&this->super_CVehicle,pRVar18,0,fVar38,true);
    CVehicleModelInfo::GetWheelPosn(this_00,0,(CVector *)&local_170,false);
    CMatrix::Attach(&local_100,&this->m_aCarNodes[0x14]->modelling,false);
    local_110.super_RwV3d.z = local_100.tz;
    local_110.super_RwV3d.x = local_100.tx;
    local_110.super_RwV3d.y = local_100.ty;
    fVar35 = this->m_aWheelSuspensionHeights[0];
    fVar37 = this->m_aWheelSuspensionHeights[2];
                    /* Begin: inline float ATan2(float y, float x) */
    fVar36 = atan2f((fVar35 + fVar37) * 0.5 - local_170.z,local_100.ty - local_170.y);
                    /* Begin: inline float ATan2(float y, float x) */
    fVar35 = atan2f(fVar35 - fVar37,ABS(local_170.x) + ABS(local_170.x));
    CVehicle::SetComponentRotation
              (&this->super_CVehicle,this->m_aCarNodes[0x14],0,3.1415927 - fVar36,true);
    CVehicle::SetComponentRotation(&this->super_CVehicle,this->m_aCarNodes[0x14],1,fVar35,false);
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
    pCVar22 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    fVar35 = 0.0;
    if (((0.0 < pCVar22->zz) && (fVar35 = 0.0, (this->super_CVehicle).m_nGettingInFlags == '\0')) &&
       ((this->super_CVehicle).m_nGettingOutFlags == '\0')) {
                    /* Begin: inline float ASin(float f) */
      fVar36 = asinf(pCVar22->zx);
      fVar35 = 0.5235988;
      if ((fVar36 <= 0.5235988) && (fVar35 = fVar36, fVar36 < -0.5235988)) {
        fVar35 = -0.5235988;
      }
    }
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float Pow(float x, float y) */
    fVar36 = powf(0.95,CTimer::ms_fTimeStep);
    pRVar18 = this->m_aCarNodes[1];
    iVar17 = 1;
    fVar35 = (fVar35 - fVar35 * fVar36) + this->GunOrientation * fVar36;
    this->GunOrientation = fVar35;
    bVar6 = true;
    goto LAB_0077be74;
  default:
    if (iVar16 != 0x197) goto switchD_0077b82c_caseD_1a9;
    CVehicle::SetComponentRotation
              (&this->super_CVehicle,this->m_aCarNodes[0x14],0,this->GunElevation,true);
    pRVar18 = this->m_aCarNodes[0x14];
    fVar35 = this->GunOrientation;
    iVar17 = 2;
LAB_0077bbb8:
    bVar6 = false;
    goto LAB_0077be74;
  }
  iVar16 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex;
switchD_0077b82c_caseD_1a9:
  if ((iVar16 == 0x1ef) ||
     (((~(this->super_CVehicle).hFlagsLocal & 0x30000) == 0 &&
      ((this->super_CVehicle).m_vehicleType != 1)))) {
    CVehicleModelInfo::GetWheelPosn(this_00,0,&local_110,false);
    vecWheelPos_00.super_RwV3d.y = local_110.super_RwV3d.y;
    vecWheelPos_00.super_RwV3d.x = local_110.super_RwV3d.x;
    vecWheelPos_00.super_RwV3d.z = local_110.super_RwV3d.z;
    CVehicle::SetTransmissionRotation
              (&this->super_CVehicle,this->m_aCarNodes[0x14],this->m_aWheelSuspensionHeights[0],
               this->m_aWheelSuspensionHeights[2],vecWheelPos_00,true);
    CVehicleModelInfo::GetWheelPosn(this_00,1,&local_110,false);
    vecWheelPos_01.super_RwV3d.y = local_110.super_RwV3d.y;
    vecWheelPos_01.super_RwV3d.x = local_110.super_RwV3d.x;
    vecWheelPos_01.super_RwV3d.z = local_110.super_RwV3d.z;
    CVehicle::SetTransmissionRotation
              (&this->super_CVehicle,this->m_aCarNodes[0x15],this->m_aWheelSuspensionHeights[1],
               this->m_aWheelSuspensionHeights[3],vecWheelPos_01,false);
  }
  CMatrix::~CMatrix(&local_100);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77a634` | **CALL** | `` | `(ram, 0x31c1f0, 8), (unique, 0x10003ae9, 8)` | Direct function call |
| 1 | `0x77a634` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x77a634` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x77a634` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x77a634` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x77a634` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x77a634` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x77a634` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x77a634` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x77a634` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x77a634` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x77a634` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x77a634` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x77a634` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x77a634` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x77a634` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x77a634` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x77a634` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x77a634` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x77a634` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x77a634` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x77a634` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x77a634` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x77a634` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x77a634` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x77a634` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x77a634` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x77a634` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x77a634` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x77a634` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x77a634` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x77a634` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x77a634` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x77a634` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x77a634` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x77a634` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x77a634` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x77a634` | **PTRSUB** | `(unique, 0x10003ae9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x77a644` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76909, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 39 | `0x77a644` | **CBRANCH** | `` | `(ram, 0x77a658, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 40 | `0x77a648` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100039df, 8)` | Load value from memory address |
| 41 | `0x77a648` | **PTRSUB** | `(unique, 0x10000bc4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x77a648` | **PTRSUB** | `(unique, 0x10003837, 8)` | `(unique, 0x10000bc4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x77a648` | **PTRSUB** | `(unique, 0x10003947, 8)` | `(unique, 0x10003837, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x77a648` | **PTRSUB** | `(unique, 0x100039bf, 8)` | `(unique, 0x10003947, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x77a648` | **PTRSUB** | `(unique, 0x100039df, 8)` | `(unique, 0x100039bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x77a650` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x77a650` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x46, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x77a654` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 49 | `0x77a654` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x77a654` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x77a654` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x77a654` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x77a654` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x77a654` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x77a654` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x77a654` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x77a654` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x77a654` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x77a654` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x77a654` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x77a654` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x77a654` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x77a654` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x77a654` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x77a654` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x77a654` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x77a654` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x77a654` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x77a654` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x77a654` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x77a654` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x77a654` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x77a654` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x77a654` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x77a654` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x77a654` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x77a654` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x77a654` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x77a654` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x77a654` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x77a654` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x77a654` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x77a654` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x77a654` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x77a658` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x77a658` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x77a658` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x77a658` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x77a658` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x77a658` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x77a658` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x77a658` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x77a658` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x77a658` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x77a658` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x77a658` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x77a658` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x77a658` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x77a658` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x77a658` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x77a658` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x77a658` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x77a658` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x77a658` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x77a658` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x77a658` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x77a658` | **MULTIEQUAL** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (ram, 0x98cf08, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x77a658` | **MULTIEQUAL** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x77a658` | **MULTIEQUAL** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (ram, 0x98cf10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x77a658` | **MULTIEQUAL** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (ram, 0x98cf14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x77a658` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x77a658` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x77a658` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x77a658` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x77a658` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x77a658` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x77a658` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x77a658` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x77a658` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x77a658` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x77a65c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10003af1, 8)` | Direct function call |
| 122 | `0x77a65c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x77a65c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x77a65c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x77a65c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x77a65c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x77a65c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x77a65c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x77a65c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x77a65c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x77a65c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x77a65c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x77a65c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x77a65c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x77a65c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x77a65c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x77a65c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x77a65c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x77a65c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x77a65c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x77a65c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x77a65c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x77a65c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x77a65c` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x77a65c` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x77a65c` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x77a65c` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x77a65c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x77a65c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x77a65c` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x77a65c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x77a65c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x77a65c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x77a65c` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x77a65c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x77a65c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x77a65c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x77a65c` | **CAST** | `(unique, 0x10003af1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 159 | `0x77a660` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 160 | `0x77a660` | **PTRSUB** | `(unique, 0x10000bcc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x77a660` | **PTRSUB** | `(unique, 0x10000bdc, 8)` | `(unique, 0x10000bcc, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x77a660` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bdc, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x77a664` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 164 | `0x77a664` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x77a668` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000089f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 166 | `0x77a668` | **CBRANCH** | `` | `(ram, 0x77a7f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 167 | `0x77a668` | **INT_AND** | `(unique, 0x1000089f, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 168 | `0x77a66c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 169 | `0x77a66c` | **PTRSUB** | `(unique, 0x10000bfc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x77a66c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bfc, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x77a670` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 172 | `0x77a674` | **CBRANCH** | `` | `(ram, 0x77a7f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 173 | `0x77a678` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100039e7, 8)` | Load value from memory address |
| 174 | `0x77a678` | **PTRSUB** | `(unique, 0x10000c14, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x77a678` | **PTRSUB** | `(unique, 0x1000383f, 8)` | `(unique, 0x10000c14, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x77a678` | **PTRSUB** | `(unique, 0x1000394f, 8)` | `(unique, 0x1000383f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x77a678` | **PTRSUB** | `(unique, 0x100039c7, 8)` | `(unique, 0x1000394f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x77a678` | **PTRSUB** | `(unique, 0x100039e7, 8)` | `(unique, 0x100039c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x77a680` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 180 | `0x77a680` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x35, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x77a684` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 182 | `0x77a684` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x77a684` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x77a684` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x77a684` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x77a684` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x77a684` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x77a684` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x77a684` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x77a684` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x77a684` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x77a684` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x77a684` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x77a684` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x77a684` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x77a684` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x77a684` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x77a684` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x77a684` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x77a684` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x77a684` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x77a684` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x77a684` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x77a684` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x77a684` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x77a684` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x77a684` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x77a684` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x77a684` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x77a684` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x77a684` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x77a684` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x77a684` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x77a684` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x77a684` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x77a684` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x77a684` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x77a688` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 219 | `0x77a688` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa94, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x77a68c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 221 | `0x77a68c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x77a690` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10003af9, 8)` | Load value from memory address |
| 223 | `0x77a690` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x77a690` | **PTRSUB** | `(unique, 0x10003af9, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 225 | `0x77a694` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 226 | `0x77a694` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x77a69c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 228 | `0x77a6a0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 229 | `0x77a6a0` | **PTRSUB** | `(unique, 0x10000c3c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x77a6a0` | **PTRSUB** | `(unique, 0x10000c4c, 8)` | `(unique, 0x10000c3c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x77a6a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c4c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x77a6a4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 233 | `0x77a6a8` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 234 | `0x77a6ac` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 235 | `0x77a6b0` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point division |
| 236 | `0x77a6b4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 237 | `0x77a6b4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 238 | `0x77a6bc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 239 | `0x77a6bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x77a6c0` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 241 | `0x77a6c0` | **CBRANCH** | `` | `(ram, 0x77a6c4, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 242 | `0x77a6c0` | **COPY** | `(unique, 0x10003a7b, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 243 | `0x77a6c0` | **COPY** | `(unique, 0x10003a7f, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 244 | `0x77a6c4` | **MULTIEQUAL** | `(unique, 0x10000647, 4)` | `(unique, 0x10003a7b, 4), (unique, 0x10003a7f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x77a6c4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 246 | `0x77a6c8` | **CBRANCH** | `` | `(ram, 0x77a6d4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 247 | `0x77a6d0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000647, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 248 | `0x77a6d0` | **CBRANCH** | `` | `(ram, 0x77a6e0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 249 | `0x77a6d4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000647, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 250 | `0x77a6dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 251 | `0x77a6dc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 252 | `0x77a6e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 253 | `0x77a6e0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000647, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x77a6e0` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x77a6e0` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x77a6e0` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x77a6e0` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x77a6e0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x77a6e0` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x77a6e0` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x77a6e0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x77a6e0` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x77a6e0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x77a6e0` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x77a6e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x77a6e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x77a6e0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x77a6e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x77a6e4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 270 | `0x77a6e4` | **PTRSUB** | `(unique, 0x10000c74, 8)` | `(register, 0x4000, 8), (const, 0xa94, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x77a6e4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c74, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x77a6e8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 273 | `0x77a6e8` | **PTRSUB** | `(unique, 0x10000c8c, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x77a6e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c8c, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x77a6ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10003b01, 8)` | Load value from memory address |
| 276 | `0x77a6ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x77a6ec` | **PTRSUB** | `(unique, 0x10003b01, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 278 | `0x77a6f0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 279 | `0x77a6f0` | **PTRSUB** | `(unique, 0x10000cac, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x77a6f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000cac, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x77a6f4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point division |
| 282 | `0x77a6f8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 283 | `0x77a6f8` | **PTRADD** | `(unique, 0x10000cc4, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x77a6f8` | **PTRSUB** | `(unique, 0x10000ccc, 8)` | `(unique, 0x10000cc4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x77a6f8` | **PTRSUB** | `(unique, 0x10000cdc, 8)` | `(unique, 0x10000ccc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x77a6f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cdc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x77a6fc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 288 | `0x77a700` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 289 | `0x77a704` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 290 | `0x77a708` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point division |
| 291 | `0x77a710` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 292 | `0x77a710` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 293 | `0x77a714` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 294 | `0x77a714` | **PTRSUB** | `(unique, 0x10000cf4, 8)` | `(register, 0x4000, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x77a714` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000cf4, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x77a718` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 297 | `0x77a718` | **CBRANCH** | `` | `(ram, 0x77a71c, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 298 | `0x77a718` | **COPY** | `(unique, 0x10003a83, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 299 | `0x77a718` | **COPY** | `(unique, 0x10003a87, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 300 | `0x77a71c` | **MULTIEQUAL** | `(unique, 0x1000065e, 4)` | `(unique, 0x10003a83, 4), (unique, 0x10003a87, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x77a71c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 302 | `0x77a720` | **CBRANCH** | `` | `(ram, 0x77a72c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 303 | `0x77a728` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x1000065e, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 304 | `0x77a728` | **CBRANCH** | `` | `(ram, 0x77a738, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 305 | `0x77a72c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x1000065e, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 306 | `0x77a734` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 307 | `0x77a734` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 308 | `0x77a738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 309 | `0x77a738` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000065e, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x77a738` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x77a738` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x77a738` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x77a738` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x77a738` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x77a738` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x77a738` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x77a738` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x77a738` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x77a738` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x77a738` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x77a738` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x77a738` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x77a738` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x77a738` | **PTRSUB** | `(unique, 0x10000d0c, 8)` | `(register, 0x4000, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x77a738` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d0c, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 326 | `0x77a73c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 327 | `0x77a73c` | **PTRSUB** | `(unique, 0x10000d24, 8)` | `(register, 0x4000, 8), (const, 0xa94, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x77a73c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d24, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x77a740` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 330 | `0x77a740` | **PTRSUB** | `(unique, 0x10000d3c, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x77a740` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d3c, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x77a744` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10003b09, 8)` | Load value from memory address |
| 333 | `0x77a744` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x77a744` | **PTRSUB** | `(unique, 0x10003b09, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 335 | `0x77a748` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 336 | `0x77a748` | **PTRSUB** | `(unique, 0x10000d5c, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x77a748` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d5c, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 338 | `0x77a74c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point division |
| 339 | `0x77a750` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 340 | `0x77a750` | **PTRADD** | `(unique, 0x10000d74, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 341 | `0x77a750` | **PTRSUB** | `(unique, 0x10000d7c, 8)` | `(unique, 0x10000d74, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x77a750` | **PTRSUB** | `(unique, 0x10000d8c, 8)` | `(unique, 0x10000d7c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x77a750` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d8c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x77a754` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 345 | `0x77a758` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 346 | `0x77a75c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 347 | `0x77a760` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point division |
| 348 | `0x77a768` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 349 | `0x77a768` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 350 | `0x77a76c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 351 | `0x77a76c` | **PTRSUB** | `(unique, 0x10000da4, 8)` | `(register, 0x4000, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x77a76c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000da4, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x77a770` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 354 | `0x77a770` | **CBRANCH** | `` | `(ram, 0x77a774, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 355 | `0x77a770` | **COPY** | `(unique, 0x10003a8b, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 356 | `0x77a770` | **COPY** | `(unique, 0x10003a8f, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 357 | `0x77a774` | **MULTIEQUAL** | `(unique, 0x10000675, 4)` | `(unique, 0x10003a8b, 4), (unique, 0x10003a8f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x77a774` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 359 | `0x77a778` | **CBRANCH** | `` | `(ram, 0x77a784, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 360 | `0x77a780` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000675, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 361 | `0x77a780` | **CBRANCH** | `` | `(ram, 0x77a790, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 362 | `0x77a784` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000675, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 363 | `0x77a78c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 364 | `0x77a78c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 365 | `0x77a790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 366 | `0x77a790` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000675, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x77a790` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x77a790` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x77a790` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x77a790` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x77a790` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x77a790` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x77a790` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x77a790` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x77a790` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x77a790` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x77a790` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x77a790` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x77a790` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x77a790` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x77a790` | **PTRSUB** | `(unique, 0x10000dbc, 8)` | `(register, 0x4000, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x77a790` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000dbc, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 383 | `0x77a794` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 384 | `0x77a794` | **PTRSUB** | `(unique, 0x10000dd4, 8)` | `(register, 0x4000, 8), (const, 0xa94, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x77a794` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000dd4, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x77a798` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 387 | `0x77a798` | **PTRSUB** | `(unique, 0x10000dec, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x77a798` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000dec, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 389 | `0x77a79c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10003b11, 8)` | Load value from memory address |
| 390 | `0x77a79c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x77a79c` | **PTRSUB** | `(unique, 0x10003b11, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 392 | `0x77a7a0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 393 | `0x77a7a0` | **PTRSUB** | `(unique, 0x10000e0c, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x77a7a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000e0c, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 395 | `0x77a7a4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point division |
| 396 | `0x77a7a8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 397 | `0x77a7a8` | **PTRADD** | `(unique, 0x10000e24, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 398 | `0x77a7a8` | **PTRSUB** | `(unique, 0x10000e2c, 8)` | `(unique, 0x10000e24, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x77a7a8` | **PTRSUB** | `(unique, 0x10000e3c, 8)` | `(unique, 0x10000e2c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x77a7a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e3c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x77a7ac` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 402 | `0x77a7b0` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 403 | `0x77a7b4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 404 | `0x77a7b8` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point division |
| 405 | `0x77a7c0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 406 | `0x77a7c0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 407 | `0x77a7c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 408 | `0x77a7c4` | **PTRSUB** | `(unique, 0x10000e54, 8)` | `(register, 0x4000, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x77a7c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000e54, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 410 | `0x77a7c8` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 411 | `0x77a7c8` | **CBRANCH** | `` | `(ram, 0x77a7cc, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 412 | `0x77a7c8` | **COPY** | `(unique, 0x10003a93, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 413 | `0x77a7c8` | **COPY** | `(unique, 0x10003a97, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 414 | `0x77a7cc` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10003a93, 4), (unique, 0x10003a97, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x77a7cc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 416 | `0x77a7d0` | **CBRANCH** | `` | `(ram, 0x77a7e4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 417 | `0x77a7d8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 418 | `0x77a7d8` | **CBRANCH** | `` | `(ram, 0x77a7e4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 419 | `0x77a7dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 420 | `0x77a7dc` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x77a7dc` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x77a7dc` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x77a7dc` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x77a7dc` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x77a7dc` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x77a7dc` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x77a7dc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x77a7dc` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x77a7dc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x77a7dc` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x77a7dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x77a7dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x77a7dc` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x77a7dc` | **PTRSUB** | `(unique, 0x10000e6c, 8)` | `(register, 0x4000, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x77a7dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000e6c, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 436 | `0x77a7e0` | **BRANCH** | `` | `(ram, 0x77a7f4, 1)` | Unconditional jump to target address |
| 437 | `0x77a7e4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 438 | `0x77a7ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 439 | `0x77a7ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 440 | `0x77a7f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 441 | `0x77a7f0` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x77a7f0` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x77a7f0` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x77a7f0` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x77a7f0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x77a7f0` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x77a7f0` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x77a7f0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x77a7f0` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x77a7f0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x77a7f0` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x77a7f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x77a7f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x77a7f0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x77a7f0` | **PTRSUB** | `(unique, 0x10000e84, 8)` | `(register, 0x4000, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x77a7f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000e84, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 457 | `0x77a7f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x77a7f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x77a7f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x77a7f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x77a7f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x77a7f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x77a7f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x77a7f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x77a7f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x77a7f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x77a7f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x77a7f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x77a7f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x77a7f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x77a7f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x77a7f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x77a7f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x77a7f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x77a7f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x77a7f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x77a7f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x77a7f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x77a7f4` | **MULTIEQUAL** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (ram, 0x98cf08, 2), (ram, 0x98cf08, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x77a7f4` | **MULTIEQUAL** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x77a7f4` | **MULTIEQUAL** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (ram, 0x98cf10, 4), (ram, 0x98cf10, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x77a7f4` | **MULTIEQUAL** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (ram, 0x98cf14, 4), (ram, 0x98cf14, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x77a7f4` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x77a7f4` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x77a7f4` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x77a7f4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x77a7f4` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x77a7f4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x77a7f4` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x77a7f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x77a7f4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x77a7f4` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x77a7f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 494 | `0x77a7f8` | **PTRSUB** | `(unique, 0x10000e9c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x77a7f8` | **PTRSUB** | `(unique, 0x10000eac, 8)` | `(unique, 0x10000e9c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x77a7f8` | **PTRSUB** | `(unique, 0x10000ebc, 8)` | `(unique, 0x10000eac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x77a7f8` | **PTRSUB** | `(unique, 0x10000ecc, 8)` | `(unique, 0x10000ebc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x77a7f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ecc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x77a7fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10003847, 8)` | Load value from memory address |
| 500 | `0x77a7fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 501 | `0x77a7fc` | **PTRSUB** | `(unique, 0x10000ee4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x77a7fc` | **PTRSUB** | `(unique, 0x10000ef4, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x77a7fc` | **PTRSUB** | `(unique, 0x10000efc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x77a7fc` | **PTRSUB** | `(unique, 0x10000f0c, 8)` | `(unique, 0x10000ee4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x77a7fc` | **PTRSUB** | `(unique, 0x10000f1c, 8)` | `(unique, 0x10000efc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x77a7fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000f0c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x77a7fc` | **PTRSUB** | `(unique, 0x10000f34, 8)` | `(unique, 0x10000f1c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x77a7fc` | **PTRSUB** | `(unique, 0x10000f44, 8)` | `(unique, 0x10000f34, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x77a7fc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000f44, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x77a7fc` | **PTRSUB** | `(unique, 0x10003847, 8)` | `(unique, 0x10000ef4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x77a800` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 512 | `0x77a800` | **PTRSUB** | `(unique, 0x10000f5c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x77a800` | **PTRSUB** | `(unique, 0x10000f6c, 8)` | `(unique, 0x10000f5c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x77a800` | **PTRSUB** | `(unique, 0x10000f7c, 8)` | `(unique, 0x10000f6c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x77a800` | **PTRSUB** | `(unique, 0x10000f8c, 8)` | `(unique, 0x10000f7c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x77a800` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f8c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x77a804` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 518 | `0x77a804` | **PTRSUB** | `(unique, 0x10000fa4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x77a804` | **PTRSUB** | `(unique, 0x10000fb4, 8)` | `(unique, 0x10000fa4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x77a804` | **PTRSUB** | `(unique, 0x10000fc4, 8)` | `(unique, 0x10000fb4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x77a804` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000fc4, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x77a808` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 523 | `0x77a808` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 524 | `0x77a808` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x77a808` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x77a80c` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 527 | `0x77a80c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x77a810` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xfffe, 2)` | Integer inequality comparison (!=) |
| 529 | `0x77a814` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 530 | `0x77a818` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 531 | `0x77a81c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 532 | `0x77a81c` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 533 | `0x77a820` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 534 | `0x77a820` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 535 | `0x77a824` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 536 | `0x77a824` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 537 | `0x77a828` | **FLOAT_SQRT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 538 | `0x77a82c` | **CBRANCH** | `` | `(ram, 0x77aa50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 539 | `0x77a830` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1b9, 2)` | Integer inequality comparison (!=) |
| 540 | `0x77a834` | **CBRANCH** | `` | `(ram, 0x77aa50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 541 | `0x77a838` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x21b, 2)` | Integer inequality comparison (!=) |
| 542 | `0x77a83c` | **CBRANCH** | `` | `(ram, 0x77aa50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 543 | `0x77a840` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 544 | `0x77a840` | **PTRSUB** | `(unique, 0x10000ff4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x77a840` | **PTRSUB** | `(unique, 0x10001004, 8)` | `(unique, 0x10000ff4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x77a840` | **PTRSUB** | `(unique, 0x10001014, 8)` | `(unique, 0x10001004, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x77a840` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001014, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x77a844` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10003b19, 1), (const, 0xf8, 1)` | Bitwise AND |
| 549 | `0x77a844` | **CAST** | `(unique, 0x10003b19, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 550 | `0x77a848` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 551 | `0x77a84c` | **CBRANCH** | `` | `(ram, 0x77a978, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 552 | `0x77a850` | **COPY** | `(stack, 0xffffffffffffff40, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 553 | `0x77a854` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 554 | `0x77a858` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 555 | `0x77a858` | **PTRSUB** | `(unique, 0x1000102c, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x77a858` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000102c, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 557 | `0x77a85c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x77a864` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x77a868` | **CALL** | `` | `(ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 560 | `0x77a868` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x77a868` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x77a868` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x77a868` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x77a868` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x77a868` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x77a868` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x77a868` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x77a868` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x77a868` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x77a868` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x77a868` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x77a868` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x77a868` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x77a868` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x77a868` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x77a868` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x77a868` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x77a868` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x77a868` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x77a868` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x77a868` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x77a868` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x77a868` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x77a868` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x77a868` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x77a868` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x77a868` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x77a868` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x77a868` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x77a868` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x77a868` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x77a868` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x77a868` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x77a868` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x77a874` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x77a87c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 597 | `0x77a87c` | **PTRSUB** | `(unique, 0x1000105c, 8)` | `(register, 0x4000, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x77a87c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000105c, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 599 | `0x77a880` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 600 | `0x77a888` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 601 | `0x77a888` | **PTRSUB** | `(unique, 0x10001074, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x77a888` | **PTRSUB** | `(unique, 0x10001084, 8)` | `(unique, 0x10001074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x77a888` | **PTRSUB** | `(unique, 0x10001094, 8)` | `(unique, 0x10001084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x77a888` | **PTRSUB** | `(unique, 0x100010a4, 8)` | `(unique, 0x10001094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x77a888` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010a4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x77a88c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 607 | `0x77a88c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 608 | `0x77a88c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 609 | `0x77a88c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 610 | `0x77a88c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x77a88c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x77a88c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x77a88c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x77a88c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x77a88c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(register, 0x5000, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x77a88c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x77a88c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x77a88c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x77a88c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x77a88c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x77a88c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x77a88c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x77a88c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x77a88c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x77a88c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x77a88c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x77a88c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x77a88c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x77a88c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x77a88c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x77a88c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x77a88c` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x77a88c` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x77a88c` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x77a88c` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x77a88c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x77a88c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x77a88c` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x77a88c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x77a88c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x77a88c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x77a88c` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x77a88c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x77a88c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x77a88c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x77a890` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 647 | `0x77a890` | **PTRSUB** | `(unique, 0x100010bc, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x77a890` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100010bc, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 649 | `0x77a894` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x77a89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003957, 8), (register, 0x5000, 4)` | Store value to memory address |
| 651 | `0x77a89c` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x77a89c` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x77a89c` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x77a89c` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x77a89c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x77a89c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x77a89c` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x77a89c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x77a89c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x77a89c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x77a89c` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x77a89c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x77a89c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x77a89c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x77a89c` | **PTRSUB** | `(unique, 0x100010dc, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x77a89c` | **PTRSUB** | `(unique, 0x100010ec, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x77a89c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100010dc, 8), (const, 0x3, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 668 | `0x77a89c` | **PTRSUB** | `(unique, 0x1000384f, 8)` | `(unique, 0x100010ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x77a89c` | **PTRSUB** | `(unique, 0x10003957, 8)` | `(unique, 0x1000384f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x77a8a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x77a8a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 672 | `0x77a8a4` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x77a8a4` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x77a8a4` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x77a8a4` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x77a8a4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x77a8a4` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x77a8a4` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x77a8a4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x77a8a4` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x77a8a4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x77a8a4` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x77a8a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x77a8a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x77a8a4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x77a8a4` | **PTRSUB** | `(unique, 0x10001104, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x77a8a4` | **PTRADD** | `(unique, 0x10001114, 8)` | `(unique, 0x10001104, 8), (const, 0x3, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 688 | `0x77a8a4` | **PTRSUB** | `(unique, 0x1000111c, 8)` | `(unique, 0x10001114, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x77a8a4` | **PTRSUB** | `(unique, 0x1000112c, 8)` | `(unique, 0x1000111c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x77a8a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000112c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x77a8a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 692 | `0x77a8a8` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x77a8a8` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x77a8a8` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x77a8a8` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x77a8a8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x77a8a8` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x77a8a8` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x77a8a8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x77a8a8` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x77a8a8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x77a8a8` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x77a8a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x77a8a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x77a8a8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x77a8a8` | **PTRSUB** | `(unique, 0x10001144, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x77a8a8` | **PTRADD** | `(unique, 0x10001154, 8)` | `(unique, 0x10001144, 8), (const, 0x3, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 708 | `0x77a8a8` | **PTRSUB** | `(unique, 0x1000115c, 8)` | `(unique, 0x10001154, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x77a8a8` | **PTRSUB** | `(unique, 0x1000116c, 8)` | `(unique, 0x1000115c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x77a8a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000116c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x77a8ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001194, 8), (const, 0x0, 1)` | Store value to memory address |
| 712 | `0x77a8ac` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x77a8ac` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x77a8ac` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x77a8ac` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x77a8ac` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x77a8ac` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x77a8ac` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x77a8ac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x77a8ac` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x77a8ac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x77a8ac` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x77a8ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x77a8ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x77a8ac` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x77a8ac` | **PTRSUB** | `(unique, 0x10001184, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x77a8ac` | **PTRSUB** | `(unique, 0x10001194, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x77a8ac` | **PTRADD** | `(unique, 0x1000119c, 8)` | `(unique, 0x10001184, 8), (const, 0x3, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 729 | `0x77a8ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000119c, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x77a8b0` | **CALL** | `` | `(ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 731 | `0x77a8b0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x77a8b0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x77a8b0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x77a8b0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x77a8b0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x77a8b0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x77a8b0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x77a8b0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x77a8b0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x77a8b0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x77a8b0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x77a8b0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x77a8b0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x77a8b0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x77a8b0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x77a8b0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x77a8b0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x77a8b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x77a8b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x77a8b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x77a8b0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x77a8b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x77a8b0` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x77a8b0` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x77a8b0` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x77a8b0` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x77a8b0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x77a8b0` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x77a8b0` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x77a8b0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x77a8b0` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x77a8b0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x77a8b0` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x77a8b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x77a8b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x77a8b0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x77a8b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x77a8c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 769 | `0x77a8c0` | **PTRSUB** | `(unique, 0x100011b4, 8)` | `(register, 0x4000, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x77a8c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100011b4, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 771 | `0x77a8c4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 772 | `0x77a8cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 773 | `0x77a8cc` | **PTRSUB** | `(unique, 0x100011cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x77a8cc` | **PTRSUB** | `(unique, 0x100011dc, 8)` | `(unique, 0x100011cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x77a8cc` | **PTRSUB** | `(unique, 0x100011ec, 8)` | `(unique, 0x100011dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x77a8cc` | **PTRSUB** | `(unique, 0x100011fc, 8)` | `(unique, 0x100011ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x77a8cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100011fc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x77a8d0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 779 | `0x77a8d0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 780 | `0x77a8d0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 781 | `0x77a8d0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 782 | `0x77a8d0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x77a8d0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x77a8d0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x77a8d0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x77a8d0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x77a8d0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(register, 0x5000, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x77a8d0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x77a8d0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x77a8d0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x77a8d0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x77a8d0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x77a8d0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x77a8d0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x77a8d0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x77a8d0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x77a8d0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x77a8d0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x77a8d0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x77a8d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x77a8d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x77a8d0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x77a8d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x77a8d0` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x77a8d0` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x77a8d0` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x77a8d0` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x77a8d0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x77a8d0` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x77a8d0` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x77a8d0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x77a8d0` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x77a8d0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x77a8d0` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x77a8d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x77a8d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x77a8d0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x77a8d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 819 | `0x77a8d4` | **PTRSUB** | `(unique, 0x10001214, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x77a8d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001214, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 821 | `0x77a8d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x77a8e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000395f, 8), (register, 0x5000, 4)` | Store value to memory address |
| 823 | `0x77a8e0` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x77a8e0` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x77a8e0` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x77a8e0` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x77a8e0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x77a8e0` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x77a8e0` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x77a8e0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x77a8e0` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x77a8e0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x77a8e0` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x77a8e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x77a8e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x77a8e0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x77a8e0` | **PTRSUB** | `(unique, 0x10001234, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 838 | `0x77a8e0` | **PTRSUB** | `(unique, 0x10001244, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x77a8e0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001234, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 840 | `0x77a8e0` | **PTRSUB** | `(unique, 0x10003857, 8)` | `(unique, 0x10001244, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x77a8e0` | **PTRSUB** | `(unique, 0x1000395f, 8)` | `(unique, 0x10003857, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 842 | `0x77a8e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 843 | `0x77a8e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 844 | `0x77a8e8` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x77a8e8` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x77a8e8` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x77a8e8` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x77a8e8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x77a8e8` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x77a8e8` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x77a8e8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x77a8e8` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x77a8e8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x77a8e8` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x77a8e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x77a8e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x77a8e8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x77a8e8` | **PTRSUB** | `(unique, 0x1000125c, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x77a8e8` | **PTRADD** | `(unique, 0x1000126c, 8)` | `(unique, 0x1000125c, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 860 | `0x77a8e8` | **PTRSUB** | `(unique, 0x10001274, 8)` | `(unique, 0x1000126c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 861 | `0x77a8e8` | **PTRSUB** | `(unique, 0x10001284, 8)` | `(unique, 0x10001274, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x77a8e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001284, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x77a8ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 864 | `0x77a8ec` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x77a8ec` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x77a8ec` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x77a8ec` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x77a8ec` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x77a8ec` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x77a8ec` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x77a8ec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x77a8ec` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x77a8ec` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x77a8ec` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x77a8ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x77a8ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x77a8ec` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x77a8ec` | **PTRSUB** | `(unique, 0x1000129c, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 879 | `0x77a8ec` | **PTRADD** | `(unique, 0x100012ac, 8)` | `(unique, 0x1000129c, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 880 | `0x77a8ec` | **PTRSUB** | `(unique, 0x100012b4, 8)` | `(unique, 0x100012ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 881 | `0x77a8ec` | **PTRSUB** | `(unique, 0x100012c4, 8)` | `(unique, 0x100012b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 882 | `0x77a8ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 883 | `0x77a8f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012ec, 8), (const, 0x0, 1)` | Store value to memory address |
| 884 | `0x77a8f0` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x77a8f0` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x77a8f0` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x77a8f0` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x77a8f0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x77a8f0` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x77a8f0` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x77a8f0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x77a8f0` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x77a8f0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x77a8f0` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x77a8f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x77a8f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x77a8f0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x77a8f0` | **PTRSUB** | `(unique, 0x100012dc, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 899 | `0x77a8f0` | **PTRSUB** | `(unique, 0x100012ec, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 900 | `0x77a8f0` | **PTRADD** | `(unique, 0x100012f4, 8)` | `(unique, 0x100012dc, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 901 | `0x77a8f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100012f4, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x77a8f4` | **CALL** | `` | `(ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 903 | `0x77a8f4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x77a8f4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x77a8f4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x77a8f4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x77a8f4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x77a8f4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x77a8f4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x77a8f4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x77a8f4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x77a8f4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x77a8f4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x77a8f4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x77a8f4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x77a8f4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x77a8f4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x77a8f4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x77a8f4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x77a8f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x77a8f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x77a8f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x77a8f4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x77a8f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x77a8f4` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x77a8f4` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x77a8f4` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x77a8f4` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x77a8f4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x77a8f4` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x77a8f4` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x77a8f4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x77a8f4` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x77a8f4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x77a8f4` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x77a8f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x77a8f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x77a8f4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x77a8fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 940 | `0x77a904` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 941 | `0x77a904` | **PTRSUB** | `(unique, 0x1000130c, 8)` | `(register, 0x4000, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 942 | `0x77a904` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000130c, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 943 | `0x77a908` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 944 | `0x77a910` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 945 | `0x77a910` | **PTRSUB** | `(unique, 0x10001324, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 946 | `0x77a910` | **PTRSUB** | `(unique, 0x10001334, 8)` | `(unique, 0x10001324, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 947 | `0x77a910` | **PTRSUB** | `(unique, 0x10001344, 8)` | `(unique, 0x10001334, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 948 | `0x77a910` | **PTRSUB** | `(unique, 0x10001354, 8)` | `(unique, 0x10001344, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x77a910` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001354, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x77a914` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 951 | `0x77a914` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 952 | `0x77a914` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 953 | `0x77a914` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 954 | `0x77a914` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x77a914` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x77a914` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x77a914` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x77a914` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x77a914` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(register, 0x5000, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x77a914` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x77a914` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x77a914` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x77a914` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x77a914` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x77a914` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x77a914` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x77a914` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x77a914` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x77a914` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x77a914` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x77a914` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x77a914` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x77a914` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x77a914` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x77a914` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x77a914` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x77a914` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x77a914` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x77a914` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x77a914` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x77a914` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x77a914` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x77a914` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x77a914` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x77a914` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x77a914` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x77a914` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x77a914` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x77a914` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x77a918` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 991 | `0x77a918` | **PTRSUB** | `(unique, 0x1000136c, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x77a918` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000136c, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 993 | `0x77a91c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x77a924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003967, 8), (register, 0x5000, 4)` | Store value to memory address |
| 995 | `0x77a924` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x77a924` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x77a924` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x77a924` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x77a924` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x77a924` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x77a924` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x77a924` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x77a924` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x77a924` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x77a924` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x77a924` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x77a924` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x77a924` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x77a924` | **PTRSUB** | `(unique, 0x1000138c, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 1010 | `0x77a924` | **PTRSUB** | `(unique, 0x1000139c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1011 | `0x77a924` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000138c, 8), (const, 0x2, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 1012 | `0x77a924` | **PTRSUB** | `(unique, 0x1000385f, 8)` | `(unique, 0x1000139c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1013 | `0x77a924` | **PTRSUB** | `(unique, 0x10003967, 8)` | `(unique, 0x1000385f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1014 | `0x77a928` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1015 | `0x77a92c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1016 | `0x77a92c` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x77a92c` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x77a92c` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x77a92c` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x77a92c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x77a92c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x77a92c` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x77a92c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x77a92c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x77a92c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x77a92c` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x77a92c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x77a92c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x77a92c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x77a92c` | **PTRSUB** | `(unique, 0x100013b4, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 1031 | `0x77a92c` | **PTRADD** | `(unique, 0x100013c4, 8)` | `(unique, 0x100013b4, 8), (const, 0x2, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 1032 | `0x77a92c` | **PTRSUB** | `(unique, 0x100013cc, 8)` | `(unique, 0x100013c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1033 | `0x77a92c` | **PTRSUB** | `(unique, 0x100013dc, 8)` | `(unique, 0x100013cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x77a92c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100013dc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x77a930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1036 | `0x77a930` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x77a930` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x77a930` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x77a930` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x77a930` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x77a930` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x77a930` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x77a930` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x77a930` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x77a930` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x77a930` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x77a930` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x77a930` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x77a930` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x77a930` | **PTRSUB** | `(unique, 0x100013f4, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 1051 | `0x77a930` | **PTRADD** | `(unique, 0x10001404, 8)` | `(unique, 0x100013f4, 8), (const, 0x2, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 1052 | `0x77a930` | **PTRSUB** | `(unique, 0x1000140c, 8)` | `(unique, 0x10001404, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1053 | `0x77a930` | **PTRSUB** | `(unique, 0x1000141c, 8)` | `(unique, 0x1000140c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1054 | `0x77a930` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000141c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1055 | `0x77a934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001444, 8), (const, 0x0, 1)` | Store value to memory address |
| 1056 | `0x77a934` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x77a934` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x77a934` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x77a934` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x77a934` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x77a934` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x77a934` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x77a934` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x77a934` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x77a934` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x77a934` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x77a934` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x77a934` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x77a934` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x77a934` | **PTRSUB** | `(unique, 0x10001434, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 1071 | `0x77a934` | **PTRSUB** | `(unique, 0x10001444, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1072 | `0x77a934` | **PTRADD** | `(unique, 0x1000144c, 8)` | `(unique, 0x10001434, 8), (const, 0x2, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 1073 | `0x77a934` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000144c, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 1074 | `0x77a938` | **CALL** | `` | `(ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 1075 | `0x77a938` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x77a938` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x77a938` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x77a938` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x77a938` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x77a938` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x77a938` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x77a938` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x77a938` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x77a938` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x77a938` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x77a938` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x77a938` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x77a938` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x77a938` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x77a938` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x77a938` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x77a938` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x77a938` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x77a938` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x77a938` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x77a938` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x77a938` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x77a938` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x77a938` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x77a938` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x77a938` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x77a938` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x77a938` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x77a938` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x77a938` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x77a938` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x77a938` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x77a938` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x77a938` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x77a938` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x77a940` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 1112 | `0x77a948` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1113 | `0x77a948` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 1114 | `0x77a94c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 1115 | `0x77a954` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1116 | `0x77a954` | **PTRSUB** | `(unique, 0x1000146c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1117 | `0x77a954` | **PTRSUB** | `(unique, 0x1000147c, 8)` | `(unique, 0x1000146c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1118 | `0x77a954` | **PTRSUB** | `(unique, 0x1000148c, 8)` | `(unique, 0x1000147c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1119 | `0x77a954` | **PTRSUB** | `(unique, 0x1000149c, 8)` | `(unique, 0x1000148c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1120 | `0x77a954` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000149c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1121 | `0x77a958` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 1122 | `0x77a958` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1123 | `0x77a958` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1124 | `0x77a958` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1125 | `0x77a958` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x77a958` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x77a958` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x77a958` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x77a958` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x77a958` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(register, 0x5000, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x77a958` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x77a958` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x77a958` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x77a958` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x77a958` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x77a958` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x77a958` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x77a958` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x77a958` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x77a958` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x77a958` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x77a958` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x77a958` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x77a958` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x77a958` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x77a958` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x77a958` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x77a958` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x77a958` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x77a958` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x77a958` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x77a958` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x77a958` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x77a958` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x77a958` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x77a958` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x77a958` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x77a958` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x77a958` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x77a958` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x77a95c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 1162 | `0x77a960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000396f, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1163 | `0x77a960` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x77a960` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x77a960` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x77a960` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x77a960` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x77a960` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x77a960` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x77a960` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x77a960` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x77a960` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x77a960` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x77a960` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x77a960` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x77a960` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x77a960` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 1178 | `0x77a960` | **PTRSUB** | `(unique, 0x100014c4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1179 | `0x77a960` | **PTRSUB** | `(unique, 0x10003867, 8)` | `(unique, 0x100014c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1180 | `0x77a960` | **PTRSUB** | `(unique, 0x1000396f, 8)` | `(unique, 0x10003867, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1181 | `0x77a964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1182 | `0x77a964` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x77a964` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x77a964` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x77a964` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x77a964` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x77a964` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x77a964` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x77a964` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x77a964` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x77a964` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x77a964` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x77a964` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x77a964` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x77a964` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x77a964` | **PTRSUB** | `(unique, 0x100014cc, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 1197 | `0x77a964` | **PTRSUB** | `(unique, 0x100014dc, 8)` | `(unique, 0x100014cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1198 | `0x77a964` | **PTRSUB** | `(unique, 0x100014ec, 8)` | `(unique, 0x100014dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1199 | `0x77a964` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100014ec, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1200 | `0x77a968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1201 | `0x77a968` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x77a968` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x77a968` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x77a968` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x77a968` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x77a968` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x77a968` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x77a968` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x77a968` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x77a968` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x77a968` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x77a968` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x77a968` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x77a968` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x77a968` | **PTRSUB** | `(unique, 0x10001504, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 1216 | `0x77a968` | **PTRSUB** | `(unique, 0x10001514, 8)` | `(unique, 0x10001504, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1217 | `0x77a968` | **PTRSUB** | `(unique, 0x10001524, 8)` | `(unique, 0x10001514, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1218 | `0x77a968` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001524, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1219 | `0x77a96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000154c, 8), (const, 0x0, 1)` | Store value to memory address |
| 1220 | `0x77a96c` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x77a96c` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x77a96c` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x77a96c` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x77a96c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x77a96c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x77a96c` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x77a96c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x77a96c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x77a96c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x77a96c` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x77a96c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x77a96c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x77a96c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x77a96c` | **PTRSUB** | `(unique, 0x1000153c, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 1235 | `0x77a96c` | **PTRSUB** | `(unique, 0x1000154c, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1236 | `0x77a96c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000153c, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 1237 | `0x77a970` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 1238 | `0x77a970` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x77a970` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x77a970` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x77a970` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x77a970` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x77a970` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x77a970` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x77a970` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x77a970` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x77a970` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x77a970` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x77a970` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x77a970` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x77a970` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x77a970` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x77a970` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x77a970` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x77a970` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x77a970` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x77a970` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x77a970` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x77a970` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x77a970` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x77a970` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x77a970` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x77a970` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x77a970` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x77a970` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x77a970` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x77a970` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x77a970` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x77a970` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x77a970` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x77a970` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x77a970` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x77a970` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x77a974` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1275 | `0x77a974` | **PTRSUB** | `(unique, 0x1000155c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1276 | `0x77a974` | **PTRSUB** | `(unique, 0x1000156c, 8)` | `(unique, 0x1000155c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1277 | `0x77a974` | **PTRSUB** | `(unique, 0x1000157c, 8)` | `(unique, 0x1000156c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1278 | `0x77a974` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000157c, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1279 | `0x77a978` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1280 | `0x77a978` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1281 | `0x77a978` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1282 | `0x77a978` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1283 | `0x77a978` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x77a978` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x77a978` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1286 | `0x77a978` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1287 | `0x77a978` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1288 | `0x77a978` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1289 | `0x77a978` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1290 | `0x77a978` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1291 | `0x77a978` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x77a978` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x77a978` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x77a978` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x77a978` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1296 | `0x77a978` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1297 | `0x77a978` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1298 | `0x77a978` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1299 | `0x77a978` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1300 | `0x77a978` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1301 | `0x77a978` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1302 | `0x77a978` | **MULTIEQUAL** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (ram, 0x98cf08, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1303 | `0x77a978` | **MULTIEQUAL** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1304 | `0x77a978` | **MULTIEQUAL** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (ram, 0x98cf10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1305 | `0x77a978` | **MULTIEQUAL** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (ram, 0x98cf14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1306 | `0x77a978` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1307 | `0x77a978` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1308 | `0x77a978` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1309 | `0x77a978` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1310 | `0x77a978` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1311 | `0x77a978` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1312 | `0x77a978` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1313 | `0x77a978` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1314 | `0x77a978` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x77a978` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1316 | `0x77a97c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10003b1a, 1), (const, 0x20, 1)` | Unsigned integer less-than (<) |
| 1317 | `0x77a97c` | **CBRANCH** | `` | `(ram, 0x77aa50, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1318 | `0x77a97c` | **CAST** | `(unique, 0x10003b1a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1319 | `0x77a980` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1320 | `0x77a980` | **PTRSUB** | `(unique, 0x10001594, 8)` | `(register, 0x4000, 8), (const, 0xb9c, 8)` | Pointer subtraction or struct field offset access |
| 1321 | `0x77a980` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001594, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1322 | `0x77a984` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1323 | `0x77a988` | **CBRANCH** | `` | `(ram, 0x77a998, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1324 | `0x77a98c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1325 | `0x77a98c` | **PTRSUB** | `(unique, 0x100015ac, 8)` | `(register, 0x4000, 8), (const, 0xb9c, 8)` | Pointer subtraction or struct field offset access |
| 1326 | `0x77a98c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100015ac, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1327 | `0x77a990` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1328 | `0x77a994` | **CBRANCH** | `` | `(ram, 0x77a9a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1329 | `0x77a998` | **COPY** | `(register, 0x40c0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1330 | `0x77a99c` | **BRANCH** | `` | `(ram, 0x77a9a4, 1)` | Unconditional jump to target address |
| 1331 | `0x77a9a0` | **COPY** | `(register, 0x40c0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1332 | `0x77a9a4` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1333 | `0x77a9a4` | **MULTIEQUAL** | `(register, 0x40c0, 1)` | `(register, 0x40c0, 1), (register, 0x40c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1334 | `0x77a9a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 1335 | `0x77a9ac` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x940, 8)` | Direct copy/assignment of a value |
| 1336 | `0x77a9b4` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1337 | `0x77a9b8` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 1338 | `0x77a9b8` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 1339 | `0x77a9bc` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x40a0, 4), (const, 0x2, 4)` | Bitwise OR |
| 1340 | `0x77a9bc` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1341 | `0x77a9bc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1342 | `0x77a9bc` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x77a9bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1344 | `0x77a9bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1345 | `0x77a9bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1346 | `0x77a9bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1347 | `0x77a9bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1348 | `0x77a9bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1349 | `0x77a9bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1350 | `0x77a9bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1351 | `0x77a9bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1352 | `0x77a9bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1353 | `0x77a9bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x77a9bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x77a9bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x77a9bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x77a9bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x77a9bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1359 | `0x77a9bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1360 | `0x77a9bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x77a9bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x77a9bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1363 | `0x77a9bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x77a9bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x77a9bc` | **MULTIEQUAL** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (ram, 0x98cf08, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x77a9bc` | **MULTIEQUAL** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1367 | `0x77a9bc` | **MULTIEQUAL** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (ram, 0x98cf10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1368 | `0x77a9bc` | **MULTIEQUAL** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (ram, 0x98cf14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1369 | `0x77a9bc` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1370 | `0x77a9bc` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1371 | `0x77a9bc` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1372 | `0x77a9bc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1373 | `0x77a9bc` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1374 | `0x77a9bc` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1375 | `0x77a9bc` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1376 | `0x77a9bc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1377 | `0x77a9bc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1378 | `0x77a9bc` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1379 | `0x77a9c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1380 | `0x77a9c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1381 | `0x77a9c8` | **PTRSUB** | `(unique, 0x100015ec, 8)` | `(register, 0x4000, 8), (const, 0xa3c, 8)` | Pointer subtraction or struct field offset access |
| 1382 | `0x77a9c8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100015ec, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1383 | `0x77a9cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1384 | `0x77a9cc` | **PTRSUB** | `(unique, 0x10001604, 8)` | `(register, 0x4000, 8), (const, 0xa40, 8)` | Pointer subtraction or struct field offset access |
| 1385 | `0x77a9cc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001604, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1386 | `0x77a9d4` | **INT_AND** | `(unique, 0x7e800, 1)` | `(register, 0x40c0, 1), (register, 0x108, 1)` | Bitwise AND |
| 1387 | `0x77a9d8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000ab9, 1)` | Conditional branch based on boolean condition |
| 1388 | `0x77a9d8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1389 | `0x77a9d8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x40d8, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1390 | `0x77a9d8` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 1391 | `0x77a9d8` | **BOOL_NEGATE** | `(unique, 0x10000ab9, 1)` | `(unique, 0x10003b1b, 1)` | Boolean NOT (logical negation) |
| 1392 | `0x77a9d8` | **CAST** | `(unique, 0x10003b1b, 1)` | `(unique, 0x7e800, 1)` | Type cast without changing bit representation |
| 1393 | `0x77a9e0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x3b200, 4), (register, 0x4040, 4)` | Bitwise OR |
| 1394 | `0x77a9e0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1395 | `0x77a9e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1396 | `0x77a9e4` | **PTRSUB** | `(unique, 0x1000164c, 8)` | `(register, 0x4000, 8), (const, 0xb9c, 8)` | Pointer subtraction or struct field offset access |
| 1397 | `0x77a9e4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000164c, 8), (register, 0x40a0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1398 | `0x77a9e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1399 | `0x77a9ec` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x5a100, 4), (const, 0x2, 4)` | Bitwise OR |
| 1400 | `0x77a9f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1401 | `0x77a9f0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10003a3b, 4), (unique, 0x10003a3f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1402 | `0x77a9f0` | **COPY** | `(unique, 0x10003a3b, 4)` | `(unique, 0x5a100, 4)` | Direct copy/assignment of a value |
| 1403 | `0x77a9f0` | **COPY** | `(unique, 0x10003a3f, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 1404 | `0x77a9f4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 8), (register, 0x40a0, 8)` | Unsigned integer less-than (<) |
| 1405 | `0x77aa00` | **PTRSUB** | `(unique, 0x1000166c, 8)` | `(register, 0x4000, 8), (const, 0xa3c, 8)` | Pointer subtraction or struct field offset access |
| 1406 | `0x77aa00` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000166c, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1407 | `0x77aa04` | **CBRANCH** | `` | `(ram, 0x77aa08, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1408 | `0x77aa04` | **COPY** | `(unique, 0x10003a9b, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 1409 | `0x77aa04` | **COPY** | `(unique, 0x10003a9f, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 1410 | `0x77aa08` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fac0, 8), (unique, 0x23700, 8), (register, 0x40a0, 4)` | Direct function call |
| 1411 | `0x77aa08` | **MULTIEQUAL** | `(unique, 0x100006bd, 4)` | `(unique, 0x10003a9b, 4), (unique, 0x10003a9f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1412 | `0x77aa08` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x77aa08` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x77aa08` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x77aa08` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x77aa08` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x77aa08` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x77aa08` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x77aa08` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x77aa08` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x77aa08` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x77aa08` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x77aa08` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x77aa08` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x77aa08` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x77aa08` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x77aa08` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x77aa08` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x77aa08` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x77aa08` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x77aa08` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x77aa08` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x77aa08` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x77aa08` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x77aa08` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x77aa08` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x77aa08` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x77aa08` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x77aa08` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x77aa08` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x77aa08` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x77aa08` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x77aa08` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x77aa08` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x77aa08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x77aa08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x77aa08` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x77aa0c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1449 | `0x77aa0c` | **PTRSUB** | `(unique, 0x10001684, 8)` | `(register, 0x4000, 8), (const, 0xa00, 8)` | Pointer subtraction or struct field offset access |
| 1450 | `0x77aa0c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001684, 8), (register, 0x40a0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1451 | `0x77aa10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1452 | `0x77aa10` | **PTRSUB** | `(unique, 0x100016a4, 8)` | `(register, 0x4000, 8), (const, 0xa2c, 8)` | Pointer subtraction or struct field offset access |
| 1453 | `0x77aa10` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100016a4, 8), (register, 0x40a0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1454 | `0x77aa14` | **PTRSUB** | `(unique, 0x100016bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1455 | `0x77aa14` | **PTRSUB** | `(unique, 0x100016cc, 8)` | `(unique, 0x100016bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1456 | `0x77aa14` | **PTRSUB** | `(unique, 0x100016dc, 8)` | `(unique, 0x100016cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1457 | `0x77aa14` | **PTRSUB** | `(unique, 0x100016ec, 8)` | `(unique, 0x100016dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1458 | `0x77aa14` | **PTRSUB** | `(unique, 0x100016fc, 8)` | `(unique, 0x100016ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1459 | `0x77aa14` | **INT_ADD** | `(unique, 0x10003b24, 8)` | `(unique, 0x10003b1c, 8), (register, 0x40d0, 8)` | Integer addition |
| 1460 | `0x77aa14` | **CAST** | `(unique, 0x10003b1c, 8)` | `(unique, 0x100016fc, 8)` | Type cast without changing bit representation |
| 1461 | `0x77aa14` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10003b24, 8)` | Type cast without changing bit representation |
| 1462 | `0x77aa3c` | **CALL** | `` | `(ram, 0x31c7b0, 8), (unique, 0x10003b2c, 8), (unique, 0x48f00, 4), (r...` | Direct function call |
| 1463 | `0x77aa3c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x77aa3c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x77aa3c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x77aa3c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x77aa3c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x77aa3c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x77aa3c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x77aa3c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x77aa3c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x77aa3c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x77aa3c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x77aa3c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x77aa3c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x77aa3c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x77aa3c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x77aa3c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x77aa3c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x77aa3c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x77aa3c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x77aa3c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x77aa3c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x77aa3c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x77aa3c` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x77aa3c` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x77aa3c` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x77aa3c` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x77aa3c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x77aa3c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x77aa3c` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x77aa3c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x77aa3c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x77aa3c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x77aa3c` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x77aa3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x77aa3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x77aa3c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x77aa3c` | **PTRSUB** | `(unique, 0x10003b2c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1500 | `0x77aa3c` | **CAST** | `(unique, 0x10003b34, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1501 | `0x77aa40` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 1502 | `0x77aa44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer inequality comparison (!=) |
| 1503 | `0x77aa48` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x2c, 8)` | Integer addition |
| 1504 | `0x77aa4c` | **CBRANCH** | `` | `(ram, 0x77a9bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1505 | `0x77aa50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1506 | `0x77aa50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1507 | `0x77aa50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1508 | `0x77aa50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1509 | `0x77aa50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1510 | `0x77aa50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1511 | `0x77aa50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1512 | `0x77aa50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1513 | `0x77aa50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1514 | `0x77aa50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1515 | `0x77aa50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1516 | `0x77aa50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1517 | `0x77aa50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1518 | `0x77aa50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1519 | `0x77aa50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1520 | `0x77aa50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1521 | `0x77aa50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1522 | `0x77aa50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1523 | `0x77aa50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1524 | `0x77aa50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1525 | `0x77aa50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1526 | `0x77aa50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1527 | `0x77aa50` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1528 | `0x77aa50` | **MULTIEQUAL** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (ram, 0x98cf08, 2), (ram, 0x98cf08, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1529 | `0x77aa50` | **MULTIEQUAL** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1530 | `0x77aa50` | **MULTIEQUAL** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (ram, 0x98cf10, 4), (ram, 0x98cf10, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1531 | `0x77aa50` | **MULTIEQUAL** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (ram, 0x98cf14, 4), (ram, 0x98cf14, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1532 | `0x77aa50` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1533 | `0x77aa50` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1534 | `0x77aa50` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1535 | `0x77aa50` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1536 | `0x77aa50` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1537 | `0x77aa50` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1538 | `0x77aa50` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1539 | `0x77aa50` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1540 | `0x77aa50` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1541 | `0x77aa50` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1542 | `0x77aa54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1543 | `0x77aa54` | **PTRSUB** | `(unique, 0x1000170c, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 1544 | `0x77aa54` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000170c, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1545 | `0x77aa58` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0x3bb60b6a, 4)` | Direct copy/assignment of a value |
| 1546 | `0x77aa5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 1547 | `0x77aa5c` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1548 | `0x77aa60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1549 | `0x77aa60` | **CBRANCH** | `` | `(ram, 0x77ab88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1550 | `0x77aa64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1551 | `0x77aa64` | **PTRSUB** | `(unique, 0x10001724, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1552 | `0x77aa64` | **PTRSUB** | `(unique, 0x10001734, 8)` | `(unique, 0x10001724, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1553 | `0x77aa64` | **PTRSUB** | `(unique, 0x10001744, 8)` | `(unique, 0x10001734, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1554 | `0x77aa64` | **PTRSUB** | `(unique, 0x10001754, 8)` | `(unique, 0x10001744, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1555 | `0x77aa64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001754, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1556 | `0x77aa68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10003977, 8)` | Load value from memory address |
| 1557 | `0x77aa68` | **PTRSUB** | `(unique, 0x1000176c, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 1558 | `0x77aa68` | **PTRSUB** | `(unique, 0x1000177c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1559 | `0x77aa68` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000176c, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 1560 | `0x77aa68` | **PTRSUB** | `(unique, 0x1000386f, 8)` | `(unique, 0x1000177c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1561 | `0x77aa68` | **PTRSUB** | `(unique, 0x10003977, 8)` | `(unique, 0x1000386f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1562 | `0x77aa6c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1563 | `0x77aa6c` | **PTRSUB** | `(unique, 0x1000178c, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 1564 | `0x77aa6c` | **PTRADD** | `(unique, 0x1000179c, 8)` | `(unique, 0x1000178c, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 1565 | `0x77aa6c` | **PTRSUB** | `(unique, 0x100017a4, 8)` | `(unique, 0x1000179c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1566 | `0x77aa6c` | **PTRSUB** | `(unique, 0x100017b4, 8)` | `(unique, 0x100017a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1567 | `0x77aa6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100017b4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1568 | `0x77aa74` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1569 | `0x77aa74` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1570 | `0x77aa74` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1571 | `0x77aa74` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1572 | `0x77aa78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1573 | `0x77aa78` | **PTRSUB** | `(unique, 0x100017dc, 8)` | `(register, 0x4000, 8), (const, 0xa3c, 8)` | Pointer subtraction or struct field offset access |
| 1574 | `0x77aa78` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100017dc, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1575 | `0x77aa7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1576 | `0x77aa7c` | **PTRSUB** | `(unique, 0x100017ec, 8)` | `(register, 0x4000, 8), (const, 0xa40, 8)` | Pointer subtraction or struct field offset access |
| 1577 | `0x77aa7c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100017ec, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1578 | `0x77aa80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 1579 | `0x77aa84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 1580 | `0x77aa84` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1581 | `0x77aa88` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1582 | `0x77aa88` | **PTRSUB** | `(unique, 0x10001804, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 1583 | `0x77aa88` | **PTRADD** | `(unique, 0x10001814, 8)` | `(unique, 0x10001804, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 1584 | `0x77aa88` | **PTRSUB** | `(unique, 0x1000181c, 8)` | `(unique, 0x10001814, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1585 | `0x77aa88` | **PTRSUB** | `(unique, 0x1000182c, 8)` | `(unique, 0x1000181c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1586 | `0x77aa88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000182c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1587 | `0x77aa8c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 1588 | `0x77aa8c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1589 | `0x77aa90` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1590 | `0x77aa90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1591 | `0x77aa94` | **PIECE** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff00, 4)` | Concatenate two values into a larger one |
| 1592 | `0x77aa94` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1593 | `0x77aa94` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1594 | `0x77aa98` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4048, 4), (const, 0x2, 4)` | Bitwise OR |
| 1595 | `0x77aa98` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1596 | `0x77aa9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1597 | `0x77aaa0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 1598 | `0x77aaa0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1599 | `0x77aaa8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1600 | `0x77aaa8` | **PTRSUB** | `(unique, 0x1000184c, 8)` | `(register, 0x4000, 8), (const, 0xb9c, 8)` | Pointer subtraction or struct field offset access |
| 1601 | `0x77aaa8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000184c, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1602 | `0x77aab4` | **PTRSUB** | `(unique, 0x10001864, 8)` | `(register, 0x4000, 8), (const, 0xa3c, 8)` | Pointer subtraction or struct field offset access |
| 1603 | `0x77aab4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001864, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1604 | `0x77aab8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1605 | `0x77aab8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10003a4b, 4), (unique, 0x10003a4f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1606 | `0x77aab8` | **COPY** | `(unique, 0x10003a4b, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 1607 | `0x77aab8` | **COPY** | `(unique, 0x10003a4f, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 1608 | `0x77aabc` | **PTRSUB** | `(unique, 0x10001874, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 1609 | `0x77aabc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001874, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 1610 | `0x77aac0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fac0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 1611 | `0x77aac0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x77aac0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x77aac0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x77aac0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x77aac0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x77aac0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x77aac0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x77aac0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x77aac0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x77aac0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x77aac0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x5020, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x77aac0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x77aac0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x77aac0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x77aac0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x77aac0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x77aac0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x77aac0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x77aac0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x77aac0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x77aac0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x77aac0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x77aac0` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x77aac0` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x77aac0` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x77aac0` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x77aac0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x77aac0` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x77aac0` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x77aac0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x77aac0` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x77aac0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x77aac0` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x77aac0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x77aac0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x77aac0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x77aac4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1648 | `0x77aac4` | **PTRSUB** | `(unique, 0x1000188c, 8)` | `(register, 0x4000, 8), (const, 0xa00, 8)` | Pointer subtraction or struct field offset access |
| 1649 | `0x77aac4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000188c, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1650 | `0x77aac8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1651 | `0x77aac8` | **PTRSUB** | `(unique, 0x100018a4, 8)` | `(register, 0x4000, 8), (const, 0xa2c, 8)` | Pointer subtraction or struct field offset access |
| 1652 | `0x77aac8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100018a4, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1653 | `0x77aad4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 1654 | `0x77aaf8` | **CALL** | `` | `(ram, 0x31c7b0, 8), (unique, 0x10003b3c, 8), (unique, 0x48f00, 4), (r...` | Direct function call |
| 1655 | `0x77aaf8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x77aaf8` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x77aaf8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x77aaf8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x77aaf8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x77aaf8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x77aaf8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x77aaf8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x77aaf8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x77aaf8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x77aaf8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x77aaf8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x77aaf8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x77aaf8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x77aaf8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x77aaf8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x77aaf8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x77aaf8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x77aaf8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x77aaf8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x77aaf8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x77aaf8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x77aaf8` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x77aaf8` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x77aaf8` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x77aaf8` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x77aaf8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x77aaf8` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x77aaf8` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x77aaf8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x77aaf8` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x77aaf8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x77aaf8` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x77aaf8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x77aaf8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x77aaf8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x77aaf8` | **PTRSUB** | `(unique, 0x10003b3c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1692 | `0x77aaf8` | **CAST** | `(unique, 0x10003b44, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1693 | `0x77aafc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1694 | `0x77aafc` | **PTRSUB** | `(unique, 0x100018c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1695 | `0x77aafc` | **PTRSUB** | `(unique, 0x100018d4, 8)` | `(unique, 0x100018c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1696 | `0x77aafc` | **PTRSUB** | `(unique, 0x100018e4, 8)` | `(unique, 0x100018d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1697 | `0x77aafc` | **PTRSUB** | `(unique, 0x100018f4, 8)` | `(unique, 0x100018e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1698 | `0x77aafc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100018f4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1699 | `0x77ab00` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000397f, 8)` | Load value from memory address |
| 1700 | `0x77ab00` | **PTRSUB** | `(unique, 0x1000190c, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 1701 | `0x77ab00` | **PTRSUB** | `(unique, 0x1000191c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1702 | `0x77ab00` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000190c, 8), (const, 0x3, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 1703 | `0x77ab00` | **PTRSUB** | `(unique, 0x10003877, 8)` | `(unique, 0x1000191c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1704 | `0x77ab00` | **PTRSUB** | `(unique, 0x1000397f, 8)` | `(unique, 0x10003877, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1705 | `0x77ab04` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1706 | `0x77ab04` | **PTRSUB** | `(unique, 0x1000192c, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 1707 | `0x77ab04` | **PTRADD** | `(unique, 0x1000193c, 8)` | `(unique, 0x1000192c, 8), (const, 0x3, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 1708 | `0x77ab04` | **PTRSUB** | `(unique, 0x10001944, 8)` | `(unique, 0x1000193c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1709 | `0x77ab04` | **PTRSUB** | `(unique, 0x10001954, 8)` | `(unique, 0x10001944, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1710 | `0x77ab04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001954, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1711 | `0x77ab08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1712 | `0x77ab08` | **PTRSUB** | `(unique, 0x1000196c, 8)` | `(register, 0x4000, 8), (const, 0xa40, 8)` | Pointer subtraction or struct field offset access |
| 1713 | `0x77ab08` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000196c, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1714 | `0x77ab0c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1715 | `0x77ab0c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1716 | `0x77ab0c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1717 | `0x77ab0c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1718 | `0x77ab18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1719 | `0x77ab1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 1720 | `0x77ab1c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1721 | `0x77ab20` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1722 | `0x77ab20` | **PTRSUB** | `(unique, 0x1000198c, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 1723 | `0x77ab20` | **PTRADD** | `(unique, 0x1000199c, 8)` | `(unique, 0x1000198c, 8), (const, 0x3, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 1724 | `0x77ab20` | **PTRSUB** | `(unique, 0x100019a4, 8)` | `(unique, 0x1000199c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1725 | `0x77ab20` | **PTRSUB** | `(unique, 0x100019b4, 8)` | `(unique, 0x100019a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1726 | `0x77ab20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100019b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1727 | `0x77ab24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 1728 | `0x77ab24` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1729 | `0x77ab28` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1730 | `0x77ab28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1731 | `0x77ab2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1732 | `0x77ab2c` | **PTRSUB** | `(unique, 0x100019d4, 8)` | `(register, 0x4000, 8), (const, 0xa3c, 8)` | Pointer subtraction or struct field offset access |
| 1733 | `0x77ab2c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100019d4, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1734 | `0x77ab30` | **PIECE** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff00, 4)` | Concatenate two values into a larger one |
| 1735 | `0x77ab30` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1736 | `0x77ab30` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1737 | `0x77ab34` | **PTRSUB** | `(unique, 0x100019e4, 8)` | `(register, 0x4000, 8), (const, 0xa3c, 8)` | Pointer subtraction or struct field offset access |
| 1738 | `0x77ab34` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100019e4, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1739 | `0x77ab38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 1740 | `0x77ab38` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1741 | `0x77ab40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1742 | `0x77ab40` | **PTRSUB** | `(unique, 0x100019f4, 8)` | `(register, 0x4000, 8), (const, 0xb9c, 8)` | Pointer subtraction or struct field offset access |
| 1743 | `0x77ab40` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100019f4, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1744 | `0x77ab44` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Bitwise OR |
| 1745 | `0x77ab44` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1746 | `0x77ab48` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1747 | `0x77ab48` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10003a43, 4), (unique, 0x10003a47, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1748 | `0x77ab48` | **COPY** | `(unique, 0x10003a43, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1749 | `0x77ab48` | **COPY** | `(unique, 0x10003a47, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 1750 | `0x77ab4c` | **PTRSUB** | `(unique, 0x10001a0c, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 1751 | `0x77ab4c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001a0c, 8), (const, 0x3, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 1752 | `0x77ab50` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fac0, 8), (unique, 0x23700, 8), (const, 0x3, 4)` | Direct function call |
| 1753 | `0x77ab50` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x77ab50` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x77ab50` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x77ab50` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x77ab50` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x77ab50` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x77ab50` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x77ab50` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x77ab50` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x77ab50` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x77ab50` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x5020, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x77ab50` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x77ab50` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x77ab50` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x77ab50` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x77ab50` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x77ab50` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x77ab50` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x77ab50` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x77ab50` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x77ab50` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x77ab50` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x77ab50` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x77ab50` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x77ab50` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x77ab50` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x77ab50` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x77ab50` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x77ab50` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x77ab50` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x77ab50` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x77ab50` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x77ab50` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x77ab50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x77ab50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x77ab50` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x77ab54` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1790 | `0x77ab54` | **PTRSUB** | `(unique, 0x10001a24, 8)` | `(register, 0x4000, 8), (const, 0xa00, 8)` | Pointer subtraction or struct field offset access |
| 1791 | `0x77ab54` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001a24, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1792 | `0x77ab58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1793 | `0x77ab58` | **PTRSUB** | `(unique, 0x10001a3c, 8)` | `(register, 0x4000, 8), (const, 0xa2c, 8)` | Pointer subtraction or struct field offset access |
| 1794 | `0x77ab58` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001a3c, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1795 | `0x77ab60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 1796 | `0x77ab84` | **CALL** | `` | `(ram, 0x31c7b0, 8), (unique, 0x10003b4c, 8), (unique, 0x48f00, 4), (r...` | Direct function call |
| 1797 | `0x77ab84` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x77ab84` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x77ab84` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x77ab84` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x77ab84` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x77ab84` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x77ab84` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x77ab84` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x77ab84` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x77ab84` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x77ab84` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x77ab84` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x77ab84` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x77ab84` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x77ab84` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x77ab84` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x77ab84` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x77ab84` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x77ab84` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x77ab84` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x77ab84` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x77ab84` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x77ab84` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x77ab84` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x77ab84` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x77ab84` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x77ab84` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x77ab84` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x77ab84` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x77ab84` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x77ab84` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x77ab84` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x77ab84` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x77ab84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x77ab84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x77ab84` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x77ab84` | **PTRSUB** | `(unique, 0x10003b4c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1834 | `0x77ab84` | **CAST** | `(unique, 0x10003b54, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1835 | `0x77ab88` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5140, 4), (const, 0x3bb60b6a, 4)` | Floating-point division |
| 1836 | `0x77ab88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1837 | `0x77ab88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1838 | `0x77ab88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1839 | `0x77ab88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1840 | `0x77ab88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1841 | `0x77ab88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1842 | `0x77ab88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1843 | `0x77ab88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1844 | `0x77ab88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1845 | `0x77ab88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1846 | `0x77ab88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1847 | `0x77ab88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1848 | `0x77ab88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1849 | `0x77ab88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1850 | `0x77ab88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1851 | `0x77ab88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1852 | `0x77ab88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1853 | `0x77ab88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1854 | `0x77ab88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1855 | `0x77ab88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1856 | `0x77ab88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1857 | `0x77ab88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1858 | `0x77ab88` | **MULTIEQUAL** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (ram, 0x98cf08, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1859 | `0x77ab88` | **MULTIEQUAL** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1860 | `0x77ab88` | **MULTIEQUAL** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (ram, 0x98cf10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1861 | `0x77ab88` | **MULTIEQUAL** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (ram, 0x98cf14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1862 | `0x77ab88` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1863 | `0x77ab88` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1864 | `0x77ab88` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1865 | `0x77ab88` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1866 | `0x77ab88` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1867 | `0x77ab88` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1868 | `0x77ab88` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1869 | `0x77ab88` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1870 | `0x77ab88` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1871 | `0x77ab88` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1872 | `0x77ab8c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d800, 8)` | Direct function call |
| 1873 | `0x77ab8c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x77ab8c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x77ab8c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x77ab8c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x77ab8c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x77ab8c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x77ab8c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x77ab8c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x77ab8c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x77ab8c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x77ab8c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x77ab8c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x77ab8c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x77ab8c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x77ab8c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x77ab8c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x77ab8c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x77ab8c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x77ab8c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x77ab8c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x77ab8c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x77ab8c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x77ab8c` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x77ab8c` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x77ab8c` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x77ab8c` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x77ab8c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x77ab8c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x77ab8c` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x77ab8c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x77ab8c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x77ab8c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x77ab8c` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x77ab8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x77ab8c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x77ab8c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x77ab90` | **CBRANCH** | `` | `(ram, 0x77abe0, 1), (unique, 0x10000ac7, 1)` | Conditional branch based on boolean condition |
| 1910 | `0x77ab90` | **BOOL_NEGATE** | `(unique, 0x10000ac7, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1911 | `0x77ab94` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31dce0, 8)` | Direct function call |
| 1912 | `0x77ab94` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x77ab94` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x77ab94` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x77ab94` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x77ab94` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x77ab94` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x77ab94` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x77ab94` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x77ab94` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x77ab94` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x77ab94` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x77ab94` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x77ab94` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x77ab94` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x77ab94` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x77ab94` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x77ab94` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x77ab94` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x77ab94` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x77ab94` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x77ab94` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x77ab94` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x77ab94` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x77ab94` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x77ab94` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x77ab94` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x77ab94` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x77ab94` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x77ab94` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x77ab94` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x77ab94` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x77ab94` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x77ab94` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x77ab94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x77ab94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x77ab94` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x77ab98` | **CBRANCH** | `` | `(ram, 0x77abe0, 1), (unique, 0x10000ac8, 1)` | Conditional branch based on boolean condition |
| 1949 | `0x77ab98` | **BOOL_NEGATE** | `(unique, 0x10000ac8, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1950 | `0x77ab9c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Floating-point absolute value |
| 1951 | `0x77aba4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point less-than |
| 1952 | `0x77aba8` | **CBRANCH** | `` | `(ram, 0x77abe0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1953 | `0x77abc4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3ca3d70a, 4), (ram, 0xe21720, 4)` | Floating-point less-than |
| 1954 | `0x77abc4` | **CBRANCH** | `` | `(ram, 0x77abe0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1955 | `0x77abd4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1956 | `0x77abd4` | **CBRANCH** | `` | `(ram, 0x77abe0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1957 | `0x77abdc` | **CALL** | `` | `(ram, 0x32e420, 8), (unique, 0x10003b5c, 8)` | Direct function call |
| 1958 | `0x77abdc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x77abdc` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x77abdc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x77abdc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x77abdc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x77abdc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x77abdc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x77abdc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x77abdc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x77abdc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x77abdc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x77abdc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x77abdc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x77abdc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x77abdc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x77abdc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x77abdc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x77abdc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x77abdc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x77abdc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x77abdc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x77abdc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x77abdc` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x77abdc` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x77abdc` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x77abdc` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x77abdc` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x77abdc` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x77abdc` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x77abdc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x77abdc` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x77abdc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x77abdc` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x77abdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x77abdc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x77abdc` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x77abdc` | **PTRSUB** | `(unique, 0x10003b5c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1995 | `0x77abe0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1996 | `0x77abe0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1997 | `0x77abe0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1998 | `0x77abe0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1999 | `0x77abe0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2000 | `0x77abe0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2001 | `0x77abe0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2002 | `0x77abe0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2003 | `0x77abe0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2004 | `0x77abe0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2005 | `0x77abe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2006 | `0x77abe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2007 | `0x77abe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2008 | `0x77abe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2009 | `0x77abe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2010 | `0x77abe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2011 | `0x77abe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2012 | `0x77abe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2013 | `0x77abe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2014 | `0x77abe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2015 | `0x77abe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2016 | `0x77abe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2017 | `0x77abe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2018 | `0x77abe0` | **MULTIEQUAL** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (ram, 0x98cf08, 2), (ram, 0x98cf08, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2019 | `0x77abe0` | **MULTIEQUAL** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2020 | `0x77abe0` | **MULTIEQUAL** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (ram, 0x98cf10, 4), (ram, 0x98cf10, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2021 | `0x77abe0` | **MULTIEQUAL** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (ram, 0x98cf14, 4), (ram, 0x98cf14, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2022 | `0x77abe0` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2023 | `0x77abe0` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2024 | `0x77abe0` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2025 | `0x77abe0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2026 | `0x77abe0` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2027 | `0x77abe0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2028 | `0x77abe0` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2029 | `0x77abe0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2030 | `0x77abe0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2031 | `0x77abe0` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2032 | `0x77abe0` | **PTRSUB** | `(unique, 0x10001a5c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2033 | `0x77abe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001a5c, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2034 | `0x77abe4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 2035 | `0x77abe4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 2036 | `0x77abe4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2037 | `0x77abe4` | **CBRANCH** | `` | `(ram, 0x77ac1c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2038 | `0x77abe4` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2039 | `0x77abf0` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10003b64, 8), (const, 0x80000040000000, 8)` | Bitwise AND |
| 2040 | `0x77abf0` | **CAST** | `(unique, 0x10003b64, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2041 | `0x77abf4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2042 | `0x77abf4` | **CBRANCH** | `` | `(ram, 0x77ac1c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2043 | `0x77ac00` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (const, 0x43020000, 4)` | Floating-point less-than |
| 2044 | `0x77ac04` | **CBRANCH** | `` | `(ram, 0x77ac1c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2045 | `0x77ac08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2046 | `0x77ac08` | **PTRSUB** | `(unique, 0x10001a74, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2047 | `0x77ac08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001a74, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 2048 | `0x77ac0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2049 | `0x77ac0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 2050 | `0x77ac10` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 2051 | `0x77ac10` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 2052 | `0x77ac10` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2053 | `0x77ac10` | **CBRANCH** | `` | `(ram, 0x77ac1c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2054 | `0x77ac18` | **CALL** | `` | `(ram, 0x31f4b0, 8), (unique, 0x10003b6c, 8)` | Direct function call |
| 2055 | `0x77ac18` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x77ac18` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x77ac18` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x77ac18` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x77ac18` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x77ac18` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x77ac18` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x77ac18` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x77ac18` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x77ac18` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x77ac18` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x77ac18` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x77ac18` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x77ac18` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x77ac18` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x77ac18` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x77ac18` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x77ac18` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x77ac18` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x77ac18` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x77ac18` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x77ac18` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x77ac18` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x77ac18` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x77ac18` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x77ac18` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x77ac18` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x77ac18` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x77ac18` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x77ac18` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x77ac18` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x77ac18` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x77ac18` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x77ac18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x77ac18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x77ac18` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x77ac18` | **PTRSUB** | `(unique, 0x10003b6c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2092 | `0x77ac1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2093 | `0x77ac1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2094 | `0x77ac1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2095 | `0x77ac1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2096 | `0x77ac1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2097 | `0x77ac1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2098 | `0x77ac1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2099 | `0x77ac1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2100 | `0x77ac1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2101 | `0x77ac1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2102 | `0x77ac1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2103 | `0x77ac1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2104 | `0x77ac1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2105 | `0x77ac1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2106 | `0x77ac1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2107 | `0x77ac1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2108 | `0x77ac1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2109 | `0x77ac1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2110 | `0x77ac1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2111 | `0x77ac1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2112 | `0x77ac1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2113 | `0x77ac1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2114 | `0x77ac1c` | **MULTIEQUAL** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (ram, 0x98cf08, 2), (ram, 0x98cf08, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2115 | `0x77ac1c` | **MULTIEQUAL** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2116 | `0x77ac1c` | **MULTIEQUAL** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (ram, 0x98cf10, 4), (ram, 0x98cf10, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2117 | `0x77ac1c` | **MULTIEQUAL** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (ram, 0x98cf14, 4), (ram, 0x98cf14, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2118 | `0x77ac1c` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2119 | `0x77ac1c` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2120 | `0x77ac1c` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2121 | `0x77ac1c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2122 | `0x77ac1c` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2123 | `0x77ac1c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2124 | `0x77ac1c` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2125 | `0x77ac1c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2126 | `0x77ac1c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2127 | `0x77ac1c` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2128 | `0x77ac20` | **CALL** | `` | `(ram, 0x321200, 8), (unique, 0x10003b74, 8)` | Direct function call |
| 2129 | `0x77ac20` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x77ac20` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x77ac20` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x77ac20` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x77ac20` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x77ac20` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x77ac20` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x77ac20` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x77ac20` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x77ac20` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x77ac20` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x77ac20` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x77ac20` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x77ac20` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x77ac20` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x77ac20` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x77ac20` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x77ac20` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x77ac20` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x77ac20` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x77ac20` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x77ac20` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x77ac20` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x77ac20` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x77ac20` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x77ac20` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x77ac20` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x77ac20` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x77ac20` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x77ac20` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x77ac20` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x77ac20` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x77ac20` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x77ac20` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x77ac20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x77ac20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x77ac20` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x77ac20` | **COPY** | `(unique, 0x10003a37, 4)` | `(ram, 0xcba8e4, 4)` | Direct copy/assignment of a value |
| 2167 | `0x77ac20` | **PTRSUB** | `(unique, 0x10003b74, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2168 | `0x77ac24` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2169 | `0x77ac24` | **PTRSUB** | `(unique, 0x10001a94, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2170 | `0x77ac24` | **PTRSUB** | `(unique, 0x10001aa4, 8)` | `(unique, 0x10001a94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2171 | `0x77ac24` | **PTRSUB** | `(unique, 0x10001ab4, 8)` | `(unique, 0x10001aa4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2172 | `0x77ac24` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001ab4, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 2173 | `0x77ac28` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 2174 | `0x77ac30` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 2175 | `0x77ac34` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x254, 4)` | Integer subtraction |
| 2176 | `0x77ac38` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 2177 | `0x77ac3c` | **CBRANCH** | `` | `(ram, 0x77aca8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2178 | `0x77ac40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1ea, 4)` | Integer equality comparison (==) |
| 2179 | `0x77ac44` | **CBRANCH** | `` | `(ram, 0x77b22c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2180 | `0x77ac48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2181 | `0x77ac48` | **PTRSUB** | `(unique, 0x10001acc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2182 | `0x77ac48` | **PTRSUB** | `(unique, 0x10001adc, 8)` | `(unique, 0x10001acc, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2183 | `0x77ac48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001adc, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 2184 | `0x77ac4c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10003b7c, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 2185 | `0x77ac4c` | **CBRANCH** | `` | `(ram, 0x77b22c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2186 | `0x77ac4c` | **CAST** | `(unique, 0x10003b7c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2187 | `0x77ac60` | **PIECE** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff00, 4)` | Concatenate two values into a larger one |
| 2188 | `0x77ac60` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2189 | `0x77ac60` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(const, 0x3f99999a, 4)` | Direct copy/assignment of a value |
| 2190 | `0x77ac6c` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 2191 | `0x77ac70` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000ba8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2192 | `0x77ac70` | **CBRANCH** | `` | `(ram, 0x77b22c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2193 | `0x77ac70` | **INT_AND** | `(unique, 0x10000ba8, 4)` | `(ram, 0xcdc558, 4), (const, 0x100, 4)` | Bitwise AND |
| 2194 | `0x77ac7c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2195 | `0x77ac7c` | **PTRSUB** | `(unique, 0x10001af4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2196 | `0x77ac7c` | **PTRSUB** | `(unique, 0x10001b04, 8)` | `(unique, 0x10001af4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2197 | `0x77ac7c` | **PTRSUB** | `(unique, 0x10001b14, 8)` | `(unique, 0x10001b04, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2198 | `0x77ac7c` | **PTRSUB** | `(unique, 0x10001b24, 8)` | `(unique, 0x10001b14, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2199 | `0x77ac7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001b24, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2200 | `0x77ac84` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2201 | `0x77ac84` | **CBRANCH** | `` | `(ram, 0x77c174, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2202 | `0x77ac88` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2203 | `0x77ac88` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2204 | `0x77ac88` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcba8e8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2205 | `0x77ac88` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(ram, 0xcba8e8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2206 | `0x77ac8c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2207 | `0x77ac8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcba8e8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2208 | `0x77ac90` | **BRANCH** | `` | `(ram, 0x77c190, 1)` | Unconditional jump to target address |
| 2209 | `0x77aca4` | **BRANCHIND** | `` | `(register, 0x4040, 4)` | Indirect (computed) branch; target from register/memory |
| 2210 | `0x77aca8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2211 | `0x77aca8` | **PTRSUB** | `(unique, 0x10001b54, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2212 | `0x77aca8` | **PTRSUB** | `(unique, 0x10001b64, 8)` | `(unique, 0x10001b54, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2213 | `0x77aca8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001b64, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 2214 | `0x77acac` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10003bd3, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 2215 | `0x77acac` | **CBRANCH** | `` | `(ram, 0x77b22c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2216 | `0x77acac` | **CAST** | `(unique, 0x10003bd3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2217 | `0x77acb4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2218 | `0x77acb8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4bb00, 2), (const, 0x254, 2)` | Signed integer less-than (<) |
| 2219 | `0x77acb8` | **CBRANCH** | `` | `(ram, 0x77acf4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2220 | `0x77acb8` | **COPY** | `(unique, 0x10003ae5, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2221 | `0x77acbc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x254, 4)` | Integer subtraction |
| 2222 | `0x77acc0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 2223 | `0x77acc4` | **CBRANCH** | `` | `(ram, 0x77ae8c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2224 | `0x77acd8` | **COPY** | `(register, 0x5180, 4)` | `(const, 0xbecccccd, 4)` | Direct copy/assignment of a value |
| 2225 | `0x77acdc` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0xbf333333, 4)` | Direct copy/assignment of a value |
| 2226 | `0x77ace0` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2227 | `0x77ace4` | **COPY** | `(unique, 0x10000ba4, 4)` | `(const, 0x3f333333, 4)` | Direct copy/assignment of a value |
| 2228 | `0x77ace8` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 2229 | `0x77acec` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2230 | `0x77acf0` | **BRANCH** | `` | `(ram, 0x77af28, 1)` | Unconditional jump to target address |
| 2231 | `0x77acf4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x197, 2)` | Integer equality comparison (==) |
| 2232 | `0x77acf8` | **CBRANCH** | `` | `(ram, 0x77aed0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2233 | `0x77acfc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1a0, 2)` | Integer inequality comparison (!=) |
| 2234 | `0x77ad00` | **CBRANCH** | `` | `(ram, 0x77aefc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2235 | `0x77ad04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1ab, 2)` | Integer equality comparison (==) |
| 2236 | `0x77ad08` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2237 | `0x77ad0c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2238 | `0x77ad14` | **CBRANCH** | `` | `(ram, 0x77af2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2239 | `0x77ad28` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f0ccccd, 4)` | Direct copy/assignment of a value |
| 2240 | `0x77ad2c` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x3fb33333, 4)` | Direct copy/assignment of a value |
| 2241 | `0x77ad30` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x3f8ccccd, 4)` | Direct copy/assignment of a value |
| 2242 | `0x77ad34` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0xbf0ccccd, 4)` | Direct copy/assignment of a value |
| 2243 | `0x77ad38` | **BRANCH** | `` | `(ram, 0x77aec0, 1)` | Unconditional jump to target address |
| 2244 | `0x77ad3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2245 | `0x77ad3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa84, 8)` | Pointer subtraction or struct field offset access |
| 2246 | `0x77ad40` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100008a5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2247 | `0x77ad40` | **CBRANCH** | `` | `(ram, 0x77b22c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2248 | `0x77ad40` | **INT_AND** | `(unique, 0x100008a5, 1)` | `(unique, 0x10003b9e, 1), (const, 0x1, 1)` | Bitwise AND |
| 2249 | `0x77ad40` | **CAST** | `(unique, 0x10003b9e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2250 | `0x77ad54` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (ram, 0x9beb48, 4)` | Signed integer less-than (<) |
| 2251 | `0x77ad54` | **CBRANCH** | `` | `(ram, 0x77b22c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2252 | `0x77ad68` | **PIECE** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff00, 4)` | Concatenate two values into a larger one |
| 2253 | `0x77ad68` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2254 | `0x77ad68` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(const, 0xbecccccd, 4)` | Direct copy/assignment of a value |
| 2255 | `0x77ad6c` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(const, 0x3f733333, 4)` | Direct copy/assignment of a value |
| 2256 | `0x77ad70` | **BRANCH** | `` | `(ram, 0x77ad8c, 1)` | Unconditional jump to target address |
| 2257 | `0x77ad74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2258 | `0x77ad74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa84, 8)` | Pointer subtraction or struct field offset access |
| 2259 | `0x77ad78` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100008a6, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2260 | `0x77ad78` | **CBRANCH** | `` | `(ram, 0x77b22c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2261 | `0x77ad78` | **INT_AND** | `(unique, 0x100008a6, 1)` | `(unique, 0x10003b9d, 1), (const, 0x1, 1)` | Bitwise AND |
| 2262 | `0x77ad78` | **CAST** | `(unique, 0x10003b9d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2263 | `0x77ad84` | **PIECE** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff00, 4)` | Concatenate two values into a larger one |
| 2264 | `0x77ad84` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2265 | `0x77ad84` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2266 | `0x77ad88` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(const, 0x3f59999a, 4)` | Direct copy/assignment of a value |
| 2267 | `0x77ad8c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2268 | `0x77ad8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2269 | `0x77ad8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2270 | `0x77ad8c` | **PTRSUB** | `(unique, 0x10001b8c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2271 | `0x77ad8c` | **PTRSUB** | `(unique, 0x10001b9c, 8)` | `(unique, 0x10001b8c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2272 | `0x77ad8c` | **PTRSUB** | `(unique, 0x10001bac, 8)` | `(unique, 0x10001b9c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2273 | `0x77ad8c` | **PTRSUB** | `(unique, 0x10001bbc, 8)` | `(unique, 0x10001bac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2274 | `0x77ad8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001bbc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2275 | `0x77ad90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 2276 | `0x77ad94` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10003b9f, 8)` | Direct function call |
| 2277 | `0x77ad94` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1a56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x77ad94` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1a56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x77ad94` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1a56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x77ad94` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x1a56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x77ad94` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1a56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x77ad94` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1a56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x77ad94` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1a56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x77ad94` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1a56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x77ad94` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1a56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x77ad94` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1a56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x77ad94` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1a56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x77ad94` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1a56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x77ad94` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1a56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x77ad94` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1a56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x77ad94` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1a56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x77ad94` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1a56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x77ad94` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1a56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x77ad94` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1a56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x77ad94` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1a56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x77ad94` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1a56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x77ad94` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1a56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x77ad94` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1a56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x77ad94` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x1a56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x77ad94` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x1a56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x77ad94` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x1a56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x77ad94` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x1a56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x77ad94` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1a56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x77ad94` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1a56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x77ad94` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x1a56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x77ad94` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1a56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x77ad94` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x1a56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x77ad94` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1a56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x77ad94` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x1a56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x77ad94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x77ad94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x77ad94` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x1a56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x77ad94` | **CAST** | `(unique, 0x10003b9f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2314 | `0x77adc4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcd760c, 4), (const, 0x41200000, 4)` | Floating-point division |
| 2315 | `0x77add4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 2316 | `0x77addc` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2317 | `0x77ade4` | **PTRSUB** | `(unique, 0x10001bdc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2318 | `0x77ade4` | **PTRSUB** | `(unique, 0x10001bec, 8)` | `(unique, 0x10001bdc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2319 | `0x77ade4` | **PTRSUB** | `(unique, 0x10001bfc, 8)` | `(unique, 0x10001bec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2320 | `0x77ade4` | **PTRSUB** | `(unique, 0x10001c0c, 8)` | `(unique, 0x10001bfc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2321 | `0x77ade4` | **PTRSUB** | `(unique, 0x10001c1c, 8)` | `(unique, 0x10001c0c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2322 | `0x77ade4` | **PTRSUB** | `(unique, 0x10001c2c, 8)` | `(unique, 0x10001c1c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2323 | `0x77ade4` | **PTRSUB** | `(unique, 0x10001c3c, 8)` | `(unique, 0x10001c2c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2324 | `0x77ade4` | **PTRSUB** | `(unique, 0x10001c4c, 8)` | `(unique, 0x10001c3c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2325 | `0x77ade4` | **INT_ADD** | `(unique, 0x10003baf, 8)` | `(unique, 0x10003ba7, 8), (const, 0x1, 8)` | Integer addition |
| 2326 | `0x77ade4` | **CAST** | `(unique, 0x10003ba7, 8)` | `(unique, 0x10001c4c, 8)` | Type cast without changing bit representation |
| 2327 | `0x77ade4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10003baf, 8)` | Type cast without changing bit representation |
| 2328 | `0x77ade8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcba9c4, 4), (const, 0x43160000, 4)` | Floating-point multiplication |
| 2329 | `0x77adfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 2330 | `0x77ae34` | **CALL** | `` | `(ram, 0x32ba80, 8), (unique, 0x23700, 8), (unique, 0x10003bb7, 8), (r...` | Direct function call |
| 2331 | `0x77ae34` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2332 | `0x77ae34` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x77ae34` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x77ae34` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x77ae34` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x77ae34` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x77ae34` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x77ae34` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x77ae34` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x77ae34` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x77ae34` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x77ae34` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x77ae34` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x77ae34` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x77ae34` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x77ae34` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x77ae34` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x77ae34` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x77ae34` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x77ae34` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x77ae34` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x77ae34` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x77ae34` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x77ae34` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x77ae34` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x77ae34` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x77ae34` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x77ae34` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x77ae34` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x77ae34` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x77ae34` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x77ae34` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x77ae34` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x77ae34` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x77ae34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x77ae34` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x77ae34` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x77ae34` | **CAST** | `(unique, 0x10003bb7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2369 | `0x77ae34` | **CAST** | `(unique, 0x10003bbf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2370 | `0x77ae84` | **CALL** | `` | `(ram, 0x323a80, 8), (const, 0x0, 1), (VARIABLE, 0x0, 12), (unique, 0x...` | Direct function call |
| 2371 | `0x77ae84` | **INT_ZEXT** | `(VARIABLE, 0x20, 12)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 2372 | `0x77ae84` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1b1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x77ae84` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1b1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x77ae84` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1b1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x77ae84` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x1b1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x77ae84` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1b1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x77ae84` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1b1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x77ae84` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1b1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x77ae84` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1b1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x77ae84` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1b1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x77ae84` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1b1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x77ae84` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1b1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x77ae84` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1b1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x77ae84` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1b1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x77ae84` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1b1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x77ae84` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1b1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x77ae84` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1b1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x77ae84` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1b1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x77ae84` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1b1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x77ae84` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1b1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x77ae84` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1b1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x77ae84` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1b1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x77ae84` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1b1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x77ae84` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x1b1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x77ae84` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x1b1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x77ae84` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x1b1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x77ae84` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x1b1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x77ae84` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1b1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x77ae84` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1b1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x77ae84` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x1b1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x77ae84` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1b1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x77ae84` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x1b1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x77ae84` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1b1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x77ae84` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x1b1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x77ae84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x77ae84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x77ae84` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x1b1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x77ae84` | **CAST** | `(unique, 0x10003bc7, 12)` | `(VARIABLE, 0x20, 12)` | Type cast without changing bit representation |
| 2409 | `0x77ae88` | **BRANCH** | `` | `(ram, 0x77b22c, 1)` | Unconditional jump to target address |
| 2410 | `0x77ae8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x257, 4)` | Integer equality comparison (==) |
| 2411 | `0x77ae90` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2412 | `0x77ae94` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2413 | `0x77ae9c` | **CBRANCH** | `` | `(ram, 0x77af2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2414 | `0x77aeb0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f333333, 4)` | Direct copy/assignment of a value |
| 2415 | `0x77aeb4` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x3f99999a, 4)` | Direct copy/assignment of a value |
| 2416 | `0x77aeb8` | **COPY** | `(register, 0x5180, 4)` | `(const, 0xbdcccccd, 4)` | Direct copy/assignment of a value |
| 2417 | `0x77aebc` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0xbf333333, 4)` | Direct copy/assignment of a value |
| 2418 | `0x77aec0` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2419 | `0x77aec0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2420 | `0x77aec0` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2421 | `0x77aec0` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2422 | `0x77aec0` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2423 | `0x77aec8` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 2424 | `0x77aecc` | **BRANCH** | `` | `(ram, 0x77af28, 1)` | Unconditional jump to target address |
| 2425 | `0x77aee4` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x3fa66666, 4)` | Direct copy/assignment of a value |
| 2426 | `0x77aee8` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x404ccccd, 4)` | Direct copy/assignment of a value |
| 2427 | `0x77aeec` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0xbf666666, 4)` | Direct copy/assignment of a value |
| 2428 | `0x77aef0` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2429 | `0x77aef4` | **COPY** | `(unique, 0x10000b98, 4)` | `(const, 0x3f666666, 4)` | Direct copy/assignment of a value |
| 2430 | `0x77aef8` | **BRANCH** | `` | `(ram, 0x77af24, 1)` | Unconditional jump to target address |
| 2431 | `0x77af10` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x3f99999a, 4)` | Direct copy/assignment of a value |
| 2432 | `0x77af14` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x3f666666, 4)` | Direct copy/assignment of a value |
| 2433 | `0x77af18` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0xbf19999a, 4)` | Direct copy/assignment of a value |
| 2434 | `0x77af1c` | **COPY** | `(unique, 0x10000b9c, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| 2435 | `0x77af20` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 2436 | `0x77af24` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2437 | `0x77af24` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 2438 | `0x77af24` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2439 | `0x77af24` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2440 | `0x77af24` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2441 | `0x77af24` | **MULTIEQUAL** | `(unique, 0x10000b94, 4)` | `(unique, 0x10000b9c, 4), (unique, 0x10000b98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2442 | `0x77af28` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0xff, 8)` | Direct copy/assignment of a value |
| 2443 | `0x77af28` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2444 | `0x77af28` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2445 | `0x77af28` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2446 | `0x77af28` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2447 | `0x77af28` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2448 | `0x77af28` | **MULTIEQUAL** | `(unique, 0x10000b90, 4)` | `(unique, 0x10000ba4, 4), (register, 0x5000, 4), (unique, 0x10000b94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2449 | `0x77af2c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2450 | `0x77af2c` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2451 | `0x77af2c` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2452 | `0x77af2c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2453 | `0x77af2c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2454 | `0x77af2c` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2455 | `0x77af2c` | **MULTIEQUAL** | `(unique, 0x10000b88, 4)` | `(unique, 0x10000b90, 4), (unique, 0x10003ae5, 4), (unique, 0x10003ae5...` | SSA phi-node: merge values from multiple control-flow paths |
| 2456 | `0x77af38` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc558, 4), (const, 0x200, 4)` | Bitwise AND |
| 2457 | `0x77af3c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 4), (const, 0x200, 4)` | Unsigned integer less-than (<) |
| 2458 | `0x77af40` | **CBRANCH** | `` | `(ram, 0x77af54, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2459 | `0x77af44` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2460 | `0x77af48` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2461 | `0x77af50` | **BRANCH** | `` | `(ram, 0x77af70, 1)` | Unconditional jump to target address |
| 2462 | `0x77af50` | **COPY** | `(unique, 0x10003a73, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 2463 | `0x77af5c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(register, 0x40a8, 4)` | Zero-extend integer to a larger bit-width |
| 2464 | `0x77af60` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 2465 | `0x77af64` | **INT_DIV** | `(register, 0x4048, 8)` | `(unique, 0x85000, 8), (const, 0x6, 8)` | Unsigned integer division |
| 2466 | `0x77af68` | **INT_DIV** | `(register, 0x4040, 8)` | `(unique, 0x85000, 8), (const, 0x6, 8)` | Unsigned integer division |
| 2467 | `0x77af6c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x40a8, 4)` | Zero-extend integer to a larger bit-width |
| 2468 | `0x77af70` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2469 | `0x77af70` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2470 | `0x77af70` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10003a73, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2471 | `0x77af78` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ff, 4)` | Bitwise AND |
| 2472 | `0x77af84` | **INT_DIV** | `(register, 0x4050, 8)` | `(register, 0x4058, 8), (const, 0x6, 8)` | Unsigned integer division |
| 2473 | `0x77af88` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (const, 0x64, 4)` | Unsigned integer less-than (<) |
| 2474 | `0x77af88` | **CBRANCH** | `` | `(ram, 0x77afcc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2475 | `0x77af88` | **INT_DIV** | `(unique, 0x100009af, 8)` | `(register, 0x4058, 8), (const, 0x6, 8)` | Unsigned integer division |
| 2476 | `0x77af94` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2477 | `0x77af94` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2478 | `0x77afa4` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4050, 8)` | P-code operation |
| 2479 | `0x77afa8` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4048, 8)` | P-code operation |
| 2480 | `0x77afac` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 2481 | `0x77afb0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 8)` | P-code operation |
| 2482 | `0x77afb4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2483 | `0x77afb8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2484 | `0x77afbc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2485 | `0x77afc0` | **TRUNC** | `(register, 0x4050, 4)` | `(unique, 0x100008af, 4)` | P-code operation |
| 2486 | `0x77afc0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x10003bd4, 4)` | Zero-extend integer to a larger bit-width |
| 2487 | `0x77afc0` | **CAST** | `(unique, 0x10003bd4, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 2488 | `0x77afc4` | **TRUNC** | `(register, 0x4048, 4)` | `(unique, 0x100008ab, 4)` | P-code operation |
| 2489 | `0x77afc4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10003bd8, 4)` | Zero-extend integer to a larger bit-width |
| 2490 | `0x77afc4` | **CAST** | `(unique, 0x10003bd8, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 2491 | `0x77afc8` | **BRANCH** | `` | `(ram, 0x77b018, 1)` | Unconditional jump to target address |
| 2492 | `0x77afcc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x19c, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 2493 | `0x77afd0` | **CBRANCH** | `` | `(ram, 0x77b01c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2494 | `0x77afd8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x200, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 2495 | `0x77afec` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 2496 | `0x77afec` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2497 | `0x77aff4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x100009af, 8)` | P-code operation |
| 2498 | `0x77aff8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4048, 8)` | P-code operation |
| 2499 | `0x77affc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 2500 | `0x77b000` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4040, 8)` | P-code operation |
| 2501 | `0x77b004` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2502 | `0x77b008` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2503 | `0x77b00c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2504 | `0x77b018` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2505 | `0x77b018` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10003bdc, 4)` | Zero-extend integer to a larger bit-width |
| 2506 | `0x77b018` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2507 | `0x77b018` | **MULTIEQUAL** | `(unique, 0x100008ab, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2508 | `0x77b018` | **MULTIEQUAL** | `(unique, 0x100008af, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2509 | `0x77b018` | **CAST** | `(unique, 0x10003bdc, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 2510 | `0x77b01c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2511 | `0x77b01c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2512 | `0x77b01c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2513 | `0x77b01c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2514 | `0x77b01c` | **PTRSUB** | `(unique, 0x10001c64, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2515 | `0x77b01c` | **PTRSUB** | `(unique, 0x10001c74, 8)` | `(unique, 0x10001c64, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2516 | `0x77b01c` | **PTRSUB** | `(unique, 0x10001c84, 8)` | `(unique, 0x10001c74, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2517 | `0x77b01c` | **PTRSUB** | `(unique, 0x10001c94, 8)` | `(unique, 0x10001c84, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2518 | `0x77b01c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001c94, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2519 | `0x77b020` | **PTRSUB** | `(unique, 0x10001cac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2520 | `0x77b020` | **PTRSUB** | `(unique, 0x10001cbc, 8)` | `(unique, 0x10001cac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2521 | `0x77b020` | **PTRSUB** | `(unique, 0x10001ccc, 8)` | `(unique, 0x10001cbc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2522 | `0x77b020` | **PTRSUB** | `(unique, 0x10001cdc, 8)` | `(unique, 0x10001ccc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2523 | `0x77b020` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001cdc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2524 | `0x77b024` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4050, 8)` | P-code operation |
| 2525 | `0x77b02c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2526 | `0x77b030` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2527 | `0x77b034` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2528 | `0x77b034` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10003a63, 8), (unique, 0x10003a6b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2529 | `0x77b034` | **COPY** | `(unique, 0x10003a63, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2530 | `0x77b034` | **COPY** | `(unique, 0x10003a6b, 8)` | `(unique, 0x10003be0, 8)` | Direct copy/assignment of a value |
| 2531 | `0x77b034` | **CAST** | `(unique, 0x10003be0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2532 | `0x77b038` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10003987, 8)` | Load value from memory address |
| 2533 | `0x77b038` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2534 | `0x77b038` | **PTRSUB** | `(unique, 0x10001cfc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2535 | `0x77b038` | **PTRSUB** | `(unique, 0x10001d04, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2536 | `0x77b038` | **PTRSUB** | `(unique, 0x10001d14, 8)` | `(unique, 0x10001d04, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2537 | `0x77b038` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001d14, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2538 | `0x77b038` | **PTRSUB** | `(unique, 0x1000387f, 8)` | `(unique, 0x10001cfc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2539 | `0x77b038` | **PTRSUB** | `(unique, 0x10003987, 8)` | `(unique, 0x1000387f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2540 | `0x77b03c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2541 | `0x77b03c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2542 | `0x77b03c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4058, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2543 | `0x77b03c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4058, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2544 | `0x77b040` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2545 | `0x77b040` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2546 | `0x77b044` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2547 | `0x77b044` | **PTRSUB** | `(unique, 0x10001d44, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2548 | `0x77b044` | **PTRSUB** | `(unique, 0x10001d54, 8)` | `(unique, 0x10001d44, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2549 | `0x77b044` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001d54, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2550 | `0x77b04c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 2551 | `0x77b04c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2552 | `0x77b050` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 2553 | `0x77b050` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2554 | `0x77b058` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 2555 | `0x77b058` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2556 | `0x77b05c` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x4048, 8)` | P-code operation |
| 2557 | `0x77b060` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(register, 0x4040, 8)` | P-code operation |
| 2558 | `0x77b064` | **FLOAT_DIV** | `(register, 0x50e0, 4)` | `(register, 0x5060, 4), (const, 0x43480000, 4)` | Floating-point division |
| 2559 | `0x77b068` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (const, 0x43480000, 4)` | Floating-point division |
| 2560 | `0x77b06c` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (const, 0x43480000, 4)` | Floating-point division |
| 2561 | `0x77b0a4` | **CALL** | `` | `(ram, 0x323a80, 8), (const, 0x0, 1), (VARIABLE, 0x0, 12), (unique, 0x...` | Direct function call |
| 2562 | `0x77b0a4` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 2563 | `0x77b0a4` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 2564 | `0x77b0a4` | **INT_ZEXT** | `(VARIABLE, 0x20, 12)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 2565 | `0x77b0a4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x11dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x77b0a4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x11dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x77b0a4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x11dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x77b0a4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x11dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x77b0a4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x11dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x77b0a4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x11dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x77b0a4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x11dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x77b0a4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x11dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x77b0a4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x11dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x77b0a4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x11dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x77b0a4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x11dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x77b0a4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x11dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x77b0a4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x11dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x77b0a4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x11dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x77b0a4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x11dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x77b0a4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x11dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x77b0a4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x11dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x77b0a4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x11dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x77b0a4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x11dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x77b0a4` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x11dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x77b0a4` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x11dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x77b0a4` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x11dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x77b0a4` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x11dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x77b0a4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x11dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x77b0a4` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x11dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x77b0a4` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x11dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x77b0a4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x11dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x77b0a4` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x11dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x77b0a4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x11dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x77b0a4` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x11dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x77b0a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x77b0a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x77b0a4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x11dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x77b0a4` | **CAST** | `(unique, 0x10003be8, 12)` | `(VARIABLE, 0x20, 12)` | Type cast without changing bit representation |
| 2599 | `0x77b0cc` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(ram, 0xcd760c, 4), (const, 0x41200000, 4)` | Floating-point division |
| 2600 | `0x77b0d0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 2601 | `0x77b0dc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40b0, 8)` | P-code operation |
| 2602 | `0x77b0e0` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x40a8, 4)` | Zero-extend integer to a larger bit-width |
| 2603 | `0x77b0e0` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2604 | `0x77b0e4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 2605 | `0x77b0e4` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2606 | `0x77b0e8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2607 | `0x77b0ec` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2608 | `0x77b0f0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2609 | `0x77b0f4` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2610 | `0x77b0f8` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2611 | `0x77b104` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2612 | `0x77b104` | **SUBPIECE** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2613 | `0x77b108` | **TRUNC** | `(register, 0x40a8, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 2614 | `0x77b108` | **SUBPIECE** | `(register, 0x40a8, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2615 | `0x77b10c` | **TRUNC** | `(register, 0x40b0, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 2616 | `0x77b10c` | **SUBPIECE** | `(register, 0x40b0, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2617 | `0x77b110` | **TRUNC** | `(register, 0x40b8, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 2618 | `0x77b110` | **SUBPIECE** | `(register, 0x40b8, 1)` | `(register, 0x40b8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2619 | `0x77b118` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2620 | `0x77b118` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2621 | `0x77b118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2622 | `0x77b118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2623 | `0x77b118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2624 | `0x77b118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2625 | `0x77b118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2626 | `0x77b118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2627 | `0x77b118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2628 | `0x77b118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2629 | `0x77b118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2630 | `0x77b118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2631 | `0x77b118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2632 | `0x77b118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2633 | `0x77b118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2634 | `0x77b118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2635 | `0x77b118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2636 | `0x77b118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2637 | `0x77b118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2638 | `0x77b118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2639 | `0x77b118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2640 | `0x77b118` | **MULTIEQUAL** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (ram, 0x98cf08, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2641 | `0x77b118` | **MULTIEQUAL** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2642 | `0x77b118` | **MULTIEQUAL** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (ram, 0x98cf10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2643 | `0x77b118` | **MULTIEQUAL** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (ram, 0x98cf14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2644 | `0x77b118` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2645 | `0x77b118` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2646 | `0x77b118` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2647 | `0x77b118` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2648 | `0x77b118` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2649 | `0x77b118` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2650 | `0x77b118` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2651 | `0x77b118` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2652 | `0x77b118` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2653 | `0x77b118` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2654 | `0x77b120` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40d8, 4), (const, 0xff, 4)` | Bitwise AND |
| 2655 | `0x77b120` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2656 | `0x77b128` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2657 | `0x77b128` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2658 | `0x77b130` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x40400000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2659 | `0x77b134` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2660 | `0x77b138` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5180, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2661 | `0x77b13c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2662 | `0x77b140` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40d0, 4), (ram, 0xcdc558, 4)` | Integer addition |
| 2663 | `0x77b144` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x10000b88, 4)` | Floating-point multiplication |
| 2664 | `0x77b144` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2665 | `0x77b148` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 2666 | `0x77b148` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2667 | `0x77b14c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 2668 | `0x77b14c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2669 | `0x77b150` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2670 | `0x77b150` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 2671 | `0x77b154` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x3eaaaaab, 4)` | Floating-point multiplication |
| 2672 | `0x77b158` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x3eaaaaab, 4)` | Floating-point multiplication |
| 2673 | `0x77b15c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3eaaaaab, 4)` | Floating-point multiplication |
| 2674 | `0x77b160` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 2675 | `0x77b16c` | **CBRANCH** | `` | `(ram, 0x77b1c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2676 | `0x77b16c` | **COPY** | `(unique, 0x10003ad7, 1)` | `(register, 0x40b0, 1)` | Direct copy/assignment of a value |
| 2677 | `0x77b16c` | **COPY** | `(unique, 0x10003ad9, 1)` | `(register, 0x40b0, 1)` | Direct copy/assignment of a value |
| 2678 | `0x77b16c` | **COPY** | `(unique, 0x10003adb, 1)` | `(register, 0x40b8, 1)` | Direct copy/assignment of a value |
| 2679 | `0x77b170` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x81f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2680 | `0x77b170` | **CBRANCH** | `` | `(ram, 0x77b21c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2681 | `0x77b170` | **COPY** | `(unique, 0x10003ad8, 1)` | `(register, 0x40a0, 1)` | Direct copy/assignment of a value |
| 2682 | `0x77b170` | **COPY** | `(unique, 0x10003ada, 1)` | `(register, 0x40a8, 1)` | Direct copy/assignment of a value |
| 2683 | `0x77b170` | **COPY** | `(unique, 0x10003adc, 1)` | `(register, 0x40a8, 1)` | Direct copy/assignment of a value |
| 2684 | `0x77b178` | **PTRSUB** | `(unique, 0x10001d74, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2685 | `0x77b178` | **PTRSUB** | `(unique, 0x10001d84, 8)` | `(unique, 0x10001d74, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2686 | `0x77b178` | **PTRSUB** | `(unique, 0x10001d94, 8)` | `(unique, 0x10001d84, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2687 | `0x77b178` | **PTRSUB** | `(unique, 0x10001da4, 8)` | `(unique, 0x10001d94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2688 | `0x77b178` | **PTRSUB** | `(unique, 0x10001dbc, 8)` | `(unique, 0x10001da4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2689 | `0x77b178` | **INT_ADD** | `(unique, 0x10001dcc, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer addition |
| 2690 | `0x77b178` | **PTRSUB** | `(unique, 0x10001dd4, 8)` | `(unique, 0x10001dbc, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2691 | `0x77b178` | **INT_ADD** | `(register, 0x4000, 8)` | `(unique, 0x10003bf4, 8), (unique, 0x10001dcc, 8)` | Integer addition |
| 2692 | `0x77b178` | **CAST** | `(unique, 0x10003bf4, 8)` | `(unique, 0x10001dd4, 8)` | Type cast without changing bit representation |
| 2693 | `0x77b184` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcba9c4, 4), (const, 0x43160000, 4)` | Floating-point multiplication |
| 2694 | `0x77b1a0` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2695 | `0x77b208` | **MULTIEQUAL** | `(unique, 0x10000799, 1)` | `(unique, 0x10003ad7, 1), (unique, 0x10003ad8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2696 | `0x77b208` | **MULTIEQUAL** | `(unique, 0x1000079d, 1)` | `(unique, 0x10003ad9, 1), (unique, 0x10003ada, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2697 | `0x77b208` | **MULTIEQUAL** | `(unique, 0x100007a1, 1)` | `(unique, 0x10003adb, 1), (unique, 0x10003adc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2698 | `0x77b218` | **CALL** | `` | `(ram, 0x32ba80, 8), (register, 0x4000, 8), (unique, 0x10003bfc, 8), (...` | Direct function call |
| 2699 | `0x77b218` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x77b218` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x77b218` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x77b218` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x77b218` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x77b218` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x77b218` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x77b218` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x77b218` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x77b218` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x77b218` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x77b218` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x77b218` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x77b218` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x77b218` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x77b218` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x77b218` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x77b218` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x77b218` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x77b218` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5020, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x77b218` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5040, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x77b218` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x77b218` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x77b218` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x77b218` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x77b218` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x77b218` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x77b218` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x77b218` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x77b218` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x77b218` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x77b218` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x77b218` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x77b218` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x77b218` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x77b218` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x77b218` | **CAST** | `(unique, 0x10003bfc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2736 | `0x77b21c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer addition |
| 2737 | `0x77b21c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2738 | `0x77b21c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2739 | `0x77b21c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2740 | `0x77b21c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2741 | `0x77b21c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2742 | `0x77b21c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2743 | `0x77b21c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2744 | `0x77b21c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2745 | `0x77b21c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2746 | `0x77b21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2747 | `0x77b21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2748 | `0x77b21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2749 | `0x77b21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2750 | `0x77b21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2751 | `0x77b21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2752 | `0x77b21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2753 | `0x77b21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2754 | `0x77b21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2755 | `0x77b21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2756 | `0x77b21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2757 | `0x77b21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2758 | `0x77b21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2759 | `0x77b21c` | **MULTIEQUAL** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (ram, 0x98cf08, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2760 | `0x77b21c` | **MULTIEQUAL** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2761 | `0x77b21c` | **MULTIEQUAL** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (ram, 0x98cf10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2762 | `0x77b21c` | **MULTIEQUAL** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (ram, 0x98cf14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2763 | `0x77b21c` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2764 | `0x77b21c` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2765 | `0x77b21c` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2766 | `0x77b21c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2767 | `0x77b21c` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2768 | `0x77b21c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2769 | `0x77b21c` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2770 | `0x77b21c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2771 | `0x77b21c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2772 | `0x77b21c` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2773 | `0x77b220` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer inequality comparison (!=) |
| 2774 | `0x77b224` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x40, 4)` | Integer addition |
| 2775 | `0x77b228` | **CBRANCH** | `` | `(ram, 0x77b118, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2776 | `0x77b22c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2777 | `0x77b22c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2778 | `0x77b22c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2779 | `0x77b22c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2780 | `0x77b22c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2781 | `0x77b22c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2782 | `0x77b22c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2783 | `0x77b22c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2784 | `0x77b22c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2785 | `0x77b22c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2786 | `0x77b22c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2787 | `0x77b22c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2788 | `0x77b22c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2789 | `0x77b22c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2790 | `0x77b22c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2791 | `0x77b22c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2792 | `0x77b22c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2793 | `0x77b22c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2794 | `0x77b22c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2795 | `0x77b22c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2796 | `0x77b22c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2797 | `0x77b22c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2798 | `0x77b22c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2799 | `0x77b22c` | **MULTIEQUAL** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (ram, 0x98cf08, 2), (ram, 0x98cf08, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2800 | `0x77b22c` | **MULTIEQUAL** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2801 | `0x77b22c` | **MULTIEQUAL** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (ram, 0x98cf10, 4), (ram, 0x98cf10, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2802 | `0x77b22c` | **MULTIEQUAL** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (ram, 0x98cf14, 4), (ram, 0x98cf14, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2803 | `0x77b22c` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2804 | `0x77b22c` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2805 | `0x77b22c` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2806 | `0x77b22c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2807 | `0x77b22c` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2808 | `0x77b22c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2809 | `0x77b22c` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2810 | `0x77b22c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2811 | `0x77b22c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2812 | `0x77b22c` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2813 | `0x77b22c` | **PTRSUB** | `(unique, 0x10001dec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2814 | `0x77b22c` | **PTRSUB** | `(unique, 0x10001dfc, 8)` | `(unique, 0x10001dec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2815 | `0x77b22c` | **PTRSUB** | `(unique, 0x10001e0c, 8)` | `(unique, 0x10001dfc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2816 | `0x77b22c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001e0c, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 2817 | `0x77b230` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xfffe, 2)` | Integer inequality comparison (!=) |
| 2818 | `0x77b234` | **CBRANCH** | `` | `(ram, 0x77b294, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2819 | `0x77b238` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1b0, 2)` | Integer inequality comparison (!=) |
| 2820 | `0x77b23c` | **CBRANCH** | `` | `(ram, 0x77b294, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2821 | `0x77b240` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1b9, 2)` | Integer inequality comparison (!=) |
| 2822 | `0x77b244` | **CBRANCH** | `` | `(ram, 0x77b294, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2823 | `0x77b248` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2824 | `0x77b248` | **PTRSUB** | `(unique, 0x10001e24, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2825 | `0x77b248` | **PTRSUB** | `(unique, 0x10001e34, 8)` | `(unique, 0x10001e24, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2826 | `0x77b248` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001e34, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2827 | `0x77b24c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10003c04, 1)` | Signed integer less-than (<) |
| 2828 | `0x77b24c` | **CBRANCH** | `` | `(ram, 0x77b294, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2829 | `0x77b24c` | **CAST** | `(unique, 0x10003c04, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2830 | `0x77b254` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (unique, 0x10003c05, 8)` | Direct function call |
| 2831 | `0x77b254` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x77b254` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x77b254` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x77b254` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x77b254` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x77b254` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x77b254` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x77b254` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x77b254` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x77b254` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x77b254` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x77b254` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x77b254` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x77b254` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x77b254` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x77b254` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x77b254` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x77b254` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x77b254` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x77b254` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x77b254` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x77b254` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x77b254` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x77b254` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x77b254` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x77b254` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x77b254` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x77b254` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x77b254` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x77b254` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x77b254` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x77b254` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x77b254` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x77b254` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x77b254` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x77b254` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x77b254` | **PTRSUB** | `(unique, 0x10003c05, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2868 | `0x77b258` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 2869 | `0x77b25c` | **CBRANCH** | `` | `(ram, 0x77b294, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2870 | `0x77b260` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2871 | `0x77b260` | **PTRSUB** | `(unique, 0x10001e4c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2872 | `0x77b260` | **PTRSUB** | `(unique, 0x10001e5c, 8)` | `(unique, 0x10001e4c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2873 | `0x77b260` | **PTRSUB** | `(unique, 0x10001e6c, 8)` | `(unique, 0x10001e5c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2874 | `0x77b260` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001e6c, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 2875 | `0x77b264` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x214, 2)` | Integer equality comparison (==) |
| 2876 | `0x77b268` | **CBRANCH** | `` | `(ram, 0x77b274, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2877 | `0x77b26c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1d7, 2)` | Integer equality comparison (==) |
| 2878 | `0x77b270` | **CBRANCH** | `` | `(ram, 0x77b284, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2879 | `0x77b274` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2880 | `0x77b274` | **PTRSUB** | `(unique, 0x10001e84, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2881 | `0x77b274` | **PTRSUB** | `(unique, 0x10001e94, 8)` | `(unique, 0x10001e84, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2882 | `0x77b274` | **PTRSUB** | `(unique, 0x10001ea4, 8)` | `(unique, 0x10001e94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2883 | `0x77b274` | **PTRSUB** | `(unique, 0x10001eb4, 8)` | `(unique, 0x10001ea4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2884 | `0x77b274` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001eb4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2885 | `0x77b27c` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2886 | `0x77b280` | **BRANCH** | `` | `(ram, 0x77b290, 1)` | Unconditional jump to target address |
| 2887 | `0x77b284` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2888 | `0x77b284` | **PTRSUB** | `(unique, 0x10001ecc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2889 | `0x77b284` | **PTRSUB** | `(unique, 0x10001edc, 8)` | `(unique, 0x10001ecc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2890 | `0x77b284` | **PTRSUB** | `(unique, 0x10001eec, 8)` | `(unique, 0x10001edc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2891 | `0x77b284` | **PTRSUB** | `(unique, 0x10001efc, 8)` | `(unique, 0x10001eec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2892 | `0x77b284` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001efc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2893 | `0x77b288` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 2894 | `0x77b290` | **CALL** | `` | `(ram, 0x32b1c0, 8), (unique, 0x10003c0d, 8), (register, 0x4008, 8), (...` | Direct function call |
| 2895 | `0x77b290` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2896 | `0x77b290` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2897 | `0x77b290` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x77b290` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x77b290` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x77b290` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x77b290` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x77b290` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x77b290` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x77b290` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x77b290` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x77b290` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x77b290` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x77b290` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x77b290` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x77b290` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x77b290` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x77b290` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x77b290` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x77b290` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x77b290` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x77b290` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x77b290` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x77b290` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x77b290` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x77b290` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x77b290` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x77b290` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x77b290` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x77b290` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x77b290` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x77b290` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x77b290` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x77b290` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x77b290` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x77b290` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x77b290` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x77b290` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x77b290` | **PTRSUB** | `(unique, 0x10003c0d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2934 | `0x77b294` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2935 | `0x77b294` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2936 | `0x77b294` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2937 | `0x77b294` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2938 | `0x77b294` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2939 | `0x77b294` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2940 | `0x77b294` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2941 | `0x77b294` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2942 | `0x77b294` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2943 | `0x77b294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2944 | `0x77b294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2945 | `0x77b294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2946 | `0x77b294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2947 | `0x77b294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2948 | `0x77b294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2949 | `0x77b294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2950 | `0x77b294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2951 | `0x77b294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2952 | `0x77b294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2953 | `0x77b294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2954 | `0x77b294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2955 | `0x77b294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2956 | `0x77b294` | **MULTIEQUAL** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (ram, 0x98cf08, 2), (ram, 0x98cf08, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2957 | `0x77b294` | **MULTIEQUAL** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2958 | `0x77b294` | **MULTIEQUAL** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (ram, 0x98cf10, 4), (ram, 0x98cf10, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2959 | `0x77b294` | **MULTIEQUAL** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (ram, 0x98cf14, 4), (ram, 0x98cf14, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2960 | `0x77b294` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2961 | `0x77b294` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2962 | `0x77b294` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2963 | `0x77b294` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2964 | `0x77b294` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2965 | `0x77b294` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2966 | `0x77b294` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2967 | `0x77b294` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2968 | `0x77b294` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2969 | `0x77b294` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2970 | `0x77b29c` | **CALL** | `(unique, 0x10003c15, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 2971 | `0x77b29c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x77b29c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x77b29c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x77b29c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x77b29c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x77b29c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x77b29c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x77b29c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x77b29c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x77b29c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x77b29c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x77b29c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x77b29c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x77b29c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x77b29c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x77b29c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x77b29c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x77b29c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x77b29c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x77b29c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x77b29c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x77b29c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x77b29c` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x77b29c` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x77b29c` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x77b29c` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x77b29c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x77b29c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x77b29c` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x77b29c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x77b29c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x77b29c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x77b29c` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x77b29c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x77b29c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x77b29c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x77b29c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10003c15, 8)` | Type cast without changing bit representation |
| 3008 | `0x77b2a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 3009 | `0x77b2a4` | **CBRANCH** | `` | `(ram, 0x77b2b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3010 | `0x77b2b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a850, 8), (unique, 0x10000bbc, 8)` | Direct function call |
| 3011 | `0x77b2b0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x77b2b0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x77b2b0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x77b2b0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x77b2b0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x77b2b0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x77b2b0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x77b2b0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x77b2b0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x77b2b0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x77b2b0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x77b2b0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x77b2b0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x77b2b0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x77b2b0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x77b2b0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x77b2b0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x77b2b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x77b2b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x77b2b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x77b2b0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x77b2b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x77b2b0` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x77b2b0` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x77b2b0` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x77b2b0` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x77b2b0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x77b2b0` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x77b2b0` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x77b2b0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x77b2b0` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x77b2b0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x77b2b0` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x77b2b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x77b2b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x77b2b0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x77b2b0` | **PTRSUB** | `(unique, 0x10000bbc, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 3048 | `0x77b2b4` | **CBRANCH** | `` | `(ram, 0x77b2e0, 1), (unique, 0x10000b0b, 1)` | Conditional branch based on boolean condition |
| 3049 | `0x77b2b4` | **BOOL_NEGATE** | `(unique, 0x10000b0b, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 3050 | `0x77b2b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3051 | `0x77b2b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3052 | `0x77b2b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3053 | `0x77b2b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3054 | `0x77b2b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3055 | `0x77b2b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3056 | `0x77b2b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3057 | `0x77b2b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3058 | `0x77b2b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3059 | `0x77b2b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3060 | `0x77b2b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3061 | `0x77b2b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3062 | `0x77b2b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3063 | `0x77b2b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3064 | `0x77b2b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3065 | `0x77b2b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3066 | `0x77b2b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3067 | `0x77b2b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3068 | `0x77b2b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3069 | `0x77b2b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3070 | `0x77b2b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3071 | `0x77b2b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3072 | `0x77b2b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3073 | `0x77b2b8` | **MULTIEQUAL** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (ram, 0x98cf08, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3074 | `0x77b2b8` | **MULTIEQUAL** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3075 | `0x77b2b8` | **MULTIEQUAL** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (ram, 0x98cf10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3076 | `0x77b2b8` | **MULTIEQUAL** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (ram, 0x98cf14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3077 | `0x77b2b8` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3078 | `0x77b2b8` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3079 | `0x77b2b8` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3080 | `0x77b2b8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3081 | `0x77b2b8` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3082 | `0x77b2b8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3083 | `0x77b2b8` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3084 | `0x77b2b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3085 | `0x77b2b8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3086 | `0x77b2b8` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3087 | `0x77b2b8` | **PTRSUB** | `(unique, 0x10001f14, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3088 | `0x77b2b8` | **PTRSUB** | `(unique, 0x10001f24, 8)` | `(unique, 0x10001f14, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 3089 | `0x77b2b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001f24, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3090 | `0x77b2bc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10003c1d, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 3091 | `0x77b2bc` | **CBRANCH** | `` | `(ram, 0x77b2d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3092 | `0x77b2bc` | **CAST** | `(unique, 0x10003c1d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 3093 | `0x77b2c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3094 | `0x77b2c0` | **PTRSUB** | `(unique, 0x10001f3c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3095 | `0x77b2c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001f3c, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 3096 | `0x77b2c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3097 | `0x77b2c4` | **CBRANCH** | `` | `(ram, 0x77b2d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3098 | `0x77b2c8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 3099 | `0x77b2d0` | **BRANCH** | `` | `(ram, 0x77b2dc, 1)` | Unconditional jump to target address |
| 3100 | `0x77b2d8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3101 | `0x77b2dc` | **CALL** | `` | `(ram, 0x330b20, 8), (unique, 0x10003c1e, 8), (register, 0x4008, 4)` | Direct function call |
| 3102 | `0x77b2dc` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3103 | `0x77b2dc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x77b2dc` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x77b2dc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x77b2dc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x77b2dc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x77b2dc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x77b2dc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x77b2dc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x77b2dc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x77b2dc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x77b2dc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3114 | `0x77b2dc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x77b2dc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x77b2dc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x77b2dc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x77b2dc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x77b2dc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x77b2dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x77b2dc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x77b2dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x77b2dc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x77b2dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x77b2dc` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x77b2dc` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x77b2dc` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x77b2dc` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x77b2dc` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x77b2dc` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x77b2dc` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x77b2dc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x77b2dc` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x77b2dc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x77b2dc` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x77b2dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x77b2dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x77b2dc` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x77b2dc` | **PTRSUB** | `(unique, 0x10003c1e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3140 | `0x77b2e0` | **COPY** | `(stack, 0xffffffffffffff40, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3141 | `0x77b2e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3142 | `0x77b2e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3143 | `0x77b2e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3144 | `0x77b2e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3145 | `0x77b2e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3146 | `0x77b2e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3147 | `0x77b2e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3148 | `0x77b2e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3149 | `0x77b2e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3150 | `0x77b2e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3151 | `0x77b2e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3152 | `0x77b2e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3153 | `0x77b2e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3154 | `0x77b2e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3155 | `0x77b2e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3156 | `0x77b2e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3157 | `0x77b2e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3158 | `0x77b2e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3159 | `0x77b2e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3160 | `0x77b2e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3161 | `0x77b2e0` | **MULTIEQUAL** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (ram, 0x98cf08, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3162 | `0x77b2e0` | **MULTIEQUAL** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3163 | `0x77b2e0` | **MULTIEQUAL** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (ram, 0x98cf10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3164 | `0x77b2e0` | **MULTIEQUAL** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (ram, 0x98cf14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3165 | `0x77b2e0` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3166 | `0x77b2e0` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3167 | `0x77b2e0` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3168 | `0x77b2e0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3169 | `0x77b2e0` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3170 | `0x77b2e0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3171 | `0x77b2e0` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3172 | `0x77b2e0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3173 | `0x77b2e0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3174 | `0x77b2e0` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3175 | `0x77b2e4` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3176 | `0x77b2ec` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3177 | `0x77b2ec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 3178 | `0x77b2ec` | **PTRSUB** | `(unique, 0x10001f54, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3179 | `0x77b2ec` | **PTRSUB** | `(unique, 0x10001f64, 8)` | `(unique, 0x10001f54, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3180 | `0x77b2ec` | **PTRSUB** | `(unique, 0x10001f74, 8)` | `(unique, 0x10001f64, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3181 | `0x77b2ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001f74, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 3182 | `0x77b2f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x1b0, 8)` | Integer equality comparison (==) |
| 3183 | `0x77b2f8` | **LOAD** | `(unique, 0x10003c26, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3184 | `0x77b2f8` | **PTRSUB** | `(unique, 0x10000bac, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 3185 | `0x77b2f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000bac, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3186 | `0x77b2f8` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10003c26, 8)` | Type cast without changing bit representation |
| 3187 | `0x77b2fc` | **CBRANCH** | `` | `(ram, 0x77b318, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3188 | `0x77b300` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3189 | `0x77b300` | **PTRSUB** | `(unique, 0x10001f94, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 3190 | `0x77b300` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001f94, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3191 | `0x77b304` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3192 | `0x77b304` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb80, 8)` | Pointer subtraction or struct field offset access |
| 3193 | `0x77b314` | **CALL** | `` | `(ram, 0x32e6d0, 8), (unique, 0x10003c2e, 8), (register, 0x4008, 8), (...` | Direct function call |
| 3194 | `0x77b314` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x77b314` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x77b314` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3197 | `0x77b314` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3198 | `0x77b314` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3199 | `0x77b314` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3200 | `0x77b314` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3201 | `0x77b314` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3202 | `0x77b314` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3203 | `0x77b314` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3204 | `0x77b314` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3205 | `0x77b314` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3206 | `0x77b314` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3207 | `0x77b314` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3208 | `0x77b314` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3209 | `0x77b314` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3210 | `0x77b314` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3211 | `0x77b314` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3212 | `0x77b314` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3213 | `0x77b314` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3214 | `0x77b314` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3215 | `0x77b314` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3216 | `0x77b314` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3217 | `0x77b314` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3218 | `0x77b314` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3219 | `0x77b314` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x77b314` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x77b314` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3222 | `0x77b314` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x77b314` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x77b314` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x77b314` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x77b314` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x77b314` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x77b314` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x77b314` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x77b314` | **PTRSUB** | `(unique, 0x10003c2e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3231 | `0x77b318` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3232 | `0x77b318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3233 | `0x77b318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3234 | `0x77b318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3235 | `0x77b318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3236 | `0x77b318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3237 | `0x77b318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3238 | `0x77b318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3239 | `0x77b318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3240 | `0x77b318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3241 | `0x77b318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3242 | `0x77b318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3243 | `0x77b318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3244 | `0x77b318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3245 | `0x77b318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3246 | `0x77b318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3247 | `0x77b318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3248 | `0x77b318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3249 | `0x77b318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3250 | `0x77b318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3251 | `0x77b318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3252 | `0x77b318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3253 | `0x77b318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3254 | `0x77b318` | **MULTIEQUAL** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (ram, 0x98cf08, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3255 | `0x77b318` | **MULTIEQUAL** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3256 | `0x77b318` | **MULTIEQUAL** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (ram, 0x98cf10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3257 | `0x77b318` | **MULTIEQUAL** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (ram, 0x98cf14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3258 | `0x77b318` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3259 | `0x77b318` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3260 | `0x77b318` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3261 | `0x77b318` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3262 | `0x77b318` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3263 | `0x77b318` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3264 | `0x77b318` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3265 | `0x77b318` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3266 | `0x77b318` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3267 | `0x77b318` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3268 | `0x77b318` | **PTRSUB** | `(unique, 0x10001fb4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3269 | `0x77b318` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001fb4, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 3270 | `0x77b31c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3271 | `0x77b31c` | **PTRSUB** | `(unique, 0x10001fcc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3272 | `0x77b31c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001fcc, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 3273 | `0x77b320` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3274 | `0x77b320` | **PTRSUB** | `(unique, 0x10001fe4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3275 | `0x77b320` | **PTRSUB** | `(unique, 0x10001ff4, 8)` | `(unique, 0x10001fe4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3276 | `0x77b320` | **PTRSUB** | `(unique, 0x10002004, 8)` | `(unique, 0x10001ff4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3277 | `0x77b320` | **PTRSUB** | `(unique, 0x10002014, 8)` | `(unique, 0x10002004, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3278 | `0x77b320` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002014, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3279 | `0x77b324` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3280 | `0x77b324` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 3281 | `0x77b32c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 3282 | `0x77b32c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x77b32c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x77b32c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x77b32c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x77b32c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x77b32c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x77b32c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x77b32c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x77b32c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x77b32c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x77b32c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x77b32c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x77b32c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x77b32c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3296 | `0x77b32c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3297 | `0x77b32c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3298 | `0x77b32c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3299 | `0x77b32c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3300 | `0x77b32c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3301 | `0x77b32c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3302 | `0x77b32c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3303 | `0x77b32c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x77b32c` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x77b32c` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x77b32c` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x77b32c` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x77b32c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x77b32c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x77b32c` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x77b32c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3312 | `0x77b32c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x77b32c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3314 | `0x77b32c` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3315 | `0x77b32c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x77b32c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x77b32c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x77b330` | **FLOAT_NEG** | `(register, 0x5120, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 3319 | `0x77b338` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 3320 | `0x77b338` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x77b338` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x77b338` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x77b338` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x77b338` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x77b338` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x77b338` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x77b338` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x77b338` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x77b338` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x77b338` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x77b338` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x77b338` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x77b338` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3334 | `0x77b338` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3335 | `0x77b338` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3336 | `0x77b338` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3337 | `0x77b338` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x77b338` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x77b338` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x77b338` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x77b338` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x77b338` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x77b338` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3344 | `0x77b338` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3345 | `0x77b338` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3346 | `0x77b338` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3347 | `0x77b338` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3348 | `0x77b338` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3349 | `0x77b338` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3350 | `0x77b338` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3351 | `0x77b338` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3352 | `0x77b338` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3353 | `0x77b338` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3354 | `0x77b338` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3355 | `0x77b338` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3356 | `0x77b33c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 3357 | `0x77b344` | **PIECE** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec0, 4)` | Concatenate two values into a larger one |
| 3358 | `0x77b344` | **COPY** | `(stack, 0xfffffffffffffec4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3359 | `0x77b344` | **COPY** | `(stack, 0xfffffffffffffec0, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 3360 | `0x77b348` | **COPY** | `(stack, 0xfffffffffffffec8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3361 | `0x77b34c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x40a8, 8), (unique, 0x23700, 8)` | Direct function call |
| 3362 | `0x77b34c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3363 | `0x77b34c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3364 | `0x77b34c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3365 | `0x77b34c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3366 | `0x77b34c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3367 | `0x77b34c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3368 | `0x77b34c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3369 | `0x77b34c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3370 | `0x77b34c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3371 | `0x77b34c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3372 | `0x77b34c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3373 | `0x77b34c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3374 | `0x77b34c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3375 | `0x77b34c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3376 | `0x77b34c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3377 | `0x77b34c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3378 | `0x77b34c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3379 | `0x77b34c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3380 | `0x77b34c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x77b34c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x77b34c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x77b34c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x77b34c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x77b34c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3386 | `0x77b34c` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3387 | `0x77b34c` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3388 | `0x77b34c` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3389 | `0x77b34c` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3390 | `0x77b34c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x77b34c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3392 | `0x77b34c` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x77b34c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x77b34c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x77b34c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x77b34c` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x77b34c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x77b34c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x77b34c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x77b350` | **SUBPIECE** | `(stack, 0xfffffffffffffeb0, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3401 | `0x77b358` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3402 | `0x77b358` | **PTRSUB** | `(unique, 0x1000203c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3403 | `0x77b358` | **PTRSUB** | `(unique, 0x1000204c, 8)` | `(unique, 0x1000203c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3404 | `0x77b358` | **PTRSUB** | `(unique, 0x1000205c, 8)` | `(unique, 0x1000204c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3405 | `0x77b358` | **PTRSUB** | `(unique, 0x1000206c, 8)` | `(unique, 0x1000205c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3406 | `0x77b358` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000206c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3407 | `0x77b360` | **PTRSUB** | `(unique, 0x10003a17, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3408 | `0x77b360` | **PTRSUB** | `(unique, 0x10003a1f, 8)` | `(register, 0x40a8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3409 | `0x77b360` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 3410 | `0x77b360` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10003a17, 8)` | Load value from memory address |
| 3411 | `0x77b360` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10003a1f, 8)` | Load value from memory address |
| 3412 | `0x77b364` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3413 | `0x77b364` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3414 | `0x77b370` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3415 | `0x77b370` | **PTRSUB** | `(unique, 0x10002094, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3416 | `0x77b370` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002094, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 3417 | `0x77b374` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 3418 | `0x77b374` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 3419 | `0x77b374` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3420 | `0x77b374` | **CBRANCH** | `` | `(ram, 0x77b398, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3421 | `0x77b378` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 3422 | `0x77b378` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 3423 | `0x77b378` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3424 | `0x77b378` | **CBRANCH** | `` | `(ram, 0x77b3dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3425 | `0x77b37c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3426 | `0x77b37c` | **PTRSUB** | `(unique, 0x100020ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3427 | `0x77b37c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100020ac, 8), (const, 0x604, 8)` | Pointer subtraction or struct field offset access |
| 3428 | `0x77b380` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5100, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 3429 | `0x77b384` | **CBRANCH** | `` | `(ram, 0x77b3dc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 3430 | `0x77b38c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 3431 | `0x77b38c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3432 | `0x77b38c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3433 | `0x77b38c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3434 | `0x77b38c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x77b38c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x77b38c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(register, 0x4048, 8), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x77b38c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(unique, 0x48f00, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x77b38c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x77b38c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(register, 0x5040, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3440 | `0x77b38c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x77b38c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3442 | `0x77b38c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x77b38c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x77b38c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x77b38c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3446 | `0x77b38c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x77b38c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3448 | `0x77b38c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3449 | `0x77b38c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3450 | `0x77b38c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3451 | `0x77b38c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3452 | `0x77b38c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3453 | `0x77b38c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3454 | `0x77b38c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x77b38c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3456 | `0x77b38c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x77b38c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3458 | `0x77b38c` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3459 | `0x77b38c` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3460 | `0x77b38c` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3461 | `0x77b38c` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3462 | `0x77b38c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3463 | `0x77b38c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3464 | `0x77b38c` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3465 | `0x77b38c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3466 | `0x77b38c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x77b38c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3468 | `0x77b38c` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3469 | `0x77b38c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3470 | `0x77b38c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x77b38c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3472 | `0x77b390` | **FLOAT_NEG** | `(register, 0x5120, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 3473 | `0x77b394` | **BRANCH** | `` | `(ram, 0x77b3b8, 1)` | Unconditional jump to target address |
| 3474 | `0x77b398` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3475 | `0x77b398` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3476 | `0x77b3a0` | **PTRSUB** | `(unique, 0x10003a27, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3477 | `0x77b3a0` | **PTRSUB** | `(unique, 0x10003a2f, 8)` | `(register, 0x40a8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3478 | `0x77b3a0` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 3479 | `0x77b3a0` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10003a27, 8)` | Load value from memory address |
| 3480 | `0x77b3a0` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10003a2f, 8)` | Load value from memory address |
| 3481 | `0x77b3a8` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3482 | `0x77b3a8` | **PTRSUB** | `(unique, 0x100020cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3483 | `0x77b3a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100020cc, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 3484 | `0x77b3b0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 3485 | `0x77b3b0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x105a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3486 | `0x77b3b0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x105a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3487 | `0x77b3b0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x105a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3488 | `0x77b3b0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x105a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3489 | `0x77b3b0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x105a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3490 | `0x77b3b0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(register, 0x4048, 8), (const, 0x105a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3491 | `0x77b3b0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(unique, 0x48f00, 4), (const, 0x105a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3492 | `0x77b3b0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(register, 0x4040, 8), (const, 0x105a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3493 | `0x77b3b0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(unique, 0x48f00, 4), (const, 0x105a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3494 | `0x77b3b0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x105a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3495 | `0x77b3b0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x105a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3496 | `0x77b3b0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x105a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3497 | `0x77b3b0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x105a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3498 | `0x77b3b0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x105a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3499 | `0x77b3b0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x105a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3500 | `0x77b3b0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x105a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3501 | `0x77b3b0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x105a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3502 | `0x77b3b0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x105a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3503 | `0x77b3b0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x105a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3504 | `0x77b3b0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x105a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3505 | `0x77b3b0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x105a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x77b3b0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x105a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x77b3b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x105a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3508 | `0x77b3b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x105a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3509 | `0x77b3b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x105a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3510 | `0x77b3b0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x105a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3511 | `0x77b3b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x105a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x77b3b0` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x105a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x77b3b0` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x105a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x77b3b0` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x105a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x77b3b0` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x105a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3516 | `0x77b3b0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x105a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3517 | `0x77b3b0` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x105a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3518 | `0x77b3b0` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x105a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3519 | `0x77b3b0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x105a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3520 | `0x77b3b0` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x105a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3521 | `0x77b3b0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x105a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3522 | `0x77b3b0` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x105a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x77b3b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x105a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x77b3b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x105a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3525 | `0x77b3b0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x105a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3526 | `0x77b3b8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3527 | `0x77b3b8` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3528 | `0x77b3b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3529 | `0x77b3b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3530 | `0x77b3b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3531 | `0x77b3b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3532 | `0x77b3b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3533 | `0x77b3b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3534 | `0x77b3b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3535 | `0x77b3b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3536 | `0x77b3b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3537 | `0x77b3b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3538 | `0x77b3b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3539 | `0x77b3b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3540 | `0x77b3b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3541 | `0x77b3b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3542 | `0x77b3b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3543 | `0x77b3b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3544 | `0x77b3b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3545 | `0x77b3b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3546 | `0x77b3b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3547 | `0x77b3b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3548 | `0x77b3b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3549 | `0x77b3b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3550 | `0x77b3b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3551 | `0x77b3b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3552 | `0x77b3b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3553 | `0x77b3b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3554 | `0x77b3b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3555 | `0x77b3b8` | **MULTIEQUAL** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (ram, 0x98cf08, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3556 | `0x77b3b8` | **MULTIEQUAL** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3557 | `0x77b3b8` | **MULTIEQUAL** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (ram, 0x98cf10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3558 | `0x77b3b8` | **MULTIEQUAL** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (ram, 0x98cf14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3559 | `0x77b3b8` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3560 | `0x77b3b8` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3561 | `0x77b3b8` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3562 | `0x77b3b8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3563 | `0x77b3b8` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3564 | `0x77b3b8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3565 | `0x77b3b8` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3566 | `0x77b3b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3567 | `0x77b3b8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3568 | `0x77b3b8` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3569 | `0x77b3bc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 3570 | `0x77b3bc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x77b3bc` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x77b3bc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x77b3bc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x77b3bc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x77b3bc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x77b3bc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x77b3bc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x77b3bc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x77b3bc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x77b3bc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x77b3bc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x77b3bc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x77b3bc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x77b3bc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x77b3bc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x77b3bc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x77b3bc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x77b3bc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x77b3bc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3590 | `0x77b3bc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x77b3bc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3592 | `0x77b3bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3593 | `0x77b3bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3594 | `0x77b3bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3595 | `0x77b3bc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3596 | `0x77b3bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3597 | `0x77b3bc` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3598 | `0x77b3bc` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3599 | `0x77b3bc` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3600 | `0x77b3bc` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x77b3bc` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x77b3bc` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x77b3bc` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x77b3bc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x77b3bc` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3606 | `0x77b3bc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3607 | `0x77b3bc` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3608 | `0x77b3bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3609 | `0x77b3bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3610 | `0x77b3bc` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3611 | `0x77b3c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 3612 | `0x77b3c8` | **PIECE** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec0, 4)` | Concatenate two values into a larger one |
| 3613 | `0x77b3c8` | **COPY** | `(stack, 0xfffffffffffffec4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3614 | `0x77b3c8` | **COPY** | `(stack, 0xfffffffffffffec0, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 3615 | `0x77b3cc` | **COPY** | `(stack, 0xfffffffffffffec8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3616 | `0x77b3d0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x40a8, 8), (unique, 0x23700, 8)` | Direct function call |
| 3617 | `0x77b3d0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3618 | `0x77b3d0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3619 | `0x77b3d0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3620 | `0x77b3d0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3621 | `0x77b3d0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3622 | `0x77b3d0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3623 | `0x77b3d0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3624 | `0x77b3d0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3625 | `0x77b3d0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3626 | `0x77b3d0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3627 | `0x77b3d0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3628 | `0x77b3d0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3629 | `0x77b3d0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3630 | `0x77b3d0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3631 | `0x77b3d0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3632 | `0x77b3d0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3633 | `0x77b3d0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3634 | `0x77b3d0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3635 | `0x77b3d0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3636 | `0x77b3d0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3637 | `0x77b3d0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3638 | `0x77b3d0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3639 | `0x77b3d0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3640 | `0x77b3d0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3641 | `0x77b3d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3642 | `0x77b3d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3643 | `0x77b3d0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3644 | `0x77b3d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3645 | `0x77b3d0` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3646 | `0x77b3d0` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3647 | `0x77b3d0` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3648 | `0x77b3d0` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3649 | `0x77b3d0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3650 | `0x77b3d0` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3651 | `0x77b3d0` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3652 | `0x77b3d0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3653 | `0x77b3d0` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3654 | `0x77b3d0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3655 | `0x77b3d0` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3656 | `0x77b3d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3657 | `0x77b3d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3658 | `0x77b3d0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3659 | `0x77b3d4` | **SUBPIECE** | `(stack, 0xfffffffffffffea0, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3660 | `0x77b3dc` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3661 | `0x77b3dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3662 | `0x77b3dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3663 | `0x77b3dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3664 | `0x77b3dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3665 | `0x77b3dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3666 | `0x77b3dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3667 | `0x77b3dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3668 | `0x77b3dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3669 | `0x77b3dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3670 | `0x77b3dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3671 | `0x77b3dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3672 | `0x77b3dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3673 | `0x77b3dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3674 | `0x77b3dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3675 | `0x77b3dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3676 | `0x77b3dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3677 | `0x77b3dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3678 | `0x77b3dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3679 | `0x77b3dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3680 | `0x77b3dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3681 | `0x77b3dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3682 | `0x77b3dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3683 | `0x77b3dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3684 | `0x77b3dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3685 | `0x77b3dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3686 | `0x77b3dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3687 | `0x77b3dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3688 | `0x77b3dc` | **MULTIEQUAL** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (ram, 0x98cf08, 2), (ram, 0x98cf08, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3689 | `0x77b3dc` | **MULTIEQUAL** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3690 | `0x77b3dc` | **MULTIEQUAL** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (ram, 0x98cf10, 4), (ram, 0x98cf10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3691 | `0x77b3dc` | **MULTIEQUAL** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (ram, 0x98cf14, 4), (ram, 0x98cf14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3692 | `0x77b3dc` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3693 | `0x77b3dc` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3694 | `0x77b3dc` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3695 | `0x77b3dc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3696 | `0x77b3dc` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3697 | `0x77b3dc` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3698 | `0x77b3dc` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3699 | `0x77b3dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3700 | `0x77b3dc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3701 | `0x77b3dc` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3702 | `0x77b3e0` | **PTRSUB** | `(unique, 0x100020ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3703 | `0x77b3e0` | **PTRSUB** | `(unique, 0x100020fc, 8)` | `(unique, 0x100020ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3704 | `0x77b3e0` | **PTRSUB** | `(unique, 0x1000210c, 8)` | `(unique, 0x100020fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3705 | `0x77b3e0` | **PTRSUB** | `(unique, 0x1000211c, 8)` | `(unique, 0x1000210c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3706 | `0x77b3e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000211c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3707 | `0x77b3e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 3708 | `0x77b3ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 3709 | `0x77b3f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 3710 | `0x77b3f4` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0xa10, 8)` | Direct copy/assignment of a value |
| 3711 | `0x77b3f8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x948, 8)` | Direct copy/assignment of a value |
| 3712 | `0x77b3fc` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 3713 | `0x77b400` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 3714 | `0x77b400` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3715 | `0x77b400` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3716 | `0x77b400` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3717 | `0x77b400` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3718 | `0x77b400` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3719 | `0x77b400` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3720 | `0x77b400` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3721 | `0x77b400` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3722 | `0x77b400` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3723 | `0x77b400` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3724 | `0x77b400` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3725 | `0x77b400` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3726 | `0x77b400` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3727 | `0x77b400` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3728 | `0x77b400` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3729 | `0x77b400` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3730 | `0x77b400` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3731 | `0x77b400` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3732 | `0x77b400` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3733 | `0x77b400` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3734 | `0x77b400` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3735 | `0x77b400` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3736 | `0x77b400` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3737 | `0x77b400` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3738 | `0x77b400` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3739 | `0x77b400` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3740 | `0x77b400` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3741 | `0x77b400` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3742 | `0x77b400` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3743 | `0x77b400` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3744 | `0x77b400` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3745 | `0x77b400` | **MULTIEQUAL** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (ram, 0x98cf08, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3746 | `0x77b400` | **MULTIEQUAL** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3747 | `0x77b400` | **MULTIEQUAL** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (ram, 0x98cf10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3748 | `0x77b400` | **MULTIEQUAL** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (ram, 0x98cf14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3749 | `0x77b400` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3750 | `0x77b400` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3751 | `0x77b400` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3752 | `0x77b400` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3753 | `0x77b400` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3754 | `0x77b400` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3755 | `0x77b400` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3756 | `0x77b400` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3757 | `0x77b400` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3758 | `0x77b400` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3759 | `0x77b400` | **PTRSUB** | `(unique, 0x1000214c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3760 | `0x77b400` | **PTRSUB** | `(unique, 0x1000215c, 8)` | `(unique, 0x1000214c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3761 | `0x77b400` | **PTRSUB** | `(unique, 0x1000216c, 8)` | `(unique, 0x1000215c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3762 | `0x77b400` | **PTRSUB** | `(unique, 0x1000217c, 8)` | `(unique, 0x1000216c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3763 | `0x77b400` | **PTRSUB** | `(unique, 0x1000218c, 8)` | `(unique, 0x1000217c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3764 | `0x77b400` | **INT_ADD** | `(unique, 0x10003c3e, 8)` | `(unique, 0x10003c36, 8), (register, 0x40e0, 8)` | Integer addition |
| 3765 | `0x77b400` | **CAST** | `(unique, 0x10003c36, 8)` | `(unique, 0x1000218c, 8)` | Type cast without changing bit representation |
| 3766 | `0x77b400` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10003c3e, 8)` | Type cast without changing bit representation |
| 3767 | `0x77b408` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 3768 | `0x77b408` | **CBRANCH** | `` | `(ram, 0x77b4c0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3769 | `0x77b40c` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3770 | `0x77b410` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x19, 4)` | Unsigned (logical) right bit shift |
| 3771 | `0x77b410` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 3772 | `0x77b410` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3773 | `0x77b410` | **CBRANCH** | `` | `(ram, 0x77b420, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3774 | `0x77b414` | **INT_OR** | `(unique, 0x24300, 4)` | `(unique, 0x10000907, 4), (const, 0x2, 4)` | Bitwise OR |
| 3775 | `0x77b414` | **INT_AND** | `(unique, 0x10000907, 4)` | `(register, 0x40b8, 4), (const, 0xffff, 4)` | Bitwise AND |
| 3776 | `0x77b418` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 3777 | `0x77b41c` | **CBRANCH** | `` | `(ram, 0x77b4c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3778 | `0x77b420` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3779 | `0x77b420` | **PTRSUB** | `(unique, 0x1000219c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3780 | `0x77b420` | **PTRSUB** | `(unique, 0x100021ac, 8)` | `(unique, 0x1000219c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3781 | `0x77b420` | **PTRSUB** | `(unique, 0x100021bc, 8)` | `(unique, 0x100021ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3782 | `0x77b420` | **PTRSUB** | `(unique, 0x100021cc, 8)` | `(unique, 0x100021bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3783 | `0x77b420` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100021cc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3784 | `0x77b424` | **PTRSUB** | `(unique, 0x100021e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3785 | `0x77b424` | **PTRSUB** | `(unique, 0x100021f4, 8)` | `(unique, 0x100021e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3786 | `0x77b424` | **PTRSUB** | `(unique, 0x10002204, 8)` | `(unique, 0x100021f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3787 | `0x77b424` | **PTRSUB** | `(unique, 0x10002214, 8)` | `(unique, 0x10002204, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3788 | `0x77b424` | **PTRSUB** | `(unique, 0x10002224, 8)` | `(unique, 0x10002214, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3789 | `0x77b424` | **INT_ADD** | `(unique, 0x10003c4e, 8)` | `(unique, 0x10003c46, 8), (register, 0x40a0, 8)` | Integer addition |
| 3790 | `0x77b424` | **CAST** | `(unique, 0x10003c46, 8)` | `(unique, 0x10002224, 8)` | Type cast without changing bit representation |
| 3791 | `0x77b424` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10003c4e, 8)` | Type cast without changing bit representation |
| 3792 | `0x77b428` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3793 | `0x77b428` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3794 | `0x77b428` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3795 | `0x77b428` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3796 | `0x77b42c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 3797 | `0x77b430` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3798 | `0x77b434` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3799 | `0x77b438` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3800 | `0x77b438` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10003a53, 8), (unique, 0x10003a5b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3801 | `0x77b438` | **COPY** | `(unique, 0x10003a53, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3802 | `0x77b438` | **COPY** | `(unique, 0x10003a5b, 8)` | `(unique, 0x10003c56, 8)` | Direct copy/assignment of a value |
| 3803 | `0x77b438` | **CAST** | `(unique, 0x10003c56, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3804 | `0x77b43c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000398f, 8)` | Load value from memory address |
| 3805 | `0x77b43c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3806 | `0x77b43c` | **PTRSUB** | `(unique, 0x1000224c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3807 | `0x77b43c` | **PTRSUB** | `(unique, 0x10002254, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3808 | `0x77b43c` | **PTRSUB** | `(unique, 0x10002264, 8)` | `(unique, 0x10002254, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3809 | `0x77b43c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002264, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3810 | `0x77b43c` | **PTRSUB** | `(unique, 0x10003887, 8)` | `(unique, 0x1000224c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3811 | `0x77b43c` | **PTRSUB** | `(unique, 0x1000398f, 8)` | `(unique, 0x10003887, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3812 | `0x77b440` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3813 | `0x77b440` | **PTRSUB** | `(unique, 0x1000227c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3814 | `0x77b440` | **PTRSUB** | `(unique, 0x1000228c, 8)` | `(unique, 0x1000227c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3815 | `0x77b440` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000228c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3816 | `0x77b448` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 3817 | `0x77b44c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 3818 | `0x77b450` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 3819 | `0x77b454` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x324de0, 8), (unique, 0x10003c5e, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 3820 | `0x77b454` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3821 | `0x77b454` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3822 | `0x77b454` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3823 | `0x77b454` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 3824 | `0x77b454` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 3825 | `0x77b454` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3826 | `0x77b454` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3827 | `0x77b454` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3828 | `0x77b454` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3829 | `0x77b454` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3830 | `0x77b454` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3831 | `0x77b454` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3832 | `0x77b454` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3833 | `0x77b454` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3834 | `0x77b454` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3835 | `0x77b454` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3836 | `0x77b454` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3837 | `0x77b454` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3838 | `0x77b454` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3839 | `0x77b454` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3840 | `0x77b454` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3841 | `0x77b454` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3842 | `0x77b454` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3843 | `0x77b454` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3844 | `0x77b454` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3845 | `0x77b454` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3846 | `0x77b454` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3847 | `0x77b454` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3848 | `0x77b454` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3849 | `0x77b454` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3850 | `0x77b454` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3851 | `0x77b454` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3852 | `0x77b454` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3853 | `0x77b454` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3854 | `0x77b454` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3855 | `0x77b454` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3856 | `0x77b454` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3857 | `0x77b454` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3858 | `0x77b454` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3859 | `0x77b454` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3860 | `0x77b454` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3861 | `0x77b454` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3862 | `0x77b454` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3863 | `0x77b454` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3864 | `0x77b454` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3865 | `0x77b454` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3866 | `0x77b454` | **CAST** | `(unique, 0x10003c5e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3867 | `0x77b458` | **INT_OR** | `(unique, 0x24300, 4)` | `(unique, 0x1000090f, 4), (const, 0x2, 4)` | Bitwise OR |
| 3868 | `0x77b458` | **INT_AND** | `(unique, 0x1000090f, 4)` | `(register, 0x40b8, 4), (const, 0xffff, 4)` | Bitwise AND |
| 3869 | `0x77b45c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 3870 | `0x77b464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000388f, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3871 | `0x77b464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 3872 | `0x77b464` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x956, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3873 | `0x77b464` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3874 | `0x77b464` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x958, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3875 | `0x77b464` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3876 | `0x77b464` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x958, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3877 | `0x77b464` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3878 | `0x77b464` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x958, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3879 | `0x77b464` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3880 | `0x77b464` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x958, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3881 | `0x77b464` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x956, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3882 | `0x77b464` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x958, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3883 | `0x77b464` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3884 | `0x77b464` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x958, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3885 | `0x77b464` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3886 | `0x77b464` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x958, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3887 | `0x77b464` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3888 | `0x77b464` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x958, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3889 | `0x77b464` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3890 | `0x77b464` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x958, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3891 | `0x77b464` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3892 | `0x77b464` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x958, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3893 | `0x77b464` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3894 | `0x77b464` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x958, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3895 | `0x77b464` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3896 | `0x77b464` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x958, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3897 | `0x77b464` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x956, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3898 | `0x77b464` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x958, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3899 | `0x77b464` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3900 | `0x77b464` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x958, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3901 | `0x77b464` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3902 | `0x77b464` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x958, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3903 | `0x77b464` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3904 | `0x77b464` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x958, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3905 | `0x77b464` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3906 | `0x77b464` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x958, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3907 | `0x77b464` | **PTRSUB** | `(unique, 0x100022c4, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3908 | `0x77b464` | **PTRSUB** | `(unique, 0x100022cc, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3909 | `0x77b464` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100022cc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3910 | `0x77b464` | **PTRSUB** | `(unique, 0x1000388f, 8)` | `(unique, 0x100022c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3911 | `0x77b468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 3912 | `0x77b468` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3913 | `0x77b468` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3914 | `0x77b468` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3915 | `0x77b468` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3916 | `0x77b468` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3917 | `0x77b468` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3918 | `0x77b468` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3919 | `0x77b468` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3920 | `0x77b468` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3921 | `0x77b468` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3922 | `0x77b468` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3923 | `0x77b468` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3924 | `0x77b468` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3925 | `0x77b468` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3926 | `0x77b468` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3927 | `0x77b468` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3928 | `0x77b468` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3929 | `0x77b468` | **PTRSUB** | `(unique, 0x100022e4, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3930 | `0x77b468` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100022e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3931 | `0x77b46c` | **CBRANCH** | `` | `(ram, 0x77b484, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3932 | `0x77b474` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 3933 | `0x77b478` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3934 | `0x77b478` | **PTRSUB** | `(unique, 0x10002304, 8)` | `(register, 0x4000, 8), (const, 0xb9c, 8)` | Pointer subtraction or struct field offset access |
| 3935 | `0x77b478` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002304, 8), (register, 0x40b8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3936 | `0x77b47c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 3937 | `0x77b480` | **BRANCH** | `` | `(ram, 0x77b490, 1)` | Unconditional jump to target address |
| 3938 | `0x77b484` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 3939 | `0x77b488` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3940 | `0x77b488` | **PTRSUB** | `(unique, 0x1000232c, 8)` | `(register, 0x4000, 8), (const, 0xb9c, 8)` | Pointer subtraction or struct field offset access |
| 3941 | `0x77b488` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000232c, 8), (register, 0x40b8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3942 | `0x77b48c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 3943 | `0x77b490` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 3944 | `0x77b490` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3945 | `0x77b490` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3946 | `0x77b490` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3947 | `0x77b49c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328730, 8), (unique, 0x10003c66, 8), (register, 0x4008, 4), (...` | Direct function call |
| 3948 | `0x77b49c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3949 | `0x77b49c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3950 | `0x77b49c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3951 | `0x77b49c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3952 | `0x77b49c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3953 | `0x77b49c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3954 | `0x77b49c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3955 | `0x77b49c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3956 | `0x77b49c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3957 | `0x77b49c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3958 | `0x77b49c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3959 | `0x77b49c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3960 | `0x77b49c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3961 | `0x77b49c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3962 | `0x77b49c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3963 | `0x77b49c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3964 | `0x77b49c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3965 | `0x77b49c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3966 | `0x77b49c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3967 | `0x77b49c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3968 | `0x77b49c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3969 | `0x77b49c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3970 | `0x77b49c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3971 | `0x77b49c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3972 | `0x77b49c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3973 | `0x77b49c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3974 | `0x77b49c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3975 | `0x77b49c` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3976 | `0x77b49c` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3977 | `0x77b49c` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3978 | `0x77b49c` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3979 | `0x77b49c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3980 | `0x77b49c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3981 | `0x77b49c` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3982 | `0x77b49c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3983 | `0x77b49c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3984 | `0x77b49c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3985 | `0x77b49c` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3986 | `0x77b49c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3987 | `0x77b49c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3988 | `0x77b49c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3989 | `0x77b49c` | **PTRSUB** | `(unique, 0x10003c66, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3990 | `0x77b49c` | **CAST** | `(unique, 0x10003c6e, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 3991 | `0x77b4a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3992 | `0x77b4a4` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3993 | `0x77b4a4` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3994 | `0x77b4a4` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3995 | `0x77b4a4` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3996 | `0x77b4a4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3997 | `0x77b4a4` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3998 | `0x77b4a4` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3999 | `0x77b4a4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4000 | `0x77b4a4` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4001 | `0x77b4a4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4002 | `0x77b4a4` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4003 | `0x77b4a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4004 | `0x77b4a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4005 | `0x77b4a4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4006 | `0x77b4a4` | **PTRSUB** | `(unique, 0x10002364, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4007 | `0x77b4a4` | **PTRSUB** | `(unique, 0x10002374, 8)` | `(unique, 0x10002364, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4008 | `0x77b4a4` | **PTRSUB** | `(unique, 0x10002384, 8)` | `(unique, 0x10002374, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4009 | `0x77b4a4` | **INT_ADD** | `(unique, 0x10002394, 8)` | `(register, 0x40e0, 8), (const, 0x4, 8)` | Integer addition |
| 4010 | `0x77b4a4` | **PTRSUB** | `(unique, 0x1000239c, 8)` | `(unique, 0x10002384, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 4011 | `0x77b4a4` | **INT_ADD** | `(unique, 0x10003c7e, 8)` | `(unique, 0x10003c76, 8), (unique, 0x10002394, 8)` | Integer addition |
| 4012 | `0x77b4a4` | **CAST** | `(unique, 0x10003c76, 8)` | `(unique, 0x1000239c, 8)` | Type cast without changing bit representation |
| 4013 | `0x77b4a4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10003c7e, 8)` | Type cast without changing bit representation |
| 4014 | `0x77b4b0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10003c86, 8)` | Load value from memory address |
| 4015 | `0x77b4b0` | **PTRSUB** | `(unique, 0x100023ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4016 | `0x77b4b0` | **PTRSUB** | `(unique, 0x100023bc, 8)` | `(unique, 0x100023ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4017 | `0x77b4b0` | **PTRSUB** | `(unique, 0x100023cc, 8)` | `(unique, 0x100023bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4018 | `0x77b4b0` | **PTRSUB** | `(unique, 0x100023e4, 8)` | `(unique, 0x100023cc, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 4019 | `0x77b4b0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100023e4, 8), (register, 0x40e0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4020 | `0x77b4b0` | **CAST** | `(unique, 0x10003c86, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 4021 | `0x77b4b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4022 | `0x77b4b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4023 | `0x77b4bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003c8e, 8), (register, 0x5000, 4)` | Store value to memory address |
| 4024 | `0x77b4bc` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4025 | `0x77b4bc` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4026 | `0x77b4bc` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4027 | `0x77b4bc` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4028 | `0x77b4bc` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4029 | `0x77b4bc` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4030 | `0x77b4bc` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4031 | `0x77b4bc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4032 | `0x77b4bc` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4033 | `0x77b4bc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4034 | `0x77b4bc` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4035 | `0x77b4bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4036 | `0x77b4bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4037 | `0x77b4bc` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4038 | `0x77b4bc` | **PTRSUB** | `(unique, 0x100023f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4039 | `0x77b4bc` | **PTRSUB** | `(unique, 0x10002404, 8)` | `(unique, 0x100023f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4040 | `0x77b4bc` | **PTRSUB** | `(unique, 0x10002414, 8)` | `(unique, 0x10002404, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4041 | `0x77b4bc` | **PTRSUB** | `(unique, 0x1000242c, 8)` | `(unique, 0x10002414, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 4042 | `0x77b4bc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000242c, 8), (register, 0x40e0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4043 | `0x77b4bc` | **CAST** | `(unique, 0x10003c8e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 4044 | `0x77b4c0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 4045 | `0x77b4c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4046 | `0x77b4c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4047 | `0x77b4c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4048 | `0x77b4c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4049 | `0x77b4c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4050 | `0x77b4c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4051 | `0x77b4c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4052 | `0x77b4c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4053 | `0x77b4c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4054 | `0x77b4c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4055 | `0x77b4c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4056 | `0x77b4c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4057 | `0x77b4c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4058 | `0x77b4c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4059 | `0x77b4c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4060 | `0x77b4c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4061 | `0x77b4c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4062 | `0x77b4c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4063 | `0x77b4c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4064 | `0x77b4c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4065 | `0x77b4c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4066 | `0x77b4c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4067 | `0x77b4c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4068 | `0x77b4c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4069 | `0x77b4c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4070 | `0x77b4c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4071 | `0x77b4c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4072 | `0x77b4c0` | **MULTIEQUAL** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (ram, 0x98cf08, 2), (ram, 0x98cf08, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4073 | `0x77b4c0` | **MULTIEQUAL** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4074 | `0x77b4c0` | **MULTIEQUAL** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (ram, 0x98cf10, 4), (ram, 0x98cf10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4075 | `0x77b4c0` | **MULTIEQUAL** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (ram, 0x98cf14, 4), (ram, 0x98cf14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4076 | `0x77b4c0` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4077 | `0x77b4c0` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4078 | `0x77b4c0` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4079 | `0x77b4c0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4080 | `0x77b4c0` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4081 | `0x77b4c0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4082 | `0x77b4c0` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4083 | `0x77b4c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4084 | `0x77b4c0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4085 | `0x77b4c0` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4086 | `0x77b4c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 4087 | `0x77b4c8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x4, 8)` | Integer addition |
| 4088 | `0x77b4cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer inequality comparison (!=) |
| 4089 | `0x77b4d0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x2c, 8)` | Integer addition |
| 4090 | `0x77b4d4` | **CBRANCH** | `` | `(ram, 0x77b400, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4091 | `0x77b4d8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4092 | `0x77b4d8` | **PTRSUB** | `(unique, 0x10002444, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4093 | `0x77b4d8` | **PTRSUB** | `(unique, 0x10002454, 8)` | `(unique, 0x10002444, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4094 | `0x77b4d8` | **PTRSUB** | `(unique, 0x10002464, 8)` | `(unique, 0x10002454, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4095 | `0x77b4d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10002464, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 4096 | `0x77b4e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1b0, 2)` | Integer inequality comparison (!=) |
| 4097 | `0x77b4e8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 4098 | `0x77b4ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4099 | `0x77b4ec` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4100 | `0x77b4ec` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4101 | `0x77b4f4` | **CALL** | `` | `(ram, 0x779e00, 8), (register, 0x4000, 8), (const, 0x2, 4), (unique, ...` | Direct function call |
| 4102 | `0x77b4f4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4103 | `0x77b4f4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4104 | `0x77b4f4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4105 | `0x77b4f4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4106 | `0x77b4f4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4107 | `0x77b4f4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4108 | `0x77b4f4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4109 | `0x77b4f4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4110 | `0x77b4f4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4111 | `0x77b4f4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4112 | `0x77b4f4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4113 | `0x77b4f4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4114 | `0x77b4f4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4115 | `0x77b4f4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4116 | `0x77b4f4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4117 | `0x77b4f4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4118 | `0x77b4f4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4119 | `0x77b4f4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4120 | `0x77b4f4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4121 | `0x77b4f4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4122 | `0x77b4f4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4123 | `0x77b4f4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4124 | `0x77b4f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4125 | `0x77b4f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4126 | `0x77b4f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4127 | `0x77b4f4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4128 | `0x77b4f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4129 | `0x77b4f4` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4130 | `0x77b4f4` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4131 | `0x77b4f4` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4132 | `0x77b4f4` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4133 | `0x77b4f4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4134 | `0x77b4f4` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4135 | `0x77b4f4` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4136 | `0x77b4f4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4137 | `0x77b4f4` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4138 | `0x77b4f4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4139 | `0x77b4f4` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4140 | `0x77b4f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4141 | `0x77b4f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4142 | `0x77b4f4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4143 | `0x77b504` | **CALL** | `` | `(ram, 0x779e00, 8), (register, 0x4000, 8), (const, 0x5, 4), (unique, ...` | Direct function call |
| 4144 | `0x77b504` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4145 | `0x77b504` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4146 | `0x77b504` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4147 | `0x77b504` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4148 | `0x77b504` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4149 | `0x77b504` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4150 | `0x77b504` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4151 | `0x77b504` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4152 | `0x77b504` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4153 | `0x77b504` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4154 | `0x77b504` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4155 | `0x77b504` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4156 | `0x77b504` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4157 | `0x77b504` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4158 | `0x77b504` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4159 | `0x77b504` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4160 | `0x77b504` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4161 | `0x77b504` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4162 | `0x77b504` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4163 | `0x77b504` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4164 | `0x77b504` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4165 | `0x77b504` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4166 | `0x77b504` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4167 | `0x77b504` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4168 | `0x77b504` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4169 | `0x77b504` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4170 | `0x77b504` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4171 | `0x77b504` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4172 | `0x77b504` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4173 | `0x77b504` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4174 | `0x77b504` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4175 | `0x77b504` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4176 | `0x77b504` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4177 | `0x77b504` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4178 | `0x77b504` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4179 | `0x77b504` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4180 | `0x77b504` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4181 | `0x77b504` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4182 | `0x77b504` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4183 | `0x77b504` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4184 | `0x77b504` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4185 | `0x77b514` | **CALL** | `` | `(ram, 0x779e00, 8), (register, 0x4000, 8), (const, 0x4, 4), (unique, ...` | Direct function call |
| 4186 | `0x77b514` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4187 | `0x77b514` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4188 | `0x77b514` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4189 | `0x77b514` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4190 | `0x77b514` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4191 | `0x77b514` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4192 | `0x77b514` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4193 | `0x77b514` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4194 | `0x77b514` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4195 | `0x77b514` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4196 | `0x77b514` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4197 | `0x77b514` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4198 | `0x77b514` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4199 | `0x77b514` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4200 | `0x77b514` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4201 | `0x77b514` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4202 | `0x77b514` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4203 | `0x77b514` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4204 | `0x77b514` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4205 | `0x77b514` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4206 | `0x77b514` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4207 | `0x77b514` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4208 | `0x77b514` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4209 | `0x77b514` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4210 | `0x77b514` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4211 | `0x77b514` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4212 | `0x77b514` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4213 | `0x77b514` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4214 | `0x77b514` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4215 | `0x77b514` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4216 | `0x77b514` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4217 | `0x77b514` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4218 | `0x77b514` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4219 | `0x77b514` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4220 | `0x77b514` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4221 | `0x77b514` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4222 | `0x77b514` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4223 | `0x77b514` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4224 | `0x77b514` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4225 | `0x77b514` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4226 | `0x77b514` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4227 | `0x77b524` | **CALL** | `` | `(ram, 0x779e00, 8), (register, 0x4000, 8), (const, 0x7, 4), (unique, ...` | Direct function call |
| 4228 | `0x77b524` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4229 | `0x77b524` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4230 | `0x77b524` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4231 | `0x77b524` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4232 | `0x77b524` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4233 | `0x77b524` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4234 | `0x77b524` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4235 | `0x77b524` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4236 | `0x77b524` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4237 | `0x77b524` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4238 | `0x77b524` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4239 | `0x77b524` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4240 | `0x77b524` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4241 | `0x77b524` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4242 | `0x77b524` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4243 | `0x77b524` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4244 | `0x77b524` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4245 | `0x77b524` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4246 | `0x77b524` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4247 | `0x77b524` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4248 | `0x77b524` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4249 | `0x77b524` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4250 | `0x77b524` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4251 | `0x77b524` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4252 | `0x77b524` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4253 | `0x77b524` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4254 | `0x77b524` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4255 | `0x77b524` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4256 | `0x77b524` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4257 | `0x77b524` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4258 | `0x77b524` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4259 | `0x77b524` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4260 | `0x77b524` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4261 | `0x77b524` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4262 | `0x77b524` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4263 | `0x77b524` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4264 | `0x77b524` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4265 | `0x77b524` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4266 | `0x77b524` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4267 | `0x77b524` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4268 | `0x77b524` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4269 | `0x77b528` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4270 | `0x77b528` | **PTRSUB** | `(unique, 0x1000247c, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 4271 | `0x77b528` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000247c, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4272 | `0x77b52c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4273 | `0x77b52c` | **CBRANCH** | `` | `(ram, 0x77b540, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4274 | `0x77b53c` | **CALL** | `` | `(ram, 0x779e00, 8), (register, 0x4000, 8), (const, 0x3, 4), (unique, ...` | Direct function call |
| 4275 | `0x77b53c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4276 | `0x77b53c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4277 | `0x77b53c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4278 | `0x77b53c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4279 | `0x77b53c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4280 | `0x77b53c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4281 | `0x77b53c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4282 | `0x77b53c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4283 | `0x77b53c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4284 | `0x77b53c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4285 | `0x77b53c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4286 | `0x77b53c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4287 | `0x77b53c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4288 | `0x77b53c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4289 | `0x77b53c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4290 | `0x77b53c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4291 | `0x77b53c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4292 | `0x77b53c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4293 | `0x77b53c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4294 | `0x77b53c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4295 | `0x77b53c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4296 | `0x77b53c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4297 | `0x77b53c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4298 | `0x77b53c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4299 | `0x77b53c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4300 | `0x77b53c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4301 | `0x77b53c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4302 | `0x77b53c` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4303 | `0x77b53c` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4304 | `0x77b53c` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4305 | `0x77b53c` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4306 | `0x77b53c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4307 | `0x77b53c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4308 | `0x77b53c` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4309 | `0x77b53c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4310 | `0x77b53c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4311 | `0x77b53c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4312 | `0x77b53c` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4313 | `0x77b53c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4314 | `0x77b53c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4315 | `0x77b53c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4316 | `0x77b540` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4317 | `0x77b540` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4318 | `0x77b540` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4319 | `0x77b540` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4320 | `0x77b540` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4321 | `0x77b540` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4322 | `0x77b540` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4323 | `0x77b540` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4324 | `0x77b540` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4325 | `0x77b540` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4326 | `0x77b540` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4327 | `0x77b540` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4328 | `0x77b540` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4329 | `0x77b540` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4330 | `0x77b540` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4331 | `0x77b540` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4332 | `0x77b540` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4333 | `0x77b540` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4334 | `0x77b540` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4335 | `0x77b540` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4336 | `0x77b540` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4337 | `0x77b540` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4338 | `0x77b540` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4339 | `0x77b540` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4340 | `0x77b540` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4341 | `0x77b540` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4342 | `0x77b540` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4343 | `0x77b540` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4344 | `0x77b540` | **MULTIEQUAL** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (ram, 0x98cf08, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4345 | `0x77b540` | **MULTIEQUAL** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4346 | `0x77b540` | **MULTIEQUAL** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (ram, 0x98cf10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4347 | `0x77b540` | **MULTIEQUAL** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (ram, 0x98cf14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4348 | `0x77b540` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4349 | `0x77b540` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4350 | `0x77b540` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4351 | `0x77b540` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4352 | `0x77b540` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4353 | `0x77b540` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4354 | `0x77b540` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4355 | `0x77b540` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4356 | `0x77b540` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4357 | `0x77b540` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4358 | `0x77b540` | **PTRSUB** | `(unique, 0x10002494, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 4359 | `0x77b540` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10002494, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4360 | `0x77b544` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4361 | `0x77b544` | **CBRANCH** | `` | `(ram, 0x77b558, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4362 | `0x77b554` | **CALL** | `` | `(ram, 0x779e00, 8), (register, 0x4000, 8), (const, 0x6, 4), (unique, ...` | Direct function call |
| 4363 | `0x77b554` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4364 | `0x77b554` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4365 | `0x77b554` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4366 | `0x77b554` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4367 | `0x77b554` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4368 | `0x77b554` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4369 | `0x77b554` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4370 | `0x77b554` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4371 | `0x77b554` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4372 | `0x77b554` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4373 | `0x77b554` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4374 | `0x77b554` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4375 | `0x77b554` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4376 | `0x77b554` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4377 | `0x77b554` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4378 | `0x77b554` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4379 | `0x77b554` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4380 | `0x77b554` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4381 | `0x77b554` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4382 | `0x77b554` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4383 | `0x77b554` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4384 | `0x77b554` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4385 | `0x77b554` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4386 | `0x77b554` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4387 | `0x77b554` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4388 | `0x77b554` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4389 | `0x77b554` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4390 | `0x77b554` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4391 | `0x77b554` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4392 | `0x77b554` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4393 | `0x77b554` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4394 | `0x77b554` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4395 | `0x77b554` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4396 | `0x77b554` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4397 | `0x77b554` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4398 | `0x77b554` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4399 | `0x77b554` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4400 | `0x77b554` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4401 | `0x77b554` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4402 | `0x77b554` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4403 | `0x77b554` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4404 | `0x77b558` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4405 | `0x77b558` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4406 | `0x77b558` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4407 | `0x77b558` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4408 | `0x77b558` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4409 | `0x77b558` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4410 | `0x77b558` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4411 | `0x77b558` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4412 | `0x77b558` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4413 | `0x77b558` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4414 | `0x77b558` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4415 | `0x77b558` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4416 | `0x77b558` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4417 | `0x77b558` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4418 | `0x77b558` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4419 | `0x77b558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4420 | `0x77b558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4421 | `0x77b558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4422 | `0x77b558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4423 | `0x77b558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4424 | `0x77b558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4425 | `0x77b558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4426 | `0x77b558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4427 | `0x77b558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4428 | `0x77b558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4429 | `0x77b558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4430 | `0x77b558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4431 | `0x77b558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4432 | `0x77b558` | **MULTIEQUAL** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (ram, 0x98cf08, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4433 | `0x77b558` | **MULTIEQUAL** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4434 | `0x77b558` | **MULTIEQUAL** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (ram, 0x98cf10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4435 | `0x77b558` | **MULTIEQUAL** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (ram, 0x98cf14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4436 | `0x77b558` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4437 | `0x77b558` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4438 | `0x77b558` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4439 | `0x77b558` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4440 | `0x77b558` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4441 | `0x77b558` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4442 | `0x77b558` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4443 | `0x77b558` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4444 | `0x77b558` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4445 | `0x77b558` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4446 | `0x77b558` | **PTRSUB** | `(unique, 0x100024ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4447 | `0x77b558` | **PTRSUB** | `(unique, 0x100024bc, 8)` | `(unique, 0x100024ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4448 | `0x77b558` | **PTRSUB** | `(unique, 0x100024cc, 8)` | `(unique, 0x100024bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4449 | `0x77b558` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100024cc, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 4450 | `0x77b55c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1b0, 2)` | Integer inequality comparison (!=) |
| 4451 | `0x77b560` | **CBRANCH** | `` | `(ram, 0x77b580, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4452 | `0x77b58c` | **CALL** | `` | `(ram, 0x779928, 8), (register, 0x4000, 8), (const, 0xa, 4), (const, 0...` | Direct function call |
| 4453 | `0x77b58c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4454 | `0x77b58c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4455 | `0x77b58c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4456 | `0x77b58c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4457 | `0x77b58c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4458 | `0x77b58c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4459 | `0x77b58c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4460 | `0x77b58c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4461 | `0x77b58c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4462 | `0x77b58c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4463 | `0x77b58c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4464 | `0x77b58c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4465 | `0x77b58c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4466 | `0x77b58c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4467 | `0x77b58c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4468 | `0x77b58c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4469 | `0x77b58c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4470 | `0x77b58c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4471 | `0x77b58c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4472 | `0x77b58c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4473 | `0x77b58c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4474 | `0x77b58c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4475 | `0x77b58c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4476 | `0x77b58c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4477 | `0x77b58c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4478 | `0x77b58c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4479 | `0x77b58c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4480 | `0x77b58c` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4481 | `0x77b58c` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4482 | `0x77b58c` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4483 | `0x77b58c` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4484 | `0x77b58c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4485 | `0x77b58c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4486 | `0x77b58c` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4487 | `0x77b58c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4488 | `0x77b58c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4489 | `0x77b58c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4490 | `0x77b58c` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4491 | `0x77b58c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4492 | `0x77b58c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4493 | `0x77b58c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4494 | `0x77b59c` | **CALL** | `` | `(ram, 0x779928, 8), (register, 0x4000, 8), (const, 0x8, 4), (const, 0...` | Direct function call |
| 4495 | `0x77b59c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4496 | `0x77b59c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4497 | `0x77b59c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4498 | `0x77b59c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xe03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4499 | `0x77b59c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4500 | `0x77b59c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xe03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4501 | `0x77b59c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4502 | `0x77b59c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xe03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4503 | `0x77b59c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4504 | `0x77b59c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xe03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4505 | `0x77b59c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4506 | `0x77b59c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4507 | `0x77b59c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4508 | `0x77b59c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4509 | `0x77b59c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xe03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4510 | `0x77b59c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4511 | `0x77b59c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4512 | `0x77b59c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4513 | `0x77b59c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4514 | `0x77b59c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4515 | `0x77b59c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4516 | `0x77b59c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4517 | `0x77b59c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xe03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4518 | `0x77b59c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4519 | `0x77b59c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4520 | `0x77b59c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4521 | `0x77b59c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4522 | `0x77b59c` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0xe03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4523 | `0x77b59c` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0xe03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4524 | `0x77b59c` | **INDIRECT** | `(ram, 0x98cf10, 4)` | `(ram, 0x98cf10, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4525 | `0x77b59c` | **INDIRECT** | `(ram, 0x98cf14, 4)` | `(ram, 0x98cf14, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified through pointer or... |

---

[Next part →](CAutomobile_PreRender_0x77a600_2.md)