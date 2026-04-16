# Function: `CreateConvoy`

> **Qualified Name:** `CCarCtrl::CreateConvoy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4af450` |
| **Signature** | `bool CreateConvoy(CVehicle * pLeader, Int32 CarRating)` |
| **Return Type** | `bool` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 282 |
| **Body Range** | `0x4af450` .. `0x4af8b7` |

## Function Metadata

**Comment:**

carctrl.cpp:12973
DWARF DIE: 4f001c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4af450
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: bool CreateConvoy(CVehicle * pLeader, Int32 CarRating)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: GetNewVehicleDependingOnCarModel @ 0x4aada8 | CCarCtrl
 * CALLEE: ProcessVerticalLine @ 0x31fe60 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: FindObjectsKindaColliding @ 0x325800 | CWorld
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * CALLEE: PlaceOnRoadProperly @ 0x32d840 | CBike
 * CALLEE: PlaceOnRoadProperly @ 0x32f7f0 | CAutomobile
 * CALLEE: SetUpDriverAndPassengersForVehicle @ 0x4af8b8 | CCarCtrl
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexCarDriveWander @ 0x322500 | CTaskComplexCarDriveWander
 * CALLEE: SetTask @ 0x324b30 | CTaskManager
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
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
 * TYPE: short[2] | short[2
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: int | int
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
 * TYPE: CMatrix * | CMatrix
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
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: float | float
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: short | short
 * TYPE: bool | bool
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: uint | uint
 * TYPE: CTask * | CTask
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:12973
   DWARF DIE: 4f001c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCarCtrl::CreateConvoy(CVehicle *pLeader,Int32 CarRating)

{
  CSimpleTransform *pCVar1;
  int iVar2;
  CEntityInfo CVar3;
  CEntityInfo CVar4;
  UInt16 UVar5;
  short sVar6;
  bool bVar7;
  RwReal RVar8;
  bool bVar9;
  uint uVar10;
  CAutomobile *this;
  CTask *pTask;
  CMatrix *pCVar11;
  CVehicleFlags CVar12;
  int iVar13;
  CAutomobile *this_00;
  int iVar14;
  CPedIntelligence *pCVar15;
  float fVar16;
  float extraout_s0;
  float fVar17;
  float fVar18;
  float fVar19;
  float Range;
  float fVar20;
  short local_ec [2];
  CEntity *pCStack_e8;
  CColPoint CStack_e0;
  CVector local_b0;
  
                    /* Unresolved local var: bool bManagedToCreateConvoy@[???]
                       Unresolved local var: CEntity * pLastVehicleInConvoy@[???]
                       Unresolved local var: float radiusOfLeader@[???]
                       Unresolved local var: int32 rand@[???]
                       Unresolved local var: int32 numVehiclesInConvoy@[???]
                       Unresolved local var: int32 veh@[???]
                       Unresolved local var: CVehicle * pNewConvoyMember@[???]
                       Unresolved local var: CEntity * pTestEntity@[???]
                       Unresolved local var: CColPoint TestColPoint@[???]
                       Unresolved local var: CVector newPos@[???]
                       Unresolved local var: float ClosestZ@[???]
                       Unresolved local var: Int16 Num@[???] */
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar10 = rand();
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  sVar6 = (pLeader->super_CPhysical).super_CEntity.m_nModelIndex;
  Range = (CModelInfo::ms_modelInfoPtrs[sVar6]->m_pColModel->super_CBoundingBox).m_sphereBound.
          m_fRadius;
  iVar14 = 0;
  bVar7 = false;
  iVar13 = 2;
  if (0x32 < (int)((float)(uVar10 & 0xffff) * 1.5258789e-05 * 100.0)) {
    iVar13 = 3;
  }
  fVar20 = Range * 2.0 + 2.5;
  pLeader->ForcedRandomSeed = (pLeader->super_CPhysical).super_CEntity.RandomSeed;
  this_00 = (CAutomobile *)pLeader;
  do {
    this = (CAutomobile *)GetNewVehicleDependingOnCarModel((int)sVar6,'\x01');
    if (this != (CAutomobile *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar11 = (pLeader->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      fVar16 = (float)(iVar14 + 1);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      pCVar1 = &(pLeader->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar11 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar11->tx;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      local_b0.super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z - pCVar11->zy * fVar16 * fVar20;
      local_b0.super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x - pCVar11->xy * fVar16 * fVar20;
      local_b0.super_RwV3d.y = (pCVar1->m_translate).super_RwV3d.y - pCVar11->yy * fVar16 * fVar20;
      bVar9 = CWorld::ProcessVerticalLine
                        (&local_b0,1000.0,&CStack_e0,&pCStack_e8,true,false,false,false,true,false,
                         (CStoredCollPoly *)0x0);
      fVar16 = CStack_e0.m_vecPosition.super_RwV3d.z;
      if (!bVar9) {
        fVar16 = (float)0x4e6e6b28;
      }
      bVar9 = CWorld::ProcessVerticalLine
                        (&local_b0,-1000.0,&CStack_e0,&pCStack_e8,true,false,false,false,true,false,
                         (CStoredCollPoly *)0x0);
      if ((bVar9) &&
         (ABS(CStack_e0.m_vecPosition.super_RwV3d.z - local_b0.super_RwV3d.z) <
          ABS(fVar16 - local_b0.super_RwV3d.z))) {
        fVar16 = CStack_e0.m_vecPosition.super_RwV3d.z;
      }
      if (fVar16 <= (float)0x4e6e6b28) {
        (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable
          [0x36])(this);
        local_b0.super_RwV3d.z = fVar16 + extraout_s0;
        CWorld::FindObjectsKindaColliding
                  (&local_b0,Range,true,local_ec,2,(CEntity **)0x0,false,true,true,false,false);
        if (local_ec[0] == 0) {
          if (bVar7) {
            pCVar11 = (pLeader->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          }
          else {
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
                    /* Begin: inline CVector GetForward(CPlaceable * this) */
            pCVar11 = (pLeader->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
            (pLeader->super_CPhysical).super_CEntity.m_info =
                 (CEntityInfo)((byte)(pLeader->super_CPhysical).super_CEntity.m_info & 7 | 0x18);
            (pLeader->AutoPilot).DrivingMode = '\x02';
            if (pCVar11 == (CMatrix *)0x0) {
                    /* Begin: inline CVector GetForward(CSimpleTransform * this) */
              fVar17 = (pLeader->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.
                       m_heading;
                    /* Begin: inline float Sin(float f) */
              fVar16 = sinf(fVar17);
              fVar16 = -fVar16;
                    /* Begin: inline float Cos(float f) */
              fVar17 = cosf(fVar17);
              fVar18 = 0.0;
            }
            else {
              fVar16 = pCVar11->xy;
              fVar17 = pCVar11->yy;
              fVar18 = pCVar11->zy;
            }
            fVar19 = (float)NEON_ucvtf((uint)(pLeader->AutoPilot).CruiseSpeed);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
            (pLeader->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = fVar16 * fVar19 * 0.02;
            (pLeader->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = fVar17 * fVar19 * 0.02;
            (pLeader->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = fVar18 * fVar19 * 0.02;
          }
          CMatrix::operator=((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                             m_pMat,pCVar11);
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec) */
                    /* Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
          pCVar11 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
          if (pCVar11 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
            (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
            m_translate.super_RwV3d.x = local_b0.super_RwV3d.x;
            (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
            m_translate.super_RwV3d.y = local_b0.super_RwV3d.y;
            (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
            m_translate.super_RwV3d.z = local_b0.super_RwV3d.z;
          }
          else {
            pCVar11->tx = local_b0.super_RwV3d.x;
            ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->ty =
                 local_b0.super_RwV3d.y;
            ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->tz =
                 local_b0.super_RwV3d.z;
          }
          CVar12 = (this->super_CVehicle).m_nVehicleFlags;
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
          (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z =
               (pLeader->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
          RVar8 = (pLeader->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
          CVar3 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_info;
          (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x =
               (pLeader->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
          (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y = RVar8;
          CVar4 = (pLeader->super_CPhysical).super_CEntity.m_info;
          (this->super_CVehicle).m_nVehicleFlags = (CVehicleFlags)((ulong)CVar12 | 0x8000000);
          (this->super_CVehicle).super_CPhysical.super_CEntity.m_info =
               (CEntityInfo)((byte)CVar4 & 0xf8 | (byte)CVar3 & 7);
          CWorld::Add((CEntity *)this);
          iVar2 = (this->super_CVehicle).m_baseVehicleType;
          if (iVar2 == 0) {
            CAutomobile::PlaceOnRoadProperly(this);
          }
          else if (iVar2 == 9) {
            CBike::PlaceOnRoadProperly((CBike *)this);
          }
          bVar7 = true;
          SetUpDriverAndPassengersForVehicle((CVehicle *)this,CarRating,0,true,false,99);
          pCVar15 = ((this->super_CVehicle).pDriver)->m_pPedIntelligence;
          pTask = CTask::operator_new(0x38);
          CTaskComplexCarDriveWander::CTaskComplexCarDriveWander
                    ((CTaskComplexCarDriveWander *)pTask,(CVehicle *)this,0,10.0);
                    /* Begin: inline void AddTaskDefault(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
          CTaskManager::SetTask(&pCVar15->m_taskManager,pTask,4,false);
          (this->super_CVehicle).AutoPilot.CruiseSpeed = (pLeader->AutoPilot).CruiseSpeed;
          fVar16 = (pLeader->AutoPilot).ActualSpeed - (float)iVar14;
          if (fVar16 <= 0.0) {
            fVar16 = 0.0;
          }
          (this->super_CVehicle).AutoPilot.ActualSpeed = fVar16;
          (this->super_CVehicle).AutoPilot.DrivingMode = (pLeader->AutoPilot).DrivingMode;
          (this->super_CVehicle).AutoPilot.Mission = (pLeader->AutoPilot).Mission;
          (this->super_CVehicle).super_CPhysical.super_CEntity.RandomSeed =
               (pLeader->super_CPhysical).super_CEntity.RandomSeed;
          UVar5 = pLeader->ForcedRandomSeed;
          (this->super_CVehicle).AutoPilot.pTargetEntity = (CEntity *)this_00;
          (this->super_CVehicle).ForcedRandomSeed = UVar5;
          CEntity::RegisterReference
                    ((CEntity *)this_00,&(this->super_CVehicle).AutoPilot.pTargetEntity);
          this_00 = this;
          goto joined_r0x004af880;
        }
      }
      (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[1])
                (this);
    }
joined_r0x004af880:
    if (iVar13 <= iVar14 + 1) {
      return bVar7;
    }
    iVar14 = iVar14 + 1;
    sVar6 = (pLeader->super_CPhysical).super_CEntity.m_nModelIndex;
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4af488` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1 | `0x4af488` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4af488` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4af488` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4af488` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4af488` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4af490` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 7 | `0x4af490` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 8 | `0x4af490` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4af490` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0x10000161, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4af490` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000171, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4af498` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 12 | `0x4af4a0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 13 | `0x4af4b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14 | `0x4af4b4` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4af4b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000159, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x4af4b8` | **COPY** | `(register, 0x51a0, 4)` | `(unique, 0x10000cba, 4)` | Direct copy/assignment of a value |
| 17 | `0x4af4b8` | **CAST** | `(unique, 0x10000cba, 4)` | `(const, 0x4e6e6b28, 4)` | Type cast without changing bit representation |
| 18 | `0x4af4c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 19 | `0x4af4d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x4af4d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4af4e0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 22 | `0x4af4e0` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4af4e0` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0x100001a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4af4e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001b9, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4af4ec` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x4af4ec` | **PTRSUB** | `(unique, 0x10000b3c, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4af4ec` | **PTRSUB** | `(unique, 0x10000b4c, 8)` | `(unique, 0x10000b3c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4af4ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b4c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4af4f0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 30 | `0x4af4f4` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 31 | `0x4af508` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x4af50c` | **COPY** | `(unique, 0x10000156, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 33 | `0x4af510` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4af510` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0x100001d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4af510` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0x100001e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4af510` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4af51c` | **INT_SLESS** | `(unique, 0x5400, 1)` | `(const, 0x32, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 38 | `0x4af51c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x5400, 1)` | Conditional branch based on boolean condition |
| 39 | `0x4af51c` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 40 | `0x4af51c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4070, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x4af51c` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 42 | `0x4af520` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 43 | `0x4af520` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(unique, 0x176400, 4), (const, 0x40200000, 4)` | Floating-point addition |
| 44 | `0x4af52c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 45 | `0x4af52c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x59e, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4af530` | **BRANCH** | `` | `(ram, 0x4af53c, 1)` | Unconditional jump to target address |
| 47 | `0x4af530` | **COPY** | `(unique, 0x10000c96, 8)` | `(unique, 0x10000cbe, 8)` | Direct copy/assignment of a value |
| 48 | `0x4af530` | **CAST** | `(unique, 0x10000cbe, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 49 | `0x4af534` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 50 | `0x4af534` | **INT_ADD** | `(register, 0x40e0, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 51 | `0x4af534` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4af534` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x10000211, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4af534` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000221, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4af53c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x10000123, 2)` | Sign-extend integer to a larger bit-width |
| 55 | `0x4af53c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000c96, 8), (unique, 0x10000bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x4af53c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4af53c` | **MULTIEQUAL** | `(unique, 0x10000123, 2)` | `(unique, 0x4c100, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x4af53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (unique, 0x10000bb8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4af53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (unique, 0x10000bba, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x4af53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x10000bbe, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x4af53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x10000bc2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x4af53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x10000bc6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x4af53c` | **MULTIEQUAL** | `(unique, 0x10000151, 1)` | `(unique, 0x10000156, 1), (unique, 0x10000bca, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x4af544` | **CALL** | `(unique, 0x10000cc6, 8)` | `(ram, 0x4aada8, 8), (unique, 0x7cb00, 4), (const, 0x1, 1)` | Direct function call |
| 65 | `0x4af544` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4af544` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4af544` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4af544` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4af544` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4af544` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000cc6, 8)` | Type cast without changing bit representation |
| 71 | `0x4af54c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 72 | `0x4af54c` | **CBRANCH** | `` | `(ram, 0x4af6a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 73 | `0x4af550` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x4af550` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4af550` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(unique, 0x10000239, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4af550` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(unique, 0x10000249, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4af550` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000259, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4af554` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 79 | `0x4af558` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 80 | `0x4af55c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4af560` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4af564` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 83 | `0x4af568` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 84 | `0x4af568` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 85 | `0x4af568` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4af568` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4af56c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x4af56c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4af570` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x4af570` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c86, 8), (unique, 0x10000c8e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x4af570` | **COPY** | `(unique, 0x10000c86, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 92 | `0x4af570` | **COPY** | `(unique, 0x10000c8e, 8)` | `(unique, 0x10000cce, 8)` | Direct copy/assignment of a value |
| 93 | `0x4af570` | **CAST** | `(unique, 0x10000cce, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 94 | `0x4af574` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x4af574` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4af574` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(unique, 0x10000299, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4af574` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4af578` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b8f, 8)` | Load value from memory address |
| 99 | `0x4af578` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 100 | `0x4af578` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4af578` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4af578` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(unique, 0x100002c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4af578` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002d9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4af578` | **PTRSUB** | `(unique, 0x10000b64, 8)` | `(unique, 0x100002c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4af578` | **PTRSUB** | `(unique, 0x10000b8f, 8)` | `(unique, 0x10000b64, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4af57c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 107 | `0x4af580` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 108 | `0x4af584` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 109 | `0x4af588` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 110 | `0x4af588` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 111 | `0x4af58c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 112 | `0x4af58c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 113 | `0x4af590` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 114 | `0x4af590` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 115 | `0x4af598` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4af59c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4af5c4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (unique, 0x23700, 8), (const, 0x447a0000, 4), (un...` | Direct function call |
| 118 | `0x4af5c4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4af5c4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4af5c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5020, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4af5c4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5040, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4af5c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4af5d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4af5d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4af5d8` | **CBRANCH** | `` | `(ram, 0x4af5dc, 1), (unique, 0x10000135, 1)` | Conditional branch based on boolean condition |
| 126 | `0x4af5d8` | **BOOL_NEGATE** | `(unique, 0x10000135, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 127 | `0x4af5d8` | **COPY** | `(unique, 0x10000caa, 4)` | `(stack, 0xffffffffffffff28, 4)` | Direct copy/assignment of a value |
| 128 | `0x4af5d8` | **COPY** | `(unique, 0x10000cae, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 129 | `0x4af5dc` | **MULTIEQUAL** | `(unique, 0x100000f2, 4)` | `(unique, 0x10000caa, 4), (unique, 0x10000cae, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x4af5dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x4af600` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (unique, 0x23700, 8), (const, 0xc47a0000, 4), (un...` | Direct function call |
| 132 | `0x4af600` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4af600` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4af600` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4af600` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4af600` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4af604` | **CBRANCH** | `` | `(ram, 0x4af62c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 138 | `0x4af604` | **COPY** | `(unique, 0x10000c9e, 4)` | `(unique, 0x100000f2, 4)` | Direct copy/assignment of a value |
| 139 | `0x4af610` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point subtraction |
| 140 | `0x4af614` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x100000f2, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point subtraction |
| 141 | `0x4af618` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 142 | `0x4af61c` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 143 | `0x4af620` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 144 | `0x4af624` | **CBRANCH** | `` | `(ram, 0x4af62c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 145 | `0x4af624` | **COPY** | `(unique, 0x10000ca2, 4)` | `(unique, 0x100000f2, 4)` | Direct copy/assignment of a value |
| 146 | `0x4af628` | **COPY** | `(unique, 0x10000ca6, 4)` | `(stack, 0xffffffffffffff28, 4)` | Direct copy/assignment of a value |
| 147 | `0x4af62c` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x10000c9e, 4), (unique, 0x10000ca2, 4), (unique, 0x10000ca6...` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x4af630` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5180, 4), (unique, 0x10000cd6, 4)` | Floating-point less-than-or-equal |
| 149 | `0x4af630` | **CBRANCH** | `` | `(ram, 0x4af684, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 150 | `0x4af630` | **CAST** | `(unique, 0x10000cd6, 4)` | `(const, 0x4e6e6b28, 4)` | Type cast without changing bit representation |
| 151 | `0x4af634` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bdb, 8)` | Load value from memory address |
| 152 | `0x4af634` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x4af634` | **PTRSUB** | `(unique, 0x10000b6c, 8)` | `(unique, 0x10000319, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4af634` | **PTRSUB** | `(unique, 0x10000b97, 8)` | `(unique, 0x10000b6c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4af634` | **PTRSUB** | `(unique, 0x10000bcb, 8)` | `(unique, 0x10000b97, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x4af634` | **PTRSUB** | `(unique, 0x10000bdb, 8)` | `(unique, 0x10000bcb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x4af63c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 158 | `0x4af63c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x36, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x4af640` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 160 | `0x4af640` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4af640` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4af640` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4af640` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4af640` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4af640` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4af644` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point addition |
| 167 | `0x4af64c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x4af654` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff14, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x4af678` | **CALL** | `` | `(ram, 0x325800, 8), (unique, 0x23700, 8), (register, 0x5140, 4), (con...` | Direct function call |
| 170 | `0x4af678` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4af678` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4af678` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4af678` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4af678` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4af680` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff14, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 176 | `0x4af680` | **CBRANCH** | `` | `(ram, 0x4af6b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 177 | `0x4af684` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000be3, 8)` | Load value from memory address |
| 178 | `0x4af684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (stack, 0xffffffffffffff14, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x4af684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x4af684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x4af684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x4af684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x4af684` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x4af684` | **PTRSUB** | `(unique, 0x10000b74, 8)` | `(unique, 0x10000331, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x4af684` | **PTRSUB** | `(unique, 0x10000b9f, 8)` | `(unique, 0x10000b74, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x4af684` | **PTRSUB** | `(unique, 0x10000bd3, 8)` | `(unique, 0x10000b9f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x4af684` | **PTRSUB** | `(unique, 0x10000be3, 8)` | `(unique, 0x10000bd3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x4af68c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 189 | `0x4af68c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x4af690` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 191 | `0x4af690` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4af690` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x4af690` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4af690` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x4af690` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4af6b0` | **CBRANCH** | `` | `(ram, 0x4af6bc, 1), (unique, 0x10000151, 1)` | Conditional branch based on boolean condition |
| 197 | `0x4af6b4` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 198 | `0x4af6b4` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x4af6b4` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(unique, 0x10000339, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x4af6b4` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(unique, 0x10000349, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x4af6b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000359, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x4af6b8` | **BRANCH** | `` | `(ram, 0x4af73c, 1)` | Unconditional jump to target address |
| 203 | `0x4af6bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 204 | `0x4af6bc` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x4af6bc` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(unique, 0x10000371, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x4af6bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000381, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x4af6c0` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 208 | `0x4af6c0` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x4af6c0` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(unique, 0x10000399, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x4af6c0` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(unique, 0x100003a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x4af6c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003b9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x4af6cc` | **INT_AND** | `(unique, 0x10000126, 1)` | `(unique, 0x10000cda, 1), (const, 0x7, 1)` | Bitwise AND |
| 213 | `0x4af6cc` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000126, 1), (const, 0x18, 1)` | Bitwise OR |
| 214 | `0x4af6cc` | **CAST** | `(unique, 0x10000cda, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 215 | `0x4af6d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000cdb, 1)` | Store value to memory address |
| 216 | `0x4af6d4` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x4af6d4` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(unique, 0x100003d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x4af6d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003e1, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x4af6d4` | **CAST** | `(unique, 0x10000cdb, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 220 | `0x4af6d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 221 | `0x4af6d8` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x4af6d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003f9, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x4af6dc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 224 | `0x4af6dc` | **CBRANCH** | `` | `(ram, 0x4af6ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 225 | `0x4af6e0` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 226 | `0x4af6e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 227 | `0x4af6e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x4af6e0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40b8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x4af6e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 230 | `0x4af6e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x4af6e8` | **BRANCH** | `` | `(ram, 0x4af708, 1)` | Unconditional jump to target address |
| 232 | `0x4af6ec` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 233 | `0x4af6ec` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x4af6ec` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(unique, 0x10000429, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x4af6ec` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(unique, 0x10000439, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x4af6ec` | **PTRSUB** | `(unique, 0x10000459, 8)` | `(unique, 0x10000449, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x4af6ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000459, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x4af6f4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5180, 4)` | Direct function call |
| 239 | `0x4af6f4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4af6f4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x4af6f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4af6f4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4af6f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4af6f8` | **FLOAT_NEG** | `(register, 0x5160, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 245 | `0x4af700` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5180, 4)` | Direct function call |
| 246 | `0x4af700` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4af700` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4af700` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x4af700` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x4af700` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x4af704` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 252 | `0x4af708` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 253 | `0x4af708` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x4af708` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 255 | `0x4af708` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x4af708` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x4af708` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (stack, 0xffffffffffffff14, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x4af708` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x4af708` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x4af708` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x4af708` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x4af708` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x4af708` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000471, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x4af710` | **CALLOTHER** | `(unique, 0x10000cdc, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 265 | `0x4af710` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000cdc, 4)` | Type cast without changing bit representation |
| 266 | `0x4af714` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5160, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 267 | `0x4af718` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 268 | `0x4af71c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 269 | `0x4af720` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| 270 | `0x4af724` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| 271 | `0x4af728` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| 272 | `0x4af734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b7c, 8), (register, 0x5040, 4)` | Store value to memory address |
| 273 | `0x4af734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 274 | `0x4af734` | **PTRSUB** | `(unique, 0x10000489, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x4af734` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x4af734` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x4af734` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000489, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x4af734` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(unique, 0x100004a1, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x4af734` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(unique, 0x100004b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x4af734` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100004c9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x4af734` | **PTRSUB** | `(unique, 0x10000b7c, 8)` | `(unique, 0x10000499, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x4af738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 283 | `0x4af738` | **PTRSUB** | `(unique, 0x100004e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x4af738` | **PTRSUB** | `(unique, 0x100004f1, 8)` | `(unique, 0x100004e1, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x4af738` | **PTRSUB** | `(unique, 0x10000501, 8)` | `(unique, 0x100004f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x4af738` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000501, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x4af73c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 288 | `0x4af73c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x4af73c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (stack, 0xffffffffffffff14, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x4af73c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x4af73c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x4af73c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x4af73c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x4af73c` | **PTRSUB** | `(unique, 0x10000519, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x4af73c` | **PTRSUB** | `(unique, 0x10000529, 8)` | `(unique, 0x10000519, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x4af73c` | **PTRSUB** | `(unique, 0x10000539, 8)` | `(unique, 0x10000529, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x4af73c` | **PTRSUB** | `(unique, 0x10000549, 8)` | `(unique, 0x10000539, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x4af73c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000549, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x4af744` | **CALL** | `` | `(ram, 0x323730, 8), (register, 0x4000, 8), (register, 0x40b8, 8)` | Direct function call |
| 300 | `0x4af744` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4af744` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4af744` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4af744` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x4af744` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x4af74c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 306 | `0x4af74c` | **PTRSUB** | `(unique, 0x10000561, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x4af74c` | **PTRSUB** | `(unique, 0x10000571, 8)` | `(unique, 0x10000561, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x4af74c` | **PTRSUB** | `(unique, 0x10000581, 8)` | `(unique, 0x10000571, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x4af74c` | **PTRSUB** | `(unique, 0x10000591, 8)` | `(unique, 0x10000581, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x4af74c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000591, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x4af754` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 312 | `0x4af754` | **CBRANCH** | `` | `(ram, 0x4af770, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 313 | `0x4af758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff50, 4)` | Store value to memory address |
| 314 | `0x4af758` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x4af75c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 316 | `0x4af75c` | **PTRSUB** | `(unique, 0x100005b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x4af75c` | **PTRSUB** | `(unique, 0x100005c1, 8)` | `(unique, 0x100005b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x4af75c` | **PTRSUB** | `(unique, 0x100005d1, 8)` | `(unique, 0x100005c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x4af75c` | **PTRSUB** | `(unique, 0x100005e1, 8)` | `(unique, 0x100005d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x4af75c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005e1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x4af760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff54, 4)` | Store value to memory address |
| 322 | `0x4af760` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x4af764` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 324 | `0x4af764` | **PTRSUB** | `(unique, 0x10000601, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x4af764` | **PTRSUB** | `(unique, 0x10000611, 8)` | `(unique, 0x10000601, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x4af764` | **PTRSUB** | `(unique, 0x10000621, 8)` | `(unique, 0x10000611, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x4af764` | **PTRSUB** | `(unique, 0x10000631, 8)` | `(unique, 0x10000621, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x4af764` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000631, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x4af768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4)` | Store value to memory address |
| 330 | `0x4af768` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x4af76c` | **BRANCH** | `` | `(ram, 0x4af778, 1)` | Unconditional jump to target address |
| 332 | `0x4af770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ba7, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 333 | `0x4af770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff54, 4)` | Store value to memory address |
| 334 | `0x4af770` | **PTRSUB** | `(unique, 0x10000651, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x4af770` | **PTRSUB** | `(unique, 0x10000661, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x4af770` | **PTRSUB** | `(unique, 0x10000669, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x4af770` | **PTRSUB** | `(unique, 0x10000679, 8)` | `(unique, 0x10000651, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x4af770` | **PTRSUB** | `(unique, 0x10000689, 8)` | `(unique, 0x10000669, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x4af770` | **PTRSUB** | `(unique, 0x10000699, 8)` | `(unique, 0x10000679, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x4af770` | **PTRSUB** | `(unique, 0x100006a9, 8)` | `(unique, 0x10000689, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x4af770` | **PTRSUB** | `(unique, 0x100006b9, 8)` | `(unique, 0x10000699, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x4af770` | **PTRSUB** | `(unique, 0x100006c9, 8)` | `(unique, 0x100006a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x4af770` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100006b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x4af770` | **PTRSUB** | `(unique, 0x100006e1, 8)` | `(unique, 0x100006c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x4af770` | **PTRSUB** | `(unique, 0x100006f1, 8)` | `(unique, 0x100006e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x4af770` | **PTRSUB** | `(unique, 0x10000701, 8)` | `(unique, 0x100006f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x4af770` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000701, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x4af770` | **PTRSUB** | `(unique, 0x10000b84, 8)` | `(unique, 0x10000661, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x4af770` | **PTRSUB** | `(unique, 0x10000ba7, 8)` | `(unique, 0x10000b84, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x4af774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4)` | Store value to memory address |
| 351 | `0x4af774` | **PTRSUB** | `(unique, 0x10000719, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x4af774` | **PTRSUB** | `(unique, 0x10000729, 8)` | `(unique, 0x10000719, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x4af774` | **PTRSUB** | `(unique, 0x10000739, 8)` | `(unique, 0x10000729, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x4af774` | **PTRSUB** | `(unique, 0x10000749, 8)` | `(unique, 0x10000739, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x4af774` | **PTRSUB** | `(unique, 0x10000759, 8)` | `(unique, 0x10000749, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x4af774` | **PTRSUB** | `(unique, 0x10000769, 8)` | `(unique, 0x10000759, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x4af774` | **PTRSUB** | `(unique, 0x10000779, 8)` | `(unique, 0x10000769, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x4af774` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000779, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x4af77c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 360 | `0x4af77c` | **PTRSUB** | `(unique, 0x10000791, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x4af77c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000791, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x4af784` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 363 | `0x4af784` | **PTRSUB** | `(unique, 0x100007a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x4af784` | **PTRSUB** | `(unique, 0x100007b9, 8)` | `(unique, 0x100007a9, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x4af784` | **PTRSUB** | `(unique, 0x100007c9, 8)` | `(unique, 0x100007b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x4af784` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x4af788` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x10000ce0, 8), (const, 0x8000000, 8)` | Bitwise OR |
| 368 | `0x4af788` | **CAST** | `(unique, 0x10000ce0, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 369 | `0x4af78c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 370 | `0x4af78c` | **PTRSUB** | `(unique, 0x100007e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x4af78c` | **PTRSUB** | `(unique, 0x100007f1, 8)` | `(unique, 0x100007e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x4af78c` | **PTRSUB** | `(unique, 0x10000801, 8)` | `(unique, 0x100007f1, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x4af78c` | **PTRSUB** | `(unique, 0x10000811, 8)` | `(unique, 0x10000801, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x4af78c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000811, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x4af790` | **PTRSUB** | `(unique, 0x10000bfe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x4af790` | **PTRSUB** | `(unique, 0x10000c06, 8)` | `(unique, 0x10000bfe, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x4af790` | **PTRSUB** | `(unique, 0x10000c0e, 8)` | `(unique, 0x10000c06, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x4af790` | **PTRSUB** | `(unique, 0x10000c16, 8)` | `(unique, 0x10000c0e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x4af790` | **PTRSUB** | `(unique, 0x10000c1e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x4af790` | **PTRSUB** | `(unique, 0x10000c26, 8)` | `(unique, 0x10000c1e, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x4af790` | **PTRSUB** | `(unique, 0x10000c2e, 8)` | `(unique, 0x10000c26, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x4af790` | **PTRSUB** | `(unique, 0x10000c36, 8)` | `(unique, 0x10000c2e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x4af790` | **LOAD** | `(unique, 0x10000c3e, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c16, 8)` | Load value from memory address |
| 384 | `0x4af790` | **LOAD** | `(unique, 0x10000c42, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c36, 8)` | Load value from memory address |
| 385 | `0x4af794` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 386 | `0x4af794` | **PTRSUB** | `(unique, 0x10000831, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x4af794` | **PTRSUB** | `(unique, 0x10000841, 8)` | `(unique, 0x10000831, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x4af794` | **PTRSUB** | `(unique, 0x10000851, 8)` | `(unique, 0x10000841, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x4af794` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000851, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x4af798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c5e, 8), (unique, 0x10000c3e, 4)` | Store value to memory address |
| 391 | `0x4af798` | **PTRSUB** | `(unique, 0x10000869, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x4af798` | **PTRSUB** | `(unique, 0x10000c46, 8)` | `(unique, 0x10000869, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x4af798` | **PTRSUB** | `(unique, 0x10000c4e, 8)` | `(unique, 0x10000c46, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x4af798` | **PTRSUB** | `(unique, 0x10000c56, 8)` | `(unique, 0x10000c4e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x4af798` | **PTRSUB** | `(unique, 0x10000c5e, 8)` | `(unique, 0x10000c56, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x4af798` | **PTRSUB** | `(unique, 0x10000c66, 8)` | `(unique, 0x10000869, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x4af798` | **PTRSUB** | `(unique, 0x10000c6e, 8)` | `(unique, 0x10000c66, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x4af798` | **PTRSUB** | `(unique, 0x10000c76, 8)` | `(unique, 0x10000c6e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x4af798` | **PTRSUB** | `(unique, 0x10000c7e, 8)` | `(unique, 0x10000c76, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x4af798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c7e, 8), (unique, 0x10000c42, 4)` | Store value to memory address |
| 401 | `0x4af79c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 402 | `0x4af79c` | **PTRSUB** | `(unique, 0x10000899, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x4af79c` | **PTRSUB** | `(unique, 0x100008a9, 8)` | `(unique, 0x10000899, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x4af79c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008a9, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x4af7a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000ce8, 8)` | Store value to memory address |
| 406 | `0x4af7a0` | **PTRSUB** | `(unique, 0x100008c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x4af7a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008c1, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x4af7a0` | **CAST** | `(unique, 0x10000ce8, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 409 | `0x4af7a4` | **INT_AND** | `(unique, 0x1000012d, 1)` | `(unique, 0x10000cf0, 1), (const, 0x7, 1)` | Bitwise AND |
| 410 | `0x4af7a4` | **INT_AND** | `(unique, 0x1000012c, 1)` | `(unique, 0x10000cf1, 1), (const, 0xf8, 1)` | Bitwise AND |
| 411 | `0x4af7a4` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000012c, 1), (unique, 0x1000012d, 1)` | Bitwise OR |
| 412 | `0x4af7a4` | **CAST** | `(unique, 0x10000cf0, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 413 | `0x4af7a4` | **CAST** | `(unique, 0x10000cf1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 414 | `0x4af7a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000cf2, 1)` | Store value to memory address |
| 415 | `0x4af7a8` | **PTRSUB** | `(unique, 0x100008d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x4af7a8` | **PTRSUB** | `(unique, 0x100008e9, 8)` | `(unique, 0x100008d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x4af7a8` | **PTRSUB** | `(unique, 0x100008f9, 8)` | `(unique, 0x100008e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x4af7a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008f9, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x4af7a8` | **CAST** | `(unique, 0x10000cf2, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 420 | `0x4af7ac` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x10000cf3, 8)` | Direct function call |
| 421 | `0x4af7ac` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x4af7ac` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x4af7ac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x4af7ac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x4af7ac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x4af7ac` | **CAST** | `(unique, 0x10000cf3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 427 | `0x4af7b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 428 | `0x4af7b0` | **PTRSUB** | `(unique, 0x10000911, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x4af7b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000911, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x4af7b4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 431 | `0x4af7b4` | **CBRANCH** | `` | `(ram, 0x4af7cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 432 | `0x4af7b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 433 | `0x4af7bc` | **CBRANCH** | `` | `(ram, 0x4af7d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 434 | `0x4af7c4` | **CALL** | `` | `(ram, 0x32d840, 8), (unique, 0x10000cfb, 8)` | Direct function call |
| 435 | `0x4af7c4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x4af7c4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x4af7c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x4af7c4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x4af7c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x4af7c4` | **CAST** | `(unique, 0x10000cfb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 441 | `0x4af7c8` | **BRANCH** | `` | `(ram, 0x4af7d4, 1)` | Unconditional jump to target address |
| 442 | `0x4af7d0` | **CALL** | `` | `(ram, 0x32f7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 443 | `0x4af7d0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x4af7d0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x4af7d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x4af7d0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x4af7d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x4af7d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (stack, 0xffffffffffffff14, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x4af7d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x4af7d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x4af7d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x4af7d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x4af7ec` | **COPY** | `(unique, 0x10000154, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 454 | `0x4af7f0` | **CALL** | `` | `(ram, 0x4af8b8, 8), (unique, 0x10000d03, 8), (register, 0x4008, 4), (...` | Direct function call |
| 455 | `0x4af7f0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x4af7f0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x4af7f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x4af7f0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x4af7f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x4af7f0` | **CAST** | `(unique, 0x10000d03, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 461 | `0x4af7f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 462 | `0x4af7f4` | **PTRSUB** | `(unique, 0x10000929, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x4af7f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000929, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x4af7fc` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 465 | `0x4af7fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x4af800` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 467 | `0x4af800` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x4af800` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x4af800` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x4af800` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x4af800` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x4af814` | **CALL** | `` | `(ram, 0x322500, 8), (unique, 0x10000d0b, 8), (unique, 0x10000d13, 8),...` | Direct function call |
| 473 | `0x4af814` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x4af814` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x4af814` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x4af814` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x4af814` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x4af814` | **CAST** | `(unique, 0x10000d0b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 479 | `0x4af814` | **CAST** | `(unique, 0x10000d13, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 480 | `0x4af818` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x4af828` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (con...` | Direct function call |
| 482 | `0x4af828` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x4af828` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x4af828` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x4af828` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x4af828` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x4af82c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 488 | `0x4af82c` | **PTRSUB** | `(unique, 0x10000951, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x4af82c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000951, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x4af830` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x40c0, 4)` | P-code operation |
| 491 | `0x4af834` | **PTRSUB** | `(unique, 0x10000969, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x4af834` | **PTRSUB** | `(unique, 0x10000979, 8)` | `(unique, 0x10000969, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x4af834` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000979, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x4af83c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 495 | `0x4af83c` | **PTRSUB** | `(unique, 0x10000991, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x4af83c` | **PTRSUB** | `(unique, 0x100009a1, 8)` | `(unique, 0x10000991, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x4af83c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009a1, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x4af840` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 499 | `0x4af840` | **PTRSUB** | `(unique, 0x100009b9, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x4af840` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009b9, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x4af844` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 502 | `0x4af848` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 503 | `0x4af848` | **CBRANCH** | `` | `(ram, 0x4af84c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 504 | `0x4af848` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 505 | `0x4af84c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 506 | `0x4af84c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x4af84c` | **PTRSUB** | `(unique, 0x100009d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x4af84c` | **PTRSUB** | `(unique, 0x100009e1, 8)` | `(unique, 0x100009d1, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x4af84c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009e1, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x4af850` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 511 | `0x4af850` | **PTRSUB** | `(unique, 0x100009f9, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x4af850` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009f9, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x4af854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 514 | `0x4af854` | **PTRSUB** | `(unique, 0x10000a11, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x4af854` | **PTRSUB** | `(unique, 0x10000a21, 8)` | `(unique, 0x10000a11, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x4af854` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a21, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x4af858` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 518 | `0x4af858` | **PTRSUB** | `(unique, 0x10000a39, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x4af858` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a39, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x4af85c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 521 | `0x4af85c` | **PTRSUB** | `(unique, 0x10000a51, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x4af85c` | **PTRSUB** | `(unique, 0x10000a61, 8)` | `(unique, 0x10000a51, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x4af85c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a61, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x4af860` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 525 | `0x4af860` | **PTRSUB** | `(unique, 0x10000a79, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x4af860` | **PTRSUB** | `(unique, 0x10000a89, 8)` | `(unique, 0x10000a79, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x4af860` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a89, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x4af864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 529 | `0x4af864` | **PTRSUB** | `(unique, 0x10000aa1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x4af864` | **PTRSUB** | `(unique, 0x10000ab1, 8)` | `(unique, 0x10000aa1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x4af864` | **PTRSUB** | `(unique, 0x10000ac1, 8)` | `(unique, 0x10000ab1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x4af864` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000ac1, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x4af868` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 534 | `0x4af868` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x59e, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x4af86c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000d1b, 8)` | Store value to memory address |
| 536 | `0x4af86c` | **PTRSUB** | `(unique, 0x10000ae1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x4af86c` | **PTRSUB** | `(unique, 0x10000af1, 8)` | `(unique, 0x10000ae1, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x4af86c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000af1, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x4af86c` | **CAST** | `(unique, 0x10000d1b, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 540 | `0x4af870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 541 | `0x4af870` | **PTRSUB** | `(unique, 0x10000b09, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x4af870` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b09, 8), (const, 0x59e, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x4af874` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000d23, 8), (unique, 0x23700, 8)` | Direct function call |
| 544 | `0x4af874` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x4af874` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x4af874` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x4af874` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x4af874` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x4af874` | **CAST** | `(unique, 0x10000d23, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 550 | `0x4af880` | **INT_SLESSEQUAL** | `(unique, 0x10000baf, 1)` | `(unique, 0x34700, 4), (unique, 0x22f00, 4)` | Signed integer less-than-or-equal (<=) |
| 551 | `0x4af880` | **CBRANCH** | `` | `(ram, 0x4af534, 1), (unique, 0x10000baf, 1)` | Conditional branch based on boolean condition |
| 552 | `0x4af880` | **MULTIEQUAL** | `(unique, 0x10000bb0, 8)` | `(unique, 0x10000cb2, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x4af880` | **MULTIEQUAL** | `(unique, 0x10000bb8, 2)` | `(stack, 0xffffffffffffff14, 2), (stack, 0xffffffffffffff14, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x4af880` | **MULTIEQUAL** | `(unique, 0x10000bba, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x4af880` | **MULTIEQUAL** | `(unique, 0x10000bbe, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x4af880` | **MULTIEQUAL** | `(unique, 0x10000bc2, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x4af880` | **MULTIEQUAL** | `(unique, 0x10000bc6, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x4af880` | **MULTIEQUAL** | `(unique, 0x10000bca, 1)` | `(unique, 0x10000154, 1), (unique, 0x10000151, 1), (unique, 0x10000151...` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x4af880` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 560 | `0x4af880` | **COPY** | `(unique, 0x10000cb2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 561 | `0x4af8b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 562 | `0x4af8b4` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x10000bca, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_SUB | Floating-point subtraction |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_OR | Bitwise OR |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_b0 | (unique, 0x10000bbe, 4) | ? | — | 4174 | 5090 | 916 |
| local_b0 | (register, 0x5020, 4) | ? | — | 322 | 4152 | 3830 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4150 | 4150 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4150 | 4174 | 24 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4151 | 4174 | 23 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4151 | 5090 | 939 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4152 | 4153 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4153 | 4173 | 20 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4154 | 4155 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4155 | 4173 | 18 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4167 | 4173 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4167 | 5090 | 923 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4156 | 4157 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4157 | 4171 | 14 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4171 | 4172 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4158 | 4172 | 14 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 696 | 4159 | 3463 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4159 | 4170 | 11 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4161 | 4170 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4160 | 4170 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4162 | 4170 | 8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4162 | 4163 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4163 | 4164 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4164 | 4165 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4165 | 4166 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4166 | 5090 | 924 |
| local_ec | (unique, 0x10000bb8, 2) | ? | — | 4124 | 5088 | 964 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 4100 | 4100 | 0 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 4100 | 4124 | 24 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 4101 | 4124 | 23 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 4101 | 5088 | 987 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 4102 | 4103 | 1 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 4103 | 4123 | 20 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 4104 | 4105 | 1 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 554 | 4123 | 3569 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 4117 | 4123 | 6 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 4117 | 5088 | 971 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 4106 | 4107 | 1 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 4107 | 4121 | 14 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 4121 | 4122 | 1 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 4108 | 4122 | 14 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 4108 | 4109 | 1 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 4109 | 4120 | 11 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 4111 | 4120 | 9 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 4110 | 4120 | 10 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 4112 | 4120 | 8 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 4112 | 4113 | 1 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 4113 | 4114 | 1 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 4114 | 4115 | 1 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 4115 | 4116 | 1 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 4116 | 5088 | 972 |
| pLeader | (register, 0x4000, 8) | ? | — | 4749 | 5133 | 384 |
| CarRating | (register, 0x4008, 4) | ? | — | 775 | 775 | 0 |
| CStack_e0 | (unique, 0x10000bba, 4) | ? | — | 4149 | 5089 | 940 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 4125 | 4125 | 0 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 4125 | 4149 | 24 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 4126 | 4149 | 23 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 4126 | 5089 | 963 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 4127 | 5129 | 1002 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 449 | 5128 | 4679 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 4129 | 4130 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 4130 | 4148 | 18 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 4142 | 4148 | 6 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 4142 | 5089 | 947 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 4131 | 4132 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 4132 | 4146 | 14 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 4146 | 4147 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 4133 | 4147 | 14 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 4133 | 4134 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 4134 | 4145 | 11 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 4136 | 4145 | 9 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 4135 | 4145 | 10 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 4137 | 4145 | 8 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 4137 | 4138 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 4138 | 4139 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 4139 | 4140 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 4140 | 4141 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 4141 | 5089 | 948 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1287 | 4794 | 3507 |
| pCVar1 | (unique, 0x10000c86, 8) | ? | — | 1287 | 5123 | 3836 |
| pCVar1 | (unique, 0x10000c8e, 8) | ? | — | 1287 | 5124 | 3837 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 743 | 752 | 9 |
| CVar3 | (unique, 0x4a100, 1) | ? | — | 720 | 5142 | 4422 |
| CVar4 | (unique, 0x4a100, 1) | ? | — | 725 | 5143 | 4418 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 227 | 4787 | 4560 |
| pCVar11 | (register, 0x4058, 8) | ? | — | 689 | 4886 | 4197 |
| pCVar11 | (register, 0x40b8, 8) | ? | — | 679 | 2086 | 1407 |
| pCVar11 | (register, 0x40b8, 8) | ? | — | 673 | 2086 | 1413 |
| pCVar11 | (register, 0x40b8, 8) | ? | — | 906 | 4837 | 3931 |
| CVar12 | (register, 0x4050, 8) | ? | — | 709 | 5140 | 4431 |
| iVar13 | (unique, 0x34700, 4) | ? | — | 889 | 1269 | 380 |
| iVar13 | (unique, 0x34700, 4) | ? | — | 202 | 1269 | 1067 |
| iVar13 | (register, 0x4070, 4) | ? | — | 1269 | 2048 | 779 |
| this_00 | (unique, 0x10000bb0, 8) | ? | — | 2082 | 5087 | 3005 |
| this_00 | (unique, 0x10000c96, 8) | ? | — | 2082 | 5125 | 3043 |
| this_00 | (unique, 0x10000cb2, 8) | ? | — | 5087 | 5131 | 44 |
| this_00 | (register, 0x40a8, 8) | ? | — | 2082 | 5151 | 3069 |
| iVar14 | (register, 0x40c0, 4) | ? | — | 231 | 5094 | 4863 |
| iVar14 | (register, 0x40c0, 4) | ? | — | 3813 | 3814 | 1 |
| iVar14 | (register, 0x40e0, 4) | ? | — | 3814 | 3840 | 26 |
| pCVar15 | (register, 0x40d0, 8) | ? | — | 782 | 5002 | 4220 |
| fVar16 | (unique, 0x100000f2, 4) | ? | — | 454 | 5127 | 4673 |
| fVar16 | (unique, 0x10000c9e, 4) | ? | — | 3862 | 5126 | 1264 |
| fVar16 | (unique, 0x10000ca2, 4) | ? | — | 3862 | 5127 | 1265 |
| fVar16 | (unique, 0x10000ca6, 4) | ? | — | 3862 | 5128 | 1266 |
| fVar16 | (unique, 0x10000caa, 4) | ? | — | 3866 | 5129 | 1263 |
| fVar16 | (unique, 0x10000cae, 4) | ? | — | 3866 | 5130 | 1264 |
| fVar16 | (register, 0x5000, 4) | ? | — | 235 | 314 | 79 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1017 | 1018 | 1 |
| fVar16 | (register, 0x5000, 4) | ? | — | 850 | 3942 | 3092 |
| fVar16 | (register, 0x5000, 4) | ? | — | 832 | 3942 | 3110 |
| fVar16 | (register, 0x5000, 4) | ? | — | 3942 | 3943 | 1 |
| fVar16 | (register, 0x5160, 4) | ? | — | 962 | 3903 | 2941 |
| fVar16 | (register, 0x5160, 4) | ? | — | 931 | 3903 | 2972 |
| fVar16 | (register, 0x5160, 4) | ? | — | 1018 | 3903 | 2885 |
| fVar16 | (register, 0x5180, 4) | ? | — | 500 | 3862 | 3362 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 510 | 3885 | 3375 |
| UVar5 | (unique, 0x4a500, 2) | ? | — | 870 | 876 | 6 |
| sVar6 | (unique, 0x4a500, 2) | ? | — | 664 | 3957 | 3293 |
| sVar6 | (unique, 0x4c100, 2) | ? | — | 67 | 3957 | 3890 |
| sVar6 | (unique, 0x10000123, 2) | ? | — | 218 | 3957 | 3739 |
| bVar7 | (unique, 0x10000151, 1) | ? | — | 671 | 5093 | 4422 |
| bVar7 | (unique, 0x10000154, 1) | ? | — | 4743 | 5093 | 350 |
| bVar7 | (unique, 0x10000156, 1) | ? | — | 4740 | 4745 | 5 |
| bVar7 | (unique, 0x10000bca, 1) | ? | — | 1618 | 5093 | 3475 |
| RVar8 | (unique, 0x10000c42, 4) | ? | — | 5113 | 5122 | 9 |
| bVar9 | (register, 0x4000, 1) | ? | — | 364 | 4727 | 4363 |
| bVar9 | (register, 0x4000, 1) | ? | — | 431 | 436 | 5 |
| uVar10 | (register, 0x4000, 4) | ? | — | 64 | 71 | 7 |
| this | (register, 0x4000, 8) | ? | — | 224 | 5149 | 4925 |
| pTask | (register, 0x4000, 8) | ? | — | 784 | 5148 | 4364 |
| fVar17 | (register, 0x5000, 4) | ? | — | 967 | 3899 | 2932 |
| fVar17 | (register, 0x5000, 4) | ? | — | 937 | 3899 | 2962 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1027 | 3899 | 2872 |
| fVar17 | (register, 0x5180, 4) | ? | — | 1008 | 1027 | 19 |
| fVar18 | (register, 0x5020, 4) | ? | — | 972 | 2351 | 1379 |
| fVar18 | (register, 0x5020, 4) | ? | — | 943 | 2351 | 1408 |
| fVar18 | (register, 0x5020, 4) | ? | — | 1029 | 2351 | 1322 |
| fVar19 | (register, 0x5040, 4) | ? | — | 962 | 5139 | 4177 |
| Range | (register, 0x5140, 4) | ? | — | 147 | 550 | 403 |
| fVar20 | (register, 0x51e0, 4) | ? | — | 205 | 323 | 118 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pLeader | CVehicle * | 1 |
| CarRating | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar9 | bool | (register, 0x4000, 1) |
| bVar9 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_b0 | (unique, 0x10000bbe, 4) | 0x4af880 | MULTIEQUAL@0x4af53c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x4af53c | INDIRECT@0x4af544 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x4af684 | INDIRECT@0x4af690 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x4af708 | MULTIEQUAL@0x4af73c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x4af73c | INDIRECT@0x4af744 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x4af7d4 | INDIRECT@0x4af7f0 |
| local_ec | (unique, 0x10000bb8, 2) | 0x4af880 | MULTIEQUAL@0x4af53c |
| local_ec | (stack, 0xffffffffffffff14, 2) | 0x4af53c | INDIRECT@0x4af544 |
| local_ec | (stack, 0xffffffffffffff14, 2) | 0x4af684 | INDIRECT@0x4af690 |
| local_ec | (stack, 0xffffffffffffff14, 2) | 0x4af708 | MULTIEQUAL@0x4af73c |
| local_ec | (stack, 0xffffffffffffff14, 2) | 0x4af73c | INDIRECT@0x4af744 |
| local_ec | (stack, 0xffffffffffffff14, 2) | 0x4af7d4 | INDIRECT@0x4af7f0 |
| CStack_e0 | (unique, 0x10000bba, 4) | 0x4af880 | MULTIEQUAL@0x4af53c |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | 0x4af53c | INDIRECT@0x4af544 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | 0x4af684 | INDIRECT@0x4af690 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | 0x4af708 | MULTIEQUAL@0x4af73c |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | 0x4af73c | INDIRECT@0x4af744 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | 0x4af7d4 | INDIRECT@0x4af7f0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4af570 | PTRSUB@0x4af574, PTRSUB@0x4af578, PTRSUB@0x4af578 |
| pCVar11 | (register, 0x40b8, 8) | 0x4af73c | CALL@0x4af744 |
| iVar13 | (unique, 0x34700, 4) | 0x4af51c | INT_SLESSEQUAL@0x4af880 |
| this_00 | (unique, 0x10000bb0, 8) | 0x4af880 | MULTIEQUAL@0x4af53c |
| this_00 | (register, 0x40a8, 8) | 0x4af53c | CAST@0x4af86c, CAST@0x4af874, MULTIEQUAL@0x4af880, MULTIEQUAL@0x4af880 |
| iVar14 | (register, 0x40c0, 4) | 0x4af53c | INT_ADD@0x4af554, INT2FLOAT@0x4af830, INT_ADD@0x4af880, INT_ADD@0x4af534 |
| fVar16 | (unique, 0x100000f2, 4) | 0x4af5dc | COPY@0x4af604, FLOAT_SUB@0x4af614, COPY@0x4af624 |
| fVar16 | (register, 0x5000, 4) | 0x4af84c | STORE@0x4af84c |
| fVar16 | (register, 0x5160, 4) | 0x4af708 | FLOAT_MULT@0x4af714 |
| fVar16 | (register, 0x5180, 4) | 0x4af62c | FLOAT_LESSEQUAL@0x4af630, FLOAT_ADD@0x4af644 |
| sVar6 | (unique, 0x10000123, 2) | 0x4af53c | INT_SEXT@0x4af53c |
| bVar7 | (unique, 0x10000151, 1) | 0x4af53c | CBRANCH@0x4af6b0, MULTIEQUAL@0x4af880, MULTIEQUAL@0x4af880 |
| bVar7 | (unique, 0x10000bca, 1) | 0x4af880 | MULTIEQUAL@0x4af53c, COPY@0x4af8b4 |
| fVar17 | (register, 0x5000, 4) | 0x4af708 | FLOAT_MULT@0x4af718 |
| fVar18 | (register, 0x5020, 4) | 0x4af708 | FLOAT_MULT@0x4af71c |

### SSA Def-Use Graph

Nodes: 141 | Edges: 397

## Decompiler AST

Nodes: 1160 | Edges: 1159

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4af450 | — |
| block_1 | BlockNode | B1 | 0x4af51c | — |
| block_2 | BlockNode | B2 | 0x4af51c | — |
| block_3 | BlockNode | B3 | 0x4af53c | — |
| block_4 | BlockNode | B4 | 0x4af550 | — |
| block_5 | BlockNode | B5 | 0x4af570 | — |
| block_6 | BlockNode | B6 | 0x4af570 | — |
| block_7 | BlockNode | B7 | 0x4af5d8 | — |
| block_8 | BlockNode | B8 | 0x4af5dc | — |
| block_9 | BlockNode | B9 | 0x4af608 | — |
| block_10 | BlockNode | B10 | 0x4af628 | — |
| block_11 | BlockNode | B11 | 0x4af62c | — |
| block_12 | BlockNode | B12 | 0x4af634 | — |
| block_13 | BlockNode | B13 | 0x4af684 | — |
| block_14 | BlockNode | B14 | 0x4af6b0 | — |
| block_15 | BlockNode | B15 | 0x4af6bc | — |
| block_16 | BlockNode | B16 | 0x4af6ec | — |
| block_17 | BlockNode | B17 | 0x4af6e0 | — |
| block_18 | BlockNode | B18 | 0x4af708 | — |
| block_19 | BlockNode | B19 | 0x4af6b4 | — |
| block_20 | BlockNode | B20 | 0x4af73c | — |
| block_21 | BlockNode | B21 | 0x4af770 | — |
| block_22 | BlockNode | B22 | 0x4af758 | — |
| block_23 | BlockNode | B23 | 0x4af778 | — |
| block_24 | BlockNode | B24 | 0x4af7cc | — |
| block_25 | BlockNode | B25 | 0x4af7b8 | — |
| block_26 | BlockNode | B26 | 0x4af7c0 | — |
| block_27 | BlockNode | B27 | 0x4af7d4 | — |
| block_28 | BlockNode | B28 | 0x4af848 | — |
| block_29 | BlockNode | B29 | 0x4af84c | — |
| block_30 | BlockNode | B30 | 0x4af880 | — |
| block_31 | BlockNode | B31 | 0x4af884 | — |
| block_32 | BlockNode | B32 | 0x4af534 | — |
| stmt_0 | StmtNode | call | 0x4af488 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4af488 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff14, 2) (stack, 0xffffffffffffff14, 2), (const, 0x40, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4af488 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x40, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4af488 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x40, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4af488 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x40, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4af488 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x40, 4) | — | — |
| stmt_12 | StmtNode | load | 0x4af490 | 6 |
| expr_13 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4af490 | 7 |
| expr_15 | ExprNode | (register, 0x4058, 8) (unique, 0x4c100, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x4af490 | 8 |
| expr_17 | ExprNode | (unique, 0x10000161, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4af490 | 9 |
| expr_19 | ExprNode | (unique, 0x10000171, 8) (unique, 0x10000161, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4af490 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000171, 8), (const, 0x32, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4af498 | 11 |
| expr_23 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4af4a0 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_26 | StmtNode | load | 0x4af4b4 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4af4b4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000159, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4af4b4 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000159, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_32 | StmtNode | assignment | 0x4af4b8 | 16 |
| expr_33 | ExprNode | (register, 0x51a0, 4) (unique, 0x10000cba, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4af4b8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000cba, 4) (const, 0x4e6e6b28, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4af4c8 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_38 | StmtNode | load | 0x4af4d4 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4af4d4 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_42 | StmtNode | load | 0x4af4e0 | 21 |
| expr_43 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4af4e0 | 22 |
| expr_45 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4af4e0 | 23 |
| expr_47 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x100001a9, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4af4e0 | 24 |
| expr_49 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001b9, 8), (const, 0x30, 8) | — | — |
| stmt_50 | StmtNode | load | 0x4af4ec | 25 |
| expr_51 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4af4ec | 26 |
| expr_53 | ExprNode | (unique, 0x10000b3c, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4af4ec | 27 |
| expr_55 | ExprNode | (unique, 0x10000b4c, 8) (unique, 0x10000b3c, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4af4ec | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000b4c, 8), (const, 0xc, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4af4f0 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4af4f4 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4af508 | 31 |
| expr_63 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4af50c | 32 |
| expr_65 | ExprNode | (unique, 0x10000156, 1) (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4af510 | 33 |
| expr_67 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4af510 | 34 |
| expr_69 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x100001d1, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4af510 | 35 |
| expr_71 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x100001e1, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4af510 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001f1, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4af51c | 37 |
| expr_75 | ExprNode | (unique, 0x5400, 1) (const, 0x32, 4), (register, 0x4048, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x4af51c | 38 |
| expr_77 | ExprNode | None (const, 0x2, 1), (unique, 0x5400, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4af51c | 39 |
| expr_79 | ExprNode | (unique, 0x34700, 4) (const, 0x3, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4af51c | 40 |
| expr_81 | ExprNode | (unique, 0x34700, 4) (register, 0x4070, 4), (unique, 0x34700, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4af51c | 41 |
| expr_83 | ExprNode | (register, 0x4070, 4) (const, 0x2, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4af520 | 42 |
| expr_85 | ExprNode | (unique, 0x176400, 4) (register, 0x5140, 4), (const, 0x40000000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4af520 | 43 |
| expr_87 | ExprNode | (register, 0x51e0, 4) (unique, 0x176400, 4), (const, 0x40200000, 4) | — | — |
| stmt_88 | StmtNode | store | 0x4af52c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x4af52c | 45 |
| expr_91 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x59e, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x4af530 | 46 |
| expr_93 | ExprNode | None (ram, 0x4af53c, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4af530 | 47 |
| expr_95 | ExprNode | (unique, 0x10000c96, 8) (unique, 0x10000cbe, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4af530 | 48 |
| expr_97 | ExprNode | (unique, 0x10000cbe, 8) (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | load | 0x4af534 | 49 |
| expr_99 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4af534 | 50 |
| expr_101 | ExprNode | (register, 0x40e0, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4af534 | 51 |
| expr_103 | ExprNode | (unique, 0x10000211, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4af534 | 52 |
| expr_105 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000211, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4af534 | 53 |
| expr_107 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000221, 8), (const, 0x32, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4af53c | 54 |
| expr_109 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x10000123, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x4af53c | 55 |
| expr_111 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000c96, 8), (unique, 0x10000bb0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4af53c | 56 |
| expr_113 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (register, 0x40e0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4af53c | 57 |
| expr_115 | ExprNode | (unique, 0x10000123, 2) (unique, 0x4c100, 2), (unique, 0x4a500, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x4af53c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff14, 2) (stack, 0xffffffffffffff14, 2), (unique, 0x100... | — | — |
| stmt_118 | StmtNode | assignment | 0x4af53c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (unique, 0x100... | — | — |
| stmt_120 | StmtNode | assignment | 0x4af53c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (unique, 0x100... | — | — |
| stmt_122 | StmtNode | assignment | 0x4af53c | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (unique, 0x100... | — | — |
| stmt_124 | StmtNode | assignment | 0x4af53c | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (unique, 0x100... | — | — |
| stmt_126 | StmtNode | assignment | 0x4af53c | 63 |
| expr_127 | ExprNode | (unique, 0x10000151, 1) (unique, 0x10000156, 1), (unique, 0x10000bca, 1) | — | — |
| stmt_128 | StmtNode | call | 0x4af544 | 64 |
| expr_129 | ExprNode | (unique, 0x10000cc6, 8) (ram, 0x4aada8, 8), (unique, 0x7cb00, 4), (const, 0x1... | — | — |
| stmt_130 | StmtNode | assignment | 0x4af544 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff14, 2) (stack, 0xffffffffffffff14, 2), (const, 0xde, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4af544 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xde, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4af544 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xde, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4af544 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xde, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4af544 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xde, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4af544 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (unique, 0x10000cc6, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4af54c | 71 |
| expr_143 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x4af54c | 72 |
| expr_145 | ExprNode | None (ram, 0x4af6a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_146 | StmtNode | load | 0x4af550 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4af550 | 74 |
| expr_149 | ExprNode | (unique, 0x10000239, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4af550 | 75 |
| expr_151 | ExprNode | (unique, 0x10000249, 8) (unique, 0x10000239, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4af550 | 76 |
| expr_153 | ExprNode | (unique, 0x10000259, 8) (unique, 0x10000249, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4af550 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000259, 8), (const, 0x18, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4af554 | 78 |
| expr_157 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4af558 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (unique, 0x22f00, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4af55c | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4af560 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4af564 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | load | 0x4af568 | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_168 | StmtNode | load | 0x4af568 | 84 |
| expr_169 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4af568 | 85 |
| expr_171 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4af568 | 86 |
| expr_173 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_174 | StmtNode | load | 0x4af56c | 87 |
| expr_175 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4af56c | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x4af570 | 89 |
| expr_179 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x4af570 | 90 |
| expr_181 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000c86, 8), (unique, 0x10000c8e, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4af570 | 91 |
| expr_183 | ExprNode | (unique, 0x10000c86, 8) (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4af570 | 92 |
| expr_185 | ExprNode | (unique, 0x10000c8e, 8) (unique, 0x10000cce, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4af570 | 93 |
| expr_187 | ExprNode | (unique, 0x10000cce, 8) (unique, 0x23700, 8) | — | — |
| stmt_188 | StmtNode | load | 0x4af574 | 94 |
| expr_189 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4af574 | 95 |
| expr_191 | ExprNode | (unique, 0x10000299, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4af574 | 96 |
| expr_193 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x10000299, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4af574 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a9, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | load | 0x4af578 | 98 |
| expr_197 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000b8f, 8) | — | — |
| stmt_198 | StmtNode | load | 0x4af578 | 99 |
| expr_199 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4af578 | 100 |
| expr_201 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4af578 | 101 |
| expr_203 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4af578 | 102 |
| expr_205 | ExprNode | (unique, 0x100002d9, 8) (unique, 0x100002c9, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4af578 | 103 |
| expr_207 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002d9, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4af578 | 104 |
| expr_209 | ExprNode | (unique, 0x10000b64, 8) (unique, 0x100002c1, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4af578 | 105 |
| expr_211 | ExprNode | (unique, 0x10000b8f, 8) (unique, 0x10000b64, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4af57c | 106 |
| expr_213 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4af580 | 107 |
| expr_215 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4af584 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4af588 | 109 |
| expr_219 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (register, 0x51e0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4af588 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4af58c | 111 |
| expr_223 | ExprNode | (unique, 0x190f00, 4) (register, 0x5020, 4), (register, 0x51e0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4af58c | 112 |
| expr_225 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (unique, 0x190f00, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4af590 | 113 |
| expr_227 | ExprNode | (unique, 0x190f00, 4) (register, 0x5040, 4), (register, 0x51e0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4af590 | 114 |
| expr_229 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4af598 | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4af59c | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | — | — |
| stmt_234 | StmtNode | call | 0x4af5c4 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 1) (ram, 0x31fe60, 8), (unique, 0x23700, 8), (const, 0x447... | — | — |
| stmt_236 | StmtNode | assignment | 0x4af5c4 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff14, 2) (stack, 0xffffffffffffff14, 2), (const, 0x16c, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4af5c4 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x16c, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4af5c4 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff50, 4) (register, 0x5020, 4), (const, 0x16c, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4af5c4 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff54, 4) (register, 0x5040, 4), (const, 0x16c, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4af5c4 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff58, 4) (register, 0x5000, 4), (const, 0x16c, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4af5d0 | 123 |
| expr_247 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4af5d4 | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x4af5d8 | 125 |
| expr_251 | ExprNode | None (ram, 0x4af5dc, 1), (unique, 0x10000135, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x4af5d8 | 126 |
| expr_253 | ExprNode | (unique, 0x10000135, 1) (register, 0x4000, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x4af5d8 | 127 |
| expr_255 | ExprNode | (unique, 0x10000caa, 4) (stack, 0xffffffffffffff28, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4af5d8 | 128 |
| expr_257 | ExprNode | (unique, 0x10000cae, 4) (register, 0x51a0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4af5dc | 129 |
| expr_259 | ExprNode | (unique, 0x100000f2, 4) (unique, 0x10000caa, 4), (unique, 0x10000cae, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4af5dc | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | — | — |
| stmt_262 | StmtNode | call | 0x4af600 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 1) (ram, 0x31fe60, 8), (unique, 0x23700, 8), (const, 0xc47... | — | — |
| stmt_264 | StmtNode | assignment | 0x4af600 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff14, 2) (stack, 0xffffffffffffff14, 2), (const, 0x1af, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4af600 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x1af, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4af600 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x1af, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4af600 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x1af, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4af600 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x1af, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x4af604 | 137 |
| expr_275 | ExprNode | None (ram, 0x4af62c, 1), (register, 0x4000, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x4af604 | 138 |
| expr_277 | ExprNode | (unique, 0x10000c9e, 4) (unique, 0x100000f2, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4af610 | 139 |
| expr_279 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x4af614 | 140 |
| expr_281 | ExprNode | (register, 0x5020, 4) (unique, 0x100000f2, 4), (stack, 0xffffffffffffff58, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4af618 | 141 |
| expr_283 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4af61c | 142 |
| expr_285 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4af620 | 143 |
| expr_287 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x4af624 | 144 |
| expr_289 | ExprNode | None (ram, 0x4af62c, 1), (register, 0x100, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x4af624 | 145 |
| expr_291 | ExprNode | (unique, 0x10000ca2, 4) (unique, 0x100000f2, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4af628 | 146 |
| expr_293 | ExprNode | (unique, 0x10000ca6, 4) (stack, 0xffffffffffffff28, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4af62c | 147 |
| expr_295 | ExprNode | (register, 0x5180, 4) (unique, 0x10000c9e, 4), (unique, 0x10000ca2, 4), (uniq... | — | — |
| stmt_296 | StmtNode | assignment | 0x4af630 | 148 |
| expr_297 | ExprNode | (unique, 0x2800, 1) (register, 0x5180, 4), (unique, 0x10000cd6, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x4af630 | 149 |
| expr_299 | ExprNode | None (ram, 0x4af684, 1), (unique, 0x2800, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x4af630 | 150 |
| expr_301 | ExprNode | (unique, 0x10000cd6, 4) (const, 0x4e6e6b28, 4) | — | — |
| stmt_302 | StmtNode | load | 0x4af634 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000bdb, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4af634 | 152 |
| expr_305 | ExprNode | (unique, 0x10000319, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4af634 | 153 |
| expr_307 | ExprNode | (unique, 0x10000b6c, 8) (unique, 0x10000319, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4af634 | 154 |
| expr_309 | ExprNode | (unique, 0x10000b97, 8) (unique, 0x10000b6c, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4af634 | 155 |
| expr_311 | ExprNode | (unique, 0x10000bcb, 8) (unique, 0x10000b97, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4af634 | 156 |
| expr_313 | ExprNode | (unique, 0x10000bdb, 8) (unique, 0x10000bcb, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | load | 0x4af63c | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4af63c | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x36, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | call | 0x4af640 | 159 |
| expr_319 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4af640 | 160 |
| expr_321 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x1fd, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4af640 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff14, 2) (stack, 0xffffffffffffff14, 2), (const, 0x1fd, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4af640 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x1fd, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4af640 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x1fd, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4af640 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x1fd, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4af640 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x1fd, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4af644 | 166 |
| expr_333 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (register, 0x5000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4af64c | 167 |
| expr_335 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4af654 | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff14, 8) | — | — |
| stmt_338 | StmtNode | call | 0x4af678 | 169 |
| expr_339 | ExprNode | None (ram, 0x325800, 8), (unique, 0x23700, 8), (register, 0x5140, 4), (const,... | — | — |
| stmt_340 | StmtNode | assignment | 0x4af678 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff14, 2) (stack, 0xffffffffffffff14, 2), (const, 0x226, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4af678 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x226, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4af678 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x226, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4af678 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x226, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4af678 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff58, 4) (register, 0x5000, 4), (const, 0x226, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4af680 | 175 |
| expr_351 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff14, 2), (const, 0x0, 2) | — | — |
| stmt_352 | StmtNode | branch | 0x4af680 | 176 |
| expr_353 | ExprNode | None (ram, 0x4af6b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_354 | StmtNode | load | 0x4af684 | 177 |
| expr_355 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000be3, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4af684 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff14, 2) (stack, 0xffffffffffffff14, 2), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x4af684 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x4af684 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x4af684 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x4af684 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x4af684 | 183 |
| expr_367 | ExprNode | (unique, 0x10000331, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4af684 | 184 |
| expr_369 | ExprNode | (unique, 0x10000b74, 8) (unique, 0x10000331, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4af684 | 185 |
| expr_371 | ExprNode | (unique, 0x10000b9f, 8) (unique, 0x10000b74, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4af684 | 186 |
| expr_373 | ExprNode | (unique, 0x10000bd3, 8) (unique, 0x10000b9f, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4af684 | 187 |
| expr_375 | ExprNode | (unique, 0x10000be3, 8) (unique, 0x10000bd3, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | load | 0x4af68c | 188 |
| expr_377 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4af68c | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_380 | StmtNode | call | 0x4af690 | 190 |
| expr_381 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4af690 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff14, 2) (stack, 0xffffffffffffff14, 2), (const, 0x233, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4af690 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x233, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4af690 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x233, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4af690 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x233, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4af690 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x233, 4) | — | — |
| stmt_392 | StmtNode | branch | 0x4af6b0 | 196 |
| expr_393 | ExprNode | None (ram, 0x4af6bc, 1), (unique, 0x10000151, 1) | — | — |
| stmt_394 | StmtNode | load | 0x4af6b4 | 197 |
| expr_395 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4af6b4 | 198 |
| expr_397 | ExprNode | (unique, 0x10000339, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4af6b4 | 199 |
| expr_399 | ExprNode | (unique, 0x10000349, 8) (unique, 0x10000339, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x4af6b4 | 200 |
| expr_401 | ExprNode | (unique, 0x10000359, 8) (unique, 0x10000349, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x4af6b4 | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000359, 8), (const, 0x18, 8) | — | — |
| stmt_404 | StmtNode | branch | 0x4af6b8 | 202 |
| expr_405 | ExprNode | None (ram, 0x4af73c, 1) | — | — |
| stmt_406 | StmtNode | load | 0x4af6bc | 203 |
| expr_407 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4af6bc | 204 |
| expr_409 | ExprNode | (unique, 0x10000371, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4af6bc | 205 |
| expr_411 | ExprNode | (unique, 0x10000381, 8) (unique, 0x10000371, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x4af6bc | 206 |
| expr_413 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000381, 8), (const, 0x5a, 8) | — | — |
| stmt_414 | StmtNode | load | 0x4af6c0 | 207 |
| expr_415 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4af6c0 | 208 |
| expr_417 | ExprNode | (unique, 0x10000399, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4af6c0 | 209 |
| expr_419 | ExprNode | (unique, 0x100003a9, 8) (unique, 0x10000399, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x4af6c0 | 210 |
| expr_421 | ExprNode | (unique, 0x100003b9, 8) (unique, 0x100003a9, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4af6c0 | 211 |
| expr_423 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003b9, 8), (const, 0x18, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x4af6cc | 212 |
| expr_425 | ExprNode | (unique, 0x10000126, 1) (unique, 0x10000cda, 1), (const, 0x7, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x4af6cc | 213 |
| expr_427 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000126, 1), (const, 0x18, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x4af6cc | 214 |
| expr_429 | ExprNode | (unique, 0x10000cda, 1) (unique, 0x4a100, 1) | — | — |
| stmt_430 | StmtNode | store | 0x4af6d4 | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000cdb, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x4af6d4 | 216 |
| expr_433 | ExprNode | (unique, 0x100003d1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x4af6d4 | 217 |
| expr_435 | ExprNode | (unique, 0x100003e1, 8) (unique, 0x100003d1, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x4af6d4 | 218 |
| expr_437 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003e1, 8), (const, 0x5a, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x4af6d4 | 219 |
| expr_439 | ExprNode | (unique, 0x10000cdb, 1) (unique, 0x74700, 1) | — | — |
| stmt_440 | StmtNode | store | 0x4af6d8 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x4af6d8 | 221 |
| expr_443 | ExprNode | (unique, 0x100003f9, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x4af6d8 | 222 |
| expr_445 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003f9, 8), (const, 0x29, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x4af6dc | 223 |
| expr_447 | ExprNode | (unique, 0x31600, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | branch | 0x4af6dc | 224 |
| expr_449 | ExprNode | None (ram, 0x4af6ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_450 | StmtNode | load | 0x4af6e0 | 225 |
| expr_451 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_452 | StmtNode | load | 0x4af6e0 | 226 |
| expr_453 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x4af6e0 | 227 |
| expr_455 | ExprNode | (unique, 0xef00, 8) (register, 0x40b8, 8), (const, 0x10, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x4af6e0 | 228 |
| expr_457 | ExprNode | (unique, 0x1a2300, 8) (register, 0x40b8, 8), (const, 0x14, 8) | — | — |
| stmt_458 | StmtNode | load | 0x4af6e4 | 229 |
| expr_459 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x4af6e4 | 230 |
| expr_461 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x18, 8) | — | — |
| stmt_462 | StmtNode | branch | 0x4af6e8 | 231 |
| expr_463 | ExprNode | None (ram, 0x4af708, 1) | — | — |
| stmt_464 | StmtNode | load | 0x4af6ec | 232 |
| expr_465 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4af488 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 1 | 0x4af488 | (stack, 0xffffffffffffff14, 2) = indirect((stack, 0xffffffffffffff14, 2), (const, 0x40, 4)) | (stack, 0xffffffffffffff14, 2) | (stack, 0xffffffffffffff14, 2), (const, 0x40, 4) | inferred |
| 2 | 0x4af488 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x40, 4) | inferred |
| 3 | 0x4af488 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x40, 4) | inferred |
| 4 | 0x4af488 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x40, 4) | inferred |
| 5 | 0x4af488 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x40, 4) | inferred |
| 6 | 0x4af490 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 7 | 0x4af490 | (register, 0x4058, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4058, 8) | (unique, 0x4c100, 2) | inferred |
| 8 | 0x4af490 | (unique, 0x10000161, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4af490 | (unique, 0x10000171, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (unique, 0x10000161, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4af490 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000171, 8), (const, 0x32, 8) | inferred |
| 11 | 0x4af498 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 12 | 0x4af4a0 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 13 | 0x4af4b4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 14 | 0x4af4b4 | (unique, 0x10000159, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000159, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 15 | 0x4af4b4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000159, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000159, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 16 | 0x4af4b8 | (register, 0x51a0, 4) = copy((unique, 0x10000cba, 4)) | (register, 0x51a0, 4) | (unique, 0x10000cba, 4) | inferred |
| 17 | 0x4af4b8 | (unique, 0x10000cba, 4) = cast((const, 0x4e6e6b28, 4)) | (unique, 0x10000cba, 4) | (const, 0x4e6e6b28, 4) | inferred |
| 18 | 0x4af4c8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 19 | 0x4af4d4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x4af4d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 21 | 0x4af4e0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 22 | 0x4af4e0 | (unique, 0x100001a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4af4e0 | (unique, 0x100001b9, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (unique, 0x100001a9, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4af4e0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001b9, 8), (const, 0x30, 8) | inferred |
| 25 | 0x4af4ec | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x4af4ec | (unique, 0x10000b3c, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000b3c, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4af4ec | (unique, 0x10000b4c, 8) = ptrsub((unique, 0x10000b3c, 8), (const, 0x18, 8)) | (unique, 0x10000b4c, 8) | (unique, 0x10000b3c, 8), (const, 0x18, 8) | inferred |
| 28 | 0x4af4ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b4c, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b4c, 8), (const, 0xc, 8) | inferred |
| 29 | 0x4af4f0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 30 | 0x4af4f4 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 31 | 0x4af508 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 32 | 0x4af50c | (unique, 0x10000156, 1) = copy((const, 0x0, 1)) | (unique, 0x10000156, 1) | (const, 0x0, 1) | inferred |
| 33 | 0x4af510 | (unique, 0x100001d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4af510 | (unique, 0x100001e1, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (unique, 0x100001d1, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4af510 | (unique, 0x100001f1, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (unique, 0x100001e1, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4af510 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001f1, 8), (const, 0x8, 8) | inferred |
| 37 | 0x4af51c | (unique, 0x5400, 1) = int_sless((const, 0x32, 4), (register, 0x4048, 4)) | (unique, 0x5400, 1) | (const, 0x32, 4), (register, 0x4048, 4) | inferred |
| 38 | 0x4af51c | if ((unique, 0x5400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x5400, 1) | inferred |
| 39 | 0x4af51c | (unique, 0x34700, 4) = copy((const, 0x3, 4)) | (unique, 0x34700, 4) | (const, 0x3, 4) | inferred |
| 40 | 0x4af51c | (unique, 0x34700, 4) = phi((register, 0x4070, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4070, 4), (unique, 0x34700, 4) | inferred |
| 41 | 0x4af51c | (register, 0x4070, 4) = copy((const, 0x2, 4)) | (register, 0x4070, 4) | (const, 0x2, 4) | inferred |
| 42 | 0x4af520 | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (const, 0x40000000, 4) | inferred |
| 43 | 0x4af520 | (register, 0x51e0, 4) = float_add((unique, 0x176400, 4), (const, 0x40200000, 4)) | (register, 0x51e0, 4) | (unique, 0x176400, 4), (const, 0x40200000, 4) | inferred |
| 44 | 0x4af52c | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 45 | 0x4af52c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x59e, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x59e, 8) | inferred |
| 46 | 0x4af530 | branch((ram, 0x4af53c, 1)) |  | (ram, 0x4af53c, 1) | inferred |
| 47 | 0x4af530 | (unique, 0x10000c96, 8) = copy((unique, 0x10000cbe, 8)) | (unique, 0x10000c96, 8) | (unique, 0x10000cbe, 8) | inferred |
| 48 | 0x4af530 | (unique, 0x10000cbe, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000cbe, 8) | (register, 0x4000, 8) | inferred |
| 49 | 0x4af534 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 50 | 0x4af534 | (register, 0x40e0, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (register, 0x40e0, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 51 | 0x4af534 | (unique, 0x10000211, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4af534 | (unique, 0x10000221, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0x10000211, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4af534 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000221, 8), (const, 0x32, 8) | inferred |
| 54 | 0x4af53c | (unique, 0x7cb00, 4) = int_sext((unique, 0x10000123, 2)) | (unique, 0x7cb00, 4) | (unique, 0x10000123, 2) | inferred |
| 55 | 0x4af53c | (register, 0x40a8, 8) = phi((unique, 0x10000c96, 8), (unique, 0x10000bb0, 8)) | (register, 0x40a8, 8) | (unique, 0x10000c96, 8), (unique, 0x10000bb0, 8) | inferred |
| 56 | 0x4af53c | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40e0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40e0, 4) | inferred |
| 57 | 0x4af53c | (unique, 0x10000123, 2) = phi((unique, 0x4c100, 2), (unique, 0x4a500, 2)) | (unique, 0x10000123, 2) | (unique, 0x4c100, 2), (unique, 0x4a500, 2) | inferred |
| 58 | 0x4af53c | (stack, 0xffffffffffffff14, 2) = phi((stack, 0xffffffffffffff14, 2), (unique, 0x10000bb8, 2)) | (stack, 0xffffffffffffff14, 2) | (stack, 0xffffffffffffff14, 2), (unique, 0x10000bb8, 2) | inferred |
| 59 | 0x4af53c | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (unique, 0x10000bba, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (unique, 0x10000bba, 4) | inferred |
| 60 | 0x4af53c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (unique, 0x10000bbe, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (unique, 0x10000bbe, 4) | inferred |
| 61 | 0x4af53c | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (unique, 0x10000bc2, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (unique, 0x10000bc2, 4) | inferred |
| 62 | 0x4af53c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (unique, 0x10000bc6, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (unique, 0x10000bc6, 4) | inferred |
| 63 | 0x4af53c | (unique, 0x10000151, 1) = phi((unique, 0x10000156, 1), (unique, 0x10000bca, 1)) | (unique, 0x10000151, 1) | (unique, 0x10000156, 1), (unique, 0x10000bca, 1) | inferred |
| 64 | 0x4af544 | (unique, 0x10000cc6, 8) = (ram, 0x4aada8, 8)((unique, 0x7cb00, 4), (const, 0x1, 1)) | (unique, 0x10000cc6, 8) | (ram, 0x4aada8, 8), (unique, 0x7cb00, 4), (const, 0x1, 1) | inferred |
| 65 | 0x4af544 | (stack, 0xffffffffffffff14, 2) = indirect((stack, 0xffffffffffffff14, 2), (const, 0xde, 4)) | (stack, 0xffffffffffffff14, 2) | (stack, 0xffffffffffffff14, 2), (const, 0xde, 4) | inferred |
| 66 | 0x4af544 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xde, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xde, 4) | inferred |
| 67 | 0x4af544 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xde, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xde, 4) | inferred |
| 68 | 0x4af544 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xde, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xde, 4) | inferred |
| 69 | 0x4af544 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xde, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xde, 4) | inferred |
| 70 | 0x4af544 | (register, 0x4000, 8) = cast((unique, 0x10000cc6, 8)) | (register, 0x4000, 8) | (unique, 0x10000cc6, 8) | inferred |
| 71 | 0x4af54c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x4af54c | if ((unique, 0x31600, 1)) goto (ram, 0x4af6a0, 1) |  | (ram, 0x4af6a0, 1), (unique, 0x31600, 1) | inferred |
| 73 | 0x4af550 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x4af550 | (unique, 0x10000239, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x4af550 | (unique, 0x10000249, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (unique, 0x10000239, 8), (const, 0x0, 8) | inferred |
| 76 | 0x4af550 | (unique, 0x10000259, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x0, 8)) | (unique, 0x10000259, 8) | (unique, 0x10000249, 8), (const, 0x0, 8) | inferred |
| 77 | 0x4af550 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000259, 8), (const, 0x18, 8) | inferred |
| 78 | 0x4af554 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 79 | 0x4af558 | (register, 0x5000, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5000, 4) | (unique, 0x22f00, 4) | inferred |
| 80 | 0x4af55c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 81 | 0x4af560 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 82 | 0x4af564 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 83 | 0x4af568 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 84 | 0x4af568 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 85 | 0x4af568 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 86 | 0x4af568 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 87 | 0x4af56c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x4af56c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 89 | 0x4af570 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 90 | 0x4af570 | (unique, 0x3b500, 8) = phi((unique, 0x10000c86, 8), (unique, 0x10000c8e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000c86, 8), (unique, 0x10000c8e, 8) | inferred |
| 91 | 0x4af570 | (unique, 0x10000c86, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c86, 8) | (unique, 0x23700, 8) | inferred |
| 92 | 0x4af570 | (unique, 0x10000c8e, 8) = copy((unique, 0x10000cce, 8)) | (unique, 0x10000c8e, 8) | (unique, 0x10000cce, 8) | inferred |
| 93 | 0x4af570 | (unique, 0x10000cce, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000cce, 8) | (unique, 0x23700, 8) | inferred |
| 94 | 0x4af574 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x4af574 | (unique, 0x10000299, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 96 | 0x4af574 | (unique, 0x100002a9, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x0, 8)) | (unique, 0x100002a9, 8) | (unique, 0x10000299, 8), (const, 0x0, 8) | inferred |
| 97 | 0x4af574 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a9, 8), (const, 0x8, 8) | inferred |
| 98 | 0x4af578 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000b8f, 8) | exact |
| 99 | 0x4af578 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 100 | 0x4af578 | (unique, 0x100002c1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 101 | 0x4af578 | (unique, 0x100002c9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002c9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 102 | 0x4af578 | (unique, 0x100002d9, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x0, 8)) | (unique, 0x100002d9, 8) | (unique, 0x100002c9, 8), (const, 0x0, 8) | inferred |
| 103 | 0x4af578 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002d9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002d9, 8), (const, 0x4, 8) | inferred |
| 104 | 0x4af578 | (unique, 0x10000b64, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x0, 8)) | (unique, 0x10000b64, 8) | (unique, 0x100002c1, 8), (const, 0x0, 8) | inferred |
| 105 | 0x4af578 | (unique, 0x10000b8f, 8) = ptrsub((unique, 0x10000b64, 8), (const, 0x0, 8)) | (unique, 0x10000b8f, 8) | (unique, 0x10000b64, 8), (const, 0x0, 8) | inferred |
| 106 | 0x4af57c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 107 | 0x4af580 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 108 | 0x4af584 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 109 | 0x4af588 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x51e0, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x51e0, 4) | inferred |
| 110 | 0x4af588 | (register, 0x5000, 4) = float_sub((register, 0x50c0, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (unique, 0x190f00, 4) | inferred |
| 111 | 0x4af58c | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (register, 0x51e0, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (register, 0x51e0, 4) | inferred |
| 112 | 0x4af58c | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x190f00, 4) | inferred |
| 113 | 0x4af590 | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (register, 0x51e0, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (register, 0x51e0, 4) | inferred |
| 114 | 0x4af590 | (register, 0x5040, 4) = float_sub((register, 0x50a0, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (unique, 0x190f00, 4) | inferred |
| 115 | 0x4af598 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 116 | 0x4af59c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 117 | 0x4af5c4 | (register, 0x4000, 1) = (ram, 0x31fe60, 8)((unique, 0x23700, 8), (const, 0x447a0000, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31fe60, 8), (unique, 0x23700, 8), (const, 0x447a0000, 4), (... | inferred |
| 118 | 0x4af5c4 | (stack, 0xffffffffffffff14, 2) = indirect((stack, 0xffffffffffffff14, 2), (const, 0x16c, 4)) | (stack, 0xffffffffffffff14, 2) | (stack, 0xffffffffffffff14, 2), (const, 0x16c, 4) | inferred |
| 119 | 0x4af5c4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x16c, 4) | inferred |
| 120 | 0x4af5c4 | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5020, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5020, 4), (const, 0x16c, 4) | inferred |
| 121 | 0x4af5c4 | (stack, 0xffffffffffffff54, 4) = indirect((register, 0x5040, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5040, 4), (const, 0x16c, 4) | inferred |
| 122 | 0x4af5c4 | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5000, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5000, 4), (const, 0x16c, 4) | inferred |
| 123 | 0x4af5d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 124 | 0x4af5d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 125 | 0x4af5d8 | if ((unique, 0x10000135, 1)) goto (ram, 0x4af5dc, 1) |  | (ram, 0x4af5dc, 1), (unique, 0x10000135, 1) | inferred |
| 126 | 0x4af5d8 | (unique, 0x10000135, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000135, 1) | (register, 0x4000, 1) | inferred |
| 127 | 0x4af5d8 | (unique, 0x10000caa, 4) = copy((stack, 0xffffffffffffff28, 4)) | (unique, 0x10000caa, 4) | (stack, 0xffffffffffffff28, 4) | inferred |
| 128 | 0x4af5d8 | (unique, 0x10000cae, 4) = copy((register, 0x51a0, 4)) | (unique, 0x10000cae, 4) | (register, 0x51a0, 4) | inferred |
| 129 | 0x4af5dc | (unique, 0x100000f2, 4) = phi((unique, 0x10000caa, 4), (unique, 0x10000cae, 4)) | (unique, 0x100000f2, 4) | (unique, 0x10000caa, 4), (unique, 0x10000cae, 4) | inferred |
| 130 | 0x4af5dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 131 | 0x4af600 | (register, 0x4000, 1) = (ram, 0x31fe60, 8)((unique, 0x23700, 8), (const, 0xc47a0000, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31fe60, 8), (unique, 0x23700, 8), (const, 0xc47a0000, 4), (... | inferred |
| 132 | 0x4af600 | (stack, 0xffffffffffffff14, 2) = indirect((stack, 0xffffffffffffff14, 2), (const, 0x1af, 4)) | (stack, 0xffffffffffffff14, 2) | (stack, 0xffffffffffffff14, 2), (const, 0x1af, 4) | inferred |
| 133 | 0x4af600 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1af, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1af, 4) | inferred |
| 134 | 0x4af600 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1af, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1af, 4) | inferred |
| 135 | 0x4af600 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1af, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1af, 4) | inferred |
| 136 | 0x4af600 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1af, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1af, 4) | inferred |
| 137 | 0x4af604 | if ((register, 0x4000, 1)) goto (ram, 0x4af62c, 1) |  | (ram, 0x4af62c, 1), (register, 0x4000, 1) | inferred |
| 138 | 0x4af604 | (unique, 0x10000c9e, 4) = copy((unique, 0x100000f2, 4)) | (unique, 0x10000c9e, 4) | (unique, 0x100000f2, 4) | inferred |
| 139 | 0x4af610 | (register, 0x5040, 4) = float_sub((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff58, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 140 | 0x4af614 | (register, 0x5020, 4) = float_sub((unique, 0x100000f2, 4), (stack, 0xffffffffffffff58, 4)) | (register, 0x5020, 4) | (unique, 0x100000f2, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 141 | 0x4af618 | (register, 0x5040, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 142 | 0x4af61c | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 143 | 0x4af620 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 144 | 0x4af624 | if ((register, 0x100, 1)) goto (ram, 0x4af62c, 1) |  | (ram, 0x4af62c, 1), (register, 0x100, 1) | inferred |
| 145 | 0x4af624 | (unique, 0x10000ca2, 4) = copy((unique, 0x100000f2, 4)) | (unique, 0x10000ca2, 4) | (unique, 0x100000f2, 4) | inferred |
| 146 | 0x4af628 | (unique, 0x10000ca6, 4) = copy((stack, 0xffffffffffffff28, 4)) | (unique, 0x10000ca6, 4) | (stack, 0xffffffffffffff28, 4) | inferred |
| 147 | 0x4af62c | (register, 0x5180, 4) = phi((unique, 0x10000c9e, 4), (unique, 0x10000ca2, 4), (unique, 0x10000ca6, 4)) | (register, 0x5180, 4) | (unique, 0x10000c9e, 4), (unique, 0x10000ca2, 4), (unique, 0x10000c... | inferred |
| 148 | 0x4af630 | (unique, 0x2800, 1) = float_lessequal((register, 0x5180, 4), (unique, 0x10000cd6, 4)) | (unique, 0x2800, 1) | (register, 0x5180, 4), (unique, 0x10000cd6, 4) | inferred |
| 149 | 0x4af630 | if ((unique, 0x2800, 1)) goto (ram, 0x4af684, 1) |  | (ram, 0x4af684, 1), (unique, 0x2800, 1) | inferred |
| 150 | 0x4af630 | (unique, 0x10000cd6, 4) = cast((const, 0x4e6e6b28, 4)) | (unique, 0x10000cd6, 4) | (const, 0x4e6e6b28, 4) | inferred |
| 151 | 0x4af634 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000bdb, 8) | exact |
| 152 | 0x4af634 | (unique, 0x10000319, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000319, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 153 | 0x4af634 | (unique, 0x10000b6c, 8) = ptrsub((unique, 0x10000319, 8), (const, 0x0, 8)) | (unique, 0x10000b6c, 8) | (unique, 0x10000319, 8), (const, 0x0, 8) | inferred |
| 154 | 0x4af634 | (unique, 0x10000b97, 8) = ptrsub((unique, 0x10000b6c, 8), (const, 0x0, 8)) | (unique, 0x10000b97, 8) | (unique, 0x10000b6c, 8), (const, 0x0, 8) | inferred |
| 155 | 0x4af634 | (unique, 0x10000bcb, 8) = ptrsub((unique, 0x10000b97, 8), (const, 0x0, 8)) | (unique, 0x10000bcb, 8) | (unique, 0x10000b97, 8), (const, 0x0, 8) | inferred |
| 156 | 0x4af634 | (unique, 0x10000bdb, 8) = ptrsub((unique, 0x10000bcb, 8), (const, 0x0, 8)) | (unique, 0x10000bdb, 8) | (unique, 0x10000bcb, 8), (const, 0x0, 8) | inferred |
| 157 | 0x4af63c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 158 | 0x4af63c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x36, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x36, 8), (const, 0x8, 8) | inferred |
| 159 | 0x4af640 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 160 | 0x4af640 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x1fd, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x1fd, 4) | inferred |
| 161 | 0x4af640 | (stack, 0xffffffffffffff14, 2) = indirect((stack, 0xffffffffffffff14, 2), (const, 0x1fd, 4)) | (stack, 0xffffffffffffff14, 2) | (stack, 0xffffffffffffff14, 2), (const, 0x1fd, 4) | inferred |
| 162 | 0x4af640 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1fd, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1fd, 4) | inferred |
| 163 | 0x4af640 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1fd, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1fd, 4) | inferred |
| 164 | 0x4af640 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1fd, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1fd, 4) | inferred |
| 165 | 0x4af640 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1fd, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1fd, 4) | inferred |
| 166 | 0x4af644 | (register, 0x5000, 4) = float_add((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 167 | 0x4af64c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 168 | 0x4af654 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff14, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff14, 8) | inferred |
| 169 | 0x4af678 | (ram, 0x325800, 8)((unique, 0x23700, 8), (register, 0x5140, 4), (const, 0x1, 1), (unique, 0x23700, 8), (const, 0x2, 2), (const, 0x0, 8), (const, 0x0, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325800, 8), (unique, 0x23700, 8), (register, 0x5140, 4), (c... | inferred |
| 170 | 0x4af678 | (stack, 0xffffffffffffff14, 2) = indirect((stack, 0xffffffffffffff14, 2), (const, 0x226, 4)) | (stack, 0xffffffffffffff14, 2) | (stack, 0xffffffffffffff14, 2), (const, 0x226, 4) | inferred |
| 171 | 0x4af678 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x226, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x226, 4) | inferred |
| 172 | 0x4af678 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x226, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x226, 4) | inferred |
| 173 | 0x4af678 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x226, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x226, 4) | inferred |
| 174 | 0x4af678 | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5000, 4), (const, 0x226, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5000, 4), (const, 0x226, 4) | inferred |
| 175 | 0x4af680 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffff14, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff14, 2), (const, 0x0, 2) | inferred |
| 176 | 0x4af680 | if ((unique, 0x31500, 1)) goto (ram, 0x4af6b0, 1) |  | (ram, 0x4af6b0, 1), (unique, 0x31500, 1) | inferred |
| 177 | 0x4af684 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000be3, 8) | exact |
| 178 | 0x4af684 | (stack, 0xffffffffffffff14, 2) = phi((stack, 0xffffffffffffff14, 2), (stack, 0xffffffffffffff14, 2)) | (stack, 0xffffffffffffff14, 2) | (stack, 0xffffffffffffff14, 2), (stack, 0xffffffffffffff14, 2) | inferred |
| 179 | 0x4af684 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 180 | 0x4af684 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 181 | 0x4af684 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 182 | 0x4af684 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 183 | 0x4af684 | (unique, 0x10000331, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000331, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 184 | 0x4af684 | (unique, 0x10000b74, 8) = ptrsub((unique, 0x10000331, 8), (const, 0x0, 8)) | (unique, 0x10000b74, 8) | (unique, 0x10000331, 8), (const, 0x0, 8) | inferred |
| 185 | 0x4af684 | (unique, 0x10000b9f, 8) = ptrsub((unique, 0x10000b74, 8), (const, 0x0, 8)) | (unique, 0x10000b9f, 8) | (unique, 0x10000b74, 8), (const, 0x0, 8) | inferred |
| 186 | 0x4af684 | (unique, 0x10000bd3, 8) = ptrsub((unique, 0x10000b9f, 8), (const, 0x0, 8)) | (unique, 0x10000bd3, 8) | (unique, 0x10000b9f, 8), (const, 0x0, 8) | inferred |
| 187 | 0x4af684 | (unique, 0x10000be3, 8) = ptrsub((unique, 0x10000bd3, 8), (const, 0x0, 8)) | (unique, 0x10000be3, 8) | (unique, 0x10000bd3, 8), (const, 0x0, 8) | inferred |
| 188 | 0x4af68c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 189 | 0x4af68c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 190 | 0x4af690 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 191 | 0x4af690 | (stack, 0xffffffffffffff14, 2) = indirect((stack, 0xffffffffffffff14, 2), (const, 0x233, 4)) | (stack, 0xffffffffffffff14, 2) | (stack, 0xffffffffffffff14, 2), (const, 0x233, 4) | inferred |
| 192 | 0x4af690 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x233, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x233, 4) | inferred |
| 193 | 0x4af690 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x233, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x233, 4) | inferred |
| 194 | 0x4af690 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x233, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x233, 4) | inferred |
| 195 | 0x4af690 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x233, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x233, 4) | inferred |
| 196 | 0x4af6b0 | if ((unique, 0x10000151, 1)) goto (ram, 0x4af6bc, 1) |  | (ram, 0x4af6bc, 1), (unique, 0x10000151, 1) | inferred |
| 197 | 0x4af6b4 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 198 | 0x4af6b4 | (unique, 0x10000339, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000339, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 199 | 0x4af6b4 | (unique, 0x10000349, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x0, 8)) | (unique, 0x10000349, 8) | (unique, 0x10000339, 8), (const, 0x0, 8) | inferred |
| 200 | 0x4af6b4 | (unique, 0x10000359, 8) = ptrsub((unique, 0x10000349, 8), (const, 0x0, 8)) | (unique, 0x10000359, 8) | (unique, 0x10000349, 8), (const, 0x0, 8) | inferred |
| 201 | 0x4af6b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000359, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000359, 8), (const, 0x18, 8) | inferred |
| 202 | 0x4af6b8 | branch((ram, 0x4af73c, 1)) |  | (ram, 0x4af73c, 1) | inferred |
| 203 | 0x4af6bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 204 | 0x4af6bc | (unique, 0x10000371, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000371, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 205 | 0x4af6bc | (unique, 0x10000381, 8) = ptrsub((unique, 0x10000371, 8), (const, 0x0, 8)) | (unique, 0x10000381, 8) | (unique, 0x10000371, 8), (const, 0x0, 8) | inferred |
| 206 | 0x4af6bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000381, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000381, 8), (const, 0x5a, 8) | inferred |
| 207 | 0x4af6c0 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 208 | 0x4af6c0 | (unique, 0x10000399, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000399, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 209 | 0x4af6c0 | (unique, 0x100003a9, 8) = ptrsub((unique, 0x10000399, 8), (const, 0x0, 8)) | (unique, 0x100003a9, 8) | (unique, 0x10000399, 8), (const, 0x0, 8) | inferred |
| 210 | 0x4af6c0 | (unique, 0x100003b9, 8) = ptrsub((unique, 0x100003a9, 8), (const, 0x0, 8)) | (unique, 0x100003b9, 8) | (unique, 0x100003a9, 8), (const, 0x0, 8) | inferred |
| 211 | 0x4af6c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003b9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b9, 8), (const, 0x18, 8) | inferred |
| 212 | 0x4af6cc | (unique, 0x10000126, 1) = int_and((unique, 0x10000cda, 1), (const, 0x7, 1)) | (unique, 0x10000126, 1) | (unique, 0x10000cda, 1), (const, 0x7, 1) | inferred |
| 213 | 0x4af6cc | (unique, 0x74700, 1) = int_or((unique, 0x10000126, 1), (const, 0x18, 1)) | (unique, 0x74700, 1) | (unique, 0x10000126, 1), (const, 0x18, 1) | inferred |
| 214 | 0x4af6cc | (unique, 0x10000cda, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000cda, 1) | (unique, 0x4a100, 1) | inferred |
| 215 | 0x4af6d4 | *((unique, 0xbc00, 8)) = (unique, 0x10000cdb, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000cdb, 1) | exact |
| 216 | 0x4af6d4 | (unique, 0x100003d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 217 | 0x4af6d4 | (unique, 0x100003e1, 8) = ptrsub((unique, 0x100003d1, 8), (const, 0x0, 8)) | (unique, 0x100003e1, 8) | (unique, 0x100003d1, 8), (const, 0x0, 8) | inferred |
| 218 | 0x4af6d4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003e1, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003e1, 8), (const, 0x5a, 8) | inferred |
| 219 | 0x4af6d4 | (unique, 0x10000cdb, 1) = cast((unique, 0x74700, 1)) | (unique, 0x10000cdb, 1) | (unique, 0x74700, 1) | inferred |
| 220 | 0x4af6d8 | *((unique, 0xbc00, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | exact |
| 221 | 0x4af6d8 | (unique, 0x100003f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100003f9, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 222 | 0x4af6d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003f9, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003f9, 8), (const, 0x29, 8) | inferred |
| 223 | 0x4af6dc | (unique, 0x31600, 1) = int_equal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 224 | 0x4af6dc | if ((unique, 0x31600, 1)) goto (ram, 0x4af6ec, 1) |  | (ram, 0x4af6ec, 1), (unique, 0x31600, 1) | inferred |
| 225 | 0x4af6e0 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 226 | 0x4af6e0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 227 | 0x4af6e0 | (unique, 0xef00, 8) = ptrsub((register, 0x40b8, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x40b8, 8), (const, 0x10, 8) | inferred |
| 228 | 0x4af6e0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x40b8, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x40b8, 8), (const, 0x14, 8) | inferred |
| 229 | 0x4af6e4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 230 | 0x4af6e4 | (unique, 0xc000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 231 | 0x4af6e8 | branch((ram, 0x4af708, 1)) |  | (ram, 0x4af708, 1) | inferred |
| 232 | 0x4af6ec | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 233 | 0x4af6ec | (unique, 0x10000429, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000429, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 234 | 0x4af6ec | (unique, 0x10000439, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x0, 8)) | (unique, 0x10000439, 8) | (unique, 0x10000429, 8), (const, 0x0, 8) | inferred |
| 235 | 0x4af6ec | (unique, 0x10000449, 8) = ptrsub((unique, 0x10000439, 8), (const, 0x0, 8)) | (unique, 0x10000449, 8) | (unique, 0x10000439, 8), (const, 0x0, 8) | inferred |
| 236 | 0x4af6ec | (unique, 0x10000459, 8) = ptrsub((unique, 0x10000449, 8), (const, 0x8, 8)) | (unique, 0x10000459, 8) | (unique, 0x10000449, 8), (const, 0x8, 8) | inferred |
| 237 | 0x4af6ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000459, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000459, 8), (const, 0xc, 8) | inferred |
| 238 | 0x4af6f4 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5180, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5180, 4) | inferred |
| 239 | 0x4af6f4 | (stack, 0xffffffffffffff14, 2) = indirect((stack, 0xffffffffffffff14, 2), (const, 0x3f9, 4)) | (stack, 0xffffffffffffff14, 2) | (stack, 0xffffffffffffff14, 2), (const, 0x3f9, 4) | inferred |
| 240 | 0x4af6f4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x3f9, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x3f9, 4) | inferred |
| 241 | 0x4af6f4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x3f9, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x3f9, 4) | inferred |
| 242 | 0x4af6f4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x3f9, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x3f9, 4) | inferred |
| 243 | 0x4af6f4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x3f9, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x3f9, 4) | inferred |
| 244 | 0x4af6f8 | (register, 0x5160, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4) | inferred |
| 245 | 0x4af700 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5180, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5180, 4) | inferred |
| 246 | 0x4af700 | (stack, 0xffffffffffffff14, 2) = indirect((stack, 0xffffffffffffff14, 2), (const, 0x403, 4)) | (stack, 0xffffffffffffff14, 2) | (stack, 0xffffffffffffff14, 2), (const, 0x403, 4) | inferred |
| 247 | 0x4af700 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x403, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x403, 4) | inferred |
| 248 | 0x4af700 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x403, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x403, 4) | inferred |
| 249 | 0x4af700 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x403, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x403, 4) | inferred |
| 250 | 0x4af700 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x403, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x403, 4) | inferred |
| 251 | 0x4af704 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 252 | 0x4af708 | (register, 0x5040, 1) = *((const, 0x1b1, 4)) | (register, 0x5040, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 253 | 0x4af708 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 254 | 0x4af708 | (register, 0x5040, 4) = int_zext((register, 0x5040, 1)) | (register, 0x5040, 4) | (register, 0x5040, 1) | inferred |
| 255 | 0x4af708 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 256 | 0x4af708 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 257 | 0x4af708 | (stack, 0xffffffffffffff14, 2) = phi((stack, 0xffffffffffffff14, 2), (stack, 0xffffffffffffff14, 2)) | (stack, 0xffffffffffffff14, 2) | (stack, 0xffffffffffffff14, 2), (stack, 0xffffffffffffff14, 2) | inferred |
| 258 | 0x4af708 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 259 | 0x4af708 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 260 | 0x4af708 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 261 | 0x4af708 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 262 | 0x4af708 | (unique, 0x10000471, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000471, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 263 | 0x4af708 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000471, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000471, 8), (const, 0x40, 8) | inferred |
| 264 | 0x4af710 | (unique, 0x10000cdc, 4) = (const, 0x10a, 4)((register, 0x5040, 4)) | (unique, 0x10000cdc, 4) | (const, 0x10a, 4), (register, 0x5040, 4) | inferred |
| 265 | 0x4af710 | (register, 0x5040, 4) = cast((unique, 0x10000cdc, 4)) | (register, 0x5040, 4) | (unique, 0x10000cdc, 4) | inferred |
| 266 | 0x4af714 | (register, 0x5060, 4) = float_mult((register, 0x5160, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5160, 4), (register, 0x5040, 4) | inferred |
| 267 | 0x4af718 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 268 | 0x4af71c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 269 | 0x4af720 | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (const, 0x3ca3d70a, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x3ca3d70a, 4) | inferred |
| 270 | 0x4af724 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3ca3d70a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3ca3d70a, 4) | inferred |
| 271 | 0x4af728 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3ca3d70a, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3ca3d70a, 4) | inferred |
| 272 | 0x4af734 | *((unique, 0x10000b7c, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b7c, 8), (register, 0x5040, 4) | exact |
| 273 | 0x4af734 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 274 | 0x4af734 | (unique, 0x10000489, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000489, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 275 | 0x4af734 | (unique, 0x10000499, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000499, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 276 | 0x4af734 | (unique, 0x100004a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 277 | 0x4af734 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000489, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000489, 8), (const, 0x68, 8) | inferred |
| 278 | 0x4af734 | (unique, 0x100004b9, 8) = ptrsub((unique, 0x100004a1, 8), (const, 0x68, 8)) | (unique, 0x100004b9, 8) | (unique, 0x100004a1, 8), (const, 0x68, 8) | inferred |
| 279 | 0x4af734 | (unique, 0x100004c9, 8) = ptrsub((unique, 0x100004b9, 8), (const, 0x0, 8)) | (unique, 0x100004c9, 8) | (unique, 0x100004b9, 8), (const, 0x0, 8) | inferred |
| 280 | 0x4af734 | (unique, 0x282500, 8) = ptrsub((unique, 0x100004c9, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100004c9, 8), (const, 0x4, 8) | inferred |
| 281 | 0x4af734 | (unique, 0x10000b7c, 8) = ptrsub((unique, 0x10000499, 8), (const, 0x0, 8)) | (unique, 0x10000b7c, 8) | (unique, 0x10000499, 8), (const, 0x0, 8) | inferred |
| 282 | 0x4af738 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 283 | 0x4af738 | (unique, 0x100004e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 284 | 0x4af738 | (unique, 0x100004f1, 8) = ptrsub((unique, 0x100004e1, 8), (const, 0x68, 8)) | (unique, 0x100004f1, 8) | (unique, 0x100004e1, 8), (const, 0x68, 8) | inferred |
| 285 | 0x4af738 | (unique, 0x10000501, 8) = ptrsub((unique, 0x100004f1, 8), (const, 0x0, 8)) | (unique, 0x10000501, 8) | (unique, 0x100004f1, 8), (const, 0x0, 8) | inferred |
| 286 | 0x4af738 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000501, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000501, 8), (const, 0x8, 8) | inferred |
| 287 | 0x4af73c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 288 | 0x4af73c | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 289 | 0x4af73c | (stack, 0xffffffffffffff14, 2) = phi((stack, 0xffffffffffffff14, 2), (stack, 0xffffffffffffff14, 2)) | (stack, 0xffffffffffffff14, 2) | (stack, 0xffffffffffffff14, 2), (stack, 0xffffffffffffff14, 2) | inferred |
| 290 | 0x4af73c | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 291 | 0x4af73c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 292 | 0x4af73c | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 293 | 0x4af73c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 294 | 0x4af73c | (unique, 0x10000519, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000519, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 295 | 0x4af73c | (unique, 0x10000529, 8) = ptrsub((unique, 0x10000519, 8), (const, 0x0, 8)) | (unique, 0x10000529, 8) | (unique, 0x10000519, 8), (const, 0x0, 8) | inferred |
| 296 | 0x4af73c | (unique, 0x10000539, 8) = ptrsub((unique, 0x10000529, 8), (const, 0x0, 8)) | (unique, 0x10000539, 8) | (unique, 0x10000529, 8), (const, 0x0, 8) | inferred |
| 297 | 0x4af73c | (unique, 0x10000549, 8) = ptrsub((unique, 0x10000539, 8), (const, 0x0, 8)) | (unique, 0x10000549, 8) | (unique, 0x10000539, 8), (const, 0x0, 8) | inferred |
| 298 | 0x4af73c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000549, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000549, 8), (const, 0x18, 8) | inferred |
| 299 | 0x4af744 | (ram, 0x323730, 8)((register, 0x4000, 8), (register, 0x40b8, 8)) |  | (ram, 0x323730, 8), (register, 0x4000, 8), (register, 0x40b8, 8) | inferred |
| 300 | 0x4af744 | (stack, 0xffffffffffffff14, 2) = indirect((stack, 0xffffffffffffff14, 2), (const, 0x2a7, 4)) | (stack, 0xffffffffffffff14, 2) | (stack, 0xffffffffffffff14, 2), (const, 0x2a7, 4) | inferred |
| 301 | 0x4af744 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x2a7, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x2a7, 4) | inferred |
| 302 | 0x4af744 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2a7, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2a7, 4) | inferred |
| 303 | 0x4af744 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x2a7, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x2a7, 4) | inferred |
| 304 | 0x4af744 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2a7, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2a7, 4) | inferred |
| 305 | 0x4af74c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 306 | 0x4af74c | (unique, 0x10000561, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000561, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 307 | 0x4af74c | (unique, 0x10000571, 8) = ptrsub((unique, 0x10000561, 8), (const, 0x0, 8)) | (unique, 0x10000571, 8) | (unique, 0x10000561, 8), (const, 0x0, 8) | inferred |
| 308 | 0x4af74c | (unique, 0x10000581, 8) = ptrsub((unique, 0x10000571, 8), (const, 0x0, 8)) | (unique, 0x10000581, 8) | (unique, 0x10000571, 8), (const, 0x0, 8) | inferred |
| 309 | 0x4af74c | (unique, 0x10000591, 8) = ptrsub((unique, 0x10000581, 8), (const, 0x0, 8)) | (unique, 0x10000591, 8) | (unique, 0x10000581, 8), (const, 0x0, 8) | inferred |
| 310 | 0x4af74c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000591, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000591, 8), (const, 0x18, 8) | inferred |
| 311 | 0x4af754 | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 312 | 0x4af754 | if ((unique, 0x31600, 1)) goto (ram, 0x4af770, 1) |  | (ram, 0x4af770, 1), (unique, 0x31600, 1) | inferred |
| 313 | 0x4af758 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff50, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff50, 4) | exact |
| 314 | 0x4af758 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 315 | 0x4af75c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 316 | 0x4af75c | (unique, 0x100005b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 317 | 0x4af75c | (unique, 0x100005c1, 8) = ptrsub((unique, 0x100005b1, 8), (const, 0x0, 8)) | (unique, 0x100005c1, 8) | (unique, 0x100005b1, 8), (const, 0x0, 8) | inferred |
| 318 | 0x4af75c | (unique, 0x100005d1, 8) = ptrsub((unique, 0x100005c1, 8), (const, 0x0, 8)) | (unique, 0x100005d1, 8) | (unique, 0x100005c1, 8), (const, 0x0, 8) | inferred |
| 319 | 0x4af75c | (unique, 0x100005e1, 8) = ptrsub((unique, 0x100005d1, 8), (const, 0x0, 8)) | (unique, 0x100005e1, 8) | (unique, 0x100005d1, 8), (const, 0x0, 8) | inferred |
| 320 | 0x4af75c | (unique, 0xc200, 8) = ptrsub((unique, 0x100005e1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005e1, 8), (const, 0x18, 8) | inferred |
| 321 | 0x4af760 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff54, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff54, 4) | exact |
| 322 | 0x4af760 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x34, 8) | inferred |
| 323 | 0x4af764 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 324 | 0x4af764 | (unique, 0x10000601, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000601, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 325 | 0x4af764 | (unique, 0x10000611, 8) = ptrsub((unique, 0x10000601, 8), (const, 0x0, 8)) | (unique, 0x10000611, 8) | (unique, 0x10000601, 8), (const, 0x0, 8) | inferred |
| 326 | 0x4af764 | (unique, 0x10000621, 8) = ptrsub((unique, 0x10000611, 8), (const, 0x0, 8)) | (unique, 0x10000621, 8) | (unique, 0x10000611, 8), (const, 0x0, 8) | inferred |
| 327 | 0x4af764 | (unique, 0x10000631, 8) = ptrsub((unique, 0x10000621, 8), (const, 0x0, 8)) | (unique, 0x10000631, 8) | (unique, 0x10000621, 8), (const, 0x0, 8) | inferred |
| 328 | 0x4af764 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000631, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000631, 8), (const, 0x18, 8) | inferred |
| 329 | 0x4af768 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff58, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4) | exact |
| 330 | 0x4af768 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 331 | 0x4af76c | branch((ram, 0x4af778, 1)) |  | (ram, 0x4af778, 1) | inferred |
| 332 | 0x4af770 | *((unique, 0x10000ba7, 8)) = (stack, 0xffffffffffffff50, 4) |  | (const, 0x1b1, 4), (unique, 0x10000ba7, 8), (stack, 0xfffffffffffff... | exact |
| 333 | 0x4af770 | *((unique, 0x73e00, 8)) = (stack, 0xffffffffffffff54, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff54... | exact |
| 334 | 0x4af770 | (unique, 0x10000651, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000651, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 335 | 0x4af770 | (unique, 0x10000661, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000661, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 336 | 0x4af770 | (unique, 0x10000669, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000669, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 337 | 0x4af770 | (unique, 0x10000679, 8) = ptrsub((unique, 0x10000651, 8), (const, 0x0, 8)) | (unique, 0x10000679, 8) | (unique, 0x10000651, 8), (const, 0x0, 8) | inferred |
| 338 | 0x4af770 | (unique, 0x10000689, 8) = ptrsub((unique, 0x10000669, 8), (const, 0x0, 8)) | (unique, 0x10000689, 8) | (unique, 0x10000669, 8), (const, 0x0, 8) | inferred |
| 339 | 0x4af770 | (unique, 0x10000699, 8) = ptrsub((unique, 0x10000679, 8), (const, 0x0, 8)) | (unique, 0x10000699, 8) | (unique, 0x10000679, 8), (const, 0x0, 8) | inferred |
| 340 | 0x4af770 | (unique, 0x100006a9, 8) = ptrsub((unique, 0x10000689, 8), (const, 0x0, 8)) | (unique, 0x100006a9, 8) | (unique, 0x10000689, 8), (const, 0x0, 8) | inferred |
| 341 | 0x4af770 | (unique, 0x100006b9, 8) = ptrsub((unique, 0x10000699, 8), (const, 0x0, 8)) | (unique, 0x100006b9, 8) | (unique, 0x10000699, 8), (const, 0x0, 8) | inferred |
| 342 | 0x4af770 | (unique, 0x100006c9, 8) = ptrsub((unique, 0x100006a9, 8), (const, 0x0, 8)) | (unique, 0x100006c9, 8) | (unique, 0x100006a9, 8), (const, 0x0, 8) | inferred |
| 343 | 0x4af770 | (unique, 0xef00, 8) = ptrsub((unique, 0x100006b9, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100006b9, 8), (const, 0x8, 8) | inferred |
| 344 | 0x4af770 | (unique, 0x100006e1, 8) = ptrsub((unique, 0x100006c9, 8), (const, 0x8, 8)) | (unique, 0x100006e1, 8) | (unique, 0x100006c9, 8), (const, 0x8, 8) | inferred |
| 345 | 0x4af770 | (unique, 0x100006f1, 8) = ptrsub((unique, 0x100006e1, 8), (const, 0x0, 8)) | (unique, 0x100006f1, 8) | (unique, 0x100006e1, 8), (const, 0x0, 8) | inferred |
| 346 | 0x4af770 | (unique, 0x10000701, 8) = ptrsub((unique, 0x100006f1, 8), (const, 0x0, 8)) | (unique, 0x10000701, 8) | (unique, 0x100006f1, 8), (const, 0x0, 8) | inferred |
| 347 | 0x4af770 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000701, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000701, 8), (const, 0x4, 8) | inferred |
| 348 | 0x4af770 | (unique, 0x10000b84, 8) = ptrsub((unique, 0x10000661, 8), (const, 0x0, 8)) | (unique, 0x10000b84, 8) | (unique, 0x10000661, 8), (const, 0x0, 8) | inferred |
| 349 | 0x4af770 | (unique, 0x10000ba7, 8) = ptrsub((unique, 0x10000b84, 8), (const, 0x0, 8)) | (unique, 0x10000ba7, 8) | (unique, 0x10000b84, 8), (const, 0x0, 8) | inferred |
| 350 | 0x4af774 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff58, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4) | exact |
| 351 | 0x4af774 | (unique, 0x10000719, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000719, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 352 | 0x4af774 | (unique, 0x10000729, 8) = ptrsub((unique, 0x10000719, 8), (const, 0x0, 8)) | (unique, 0x10000729, 8) | (unique, 0x10000719, 8), (const, 0x0, 8) | inferred |
| 353 | 0x4af774 | (unique, 0x10000739, 8) = ptrsub((unique, 0x10000729, 8), (const, 0x0, 8)) | (unique, 0x10000739, 8) | (unique, 0x10000729, 8), (const, 0x0, 8) | inferred |
| 354 | 0x4af774 | (unique, 0x10000749, 8) = ptrsub((unique, 0x10000739, 8), (const, 0x0, 8)) | (unique, 0x10000749, 8) | (unique, 0x10000739, 8), (const, 0x0, 8) | inferred |
| 355 | 0x4af774 | (unique, 0x10000759, 8) = ptrsub((unique, 0x10000749, 8), (const, 0x8, 8)) | (unique, 0x10000759, 8) | (unique, 0x10000749, 8), (const, 0x8, 8) | inferred |
| 356 | 0x4af774 | (unique, 0x10000769, 8) = ptrsub((unique, 0x10000759, 8), (const, 0x0, 8)) | (unique, 0x10000769, 8) | (unique, 0x10000759, 8), (const, 0x0, 8) | inferred |
| 357 | 0x4af774 | (unique, 0x10000779, 8) = ptrsub((unique, 0x10000769, 8), (const, 0x0, 8)) | (unique, 0x10000779, 8) | (unique, 0x10000769, 8), (const, 0x0, 8) | inferred |
| 358 | 0x4af774 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000779, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000779, 8), (const, 0x8, 8) | inferred |
| 359 | 0x4af77c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 360 | 0x4af77c | (unique, 0x10000791, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000791, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 361 | 0x4af77c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000791, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000791, 8), (const, 0x568, 8) | inferred |
| 362 | 0x4af784 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 363 | 0x4af784 | (unique, 0x100007a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 364 | 0x4af784 | (unique, 0x100007b9, 8) = ptrsub((unique, 0x100007a9, 8), (const, 0x68, 8)) | (unique, 0x100007b9, 8) | (unique, 0x100007a9, 8), (const, 0x68, 8) | inferred |
| 365 | 0x4af784 | (unique, 0x100007c9, 8) = ptrsub((unique, 0x100007b9, 8), (const, 0x0, 8)) | (unique, 0x100007c9, 8) | (unique, 0x100007b9, 8), (const, 0x0, 8) | inferred |
| 366 | 0x4af784 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007c9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007c9, 8), (const, 0x8, 8) | inferred |
| 367 | 0x4af788 | (register, 0x4050, 8) = int_or((unique, 0x10000ce0, 8), (const, 0x8000000, 8)) | (register, 0x4050, 8) | (unique, 0x10000ce0, 8), (const, 0x8000000, 8) | inferred |
| 368 | 0x4af788 | (unique, 0x10000ce0, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000ce0, 8) | (register, 0x4050, 8) | inferred |
| 369 | 0x4af78c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 370 | 0x4af78c | (unique, 0x100007e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 371 | 0x4af78c | (unique, 0x100007f1, 8) = ptrsub((unique, 0x100007e1, 8), (const, 0x0, 8)) | (unique, 0x100007f1, 8) | (unique, 0x100007e1, 8), (const, 0x0, 8) | inferred |
| 372 | 0x4af78c | (unique, 0x10000801, 8) = ptrsub((unique, 0x100007f1, 8), (const, 0x68, 8)) | (unique, 0x10000801, 8) | (unique, 0x100007f1, 8), (const, 0x68, 8) | inferred |
| 373 | 0x4af78c | (unique, 0x10000811, 8) = ptrsub((unique, 0x10000801, 8), (const, 0x0, 8)) | (unique, 0x10000811, 8) | (unique, 0x10000801, 8), (const, 0x0, 8) | inferred |
| 374 | 0x4af78c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000811, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000811, 8), (const, 0x8, 8) | inferred |
| 375 | 0x4af790 | (unique, 0x10000bfe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000bfe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 376 | 0x4af790 | (unique, 0x10000c06, 8) = ptrsub((unique, 0x10000bfe, 8), (const, 0x68, 8)) | (unique, 0x10000c06, 8) | (unique, 0x10000bfe, 8), (const, 0x68, 8) | inferred |
| 377 | 0x4af790 | (unique, 0x10000c0e, 8) = ptrsub((unique, 0x10000c06, 8), (const, 0x0, 8)) | (unique, 0x10000c0e, 8) | (unique, 0x10000c06, 8), (const, 0x0, 8) | inferred |
| 378 | 0x4af790 | (unique, 0x10000c16, 8) = ptrsub((unique, 0x10000c0e, 8), (const, 0x0, 8)) | (unique, 0x10000c16, 8) | (unique, 0x10000c0e, 8), (const, 0x0, 8) | inferred |
| 379 | 0x4af790 | (unique, 0x10000c1e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000c1e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 380 | 0x4af790 | (unique, 0x10000c26, 8) = ptrsub((unique, 0x10000c1e, 8), (const, 0x68, 8)) | (unique, 0x10000c26, 8) | (unique, 0x10000c1e, 8), (const, 0x68, 8) | inferred |
| 381 | 0x4af790 | (unique, 0x10000c2e, 8) = ptrsub((unique, 0x10000c26, 8), (const, 0x0, 8)) | (unique, 0x10000c2e, 8) | (unique, 0x10000c26, 8), (const, 0x0, 8) | inferred |
| 382 | 0x4af790 | (unique, 0x10000c36, 8) = ptrsub((unique, 0x10000c2e, 8), (const, 0x4, 8)) | (unique, 0x10000c36, 8) | (unique, 0x10000c2e, 8), (const, 0x4, 8) | inferred |
| 383 | 0x4af790 | (unique, 0x10000c3e, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000c3e, 4) | (const, 0x1b1, 4), (unique, 0x10000c16, 8) | exact |
| 384 | 0x4af790 | (unique, 0x10000c42, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000c42, 4) | (const, 0x1b1, 4), (unique, 0x10000c36, 8) | exact |
| 385 | 0x4af794 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 386 | 0x4af794 | (unique, 0x10000831, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000831, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 387 | 0x4af794 | (unique, 0x10000841, 8) = ptrsub((unique, 0x10000831, 8), (const, 0x0, 8)) | (unique, 0x10000841, 8) | (unique, 0x10000831, 8), (const, 0x0, 8) | inferred |
| 388 | 0x4af794 | (unique, 0x10000851, 8) = ptrsub((unique, 0x10000841, 8), (const, 0x0, 8)) | (unique, 0x10000851, 8) | (unique, 0x10000841, 8), (const, 0x0, 8) | inferred |
| 389 | 0x4af794 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000851, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000851, 8), (const, 0x5a, 8) | inferred |
| 390 | 0x4af798 | *((unique, 0x10000c5e, 8)) = (unique, 0x10000c3e, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c5e, 8), (unique, 0x10000c3e, 4) | exact |
| 391 | 0x4af798 | (unique, 0x10000869, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000869, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 392 | 0x4af798 | (unique, 0x10000c46, 8) = ptrsub((unique, 0x10000869, 8), (const, 0x0, 8)) | (unique, 0x10000c46, 8) | (unique, 0x10000869, 8), (const, 0x0, 8) | inferred |
| 393 | 0x4af798 | (unique, 0x10000c4e, 8) = ptrsub((unique, 0x10000c46, 8), (const, 0x68, 8)) | (unique, 0x10000c4e, 8) | (unique, 0x10000c46, 8), (const, 0x68, 8) | inferred |
| 394 | 0x4af798 | (unique, 0x10000c56, 8) = ptrsub((unique, 0x10000c4e, 8), (const, 0x0, 8)) | (unique, 0x10000c56, 8) | (unique, 0x10000c4e, 8), (const, 0x0, 8) | inferred |
| 395 | 0x4af798 | (unique, 0x10000c5e, 8) = ptrsub((unique, 0x10000c56, 8), (const, 0x0, 8)) | (unique, 0x10000c5e, 8) | (unique, 0x10000c56, 8), (const, 0x0, 8) | inferred |
| 396 | 0x4af798 | (unique, 0x10000c66, 8) = ptrsub((unique, 0x10000869, 8), (const, 0x0, 8)) | (unique, 0x10000c66, 8) | (unique, 0x10000869, 8), (const, 0x0, 8) | inferred |
| 397 | 0x4af798 | (unique, 0x10000c6e, 8) = ptrsub((unique, 0x10000c66, 8), (const, 0x68, 8)) | (unique, 0x10000c6e, 8) | (unique, 0x10000c66, 8), (const, 0x68, 8) | inferred |
| 398 | 0x4af798 | (unique, 0x10000c76, 8) = ptrsub((unique, 0x10000c6e, 8), (const, 0x0, 8)) | (unique, 0x10000c76, 8) | (unique, 0x10000c6e, 8), (const, 0x0, 8) | inferred |
| 399 | 0x4af798 | (unique, 0x10000c7e, 8) = ptrsub((unique, 0x10000c76, 8), (const, 0x4, 8)) | (unique, 0x10000c7e, 8) | (unique, 0x10000c76, 8), (const, 0x4, 8) | inferred |
| 400 | 0x4af798 | *((unique, 0x10000c7e, 8)) = (unique, 0x10000c42, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c7e, 8), (unique, 0x10000c42, 4) | exact |
| 401 | 0x4af79c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 402 | 0x4af79c | (unique, 0x10000899, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000899, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 403 | 0x4af79c | (unique, 0x100008a9, 8) = ptrsub((unique, 0x10000899, 8), (const, 0x0, 8)) | (unique, 0x100008a9, 8) | (unique, 0x10000899, 8), (const, 0x0, 8) | inferred |
| 404 | 0x4af79c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100008a9, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100008a9, 8), (const, 0x5a, 8) | inferred |
| 405 | 0x4af7a0 | *((unique, 0xc200, 8)) = (unique, 0x10000ce8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000ce8, 8) | exact |
| 406 | 0x4af7a0 | (unique, 0x100008c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 407 | 0x4af7a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008c1, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x100008c1, 8), (const, 0x568, 8) | inferred |
| 408 | 0x4af7a0 | (unique, 0x10000ce8, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000ce8, 8) | (register, 0x4050, 8) | inferred |
| 409 | 0x4af7a4 | (unique, 0x1000012d, 1) = int_and((unique, 0x10000cf0, 1), (const, 0x7, 1)) | (unique, 0x1000012d, 1) | (unique, 0x10000cf0, 1), (const, 0x7, 1) | inferred |
| 410 | 0x4af7a4 | (unique, 0x1000012c, 1) = int_and((unique, 0x10000cf1, 1), (const, 0xf8, 1)) | (unique, 0x1000012c, 1) | (unique, 0x10000cf1, 1), (const, 0xf8, 1) | inferred |
| 411 | 0x4af7a4 | (unique, 0x74700, 1) = int_or((unique, 0x1000012c, 1), (unique, 0x1000012d, 1)) | (unique, 0x74700, 1) | (unique, 0x1000012c, 1), (unique, 0x1000012d, 1) | inferred |
| 412 | 0x4af7a4 | (unique, 0x10000cf0, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000cf0, 1) | (unique, 0x4a100, 1) | inferred |
| 413 | 0x4af7a4 | (unique, 0x10000cf1, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000cf1, 1) | (unique, 0x4a100, 1) | inferred |
| 414 | 0x4af7a8 | *((unique, 0xbc00, 8)) = (unique, 0x10000cf2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000cf2, 1) | exact |
| 415 | 0x4af7a8 | (unique, 0x100008d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 416 | 0x4af7a8 | (unique, 0x100008e9, 8) = ptrsub((unique, 0x100008d9, 8), (const, 0x0, 8)) | (unique, 0x100008e9, 8) | (unique, 0x100008d9, 8), (const, 0x0, 8) | inferred |
| 417 | 0x4af7a8 | (unique, 0x100008f9, 8) = ptrsub((unique, 0x100008e9, 8), (const, 0x0, 8)) | (unique, 0x100008f9, 8) | (unique, 0x100008e9, 8), (const, 0x0, 8) | inferred |
| 418 | 0x4af7a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100008f9, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100008f9, 8), (const, 0x5a, 8) | inferred |
| 419 | 0x4af7a8 | (unique, 0x10000cf2, 1) = cast((unique, 0x74700, 1)) | (unique, 0x10000cf2, 1) | (unique, 0x74700, 1) | inferred |
| 420 | 0x4af7ac | (ram, 0x32b1e0, 8)((unique, 0x10000cf3, 8)) |  | (ram, 0x32b1e0, 8), (unique, 0x10000cf3, 8) | inferred |
| 421 | 0x4af7ac | (stack, 0xffffffffffffff14, 2) = indirect((stack, 0xffffffffffffff14, 2), (const, 0x2e5, 4)) | (stack, 0xffffffffffffff14, 2) | (stack, 0xffffffffffffff14, 2), (const, 0x2e5, 4) | inferred |
| 422 | 0x4af7ac | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x2e5, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x2e5, 4) | inferred |
| 423 | 0x4af7ac | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2e5, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2e5, 4) | inferred |
| 424 | 0x4af7ac | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x2e5, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x2e5, 4) | inferred |
| 425 | 0x4af7ac | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2e5, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2e5, 4) | inferred |
| 426 | 0x4af7ac | (unique, 0x10000cf3, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000cf3, 8) | (register, 0x4000, 8) | inferred |
| 427 | 0x4af7b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 428 | 0x4af7b0 | (unique, 0x10000911, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000911, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 429 | 0x4af7b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000911, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (unique, 0x10000911, 8), (const, 0x734, 8) | inferred |
| 430 | 0x4af7b4 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 431 | 0x4af7b4 | if ((unique, 0x31500, 1)) goto (ram, 0x4af7cc, 1) |  | (ram, 0x4af7cc, 1), (unique, 0x31500, 1) | inferred |
| 432 | 0x4af7b8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 433 | 0x4af7bc | if ((register, 0x108, 1)) goto (ram, 0x4af7d4, 1) |  | (ram, 0x4af7d4, 1), (register, 0x108, 1) | inferred |
| 434 | 0x4af7c4 | (ram, 0x32d840, 8)((unique, 0x10000cfb, 8)) |  | (ram, 0x32d840, 8), (unique, 0x10000cfb, 8) | inferred |
| 435 | 0x4af7c4 | (stack, 0xffffffffffffff14, 2) = indirect((stack, 0xffffffffffffff14, 2), (const, 0x2f9, 4)) | (stack, 0xffffffffffffff14, 2) | (stack, 0xffffffffffffff14, 2), (const, 0x2f9, 4) | inferred |
| 436 | 0x4af7c4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x2f9, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x2f9, 4) | inferred |
| 437 | 0x4af7c4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2f9, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2f9, 4) | inferred |
| 438 | 0x4af7c4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x2f9, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x2f9, 4) | inferred |
| 439 | 0x4af7c4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2f9, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2f9, 4) | inferred |
| 440 | 0x4af7c4 | (unique, 0x10000cfb, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000cfb, 8) | (register, 0x4000, 8) | inferred |
| 441 | 0x4af7c8 | branch((ram, 0x4af7d4, 1)) |  | (ram, 0x4af7d4, 1) | inferred |
| 442 | 0x4af7d0 | (ram, 0x32f7f0, 8)((register, 0x4000, 8)) |  | (ram, 0x32f7f0, 8), (register, 0x4000, 8) | inferred |
| 443 | 0x4af7d0 | (stack, 0xffffffffffffff14, 2) = indirect((stack, 0xffffffffffffff14, 2), (const, 0x37d, 4)) | (stack, 0xffffffffffffff14, 2) | (stack, 0xffffffffffffff14, 2), (const, 0x37d, 4) | inferred |
| 444 | 0x4af7d0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x37d, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x37d, 4) | inferred |
| 445 | 0x4af7d0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x37d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x37d, 4) | inferred |
| 446 | 0x4af7d0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x37d, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x37d, 4) | inferred |
| 447 | 0x4af7d0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x37d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x37d, 4) | inferred |
| 448 | 0x4af7d4 | (stack, 0xffffffffffffff14, 2) = phi((stack, 0xffffffffffffff14, 2), (stack, 0xffffffffffffff14, 2), (stack, 0xffffffffffffff14, 2)) | (stack, 0xffffffffffffff14, 2) | (stack, 0xffffffffffffff14, 2), (stack, 0xffffffffffffff14, 2), (st... | inferred |
| 449 | 0x4af7d4 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 450 | 0x4af7d4 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 451 | 0x4af7d4 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 452 | 0x4af7d4 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 453 | 0x4af7ec | (unique, 0x10000154, 1) = copy((const, 0x1, 1)) | (unique, 0x10000154, 1) | (const, 0x1, 1) | inferred |
| 454 | 0x4af7f0 | (ram, 0x4af8b8, 8)((unique, 0x10000d03, 8), (register, 0x4008, 4), (const, 0x0, 4), (const, 0x1, 1), (const, 0x0, 1), (const, 0x63, 4)) |  | (ram, 0x4af8b8, 8), (unique, 0x10000d03, 8), (register, 0x4008, 4),... | inferred |
| 455 | 0x4af7f0 | (stack, 0xffffffffffffff14, 2) = indirect((stack, 0xffffffffffffff14, 2), (const, 0x307, 4)) | (stack, 0xffffffffffffff14, 2) | (stack, 0xffffffffffffff14, 2), (const, 0x307, 4) | inferred |
| 456 | 0x4af7f0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x307, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x307, 4) | inferred |
| 457 | 0x4af7f0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x307, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x307, 4) | inferred |
| 458 | 0x4af7f0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x307, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x307, 4) | inferred |
| 459 | 0x4af7f0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x307, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x307, 4) | inferred |
| 460 | 0x4af7f0 | (unique, 0x10000d03, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000d03, 8) | (register, 0x4000, 8) | inferred |
| 461 | 0x4af7f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 462 | 0x4af7f4 | (unique, 0x10000929, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000929, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 463 | 0x4af7f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000929, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000929, 8), (const, 0x5a0, 8) | inferred |
| 464 | 0x4af7fc | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 465 | 0x4af7fc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 466 | 0x4af800 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 467 | 0x4af800 | (stack, 0xffffffffffffff14, 2) = indirect((stack, 0xffffffffffffff14, 2), (const, 0x310, 4)) | (stack, 0xffffffffffffff14, 2) | (stack, 0xffffffffffffff14, 2), (const, 0x310, 4) | inferred |
| 468 | 0x4af800 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x310, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x310, 4) | inferred |
| 469 | 0x4af800 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x310, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x310, 4) | inferred |
| 470 | 0x4af800 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x310, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x310, 4) | inferred |
| 471 | 0x4af800 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x310, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x310, 4) | inferred |
| 472 | 0x4af814 | (ram, 0x322500, 8)((unique, 0x10000d0b, 8), (unique, 0x10000d13, 8), (const, 0x0, 4), (const, 0x41200000, 4)) |  | (ram, 0x322500, 8), (unique, 0x10000d0b, 8), (unique, 0x10000d13, 8... | inferred |
| 473 | 0x4af814 | (stack, 0xffffffffffffff14, 2) = indirect((stack, 0xffffffffffffff14, 2), (const, 0x319, 4)) | (stack, 0xffffffffffffff14, 2) | (stack, 0xffffffffffffff14, 2), (const, 0x319, 4) | inferred |
| 474 | 0x4af814 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x319, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x319, 4) | inferred |
| 475 | 0x4af814 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x319, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x319, 4) | inferred |
| 476 | 0x4af814 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x319, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x319, 4) | inferred |
| 477 | 0x4af814 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x319, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x319, 4) | inferred |
| 478 | 0x4af814 | (unique, 0x10000d0b, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000d0b, 8) | (register, 0x4000, 8) | inferred |
| 479 | 0x4af814 | (unique, 0x10000d13, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000d13, 8) | (register, 0x4000, 8) | inferred |
| 480 | 0x4af818 | (unique, 0x23700, 8) = ptrsub((register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 481 | 0x4af828 | (ram, 0x324b30, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (const, 0x4, 4), (const, 0x0, 1)) |  | (ram, 0x324b30, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (c... | inferred |
| 482 | 0x4af828 | (stack, 0xffffffffffffff14, 2) = indirect((stack, 0xffffffffffffff14, 2), (const, 0x326, 4)) | (stack, 0xffffffffffffff14, 2) | (stack, 0xffffffffffffff14, 2), (const, 0x326, 4) | inferred |
| 483 | 0x4af828 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x326, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x326, 4) | inferred |
| 484 | 0x4af828 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x326, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x326, 4) | inferred |
| 485 | 0x4af828 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x326, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x326, 4) | inferred |
| 486 | 0x4af828 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x326, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x326, 4) | inferred |
| 487 | 0x4af82c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 488 | 0x4af82c | (unique, 0x10000951, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000951, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 489 | 0x4af82c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000951, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000951, 8), (const, 0x40, 8) | inferred |
| 490 | 0x4af830 | (register, 0x5020, 4) = int2float((register, 0x40c0, 4)) | (register, 0x5020, 4) | (register, 0x40c0, 4) | inferred |
| 491 | 0x4af834 | (unique, 0x10000969, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000969, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 492 | 0x4af834 | (unique, 0x10000979, 8) = ptrsub((unique, 0x10000969, 8), (const, 0x4c0, 8)) | (unique, 0x10000979, 8) | (unique, 0x10000969, 8), (const, 0x4c0, 8) | inferred |
| 493 | 0x4af834 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000979, 8), (const, 0x90, 8)) | (unique, 0x23700, 8) | (unique, 0x10000979, 8), (const, 0x90, 8) | inferred |
| 494 | 0x4af83c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 495 | 0x4af83c | (unique, 0x10000991, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000991, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 496 | 0x4af83c | (unique, 0x100009a1, 8) = ptrsub((unique, 0x10000991, 8), (const, 0x4c0, 8)) | (unique, 0x100009a1, 8) | (unique, 0x10000991, 8), (const, 0x4c0, 8) | inferred |
| 497 | 0x4af83c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100009a1, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x100009a1, 8), (const, 0x40, 8) | inferred |
| 498 | 0x4af840 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 499 | 0x4af840 | (unique, 0x100009b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100009b9, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -288 | local_120 | undefined1 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined8 | local | 0 | 0 | 0 |
| -252 | local_fc | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined8 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -236 | local_ec | undefined2 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x4af450\n0x4af51c"]
    BB1["Block 1\n0x4af51c\n0x4af51c"]
    BB2["Block 2\n0x4af51c\n0x4af530"]
    BB3["Block 3\n0x4af53c\n0x4af54c"]
    BB4["Block 4\n0x4af550\n0x4af570"]
    BB5["Block 5\n0x4af570\n0x4af570"]
    BB6["Block 6\n0x4af570\n0x4af5d8"]
    BB7["Block 7\n0x4af5d8\n0x4af5d8"]
    BB8["Block 8\n0x4af5dc\n0x4af604"]
    BB9["Block 9\n0x4af608\n0x4af624"]
    BB10["Block 10\n0x4af628\n0x4af628"]
    BB11["Block 11\n0x4af62c\n0x4af630"]
    BB12["Block 12\n0x4af634\n0x4af680"]
    BB13["Block 13\n0x4af684\n0x4af698"]
    BB14["Block 14\n0x4af6b0\n0x4af6b0"]
    BB15["Block 15\n0x4af6bc\n0x4af6dc"]
    BB16["Block 16\n0x4af6ec\n0x4af704"]
    BB17["Block 17\n0x4af6e0\n0x4af6e8"]
    BB18["Block 18\n0x4af708\n0x4af738"]
    BB19["Block 19\n0x4af6b4\n0x4af6b8"]
    BB20["Block 20\n0x4af73c\n0x4af754"]
    BB21["Block 21\n0x4af770\n0x4af774"]
    BB22["Block 22\n0x4af758\n0x4af76c"]
    BB23["Block 23\n0x4af778\n0x4af7b4"]
    BB24["Block 24\n0x4af7cc\n0x4af7d0"]
    BB25["Block 25\n0x4af7b8\n0x4af7bc"]
    BB26["Block 26\n0x4af7c0\n0x4af7c8"]
    BB27["Block 27\n0x4af7d4\n0x4af848"]
    BB28["Block 28\n0x4af848\n0x4af848"]
    BB29["Block 29\n0x4af84c\n0x4af880"]
    BB30["Block 30\n0x4af880\n0x4af880"]
    BB31["Block 31\n0x4af884\n0x4af8b4"]
    BB32["Block 32\n0x4af534\n0x4af538"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB30
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB30
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB19
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB27
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB32 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4af450 | 0x4af51c | 0 | 2 |
| 1 | 0x4af51c | 0x4af51c | 1 | 1 |
| 2 | 0x4af51c | 0x4af530 | 2 | 1 |
| 3 | 0x4af53c | 0x4af54c | 2 | 2 |
| 4 | 0x4af550 | 0x4af570 | 1 | 2 |
| 5 | 0x4af570 | 0x4af570 | 1 | 1 |
| 6 | 0x4af570 | 0x4af5d8 | 2 | 2 |
| 7 | 0x4af5d8 | 0x4af5d8 | 1 | 1 |
| 8 | 0x4af5dc | 0x4af604 | 2 | 2 |
| 9 | 0x4af608 | 0x4af624 | 1 | 2 |
| 10 | 0x4af628 | 0x4af628 | 1 | 1 |
| 11 | 0x4af62c | 0x4af630 | 3 | 2 |
| 12 | 0x4af634 | 0x4af680 | 1 | 2 |
| 13 | 0x4af684 | 0x4af698 | 2 | 1 |
| 14 | 0x4af6b0 | 0x4af6b0 | 1 | 2 |
| 15 | 0x4af6bc | 0x4af6dc | 1 | 2 |
| 16 | 0x4af6ec | 0x4af704 | 1 | 1 |
| 17 | 0x4af6e0 | 0x4af6e8 | 1 | 1 |
| 18 | 0x4af708 | 0x4af738 | 2 | 1 |
| 19 | 0x4af6b4 | 0x4af6b8 | 1 | 1 |
| 20 | 0x4af73c | 0x4af754 | 2 | 2 |
| 21 | 0x4af770 | 0x4af774 | 1 | 1 |
| 22 | 0x4af758 | 0x4af76c | 1 | 1 |
| 23 | 0x4af778 | 0x4af7b4 | 2 | 2 |
| 24 | 0x4af7cc | 0x4af7d0 | 1 | 1 |
| 25 | 0x4af7b8 | 0x4af7bc | 1 | 2 |
| 26 | 0x4af7c0 | 0x4af7c8 | 1 | 1 |
| 27 | 0x4af7d4 | 0x4af848 | 3 | 2 |
| 28 | 0x4af848 | 0x4af848 | 1 | 1 |
| 29 | 0x4af84c | 0x4af880 | 2 | 1 |
| 30 | 0x4af880 | 0x4af880 | 3 | 2 |
| 31 | 0x4af884 | 0x4af8b4 | 1 | 0 |
| 32 | 0x4af534 | 0x4af538 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x4af450\n0x4af533"]
    BB1["Block 1\n0x4af534\n0x4af53b"]
    BB2["Block 2\n0x4af53c\n0x4af54f"]
    BB3["Block 3\n0x4af550\n0x4af607"]
    BB4["Block 4\n0x4af608\n0x4af627"]
    BB5["Block 5\n0x4af628\n0x4af62b"]
    BB6["Block 6\n0x4af62c\n0x4af633"]
    BB7["Block 7\n0x4af634\n0x4af683"]
    BB8["Block 8\n0x4af684\n0x4af69b"]
    BB9["Block 9\n0x4af69c\n0x4af69f"]
    BB10["Block 10\n0x4af6a0\n0x4af6ab"]
    BB11["Block 11\n0x4af6ac\n0x4af6af"]
    BB12["Block 12\n0x4af6b0\n0x4af6b3"]
    BB13["Block 13\n0x4af6b4\n0x4af6bb"]
    BB14["Block 14\n0x4af6bc\n0x4af6df"]
    BB15["Block 15\n0x4af6e0\n0x4af6eb"]
    BB16["Block 16\n0x4af6ec\n0x4af707"]
    BB17["Block 17\n0x4af708\n0x4af73b"]
    BB18["Block 18\n0x4af73c\n0x4af757"]
    BB19["Block 19\n0x4af758\n0x4af76f"]
    BB20["Block 20\n0x4af770\n0x4af777"]
    BB21["Block 21\n0x4af778\n0x4af7b7"]
    BB22["Block 22\n0x4af7b8\n0x4af7bf"]
    BB23["Block 23\n0x4af7c0\n0x4af7cb"]
    BB24["Block 24\n0x4af7cc\n0x4af7d3"]
    BB25["Block 25\n0x4af7d4\n0x4af883"]
    BB26["Block 26\n0x4af884\n0x4af8b7"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB2
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB1
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB26
    BB10 -->|"CONDITIONAL JUMP"| BB1
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB26
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB18
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB1
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4af450 | 0x4af533 | 57 |
| 1 | 0x4af534 | 0x4af53b | 2 |
| 2 | 0x4af53c | 0x4af54f | 5 |
| 3 | 0x4af550 | 0x4af607 | 46 |
| 4 | 0x4af608 | 0x4af627 | 8 |
| 5 | 0x4af628 | 0x4af62b | 1 |
| 6 | 0x4af62c | 0x4af633 | 2 |
| 7 | 0x4af634 | 0x4af683 | 20 |
| 8 | 0x4af684 | 0x4af69b | 6 |
| 9 | 0x4af69c | 0x4af69f | 1 |
| 10 | 0x4af6a0 | 0x4af6ab | 3 |
| 11 | 0x4af6ac | 0x4af6af | 1 |
| 12 | 0x4af6b0 | 0x4af6b3 | 1 |
| 13 | 0x4af6b4 | 0x4af6bb | 2 |
| 14 | 0x4af6bc | 0x4af6df | 9 |
| 15 | 0x4af6e0 | 0x4af6eb | 3 |
| 16 | 0x4af6ec | 0x4af707 | 7 |
| 17 | 0x4af708 | 0x4af73b | 13 |
| 18 | 0x4af73c | 0x4af757 | 7 |
| 19 | 0x4af758 | 0x4af76f | 6 |
| 20 | 0x4af770 | 0x4af777 | 2 |
| 21 | 0x4af778 | 0x4af7b7 | 16 |
| 22 | 0x4af7b8 | 0x4af7bf | 2 |
| 23 | 0x4af7c0 | 0x4af7cb | 3 |
| 24 | 0x4af7cc | 0x4af7d3 | 2 |
| 25 | 0x4af7d4 | 0x4af883 | 44 |
| 26 | 0x4af884 | 0x4af8b7 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 3 | 4 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 12 |
| 11 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 15 | 18 |
| 14 | 19 |
| 14 | 20 |
| 20 | 21 |
| 20 | 22 |
| 20 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 23 | 27 |
| 27 | 28 |
| 27 | 29 |
| 30 | 31 |
| 30 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pLeader | CVehicle * |
| parameter | CarRating | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x4aada8, 8) |
| call_arg | callee: (ram, 0x31fe60, 8) |
| call_arg | callee: (ram, 0x31fe60, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x325800, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0x10000b7c, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000ba7, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000c5e, 8) |
| global_write | addr: (unique, 0x10000c7e, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32b1e0, 8) |
| call_arg | callee: (ram, 0x32d840, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateConvoy["CreateConvoy"]
    GenerateOneRandomCar_caller["GenerateOneRandomCar"]
    GenerateOneRandomCar_caller --> CreateConvoy
    rand_callee["rand"]
    CreateConvoy -->|"call"| rand_callee
    GetNewVehicleDependingOnCarModel_callee["GetNewVehicleDependingOnCarModel"]
    CreateConvoy -->|"call"| GetNewVehicleDependingOnCarModel_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    CreateConvoy -->|"call"| ProcessVerticalLine_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    CreateConvoy -->|"call"| ProcessVerticalLine_callee
    None_callee[""]
    CreateConvoy --->|"indirect"| None_callee
    FindObjectsKindaColliding_callee["FindObjectsKindaColliding"]
    CreateConvoy -->|"call"| FindObjectsKindaColliding_callee
    None_callee[""]
    CreateConvoy --->|"indirect"| None_callee
    sinf_callee["sinf"]
    CreateConvoy -->|"call"| sinf_callee
    cosf_callee["cosf"]
    CreateConvoy -->|"call"| cosf_callee
    None_callee[""]
    CreateConvoy -->|"call"| None_callee
    operator__callee["operator="]
    CreateConvoy -->|"call"| operator__callee
    Add_callee["Add"]
    CreateConvoy -->|"call"| Add_callee
    PlaceOnRoadProperly_callee["PlaceOnRoadProperly"]
    CreateConvoy -->|"call"| PlaceOnRoadProperly_callee
    PlaceOnRoadProperly_callee["PlaceOnRoadProperly"]
    CreateConvoy -->|"call"| PlaceOnRoadProperly_callee
    SetUpDriverAndPassengersForVehicle_callee["SetUpDriverAndPassengersForVehicle"]
    CreateConvoy -->|"call"| SetUpDriverAndPassengersForVehicle_callee
    operator_new_callee["operator_new"]
    CreateConvoy -->|"call"| operator_new_callee
    CTaskComplexCarDriveWander_callee["CTaskComplexCarDriveWander"]
    CreateConvoy -->|"call"| CTaskComplexCarDriveWander_callee
    SetTask_callee["SetTask"]
    CreateConvoy -->|"call"| SetTask_callee
    RegisterReference_callee["RegisterReference"]
    CreateConvoy -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenerateOneRandomCar` | `CCarCtrl` | `0x4abc94` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4af488` | No | Yes | rand |
| `GetNewVehicleDependingOnCarModel` | `CCarCtrl` | `0x4aada8` | `0x4af544` | No | No |  |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x4af5c4` | No | Yes | ProcessVerticalLine |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x4af600` | No | Yes | ProcessVerticalLine |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4af640` | Yes | No |  |
| `FindObjectsKindaColliding` | `CWorld` | `0x325800` | `0x4af678` | No | Yes | FindObjectsKindaColliding |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4af690` | Yes | No |  |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x4af6f4` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x4af700` | No | Yes | cosf |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4af710` | No | No |  |
| `operator=` | `CMatrix` | `0x323730` | `0x4af744` | No | Yes | operator= |
| `Add` | `CWorld` | `0x32b1e0` | `0x4af7ac` | No | Yes | Add |
| `PlaceOnRoadProperly` | `CBike` | `0x32d840` | `0x4af7c4` | No | Yes | PlaceOnRoadProperly |
| `PlaceOnRoadProperly` | `CAutomobile` | `0x32f7f0` | `0x4af7d0` | No | Yes | PlaceOnRoadProperly |
| `SetUpDriverAndPassengersForVehicle` | `CCarCtrl` | `0x4af8b8` | `0x4af7f0` | No | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x4af800` | No | Yes | operator_new |
| `CTaskComplexCarDriveWander` | `CTaskComplexCarDriveWander` | `0x322500` | `0x4af814` | No | Yes | CTaskComplexCarDriveWander |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x4af828` | No | Yes | SetTask |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x4af874` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8712c8` | — | — | INDIRECTION | No | Yes |
| `0x8b2538` | — | — | DATA | No | Yes |
| `0x4ad828` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

