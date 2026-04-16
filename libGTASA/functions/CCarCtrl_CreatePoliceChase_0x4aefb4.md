# Function: `CreatePoliceChase`

> **Qualified Name:** `CCarCtrl::CreatePoliceChase`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4aefb4` |
| **Signature** | `bool CreatePoliceChase(CVehicle * pLeader, Int32 CarRating, CNodeAddress FromNode)` |
| **Return Type** | `bool` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 295 |
| **Body Range** | `0x4aefb4` .. `0x4af44f` |

## Function Metadata

**Comment:**

carctrl.cpp:12842
DWARF DIE: 4efb94
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4aefb4
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: bool CreatePoliceChase(CVehicle * pLeader, Int32 CarRating, CNodeAddress FromNode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: ChoosePoliceCarModel @ 0x4adcd8 | CCarCtrl
 * CALLEE: GetNewVehicleDependingOnCarModel @ 0x4aada8 | CCarCtrl
 * CALLEE: ProcessVerticalLine @ 0x31fe60 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetIsOnScreen @ 0x324f50 | CEntity
 * CALLEE: IsSphereVisible @ 0x326280 | CCamera
 * CALLEE: FindObjectsKindaColliding @ 0x325800 | CWorld
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: SetUpDriverAndPassengersForVehicle @ 0x4af8b8 | CCarCtrl
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: ChangeLawEnforcerState @ 0x330530 | CVehicle
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * CALLEE: PlaceOnRoadProperly @ 0x32d840 | CBike
 * CALLEE: PlaceOnRoadProperly @ 0x32f7f0 | CAutomobile
 * CALLEE: AddPoliceCarOccupants @ 0x32ac40 | CCarAI
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexCarDriveWander @ 0x322500 | CTaskComplexCarDriveWander
 * CALLEE: SetTask @ 0x324b30 | CTaskManager
 * CALLEE: CEventAcquaintancePed @ 0x31a950 | CEventAcquaintancePed
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventAcquaintancePed @ 0x31af10 | CEventAcquaintancePed
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: ulong | ulong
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
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2  | /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2   UInt16   2   Index   ""
}
Length: 4 Alignment: 2
 * TYPE: float | float
 * TYPE: undefined2 | undefined2
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: /DWARF/Events.h/CEventAcquaintancePed
pack()
Structure CEventAcquaintancePed {
   0   CEventEditable | /DWARF/Events.h/CEventAcquaintancePed
pack()
Structure CEventAcquaintancePed {
   0   CEventEditableResponse   24   super_CEventEditableResponse   ""
   24   CPed *   8   m_pAcquaintancePed   ""
}
Length: 32 Alignment: 8
 * TYPE: CTask * | CTask
 * TYPE: CPathNode * | CPathNode
 * TYPE: CMatrix * | CMatrix
 * TYPE: long | long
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
 * TYPE: byte | byte
 * TYPE: Int16[2] | Int16[2
 * TYPE: undefined1 * | undefined1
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
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* carctrl.cpp:12842
   DWARF DIE: 4efb94
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCarCtrl::CreatePoliceChase(CVehicle *pLeader,Int32 CarRating,CNodeAddress FromNode)

{
  byte bVar1;
  undefined1 *puVar2;
  CEntityInfo CVar3;
  float fVar4;
  RwReal RVar5;
  RwReal RVar6;
  bool bVar7;
  uint uVar8;
  int32 CarModel;
  CAutomobile *this;
  CTask *pTask;
  CPathNode *pCVar9;
  CMatrix *pCVar10;
  long lVar11;
  ulong uVar12;
  CVehicleFlags CVar13;
  CPedIntelligence *pCVar14;
  float extraout_s0;
  float fVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  float fVar18;
  CEventAcquaintancePed local_b0;
  Int16 local_8c [2];
  CEntity *pCStack_88;
  CColPoint CStack_80;
  CVector local_50;
  
                    /* Unresolved local var: int32 CarModel@[???]
                       Unresolved local var: CVehicle * pNewCopCar@[???]
                       Unresolved local var: CEntity * pTestEntity@[???]
                       Unresolved local var: CColPoint TestColPoint@[???]
                       Unresolved local var: CVector copPos@[???]
                       Unresolved local var: float ClosestZ@[???]
                       Unresolved local var: float boundRadius@[???]
                       Unresolved local var: Int16 Num@[???] */
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
  if ((((CarRating - 0xeU < 10) || (CPopCycle::m_NumGangs_Cars == 0.0)) ||
      (uVar8 = rand(), (int)((float)(uVar8 & 0xffff) * 1.5258789e-05 * 4.0) == 0)) &&
     ((CarModel = ChoosePoliceCarModel(1), -1 < CarModel &&
      (CStreaming::ms_aInfoForModel[CarModel].m_status == '\x01')))) {
    this = (CAutomobile *)GetNewVehicleDependingOnCarModel(CarModel,'\x01');
    if (this == (CAutomobile *)0x0) {
      return false;
    }
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
    uVar8 = (uint)FromNode >> 0x10;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
    pCVar9 = ThePaths.pNodes[FromNode.Region];
    local_50.super_RwV3d.x = (float)(int)pCVar9[uVar8].CoorsX * 0.125;
    local_50.super_RwV3d.y = (float)(int)pCVar9[uVar8].CoorsY * 0.125;
    local_50.super_RwV3d.z = (float)(int)pCVar9[uVar8].CoorsZ * 0.125;
    bVar7 = CWorld::ProcessVerticalLine
                      (&local_50,1000.0,&CStack_80,&pCStack_88,true,false,false,false,true,false,
                       (CStoredCollPoly *)0x0);
    fVar18 = CStack_80.m_vecPosition.super_RwV3d.z;
    if (!bVar7) {
      fVar18 = (float)0x4e6e6b28;
    }
    bVar7 = CWorld::ProcessVerticalLine
                      (&local_50,-1000.0,&CStack_80,&pCStack_88,true,false,false,false,true,false,
                       (CStoredCollPoly *)0x0);
    if ((bVar7) &&
       (ABS(CStack_80.m_vecPosition.super_RwV3d.z - local_50.super_RwV3d.z) <
        ABS(fVar18 - local_50.super_RwV3d.z))) {
      fVar18 = CStack_80.m_vecPosition.super_RwV3d.z;
    }
    if (fVar18 <= (float)0x4e6e6b28) {
      (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[0x36]
      )(this);
      local_50.super_RwV3d.z = fVar18 + extraout_s0;
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      fVar18 = (CModelInfo::ms_modelInfoPtrs
                [(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex]->m_pColModel->
               super_CBoundingBox).m_sphereBound.m_fRadius;
      bVar7 = CEntity::GetIsOnScreen((CEntity *)pLeader);
      if ((bVar7) || (bVar7 = CCamera::IsSphereVisible(&TheCamera,&local_50,fVar18), !bVar7)) {
        CWorld::FindObjectsKindaColliding
                  (&local_50,fVar18,true,local_8c,2,(CEntity **)0x0,false,true,true,false,false);
        if (local_8c[0] == 0) {
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: CEventAcquaintancePedHate eventHate@[???]
                       Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
          CVar3 = (pLeader->super_CPhysical).super_CEntity.m_info;
          CVar13 = pLeader->m_nVehicleFlags;
                    /* Begin: inline CVector GetForward(CPlaceable * this) */
          pCVar10 = (pLeader->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          (pLeader->AutoPilot).DrivingMode = '\x02';
          bVar1 = (pLeader->AutoPilot).CruiseSpeed + 10;
          (pLeader->super_CPhysical).super_CEntity.m_info = (CEntityInfo)((byte)CVar3 & 7 | 0x18);
          (pLeader->AutoPilot).CruiseSpeed = bVar1;
          pLeader->m_nVehicleFlags = (CVehicleFlags)((ulong)CVar13 | 0x8000000000000);
          if (pCVar10 == (CMatrix *)0x0) {
                    /* Begin: inline CVector GetForward(CSimpleTransform * this) */
            fVar15 = (pLeader->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading
            ;
                    /* Begin: inline float Sin(float f) */
            fVar18 = sinf(fVar15);
            fVar18 = -fVar18;
                    /* Begin: inline float Cos(float f) */
            fVar15 = cosf(fVar15);
            uVar16 = 0;
            uVar17 = 0;
          }
          else {
            fVar18 = pCVar10->xy;
            fVar15 = pCVar10->yy;
            uVar16 = SUB42(pCVar10->zy,0);
            uVar17 = (undefined2)((uint)pCVar10->zy >> 0x10);
          }
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
          fVar4 = (float)bVar1;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
          (pLeader->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = fVar18 * fVar4 * 0.02;
          (pLeader->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = fVar15 * fVar4 * 0.02;
          (pLeader->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z =
               (float)CONCAT22(uVar17,uVar16) * fVar4 * 0.02;
          SetUpDriverAndPassengersForVehicle(pLeader,CarRating,2,true,true,99);
          CMatrix::operator=((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                             m_pMat,(pLeader->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat
                            );
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec) */
                    /* Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
          pCVar10 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
          if (pCVar10 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
            (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
            m_translate.super_RwV3d.x = local_50.super_RwV3d.x;
            (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
            m_translate.super_RwV3d.y = local_50.super_RwV3d.y;
            (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
            m_translate.super_RwV3d.z = local_50.super_RwV3d.z;
          }
          else {
            pCVar10->tx = local_50.super_RwV3d.x;
            ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->ty =
                 local_50.super_RwV3d.y;
            ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->tz =
                 local_50.super_RwV3d.z;
          }
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
          CVar3 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_info;
          CVar13 = (this->super_CVehicle).m_nVehicleFlags;
          (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z =
               (pLeader->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
          RVar5 = (pLeader->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
          RVar6 = (pLeader->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
          (this->super_CVehicle).super_CPhysical.super_CEntity.m_info =
               (CEntityInfo)((byte)CVar3 & 7 | 0x18);
          (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x = RVar5;
          (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y = RVar6;
          (this->super_CVehicle).m_nVehicleFlags = (CVehicleFlags)((ulong)CVar13 | 0x100000000);
          CVehicle::ChangeLawEnforcerState((CVehicle *)this,'\x01');
          CWorld::Add((CEntity *)this);
          if ((this->super_CVehicle).m_baseVehicleType == 9) {
            CBike::PlaceOnRoadProperly((CBike *)this);
          }
          else {
            CAutomobile::PlaceOnRoadProperly(this);
          }
          CCarAI::AddPoliceCarOccupants((CVehicle *)this,true);
          puVar2 = &(pLeader->pDriver->m_nPedFlags).field_0x8;
          *(ulong *)puVar2 = *(ulong *)puVar2 | 0x80000000000;
                    /* Begin: lexical_block_6_11
                       Unresolved local var: int32 i@[???] */
          uVar12 = (ulong)pLeader->m_nMaxPassengers;
          if (pLeader->m_nMaxPassengers != 0) {
            lVar11 = 0;
            do {
              if (pLeader->pPassengers[lVar11] != (CPed *)0x0) {
                puVar2 = &(pLeader->pPassengers[lVar11]->m_nPedFlags).field_0x8;
                *(ulong *)puVar2 = *(ulong *)puVar2 | 0x80000000000;
                uVar12 = (ulong)pLeader->m_nMaxPassengers;
              }
              lVar11 = lVar11 + 1;
            } while (lVar11 < (long)uVar12);
          }
          pCVar14 = ((this->super_CVehicle).pDriver)->m_pPedIntelligence;
          pTask = CTask::operator_new(0x38);
          CTaskComplexCarDriveWander::CTaskComplexCarDriveWander
                    ((CTaskComplexCarDriveWander *)pTask,(CVehicle *)this,0,10.0);
                    /* Begin: inline void AddTaskDefault(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
          CTaskManager::SetTask(&pCVar14->m_taskManager,pTask,4,false);
                    /* Begin: inline void CEventAcquaintancePedHate(CEventAcquaintancePedHate *
                       this, CPed * pAcquaintancePed) */
          CEventAcquaintancePed::CEventAcquaintancePed(&local_b0,pLeader->pDriver);
                    /* Begin: inline void SetResponseTaskType(CEventEditableResponse * this, int
                       iTaskType) */
          local_b0.super_CEventEditableResponse.super_CEvent._14_2_ = 0x451;
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
          local_b0.super_CEventEditableResponse.super_CEvent._vptr_CEvent =
               (_func_int **)&PTR__CEventAcquaintancePed_0092b768;
          CEventGroup::Add(&((this->super_CVehicle).pDriver)->m_pPedIntelligence->m_eventGroup,
                           (CEvent *)&local_b0,false);
          (this->super_CVehicle).ExtendedRemovalRange = 0xff;
          (this->super_CVehicle).m_nVehicleFlags =
               (CVehicleFlags)((ulong)(this->super_CVehicle).m_nVehicleFlags | 0x4000000000);
          CEventAcquaintancePed::~CEventAcquaintancePed(&local_b0);
          return true;
        }
      }
      else {
        local_8c[0] = 1;
      }
    }
    (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[1])
              (this);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4aefd0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0xe, 4)` | Integer subtraction |
| 1 | `0x4aefd8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 2 | `0x4aefe0` | **CBRANCH** | `` | `(ram, 0x4af018, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4aeff0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(ram, 0xd90a44, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 4 | `0x4aeff4` | **CBRANCH** | `` | `(ram, 0x4af018, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4aeff8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 6 | `0x4aeff8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4aeff8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4aeff8` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4af004` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 10 | `0x4af008` | **INT2FLOAT** | `(unique, 0x1000014e, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 11 | `0x4af00c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x1000014e, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 12 | `0x4af010` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 13 | `0x4af010` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 14 | `0x4af014` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15 | `0x4af014` | **CBRANCH** | `` | `(ram, 0x4af200, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4af018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (stack, 0xffffffffffffff74, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4af018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x4af018` | **MULTIEQUAL** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (ram, 0xd90a44, 4), (ram, 0xd90a44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x4af01c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x4adcd8, 8), (const, 0x1, 4)` | Direct function call |
| 20 | `0x4af01c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4af01c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4af01c` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4af020` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 24 | `0x4af020` | **CBRANCH** | `` | `(ram, 0x4af200, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4af030` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x4af034` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x4af034` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4af034` | **PTRADD** | `(unique, 0x10000aa4, 8)` | `(unique, 0x1000029c, 8), (unique, 0x6db00, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x4af034` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000aa4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4af038` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 31 | `0x4af03c` | **CBRANCH** | `` | `(ram, 0x4af200, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4af044` | **CALL** | `(unique, 0x10000c84, 8)` | `(ram, 0x4aada8, 8), (register, 0x4000, 4), (const, 0x1, 1)` | Direct function call |
| 33 | `0x4af044` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4af044` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4af044` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4af044` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000c84, 8)` | Type cast without changing bit representation |
| 37 | `0x4af04c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 38 | `0x4af04c` | **CBRANCH** | `` | `(ram, 0x4af204, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x4af058` | **INT_RIGHT** | `(unique, 0x100001f1, 4)` | `(unique, 0x10000c8c, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 40 | `0x4af058` | **INT_ZEXT** | `(unique, 0x10000b04, 8)` | `(unique, 0x100001f1, 4)` | Zero-extend integer to a larger bit-width |
| 41 | `0x4af058` | **INT_ZEXT** | `(unique, 0x10000b0c, 8)` | `(unique, 0x100001f1, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x4af058` | **INT_ZEXT** | `(unique, 0x10000b14, 8)` | `(unique, 0x100001f1, 4)` | Zero-extend integer to a larger bit-width |
| 43 | `0x4af058` | **CAST** | `(unique, 0x10000c8c, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 44 | `0x4af064` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 45 | `0x4af064` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 46 | `0x4af068` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x4af068` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4af068` | **PTRSUB** | `(unique, 0x10000abc, 8)` | `(unique, 0x100002ac, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4af068` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000abc, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x4af06c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4af070` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4af074` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4af07c` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 54 | `0x4af07c` | **PTRADD** | `(unique, 0x10000b1c, 8)` | `(register, 0x4040, 8), (unique, 0x10000b04, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x4af07c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b1c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4af080` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 57 | `0x4af080` | **PTRADD** | `(unique, 0x10000b2c, 8)` | `(register, 0x4040, 8), (unique, 0x10000b0c, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x4af080` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b2c, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4af084` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 60 | `0x4af084` | **PTRADD** | `(unique, 0x10000b3c, 8)` | `(register, 0x4040, 8), (unique, 0x10000b14, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x4af084` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b3c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4af08c` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 63 | `0x4af094` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 64 | `0x4af098` | **INT2FLOAT** | `(unique, 0x10000156, 4)` | `(unique, 0x1000010e, 4)` | P-code operation |
| 65 | `0x4af098` | **INT_SEXT** | `(unique, 0x1000010e, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 66 | `0x4af09c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 67 | `0x4af0a0` | **FLOAT_MULT** | `(unique, 0x1000015a, 4)` | `(unique, 0x10000156, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 68 | `0x4af0b0` | **INT2FLOAT** | `(unique, 0x100001c0, 4)` | `(unique, 0x10000180, 4)` | P-code operation |
| 69 | `0x4af0b0` | **INT_SEXT** | `(unique, 0x10000180, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 70 | `0x4af0b4` | **FLOAT_MULT** | `(unique, 0x100001c4, 4)` | `(unique, 0x100001c0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 71 | `0x4af0d8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (register, 0x4000, 8), (const, 0x447a0000, 4), (u...` | Direct function call |
| 72 | `0x4af0d8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4af0d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4af0d8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4af0d8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x1000015a, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4af0d8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100001c4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4af0d8` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4af0e4` | **COPY** | `(register, 0x5120, 4)` | `(unique, 0x10000c90, 4)` | Direct copy/assignment of a value |
| 79 | `0x4af0e4` | **CAST** | `(unique, 0x10000c90, 4)` | `(const, 0x4e6e6b28, 4)` | Type cast without changing bit representation |
| 80 | `0x4af0f0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4af0f4` | **CBRANCH** | `` | `(ram, 0x4af0f8, 1), (unique, 0x10000274, 1)` | Conditional branch based on boolean condition |
| 82 | `0x4af0f4` | **BOOL_NEGATE** | `(unique, 0x10000274, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 83 | `0x4af0f4` | **COPY** | `(unique, 0x10000c7c, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| 84 | `0x4af0f4` | **COPY** | `(unique, 0x10000c80, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 85 | `0x4af0f8` | **MULTIEQUAL** | `(unique, 0x1000021d, 4)` | `(unique, 0x10000c7c, 4), (unique, 0x10000c80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x4af0fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4af100` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4af120` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (register, 0x4000, 8), (const, 0xc47a0000, 4), (u...` | Direct function call |
| 89 | `0x4af120` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4af120` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4af120` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4af120` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4af120` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4af120` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4af124` | **CBRANCH** | `` | `(ram, 0x4af14c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 96 | `0x4af124` | **COPY** | `(unique, 0x10000c70, 4)` | `(unique, 0x1000021d, 4)` | Direct copy/assignment of a value |
| 97 | `0x4af130` | **FLOAT_SUB** | `(unique, 0x100001c8, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point subtraction |
| 98 | `0x4af134` | **FLOAT_SUB** | `(unique, 0x10000162, 4)` | `(unique, 0x1000021d, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point subtraction |
| 99 | `0x4af138` | **FLOAT_ABS** | `(unique, 0x100001cc, 4)` | `(unique, 0x100001c8, 4)` | Floating-point absolute value |
| 100 | `0x4af13c` | **FLOAT_ABS** | `(unique, 0x10000166, 4)` | `(unique, 0x10000162, 4)` | Floating-point absolute value |
| 101 | `0x4af140` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x100001cc, 4), (unique, 0x10000166, 4)` | Floating-point less-than |
| 102 | `0x4af144` | **CBRANCH** | `` | `(ram, 0x4af14c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 103 | `0x4af144` | **COPY** | `(unique, 0x10000c74, 4)` | `(unique, 0x1000021d, 4)` | Direct copy/assignment of a value |
| 104 | `0x4af148` | **COPY** | `(unique, 0x10000c78, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| 105 | `0x4af14c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10000c70, 4), (unique, 0x10000c74, 4), (unique, 0x10000c78...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x4af150` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5100, 4), (unique, 0x10000c94, 4)` | Floating-point less-than-or-equal |
| 107 | `0x4af150` | **CBRANCH** | `` | `(ram, 0x4af1f0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 108 | `0x4af150` | **CAST** | `(unique, 0x10000c94, 4)` | `(const, 0x4e6e6b28, 4)` | Type cast without changing bit representation |
| 109 | `0x4af154` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bc4, 8)` | Load value from memory address |
| 110 | `0x4af154` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4af154` | **PTRSUB** | `(unique, 0x10000b4c, 8)` | `(unique, 0x1000030c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4af154` | **PTRSUB** | `(unique, 0x10000b9c, 8)` | `(unique, 0x10000b4c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4af154` | **PTRSUB** | `(unique, 0x10000bb4, 8)` | `(unique, 0x10000b9c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4af154` | **PTRSUB** | `(unique, 0x10000bc4, 8)` | `(unique, 0x10000bb4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4af15c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x4af15c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x36, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x4af160` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 118 | `0x4af160` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4af160` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4af160` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4af160` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4af160` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4af160` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4af164` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 125 | `0x4af170` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 126 | `0x4af170` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 127 | `0x4af170` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4af170` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(unique, 0x10000314, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x4af170` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(unique, 0x10000324, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4af170` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000334, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x4af17c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 132 | `0x4af17c` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4af17c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002bc, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x4af180` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x4af180` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4af184` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x4af184` | **PTRSUB** | `(unique, 0x10000b5c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x4af184` | **PTRSUB** | `(unique, 0x10000b6c, 8)` | `(unique, 0x10000b5c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4af184` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b6c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x4af188` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324f50, 8), (unique, 0x10000c98, 8)` | Direct function call |
| 141 | `0x4af188` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4af188` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4af188` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4af188` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5000, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4af188` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4af188` | **CAST** | `(unique, 0x10000c98, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 147 | `0x4af18c` | **CBRANCH** | `` | `(ram, 0x4af1b4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 148 | `0x4af198` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x4af1a0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326280, 8), (unique, 0x100002c4, 8), (register, 0x4008, 8), (...` | Direct function call |
| 150 | `0x4af1a0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4af1a0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4af1a0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4af1a0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4af1a0` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4af1a0` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x4af1a4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 157 | `0x4af1a4` | **CBRANCH** | `` | `(ram, 0x4af1b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 158 | `0x4af1ac` | **COPY** | `(stack, 0xffffffffffffff74, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 159 | `0x4af1b0` | **BRANCH** | `` | `(ram, 0x4af1f0, 1)` | Unconditional jump to target address |
| 160 | `0x4af1b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (stack, 0xffffffffffffff74, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x4af1b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x4af1b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x4af1b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x4af1b4` | **MULTIEQUAL** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (ram, 0xd90a44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x4af1b4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x4af1bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff74, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x4af1e4` | **CALL** | `` | `(ram, 0x325800, 8), (register, 0x4000, 8), (register, 0x5100, 4), (co...` | Direct function call |
| 168 | `0x4af1e4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4af1e4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4af1e4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4af1e4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4af1e4` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4af1ec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff74, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 174 | `0x4af1ec` | **CBRANCH** | `` | `(ram, 0x4af21c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 175 | `0x4af1f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bcc, 8)` | Load value from memory address |
| 176 | `0x4af1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (stack, 0xffffffffffffff74, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x4af1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x4af1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x4af1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x4af1f0` | **MULTIEQUAL** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (ram, 0xd90a44, 4), (ram, 0xd90a44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x4af1f0` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x4af1f0` | **PTRSUB** | `(unique, 0x10000b84, 8)` | `(unique, 0x1000036c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x4af1f0` | **PTRSUB** | `(unique, 0x10000ba4, 8)` | `(unique, 0x10000b84, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x4af1f0` | **PTRSUB** | `(unique, 0x10000bbc, 8)` | `(unique, 0x10000ba4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x4af1f0` | **PTRSUB** | `(unique, 0x10000bcc, 8)` | `(unique, 0x10000bbc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x4af1f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 187 | `0x4af1f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x4af1fc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 189 | `0x4af1fc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4af1fc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x4af1fc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4af1fc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x4af1fc` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4af200` | **MULTIEQUAL** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (ram, 0xd90a44, 4), (ram, 0xd90a44, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x4af204` | **COPY** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4)` | Direct copy/assignment of a value |
| 196 | `0x4af218` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 197 | `0x4af218` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 198 | `0x4af218` | **COPY** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4)` | Direct copy/assignment of a value |
| 199 | `0x4af218` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 200 | `0x4af218` | **COPY** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4)` | Direct copy/assignment of a value |
| 201 | `0x4af218` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 202 | `0x4af218` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 203 | `0x4af218` | **COPY** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4)` | Direct copy/assignment of a value |
| 204 | `0x4af218` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 205 | `0x4af21c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 206 | `0x4af21c` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x4af21c` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(unique, 0x10000374, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x4af21c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000384, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x4af220` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 210 | `0x4af220` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x4af220` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000039c, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x4af224` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 213 | `0x4af224` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x4af228` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 215 | `0x4af228` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x4af228` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(unique, 0x100003bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x4af228` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(unique, 0x100003cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x4af228` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003dc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x4af230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 220 | `0x4af230` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4af230` | **PTRSUB** | `(unique, 0x100003f4, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x4af230` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003f4, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x4af234` | **INT_AND** | `(unique, 0x10000263, 1)` | `(unique, 0x10000ca0, 1), (const, 0x7, 1)` | Bitwise AND |
| 224 | `0x4af234` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000263, 1), (const, 0x18, 1)` | Bitwise OR |
| 225 | `0x4af234` | **CAST** | `(unique, 0x10000ca0, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 226 | `0x4af238` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0xa, 1)` | Integer addition |
| 227 | `0x4af23c` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x10000ca1, 8), (const, 0x8000000000000, 8)` | Bitwise OR |
| 228 | `0x4af23c` | **CAST** | `(unique, 0x10000ca1, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 229 | `0x4af240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000ca9, 1)` | Store value to memory address |
| 230 | `0x4af240` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4af240` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x4af240` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(unique, 0x1000040c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x4af240` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000041c, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x4af240` | **CAST** | `(unique, 0x10000ca9, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 235 | `0x4af244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 236 | `0x4af244` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4af244` | **PTRSUB** | `(unique, 0x10000434, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x4af244` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000434, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x4af248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000caa, 8)` | Store value to memory address |
| 240 | `0x4af248` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x4af248` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x4af248` | **CAST** | `(unique, 0x10000caa, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 243 | `0x4af24c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 244 | `0x4af24c` | **CBRANCH** | `` | `(ram, 0x4af25c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 245 | `0x4af250` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 246 | `0x4af250` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 247 | `0x4af250` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x4af250` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x4af254` | **LOAD** | `(unique, 0x1000016a, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 250 | `0x4af254` | **SUBPIECE** | `(register, 0x5020, 2)` | `(unique, 0x1000016a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 251 | `0x4af254` | **SUBPIECE** | `(register, 0x5022, 2)` | `(unique, 0x10000be4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 252 | `0x4af254` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x4af254` | **INT_RIGHT** | `(unique, 0x10000be4, 4)` | `(unique, 0x10000cb2, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 254 | `0x4af254` | **CAST** | `(unique, 0x10000cb2, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| 255 | `0x4af258` | **BRANCH** | `` | `(ram, 0x4af278, 1)` | Unconditional jump to target address |
| 256 | `0x4af25c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 257 | `0x4af25c` | **PTRSUB** | `(unique, 0x1000046c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x4af25c` | **PTRSUB** | `(unique, 0x1000047c, 8)` | `(unique, 0x1000046c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x4af25c` | **PTRSUB** | `(unique, 0x1000048c, 8)` | `(unique, 0x1000047c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x4af25c` | **PTRSUB** | `(unique, 0x1000049c, 8)` | `(unique, 0x1000048c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x4af25c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000049c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x4af264` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 263 | `0x4af264` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4af264` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4af264` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4af264` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x4af268` | **FLOAT_NEG** | `(register, 0x5120, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 268 | `0x4af270` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 269 | `0x4af270` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4af270` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4af270` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4af270` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4af274` | **COPY** | `(register, 0x5020, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 274 | `0x4af274` | **COPY** | `(register, 0x5022, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 275 | `0x4af278` | **MULTIEQUAL** | `(register, 0x5020, 2)` | `(register, 0x5020, 2), (register, 0x5020, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x4af278` | **MULTIEQUAL** | `(register, 0x5022, 2)` | `(register, 0x5022, 2), (register, 0x5022, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x4af278` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x4af278` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x4af278` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x4af278` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x4af278` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x4af278` | **MULTIEQUAL** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (ram, 0xd90a44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x4af284` | **INT2FLOAT** | `(unique, 0x100001d0, 4)` | `(unique, 0x1000028e, 4)` | P-code operation |
| 284 | `0x4af284` | **INT_ZEXT** | `(unique, 0x1000028e, 4)` | `(unique, 0x22f00, 1)` | Zero-extend integer to a larger bit-width |
| 285 | `0x4af288` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5120, 4), (unique, 0x100001d0, 4)` | Floating-point multiplication |
| 286 | `0x4af28c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x100001d0, 4)` | Floating-point multiplication |
| 287 | `0x4af290` | **FLOAT_MULT** | `(unique, 0x10000172, 4)` | `(unique, 0x10000cb6, 4), (unique, 0x100001d0, 4)` | Floating-point multiplication |
| 288 | `0x4af290` | **PIECE** | `(unique, 0x10000136, 4)` | `(register, 0x5022, 2), (register, 0x5020, 2)` | Concatenate two values into a larger one |
| 289 | `0x4af290` | **CAST** | `(unique, 0x10000cb6, 4)` | `(unique, 0x10000136, 4)` | Type cast without changing bit representation |
| 290 | `0x4af294` | **FLOAT_MULT** | `(unique, 0x100001d4, 4)` | `(register, 0x5080, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| 291 | `0x4af298` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| 292 | `0x4af29c` | **FLOAT_MULT** | `(unique, 0x10000176, 4)` | `(unique, 0x10000172, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| 293 | `0x4af2b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b8c, 8), (unique, 0x100001d4, 4)` | Store value to memory address |
| 294 | `0x4af2b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 295 | `0x4af2b8` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4af2b8` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4af2b8` | **PTRSUB** | `(unique, 0x100004b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x4af2b8` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x4af2b8` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x4af2b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100004b4, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x4af2b8` | **PTRSUB** | `(unique, 0x100004e4, 8)` | `(unique, 0x100004cc, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x4af2b8` | **PTRSUB** | `(unique, 0x100004f4, 8)` | `(unique, 0x100004e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x4af2b8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100004f4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x4af2b8` | **PTRSUB** | `(unique, 0x10000b8c, 8)` | `(unique, 0x100004c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x4af2bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000176, 4)` | Store value to memory address |
| 306 | `0x4af2bc` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x4af2bc` | **PTRSUB** | `(unique, 0x1000050c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x4af2bc` | **PTRSUB** | `(unique, 0x1000051c, 8)` | `(unique, 0x1000050c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x4af2bc` | **PTRSUB** | `(unique, 0x1000052c, 8)` | `(unique, 0x1000051c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x4af2bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000052c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x4af2c0` | **CALL** | `` | `(ram, 0x4af8b8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 312 | `0x4af2c0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x4af2c0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x4af2c0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x4af2c0` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x4af2c4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 317 | `0x4af2c4` | **PTRSUB** | `(unique, 0x10000544, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x4af2c4` | **PTRSUB** | `(unique, 0x10000554, 8)` | `(unique, 0x10000544, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x4af2c4` | **PTRSUB** | `(unique, 0x10000564, 8)` | `(unique, 0x10000554, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x4af2c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000564, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x4af2c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 322 | `0x4af2c8` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x4af2c8` | **PTRSUB** | `(unique, 0x1000058c, 8)` | `(unique, 0x1000057c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x4af2c8` | **PTRSUB** | `(unique, 0x1000059c, 8)` | `(unique, 0x1000058c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x4af2c8` | **PTRSUB** | `(unique, 0x100005ac, 8)` | `(unique, 0x1000059c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x4af2c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005ac, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x4af2cc` | **CALL** | `` | `(ram, 0x323730, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 328 | `0x4af2cc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x4af2cc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x4af2cc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4af2cc` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x4af2d4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 333 | `0x4af2d4` | **PTRSUB** | `(unique, 0x100005c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x4af2d4` | **PTRSUB** | `(unique, 0x100005d4, 8)` | `(unique, 0x100005c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x4af2d4` | **PTRSUB** | `(unique, 0x100005e4, 8)` | `(unique, 0x100005d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x4af2d4` | **PTRSUB** | `(unique, 0x100005f4, 8)` | `(unique, 0x100005e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x4af2d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005f4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x4af2dc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 339 | `0x4af2dc` | **CBRANCH** | `` | `(ram, 0x4af2f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 340 | `0x4af2e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb0, 4)` | Store value to memory address |
| 341 | `0x4af2e0` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x4af2e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x4af2e4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 344 | `0x4af2e4` | **PTRSUB** | `(unique, 0x10000614, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x4af2e4` | **PTRSUB** | `(unique, 0x10000624, 8)` | `(unique, 0x10000614, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x4af2e4` | **PTRSUB** | `(unique, 0x10000634, 8)` | `(unique, 0x10000624, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x4af2e4` | **PTRSUB** | `(unique, 0x10000644, 8)` | `(unique, 0x10000634, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x4af2e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000644, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x4af2e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb4, 4)` | Store value to memory address |
| 350 | `0x4af2e8` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x4af2e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x4af2ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 353 | `0x4af2ec` | **PTRSUB** | `(unique, 0x10000664, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x4af2ec` | **PTRSUB** | `(unique, 0x10000674, 8)` | `(unique, 0x10000664, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x4af2ec` | **PTRSUB** | `(unique, 0x10000684, 8)` | `(unique, 0x10000674, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x4af2ec` | **PTRSUB** | `(unique, 0x10000694, 8)` | `(unique, 0x10000684, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x4af2ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000694, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x4af2f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb8, 4)` | Store value to memory address |
| 359 | `0x4af2f0` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x4af2f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x4af2f4` | **BRANCH** | `` | `(ram, 0x4af300, 1)` | Unconditional jump to target address |
| 362 | `0x4af2f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bac, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 363 | `0x4af2f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffb4, 4)` | Store value to memory address |
| 364 | `0x4af2f8` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x4af2f8` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x4af2f8` | **PTRSUB** | `(unique, 0x100006b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x4af2f8` | **PTRSUB** | `(unique, 0x100006c4, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x4af2f8` | **PTRSUB** | `(unique, 0x100006cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x4af2f8` | **PTRSUB** | `(unique, 0x100006dc, 8)` | `(unique, 0x100006b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x4af2f8` | **PTRSUB** | `(unique, 0x100006ec, 8)` | `(unique, 0x100006cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x4af2f8` | **PTRSUB** | `(unique, 0x100006fc, 8)` | `(unique, 0x100006dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x4af2f8` | **PTRSUB** | `(unique, 0x1000070c, 8)` | `(unique, 0x100006ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x4af2f8` | **PTRSUB** | `(unique, 0x1000071c, 8)` | `(unique, 0x100006fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x4af2f8` | **PTRSUB** | `(unique, 0x1000072c, 8)` | `(unique, 0x1000070c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x4af2f8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000071c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x4af2f8` | **PTRSUB** | `(unique, 0x10000744, 8)` | `(unique, 0x1000072c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x4af2f8` | **PTRSUB** | `(unique, 0x10000754, 8)` | `(unique, 0x10000744, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x4af2f8` | **PTRSUB** | `(unique, 0x10000764, 8)` | `(unique, 0x10000754, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x4af2f8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000764, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x4af2f8` | **PTRSUB** | `(unique, 0x10000b94, 8)` | `(unique, 0x100006c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x4af2f8` | **PTRSUB** | `(unique, 0x10000bac, 8)` | `(unique, 0x10000b94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x4af2fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb8, 4)` | Store value to memory address |
| 383 | `0x4af2fc` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x4af2fc` | **PTRSUB** | `(unique, 0x1000077c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x4af2fc` | **PTRSUB** | `(unique, 0x1000078c, 8)` | `(unique, 0x1000077c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x4af2fc` | **PTRSUB** | `(unique, 0x1000079c, 8)` | `(unique, 0x1000078c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x4af2fc` | **PTRSUB** | `(unique, 0x100007ac, 8)` | `(unique, 0x1000079c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x4af2fc` | **PTRSUB** | `(unique, 0x100007bc, 8)` | `(unique, 0x100007ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x4af2fc` | **PTRSUB** | `(unique, 0x100007cc, 8)` | `(unique, 0x100007bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x4af2fc` | **PTRSUB** | `(unique, 0x100007dc, 8)` | `(unique, 0x100007cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x4af2fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x4af300` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 393 | `0x4af300` | **MULTIEQUAL** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (ram, 0xd90a44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x4af300` | **PTRSUB** | `(unique, 0x100007f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x4af300` | **PTRSUB** | `(unique, 0x10000804, 8)` | `(unique, 0x100007f4, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x4af300` | **PTRSUB** | `(unique, 0x10000814, 8)` | `(unique, 0x10000804, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x4af300` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000814, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x4af304` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 399 | `0x4af304` | **PTRSUB** | `(unique, 0x1000082c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x4af304` | **PTRSUB** | `(unique, 0x1000083c, 8)` | `(unique, 0x1000082c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x4af304` | **PTRSUB** | `(unique, 0x1000084c, 8)` | `(unique, 0x1000083c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x4af304` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000084c, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x4af308` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 404 | `0x4af308` | **PTRSUB** | `(unique, 0x10000864, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x4af308` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000864, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x4af310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 407 | `0x4af310` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x4af310` | **PTRSUB** | `(unique, 0x1000087c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x4af310` | **PTRSUB** | `(unique, 0x1000088c, 8)` | `(unique, 0x1000087c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x4af310` | **PTRSUB** | `(unique, 0x1000089c, 8)` | `(unique, 0x1000088c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x4af310` | **PTRSUB** | `(unique, 0x100008ac, 8)` | `(unique, 0x1000089c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x4af310` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x4af314` | **PTRSUB** | `(unique, 0x10000be8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x4af314` | **PTRSUB** | `(unique, 0x10000bf0, 8)` | `(unique, 0x10000be8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x4af314` | **PTRSUB** | `(unique, 0x10000bf8, 8)` | `(unique, 0x10000bf0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x4af314` | **PTRSUB** | `(unique, 0x10000c00, 8)` | `(unique, 0x10000bf8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x4af314` | **PTRSUB** | `(unique, 0x10000c08, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x4af314` | **PTRSUB** | `(unique, 0x10000c10, 8)` | `(unique, 0x10000c08, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x4af314` | **PTRSUB** | `(unique, 0x10000c18, 8)` | `(unique, 0x10000c10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x4af314` | **PTRSUB** | `(unique, 0x10000c20, 8)` | `(unique, 0x10000c18, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x4af314` | **LOAD** | `(unique, 0x10000c28, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c00, 8)` | Load value from memory address |
| 422 | `0x4af314` | **LOAD** | `(unique, 0x10000c2c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c20, 8)` | Load value from memory address |
| 423 | `0x4af318` | **INT_AND** | `(unique, 0x1000026a, 1)` | `(unique, 0x10000cba, 1), (const, 0x7, 1)` | Bitwise AND |
| 424 | `0x4af318` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000026a, 1), (const, 0x18, 1)` | Bitwise OR |
| 425 | `0x4af318` | **CAST** | `(unique, 0x10000cba, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 426 | `0x4af31c` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x10000cbb, 8), (const, 0x100000000, 8)` | Bitwise OR |
| 427 | `0x4af31c` | **CAST** | `(unique, 0x10000cbb, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 428 | `0x4af328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000cc3, 1)` | Store value to memory address |
| 429 | `0x4af328` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x4af328` | **PTRSUB** | `(unique, 0x100008e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x4af328` | **PTRSUB** | `(unique, 0x100008f4, 8)` | `(unique, 0x100008e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x4af328` | **PTRSUB** | `(unique, 0x10000904, 8)` | `(unique, 0x100008f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x4af328` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000904, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x4af328` | **CAST** | `(unique, 0x10000cc3, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 435 | `0x4af32c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c48, 8), (unique, 0x10000c28, 4)` | Store value to memory address |
| 436 | `0x4af32c` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x4af32c` | **PTRSUB** | `(unique, 0x1000091c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x4af32c` | **PTRSUB** | `(unique, 0x10000c30, 8)` | `(unique, 0x1000091c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x4af32c` | **PTRSUB** | `(unique, 0x10000c38, 8)` | `(unique, 0x10000c30, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x4af32c` | **PTRSUB** | `(unique, 0x10000c40, 8)` | `(unique, 0x10000c38, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x4af32c` | **PTRSUB** | `(unique, 0x10000c48, 8)` | `(unique, 0x10000c40, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x4af32c` | **PTRSUB** | `(unique, 0x10000c50, 8)` | `(unique, 0x1000091c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x4af32c` | **PTRSUB** | `(unique, 0x10000c58, 8)` | `(unique, 0x10000c50, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x4af32c` | **PTRSUB** | `(unique, 0x10000c60, 8)` | `(unique, 0x10000c58, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x4af32c` | **PTRSUB** | `(unique, 0x10000c68, 8)` | `(unique, 0x10000c60, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x4af32c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c68, 8), (unique, 0x10000c2c, 4)` | Store value to memory address |
| 447 | `0x4af330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000cc4, 8)` | Store value to memory address |
| 448 | `0x4af330` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x4af330` | **PTRSUB** | `(unique, 0x1000094c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x4af330` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000094c, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x4af330` | **CAST** | `(unique, 0x10000cc4, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 452 | `0x4af334` | **CALL** | `` | `(ram, 0x330530, 8), (unique, 0x10000ccc, 8), (const, 0x1, 1)` | Direct function call |
| 453 | `0x4af334` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x4af334` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x4af334` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x4af334` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x4af334` | **CAST** | `(unique, 0x10000ccc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 458 | `0x4af33c` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x10000cd4, 8)` | Direct function call |
| 459 | `0x4af33c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x4af33c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x4af33c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x4af33c` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x4af33c` | **CAST** | `(unique, 0x10000cd4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 464 | `0x4af340` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 465 | `0x4af340` | **PTRSUB** | `(unique, 0x10000964, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x4af340` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000964, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x4af348` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 468 | `0x4af34c` | **CBRANCH** | `` | `(ram, 0x4af358, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 469 | `0x4af350` | **CALL** | `` | `(ram, 0x32d840, 8), (unique, 0x10000cdc, 8)` | Direct function call |
| 470 | `0x4af350` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x4af350` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x4af350` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x4af350` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x4af350` | **CAST** | `(unique, 0x10000cdc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 475 | `0x4af354` | **BRANCH** | `` | `(ram, 0x4af35c, 1)` | Unconditional jump to target address |
| 476 | `0x4af358` | **CALL** | `` | `(ram, 0x32f7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 477 | `0x4af358` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x4af358` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x4af358` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x4af358` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x4af35c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x4af35c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x4af35c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x4af35c` | **MULTIEQUAL** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (ram, 0xd90a44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x4af364` | **CALL** | `` | `(ram, 0x32ac40, 8), (unique, 0x10000ce4, 8), (const, 0x1, 1)` | Direct function call |
| 486 | `0x4af364` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x4af364` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x4af364` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x4af364` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x4af364` | **CAST** | `(unique, 0x10000ce4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 491 | `0x4af368` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 492 | `0x4af368` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x4af36c` | **PTRSUB** | `(unique, 0x10000984, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x4af36c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000984, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x4af370` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cec, 8)` | Load value from memory address |
| 496 | `0x4af370` | **CAST** | `(unique, 0x10000cec, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 497 | `0x4af374` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x80000000000, 8)` | Bitwise OR |
| 498 | `0x4af378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cf4, 8), (register, 0x4048, 8)` | Store value to memory address |
| 499 | `0x4af378` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x4af378` | **CAST** | `(unique, 0x10000cf4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 501 | `0x4af37c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 502 | `0x4af37c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 503 | `0x4af37c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x4af380` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 505 | `0x4af380` | **CBRANCH** | `` | `(ram, 0x4af3b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 506 | `0x4af384` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 507 | `0x4af38c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 508 | `0x4af38c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x4af38c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x4af38c` | **MULTIEQUAL** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (ram, 0xd90a44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x4af38c` | **PTRSUB** | `(unique, 0x100009b4, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x4af38c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100009b4, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 513 | `0x4af390` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 514 | `0x4af390` | **CBRANCH** | `` | `(ram, 0x4af3a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 515 | `0x4af394` | **PTRSUB** | `(unique, 0x100009cc, 8)` | `(register, 0x4058, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x4af394` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100009cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x4af398` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cfc, 8)` | Load value from memory address |
| 518 | `0x4af398` | **CAST** | `(unique, 0x10000cfc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 519 | `0x4af39c` | **INT_OR** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x80000000000, 8)` | Bitwise OR |
| 520 | `0x4af3a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d04, 8), (register, 0x4058, 8)` | Store value to memory address |
| 521 | `0x4af3a0` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x4af3a0` | **CAST** | `(unique, 0x10000d04, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 523 | `0x4af3a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 524 | `0x4af3a4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 525 | `0x4af3a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x4af3a8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 527 | `0x4af3a8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x4af3a8` | **MULTIEQUAL** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (ram, 0xd90a44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x4af3b4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10000d0c, 8)` | Signed integer less-than (<) |
| 530 | `0x4af3b4` | **CBRANCH** | `` | `(ram, 0x4af38c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 531 | `0x4af3b4` | **CAST** | `(unique, 0x10000d0c, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 532 | `0x4af3b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 533 | `0x4af3b8` | **MULTIEQUAL** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (ram, 0xd90a44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x4af3b8` | **PTRSUB** | `(unique, 0x100009ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x4af3b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009ec, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x4af3c0` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 537 | `0x4af3c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x4af3c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 539 | `0x4af3c4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x4af3c4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x4af3c4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x4af3c4` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x4af3d8` | **CALL** | `` | `(ram, 0x322500, 8), (unique, 0x10000d14, 8), (unique, 0x10000d1c, 8),...` | Direct function call |
| 544 | `0x4af3d8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x4af3d8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x4af3d8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x4af3d8` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x4af3d8` | **CAST** | `(unique, 0x10000d14, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 549 | `0x4af3d8` | **CAST** | `(unique, 0x10000d1c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 550 | `0x4af3dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x4af3ec` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (con...` | Direct function call |
| 552 | `0x4af3ec` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x4af3ec` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x4af3ec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x4af3ec` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x4af3f0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 557 | `0x4af3f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x4af3f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x4af3f8` | **CALL** | `` | `(ram, 0x31a950, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 560 | `0x4af3f8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x4af3f8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x4af3f8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x4af3f8` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x4af408` | **COPY** | `(stack, 0xffffffffffffff5e, 2)` | `(const, 0x451, 2)` | Direct copy/assignment of a value |
| 565 | `0x4af40c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x4af410` | **PTRSUB** | `(unique, 0x10000d24, 8)` | `(const, 0x0, 8), (const, 0x92b768, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x4af410` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000d24, 8)` | Type cast without changing bit representation |
| 568 | `0x4af418` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 569 | `0x4af418` | **PTRSUB** | `(unique, 0x10000a2c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x4af418` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a2c, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x4af420` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 572 | `0x4af420` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x4af424` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x4af428` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000d2c, 8), (c...` | Direct function call |
| 575 | `0x4af428` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x23700, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x4af428` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 2)` | `(stack, 0xffffffffffffff5e, 2), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x4af428` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x4af428` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x4af428` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x4af428` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x4af428` | **CAST** | `(unique, 0x10000d2c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 582 | `0x4af42c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 583 | `0x4af42c` | **PTRSUB** | `(unique, 0x10000a54, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x4af42c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a54, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x4af434` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x4af438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 587 | `0x4af438` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x4af438` | **PTRSUB** | `(unique, 0x10000a74, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x4af438` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a74, 8), (const, 0x618, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x4af43c` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000d34, 8), (const, 0x4000000000, 8)` | Bitwise OR |
| 591 | `0x4af43c` | **CAST** | `(unique, 0x10000d34, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 592 | `0x4af440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000d3c, 8)` | Store value to memory address |
| 593 | `0x4af440` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x4af440` | **PTRSUB** | `(unique, 0x10000a8c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x4af440` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a8c, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x4af440` | **CAST** | `(unique, 0x10000d3c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 597 | `0x4af444` | **CALL** | `` | `(ram, 0x31af10, 8), (unique, 0x23700, 8)` | Direct function call |
| 598 | `0x4af444` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x4af444` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 2)` | `(stack, 0xffffffffffffff5e, 2), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x4af444` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x4af444` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x4af444` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x4af444` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_EQUAL | Floating-point equality comparison |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| FLOAT_NEG | Floating-point negation (unary minus) |
| PIECE | Concatenate two values into a larger one |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CarRating | (register, 0x4008, 4) | ? | — | 31 | 682 | 651 |
| uVar12 | (register, 0x4050, 8) | ? | — | 2076 | 4640 | 2564 |
| uVar12 | (register, 0x4050, 8) | ? | — | 2076 | 2078 | 2 |
| uVar12 | (register, 0x4050, 8) | ? | — | 824 | 2076 | 1252 |
| uVar12 | (register, 0x4050, 8) | ? | — | 792 | 2078 | 1286 |
| CVar13 | (register, 0x4058, 8) | ? | — | 722 | 4629 | 3907 |
| CVar13 | (register, 0x4060, 8) | ? | — | 570 | 4623 | 4053 |
| pLeader | (register, 0x4000, 8) | ? | — | 682 | 4621 | 3939 |
| pCVar14 | (register, 0x40b0, 8) | ? | — | 851 | 4523 | 3672 |
| FromNode | (register, 0x4010, 4) | ? | — | 1091 | 4618 | 3527 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 429 | 3572 | 3143 |
| fVar15 | (register, 0x5000, 4) | ? | — | 644 | 3602 | 2958 |
| fVar15 | (register, 0x5000, 4) | ? | — | 612 | 3602 | 2990 |
| fVar15 | (register, 0x5000, 4) | ? | — | 979 | 3602 | 2623 |
| fVar15 | (register, 0x5100, 4) | ? | — | 960 | 979 | 19 |
| uVar16 | (register, 0x5020, 2) | ? | — | 2459 | 2515 | 56 |
| uVar16 | (register, 0x5020, 2) | ? | — | 2478 | 2515 | 37 |
| uVar16 | (register, 0x5020, 2) | ? | — | 2480 | 2515 | 35 |
| uVar17 | (register, 0x5022, 2) | ? | — | 2459 | 2548 | 89 |
| uVar17 | (register, 0x5022, 2) | ? | — | 2479 | 2548 | 69 |
| uVar17 | (register, 0x5022, 2) | ? | — | 2481 | 2548 | 67 |
| fVar18 | (unique, 0x1000021d, 4) | ? | — | 373 | 4613 | 4240 |
| fVar18 | (unique, 0x10000c70, 4) | ? | — | 3545 | 4612 | 1067 |
| fVar18 | (unique, 0x10000c74, 4) | ? | — | 3545 | 4613 | 1068 |
| fVar18 | (unique, 0x10000c78, 4) | ? | — | 3545 | 4614 | 1069 |
| fVar18 | (unique, 0x10000c7c, 4) | ? | — | 3551 | 4615 | 1064 |
| fVar18 | (unique, 0x10000c80, 4) | ? | — | 3551 | 4616 | 1065 |
| fVar18 | (register, 0x5000, 4) | ? | — | 969 | 970 | 1 |
| fVar18 | (register, 0x5100, 4) | ? | — | 419 | 3545 | 3126 |
| fVar18 | (register, 0x5100, 4) | ? | — | 451 | 557 | 106 |
| fVar18 | (register, 0x5120, 4) | ? | — | 639 | 3606 | 2967 |
| fVar18 | (register, 0x5120, 4) | ? | — | 606 | 3606 | 3000 |
| fVar18 | (register, 0x5120, 4) | ? | — | 970 | 3606 | 2636 |
| bVar7 | (register, 0x4000, 1) | ? | — | 278 | 4207 | 3929 |
| bVar7 | (register, 0x4000, 1) | ? | — | 350 | 355 | 5 |
| bVar7 | (register, 0x4000, 1) | ? | — | 457 | 462 | 5 |
| bVar7 | (register, 0x4000, 1) | ? | — | 471 | 474 | 3 |
| uVar8 | (unique, 0x100001f1, 4) | ? | — | 3511 | 4556 | 1045 |
| uVar8 | (register, 0x4000, 4) | ? | — | 71 | 79 | 8 |
| CarModel | (register, 0x4000, 4) | ? | — | 99 | 130 | 31 |
| this | (register, 0x4000, 8) | ? | — | 132 | 4642 | 4510 |
| local_b0 | (unique, 0x23700, 8) | ? | — | 3745 | 4643 | 898 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3745 | 3746 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3746 | 3746 | 0 |
| pTask | (register, 0x4000, 8) | ? | — | 853 | 4641 | 3788 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 162 | 4561 | 4399 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 572 | 4342 | 3770 |
| pCVar10 | (register, 0x4058, 8) | ? | — | 698 | 4395 | 3697 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 828 | 1994 | 1166 |
| lVar11 | (register, 0x4040, 8) | ? | — | 828 | 4514 | 3686 |
| lVar11 | (register, 0x4040, 8) | ? | — | 795 | 1994 | 1199 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 3819 | 3850 | 31 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 3819 | 3850 | 31 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 3820 | 3850 | 30 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 3820 | 3821 | 1 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 3821 | 3822 | 1 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 3822 | 4615 | 793 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 368 | 4614 | 4246 |
| local_50 | (unique, 0x1000015a, 4) | ? | — | 228 | 3886 | 3658 |
| local_50 | (stack, 0xffffffffffffffb4, 4) | ? | — | 3886 | 3887 | 1 |
| local_50 | (stack, 0xffffffffffffffb4, 4) | ? | — | 3887 | 3911 | 24 |
| local_50 | (stack, 0xffffffffffffffb4, 4) | ? | — | 3888 | 3889 | 1 |
| local_50 | (stack, 0xffffffffffffffb4, 4) | ? | — | 3889 | 3912 | 23 |
| local_50 | (stack, 0xffffffffffffffb4, 4) | ? | — | 3890 | 3912 | 22 |
| local_50 | (stack, 0xffffffffffffffb4, 4) | ? | — | 3891 | 3912 | 21 |
| local_50 | (stack, 0xffffffffffffffb4, 4) | ? | — | 3891 | 3911 | 20 |
| local_50 | (stack, 0xffffffffffffffb4, 4) | ? | — | 3907 | 3911 | 4 |
| local_50 | (stack, 0xffffffffffffffb4, 4) | ? | — | 3907 | 3907 | 0 |
| local_50 | (stack, 0xffffffffffffffb4, 4) | ? | — | 3892 | 3893 | 1 |
| local_50 | (stack, 0xffffffffffffffb4, 4) | ? | — | 3893 | 3910 | 17 |
| local_50 | (stack, 0xffffffffffffffb4, 4) | ? | — | 3894 | 3910 | 16 |
| local_50 | (stack, 0xffffffffffffffb4, 4) | ? | — | 3894 | 3895 | 1 |
| local_50 | (stack, 0xffffffffffffffb4, 4) | ? | — | 709 | 3896 | 3187 |
| local_50 | (stack, 0xffffffffffffffb4, 4) | ? | — | 3896 | 3897 | 1 |
| local_50 | (stack, 0xffffffffffffffb4, 4) | ? | — | 3897 | 3899 | 2 |
| local_50 | (stack, 0xffffffffffffffb4, 4) | ? | — | 3899 | 3909 | 10 |
| local_50 | (stack, 0xffffffffffffffb4, 4) | ? | — | 3898 | 3909 | 11 |
| local_50 | (stack, 0xffffffffffffffb4, 4) | ? | — | 3900 | 3909 | 9 |
| local_50 | (stack, 0xffffffffffffffb4, 4) | ? | — | 3900 | 3901 | 1 |
| local_50 | (stack, 0xffffffffffffffb4, 4) | ? | — | 3901 | 3902 | 1 |
| local_50 | (stack, 0xffffffffffffffb4, 4) | ? | — | 3902 | 3903 | 1 |
| local_50 | (stack, 0xffffffffffffffb4, 4) | ? | — | 3903 | 3904 | 1 |
| local_50 | (stack, 0xffffffffffffffb4, 4) | ? | — | 3904 | 3905 | 1 |
| local_50 | (stack, 0xffffffffffffffb4, 4) | ? | — | 3905 | 3906 | 1 |
| local_50 | (stack, 0xffffffffffffffb4, 4) | ? | — | 3906 | 3906 | 0 |
| bVar1 | (unique, 0x22f00, 1) | ? | — | 600 | 4219 | 3619 |
| local_8c | (stack, 0xffffffffffffff74, 2) | ? | — | 3787 | 3818 | 31 |
| local_8c | (stack, 0xffffffffffffff74, 2) | ? | — | 3787 | 3818 | 31 |
| local_8c | (stack, 0xffffffffffffff74, 2) | ? | — | 3788 | 3818 | 30 |
| local_8c | (stack, 0xffffffffffffff74, 2) | ? | — | 3788 | 3789 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 2) | ? | — | 3789 | 3790 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 2) | ? | — | 3790 | 3791 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 2) | ? | — | 3791 | 3815 | 24 |
| local_8c | (stack, 0xffffffffffffff74, 2) | ? | — | 3792 | 3793 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 2) | ? | — | 3793 | 3816 | 23 |
| local_8c | (stack, 0xffffffffffffff74, 2) | ? | — | 3794 | 3816 | 22 |
| local_8c | (stack, 0xffffffffffffff74, 2) | ? | — | 480 | 3815 | 3335 |
| local_8c | (stack, 0xffffffffffffff74, 2) | ? | — | 3795 | 3816 | 21 |
| local_8c | (stack, 0xffffffffffffff74, 2) | ? | — | 561 | 3815 | 3254 |
| local_8c | (stack, 0xffffffffffffff74, 2) | ? | — | 3811 | 3815 | 4 |
| local_8c | (stack, 0xffffffffffffff74, 2) | ? | — | 3811 | 3811 | 0 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 4508 | 4637 | 129 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 4517 | 4639 | 122 |
| CVar3 | (unique, 0x4a100, 1) | ? | — | 564 | 4622 | 4058 |
| CVar3 | (unique, 0x4a100, 1) | ? | — | 719 | 4628 | 3909 |
| fVar4 | (unique, 0x100001d0, 4) | ? | — | 634 | 649 | 15 |
| RVar5 | (unique, 0x10000c28, 4) | ? | — | 745 | 4601 | 3856 |
| RVar6 | (unique, 0x10000c2c, 4) | ? | — | 4602 | 4611 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CarRating | typedef Int32 sdword | 1 |
| pLeader | CVehicle * | 1 |
| FromNode | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar7 | bool | (register, 0x4000, 1) |
| bVar7 | bool | (register, 0x4000, 1) |
| bVar7 | bool | (register, 0x4000, 1) |
| bVar7 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar12 | (register, 0x4050, 8) | 0x4af3a8 | MULTIEQUAL@0x4af38c, CAST@0x4af3b4 |
| uVar12 | (register, 0x4050, 8) | 0x4af38c | MULTIEQUAL@0x4af3a8 |
| fVar15 | (register, 0x5000, 4) | 0x4af278 | FLOAT_MULT@0x4af28c |
| uVar16 | (register, 0x5020, 2) | 0x4af278 | PIECE@0x4af290 |
| uVar17 | (register, 0x5022, 2) | 0x4af278 | PIECE@0x4af290 |
| fVar18 | (unique, 0x1000021d, 4) | 0x4af0f8 | COPY@0x4af124, FLOAT_SUB@0x4af134, COPY@0x4af144 |
| fVar18 | (register, 0x5100, 4) | 0x4af14c | FLOAT_LESSEQUAL@0x4af150, FLOAT_ADD@0x4af164 |
| fVar18 | (register, 0x5120, 4) | 0x4af278 | FLOAT_MULT@0x4af288 |
| lVar11 | (register, 0x4040, 8) | 0x4af38c | PTRADD@0x4af38c, INT_ADD@0x4af3a8 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | 0x4af018 | INDIRECT@0x4af01c |
| local_50 | (stack, 0xffffffffffffffb4, 4) | 0x4af1b4 | INDIRECT@0x4af1e4 |
| local_50 | (stack, 0xffffffffffffffb4, 4) | 0x4af1f0 | INDIRECT@0x4af1fc |
| local_50 | (stack, 0xffffffffffffffb4, 4) | 0x4af278 | INDIRECT@0x4af2c0 |
| local_50 | (stack, 0xffffffffffffffb4, 4) | 0x4af35c | INDIRECT@0x4af364 |
| local_8c | (stack, 0xffffffffffffff74, 2) | 0x4af018 | INDIRECT@0x4af01c |
| local_8c | (stack, 0xffffffffffffff74, 2) | 0x4af1b4 | INDIRECT@0x4af1e4 |
| local_8c | (stack, 0xffffffffffffff74, 2) | 0x4af1f0 | INDIRECT@0x4af1fc |

### SSA Def-Use Graph

Nodes: 108 | Edges: 302

## Decompiler AST

Nodes: 1243 | Edges: 1242

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4aefb4 | — |
| block_1 | BlockNode | B1 | 0x4aefe4 | — |
| block_2 | BlockNode | B2 | 0x4aeff8 | — |
| block_3 | BlockNode | B3 | 0x4af018 | — |
| block_4 | BlockNode | B4 | 0x4af024 | — |
| block_5 | BlockNode | B5 | 0x4af040 | — |
| block_6 | BlockNode | B6 | 0x4af204 | — |
| block_7 | BlockNode | B7 | 0x4af050 | — |
| block_8 | BlockNode | B8 | 0x4af0f4 | — |
| block_9 | BlockNode | B9 | 0x4af0f8 | — |
| block_10 | BlockNode | B10 | 0x4af128 | — |
| block_11 | BlockNode | B11 | 0x4af148 | — |
| block_12 | BlockNode | B12 | 0x4af14c | — |
| block_13 | BlockNode | B13 | 0x4af154 | — |
| block_14 | BlockNode | B14 | 0x4af190 | — |
| block_15 | BlockNode | B15 | 0x4af1b4 | — |
| block_16 | BlockNode | B16 | 0x4af21c | — |
| block_17 | BlockNode | B17 | 0x4af25c | — |
| block_18 | BlockNode | B18 | 0x4af250 | — |
| block_19 | BlockNode | B19 | 0x4af278 | — |
| block_20 | BlockNode | B20 | 0x4af2f8 | — |
| block_21 | BlockNode | B21 | 0x4af2e0 | — |
| block_22 | BlockNode | B22 | 0x4af300 | — |
| block_23 | BlockNode | B23 | 0x4af358 | — |
| block_24 | BlockNode | B24 | 0x4af350 | — |
| block_25 | BlockNode | B25 | 0x4af35c | — |
| block_26 | BlockNode | B26 | 0x4af384 | — |
| block_27 | BlockNode | B27 | 0x4af38c | — |
| block_28 | BlockNode | B28 | 0x4af394 | — |
| block_29 | BlockNode | B29 | 0x4af3a8 | — |
| block_30 | BlockNode | B30 | 0x4af204 | — |
| block_31 | BlockNode | B31 | 0x4af1a8 | — |
| block_32 | BlockNode | B32 | 0x4af1f0 | — |
| block_33 | BlockNode | B33 | 0x4af200 | — |
| stmt_0 | StmtNode | assignment | 0x4aefd0 | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0xe, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4aefd8 | 1 |
| expr_3 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0xa, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x4aefe0 | 2 |
| expr_5 | ExprNode | None (ram, 0x4af018, 1), (register, 0x105, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4aeff0 | 3 |
| expr_7 | ExprNode | (register, 0x101, 1) (ram, 0xd90a44, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4aeff4 | 4 |
| expr_9 | ExprNode | None (ram, 0x4af018, 1), (register, 0x101, 1) | — | — |
| stmt_10 | StmtNode | call | 0x4aeff8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4aeff8 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff74, 2) (stack, 0xffffffffffffff74, 2), (const, 0x47, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4aeff8 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x47, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4aeff8 | 8 |
| expr_17 | ExprNode | (ram, 0xd90a44, 4) (ram, 0xd90a44, 4), (const, 0x47, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4af004 | 9 |
| expr_19 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4af008 | 10 |
| expr_21 | ExprNode | (unique, 0x1000014e, 4) (unique, 0x24300, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4af00c | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (unique, 0x1000014e, 4), (const, 0x37800000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4af010 | 12 |
| expr_25 | ExprNode | (unique, 0x170900, 4) (register, 0x5000, 4), (const, 0x40800000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4af010 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 4) (unique, 0x170900, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4af014 | 14 |
| expr_29 | ExprNode | (unique, 0x31300, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x4af014 | 15 |
| expr_31 | ExprNode | None (ram, 0x4af200, 1), (unique, 0x31300, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4af018 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff74, 2) (stack, 0xffffffffffffff74, 2), (stack, 0xffff... | — | — |
| stmt_34 | StmtNode | assignment | 0x4af018 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_36 | StmtNode | assignment | 0x4af018 | 18 |
| expr_37 | ExprNode | (ram, 0xd90a44, 4) (ram, 0xd90a44, 4), (ram, 0xd90a44, 4), (ram, 0xd90a44, 4) | — | — |
| stmt_38 | StmtNode | call | 0x4af01c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (ram, 0x4adcd8, 8), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4af01c | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff74, 2) (stack, 0xffffffffffffff74, 2), (const, 0x63, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4af01c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x63, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4af01c | 22 |
| expr_45 | ExprNode | (ram, 0xd90a44, 4) (ram, 0xd90a44, 4), (const, 0x63, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4af020 | 23 |
| expr_47 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x4af020 | 24 |
| expr_49 | ExprNode | None (ram, 0x4af200, 1), (unique, 0x30c00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4af030 | 25 |
| expr_51 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | load | 0x4af034 | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4af034 | 27 |
| expr_55 | ExprNode | (unique, 0x1000029c, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4af034 | 28 |
| expr_57 | ExprNode | (unique, 0x10000aa4, 8) (unique, 0x1000029c, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_58 | StmtNode | assignment | 0x4af034 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000aa4, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4af038 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x4af03c | 31 |
| expr_63 | ExprNode | None (ram, 0x4af200, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | call | 0x4af044 | 32 |
| expr_65 | ExprNode | (unique, 0x10000c84, 8) (ram, 0x4aada8, 8), (register, 0x4000, 4), (const, 0x... | — | — |
| stmt_66 | StmtNode | assignment | 0x4af044 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff74, 2) (stack, 0xffffffffffffff74, 2), (const, 0x82, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4af044 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x82, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4af044 | 35 |
| expr_71 | ExprNode | (ram, 0xd90a44, 4) (ram, 0xd90a44, 4), (const, 0x82, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4af044 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (unique, 0x10000c84, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4af04c | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x4af04c | 38 |
| expr_77 | ExprNode | None (ram, 0x4af204, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4af058 | 39 |
| expr_79 | ExprNode | (unique, 0x100001f1, 4) (unique, 0x10000c8c, 4), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4af058 | 40 |
| expr_81 | ExprNode | (unique, 0x10000b04, 8) (unique, 0x100001f1, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4af058 | 41 |
| expr_83 | ExprNode | (unique, 0x10000b0c, 8) (unique, 0x100001f1, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4af058 | 42 |
| expr_85 | ExprNode | (unique, 0x10000b14, 8) (unique, 0x100001f1, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4af058 | 43 |
| expr_87 | ExprNode | (unique, 0x10000c8c, 4) (register, 0x4010, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4af064 | 44 |
| expr_89 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x4af064 | 45 |
| expr_91 | ExprNode | (unique, 0xa700, 2) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | load | 0x4af068 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4af068 | 47 |
| expr_95 | ExprNode | (unique, 0x100002ac, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4af068 | 48 |
| expr_97 | ExprNode | (unique, 0x10000abc, 8) (unique, 0x100002ac, 8), (const, 0x1008, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4af068 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000abc, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_100 | StmtNode | assignment | 0x4af06c | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4af070 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4af074 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_106 | StmtNode | load | 0x4af07c | 53 |
| expr_107 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4af07c | 54 |
| expr_109 | ExprNode | (unique, 0x10000b1c, 8) (register, 0x4040, 8), (unique, 0x10000b04, 8), (cons... | — | — |
| stmt_110 | StmtNode | assignment | 0x4af07c | 55 |
| expr_111 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000b1c, 8), (const, 0x10, 8) | — | — |
| stmt_112 | StmtNode | load | 0x4af080 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4af080 | 57 |
| expr_115 | ExprNode | (unique, 0x10000b2c, 8) (register, 0x4040, 8), (unique, 0x10000b0c, 8), (cons... | — | — |
| stmt_116 | StmtNode | assignment | 0x4af080 | 58 |
| expr_117 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000b2c, 8), (const, 0x12, 8) | — | — |
| stmt_118 | StmtNode | load | 0x4af084 | 59 |
| expr_119 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4af084 | 60 |
| expr_121 | ExprNode | (unique, 0x10000b3c, 8) (register, 0x4040, 8), (unique, 0x10000b14, 8), (cons... | — | — |
| stmt_122 | StmtNode | assignment | 0x4af084 | 61 |
| expr_123 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000b3c, 8), (const, 0x14, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4af08c | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x4af094 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4af098 | 64 |
| expr_129 | ExprNode | (unique, 0x10000156, 4) (unique, 0x1000010e, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4af098 | 65 |
| expr_131 | ExprNode | (unique, 0x1000010e, 4) (register, 0x5020, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x4af09c | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e000000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4af0a0 | 67 |
| expr_135 | ExprNode | (unique, 0x1000015a, 4) (unique, 0x10000156, 4), (const, 0x3e000000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4af0b0 | 68 |
| expr_137 | ExprNode | (unique, 0x100001c0, 4) (unique, 0x10000180, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4af0b0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000180, 4) (register, 0x5040, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x4af0b4 | 70 |
| expr_141 | ExprNode | (unique, 0x100001c4, 4) (unique, 0x100001c0, 4), (const, 0x3e000000, 4) | — | — |
| stmt_142 | StmtNode | call | 0x4af0d8 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 1) (ram, 0x31fe60, 8), (register, 0x4000, 8), (const, 0x44... | — | — |
| stmt_144 | StmtNode | assignment | 0x4af0d8 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff74, 2) (stack, 0xffffffffffffff74, 2), (const, 0x116, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4af0d8 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x116, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4af0d8 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5000, 4), (const, 0x116, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4af0d8 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x1000015a, 4), (const, 0x116, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4af0d8 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x100001c4, 4), (const, 0x116, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4af0d8 | 77 |
| expr_155 | ExprNode | (ram, 0xd90a44, 4) (ram, 0xd90a44, 4), (const, 0x116, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4af0e4 | 78 |
| expr_157 | ExprNode | (register, 0x5120, 4) (unique, 0x10000c90, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4af0e4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000c90, 4) (const, 0x4e6e6b28, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4af0f0 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x4af0f4 | 81 |
| expr_163 | ExprNode | None (ram, 0x4af0f8, 1), (unique, 0x10000274, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x4af0f4 | 82 |
| expr_165 | ExprNode | (unique, 0x10000274, 1) (register, 0x4000, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x4af0f4 | 83 |
| expr_167 | ExprNode | (unique, 0x10000c7c, 4) (stack, 0xffffffffffffff88, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4af0f4 | 84 |
| expr_169 | ExprNode | (unique, 0x10000c80, 4) (register, 0x5120, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4af0f8 | 85 |
| expr_171 | ExprNode | (unique, 0x1000021d, 4) (unique, 0x10000c7c, 4), (unique, 0x10000c80, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4af0fc | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4af100 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_176 | StmtNode | call | 0x4af120 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 1) (ram, 0x31fe60, 8), (register, 0x4000, 8), (const, 0xc4... | — | — |
| stmt_178 | StmtNode | assignment | 0x4af120 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff74, 2) (stack, 0xffffffffffffff74, 2), (const, 0x15e, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4af120 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x15e, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4af120 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x15e, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4af120 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x15e, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4af120 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x15e, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4af120 | 94 |
| expr_189 | ExprNode | (ram, 0xd90a44, 4) (ram, 0xd90a44, 4), (const, 0x15e, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x4af124 | 95 |
| expr_191 | ExprNode | None (ram, 0x4af14c, 1), (register, 0x4000, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x4af124 | 96 |
| expr_193 | ExprNode | (unique, 0x10000c70, 4) (unique, 0x1000021d, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4af130 | 97 |
| expr_195 | ExprNode | (unique, 0x100001c8, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xfffffffffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x4af134 | 98 |
| expr_197 | ExprNode | (unique, 0x10000162, 4) (unique, 0x1000021d, 4), (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4af138 | 99 |
| expr_199 | ExprNode | (unique, 0x100001cc, 4) (unique, 0x100001c8, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4af13c | 100 |
| expr_201 | ExprNode | (unique, 0x10000166, 4) (unique, 0x10000162, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4af140 | 101 |
| expr_203 | ExprNode | (register, 0x100, 1) (unique, 0x100001cc, 4), (unique, 0x10000166, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x4af144 | 102 |
| expr_205 | ExprNode | None (ram, 0x4af14c, 1), (register, 0x100, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x4af144 | 103 |
| expr_207 | ExprNode | (unique, 0x10000c74, 4) (unique, 0x1000021d, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4af148 | 104 |
| expr_209 | ExprNode | (unique, 0x10000c78, 4) (stack, 0xffffffffffffff88, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4af14c | 105 |
| expr_211 | ExprNode | (register, 0x5100, 4) (unique, 0x10000c70, 4), (unique, 0x10000c74, 4), (uniq... | — | — |
| stmt_212 | StmtNode | assignment | 0x4af150 | 106 |
| expr_213 | ExprNode | (unique, 0x2800, 1) (register, 0x5100, 4), (unique, 0x10000c94, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x4af150 | 107 |
| expr_215 | ExprNode | None (ram, 0x4af1f0, 1), (unique, 0x2800, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x4af150 | 108 |
| expr_217 | ExprNode | (unique, 0x10000c94, 4) (const, 0x4e6e6b28, 4) | — | — |
| stmt_218 | StmtNode | load | 0x4af154 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000bc4, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4af154 | 110 |
| expr_221 | ExprNode | (unique, 0x1000030c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4af154 | 111 |
| expr_223 | ExprNode | (unique, 0x10000b4c, 8) (unique, 0x1000030c, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4af154 | 112 |
| expr_225 | ExprNode | (unique, 0x10000b9c, 8) (unique, 0x10000b4c, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4af154 | 113 |
| expr_227 | ExprNode | (unique, 0x10000bb4, 8) (unique, 0x10000b9c, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4af154 | 114 |
| expr_229 | ExprNode | (unique, 0x10000bc4, 8) (unique, 0x10000bb4, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | load | 0x4af15c | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4af15c | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x36, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | call | 0x4af160 | 117 |
| expr_235 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4af160 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x1ac, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4af160 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff74, 2) (stack, 0xffffffffffffff74, 2), (const, 0x1ac, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4af160 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x1ac, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4af160 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x1ac, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4af160 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1ac, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4af160 | 123 |
| expr_247 | ExprNode | (ram, 0xd90a44, 4) (ram, 0xd90a44, 4), (const, 0x1ac, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4af164 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_250 | StmtNode | load | 0x4af170 | 125 |
| expr_251 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4af170 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_254 | StmtNode | assignment | 0x4af170 | 127 |
| expr_255 | ExprNode | (unique, 0x10000314, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4af170 | 128 |
| expr_257 | ExprNode | (unique, 0x10000324, 8) (unique, 0x10000314, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4af170 | 129 |
| expr_259 | ExprNode | (unique, 0x10000334, 8) (unique, 0x10000324, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4af170 | 130 |
| expr_261 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000334, 8), (const, 0x32, 8) | — | — |
| stmt_262 | StmtNode | load | 0x4af17c | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4af17c | 132 |
| expr_265 | ExprNode | (unique, 0x100002bc, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4af17c | 133 |
| expr_267 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002bc, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_268 | StmtNode | load | 0x4af180 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4af180 | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_272 | StmtNode | load | 0x4af184 | 136 |
| expr_273 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4af184 | 137 |
| expr_275 | ExprNode | (unique, 0x10000b5c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4af184 | 138 |
| expr_277 | ExprNode | (unique, 0x10000b6c, 8) (unique, 0x10000b5c, 8), (const, 0x18, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4af184 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000b6c, 8), (const, 0xc, 8) | — | — |
| stmt_280 | StmtNode | call | 0x4af188 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 1) (ram, 0x324f50, 8), (unique, 0x10000c98, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4af188 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff74, 2) (stack, 0xffffffffffffff74, 2), (const, 0x1c9, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4af188 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x1c9, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4af188 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x1c9, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4af188 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5000, 4), (const, 0x1c9, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4af188 | 145 |
| expr_291 | ExprNode | (ram, 0xd90a44, 4) (ram, 0xd90a44, 4), (const, 0x1c9, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4af188 | 146 |
| expr_293 | ExprNode | (unique, 0x10000c98, 8) (register, 0x4000, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x4af18c | 147 |
| expr_295 | ExprNode | None (ram, 0x4af1b4, 1), (register, 0x4000, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x4af198 | 148 |
| expr_297 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_298 | StmtNode | call | 0x4af1a0 | 149 |
| expr_299 | ExprNode | (register, 0x4000, 1) (ram, 0x326280, 8), (unique, 0x100002c4, 8), (register,... | — | — |
| stmt_300 | StmtNode | assignment | 0x4af1a0 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff74, 2) (stack, 0xffffffffffffff74, 2), (const, 0x1d7, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4af1a0 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x1d7, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4af1a0 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x1d7, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4af1a0 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1d7, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4af1a0 | 154 |
| expr_309 | ExprNode | (ram, 0xd90a44, 4) (ram, 0xd90a44, 4), (const, 0x1d7, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4af1a0 | 155 |
| expr_311 | ExprNode | (unique, 0x100002c4, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4af1a4 | 156 |
| expr_313 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_314 | StmtNode | branch | 0x4af1a4 | 157 |
| expr_315 | ExprNode | None (ram, 0x4af1b4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x4af1ac | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff74, 2) (const, 0x1, 2) | — | — |
| stmt_318 | StmtNode | branch | 0x4af1b0 | 159 |
| expr_319 | ExprNode | None (ram, 0x4af1f0, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x4af1b4 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff74, 2) (stack, 0xffffffffffffff74, 2), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x4af1b4 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x4af1b4 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x4af1b4 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x4af1b4 | 164 |
| expr_329 | ExprNode | (ram, 0xd90a44, 4) (ram, 0xd90a44, 4), (ram, 0xd90a44, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4af1b4 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4af1bc | 166 |
| expr_333 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff74, 8) | — | — |
| stmt_334 | StmtNode | call | 0x4af1e4 | 167 |
| expr_335 | ExprNode | None (ram, 0x325800, 8), (register, 0x4000, 8), (register, 0x5100, 4), (const... | — | — |
| stmt_336 | StmtNode | assignment | 0x4af1e4 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff74, 2) (stack, 0xffffffffffffff74, 2), (const, 0x22d, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4af1e4 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x22d, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4af1e4 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x22d, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4af1e4 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x22d, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4af1e4 | 172 |
| expr_345 | ExprNode | (ram, 0xd90a44, 4) (ram, 0xd90a44, 4), (const, 0x22d, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4af1ec | 173 |
| expr_347 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff74, 2), (const, 0x0, 2) | — | — |
| stmt_348 | StmtNode | branch | 0x4af1ec | 174 |
| expr_349 | ExprNode | None (ram, 0x4af21c, 1), (unique, 0x31500, 1) | — | — |
| stmt_350 | StmtNode | load | 0x4af1f0 | 175 |
| expr_351 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000bcc, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4af1f0 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff74, 2) (stack, 0xffffffffffffff74, 2), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x4af1f0 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x4af1f0 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x4af1f0 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x4af1f0 | 180 |
| expr_361 | ExprNode | (ram, 0xd90a44, 4) (ram, 0xd90a44, 4), (ram, 0xd90a44, 4), (ram, 0xd90a44, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4af1f0 | 181 |
| expr_363 | ExprNode | (unique, 0x1000036c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4af1f0 | 182 |
| expr_365 | ExprNode | (unique, 0x10000b84, 8) (unique, 0x1000036c, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4af1f0 | 183 |
| expr_367 | ExprNode | (unique, 0x10000ba4, 8) (unique, 0x10000b84, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4af1f0 | 184 |
| expr_369 | ExprNode | (unique, 0x10000bbc, 8) (unique, 0x10000ba4, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4af1f0 | 185 |
| expr_371 | ExprNode | (unique, 0x10000bcc, 8) (unique, 0x10000bbc, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | load | 0x4af1f8 | 186 |
| expr_373 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4af1f8 | 187 |
| expr_375 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_376 | StmtNode | call | 0x4af1fc | 188 |
| expr_377 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4af1fc | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff74, 2) (stack, 0xffffffffffffff74, 2), (const, 0x1e9, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4af1fc | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x1e9, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4af1fc | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x1e9, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4af1fc | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1e9, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4af1fc | 193 |
| expr_387 | ExprNode | (ram, 0xd90a44, 4) (ram, 0xd90a44, 4), (const, 0x1e9, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4af200 | 194 |
| expr_389 | ExprNode | (ram, 0xd90a44, 4) (ram, 0xd90a44, 4), (ram, 0xd90a44, 4), (ram, 0xd90a44, 4)... | — | — |
| stmt_390 | StmtNode | assignment | 0x4af204 | 195 |
| expr_391 | ExprNode | (ram, 0xd90a44, 4) (ram, 0xd90a44, 4) | — | — |
| stmt_392 | StmtNode | return | 0x4af218 | 196 |
| expr_393 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x4af218 | 197 |
| expr_395 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x4af218 | 198 |
| expr_397 | ExprNode | (ram, 0xd90a44, 4) (ram, 0xd90a44, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4af218 | 199 |
| expr_399 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x4af218 | 200 |
| expr_401 | ExprNode | (ram, 0xd90a44, 4) (ram, 0xd90a44, 4) | — | — |
| stmt_402 | StmtNode | return | 0x4af218 | 201 |
| expr_403 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x4af218 | 202 |
| expr_405 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x4af218 | 203 |
| expr_407 | ExprNode | (ram, 0xd90a44, 4) (ram, 0xd90a44, 4) | — | — |
| stmt_408 | StmtNode | return | 0x4af218 | 204 |
| expr_409 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_410 | StmtNode | load | 0x4af21c | 205 |
| expr_411 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x4af21c | 206 |
| expr_413 | ExprNode | (unique, 0x10000374, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4af21c | 207 |
| expr_415 | ExprNode | (unique, 0x10000384, 8) (unique, 0x10000374, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4af21c | 208 |
| expr_417 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000384, 8), (const, 0x5a, 8) | — | — |
| stmt_418 | StmtNode | load | 0x4af220 | 209 |
| expr_419 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x4af220 | 210 |
| expr_421 | ExprNode | (unique, 0x1000039c, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4af220 | 211 |
| expr_423 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000039c, 8), (const, 0x40, 8) | — | — |
| stmt_424 | StmtNode | load | 0x4af224 | 212 |
| expr_425 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4af224 | 213 |
| expr_427 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_428 | StmtNode | load | 0x4af228 | 214 |
| expr_429 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x4af228 | 215 |
| expr_431 | ExprNode | (unique, 0x100003bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x4af228 | 216 |
| expr_433 | ExprNode | (unique, 0x100003cc, 8) (unique, 0x100003bc, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x4af228 | 217 |
| expr_435 | ExprNode | (unique, 0x100003dc, 8) (unique, 0x100003cc, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x4af228 | 218 |
| expr_437 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003dc, 8), (const, 0x18, 8) | — | — |
| stmt_438 | StmtNode | store | 0x4af230 | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x4af230 | 220 |
| expr_441 | ExprNode | (ram, 0xd90a44, 4) (ram, 0xd90a44, 4), (const, 0x242, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4af230 | 221 |
| expr_443 | ExprNode | (unique, 0x100003f4, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x4af230 | 222 |
| expr_445 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003f4, 8), (const, 0x29, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x4af234 | 223 |
| expr_447 | ExprNode | (unique, 0x10000263, 1) (unique, 0x10000ca0, 1), (const, 0x7, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x4af234 | 224 |
| expr_449 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000263, 1), (const, 0x18, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x4af234 | 225 |
| expr_451 | ExprNode | (unique, 0x10000ca0, 1) (unique, 0x4a100, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x4af238 | 226 |
| expr_453 | ExprNode | (unique, 0x22f00, 1) (unique, 0x4a100, 1), (const, 0xa, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x4af23c | 227 |
| expr_455 | ExprNode | (register, 0x4048, 8) (unique, 0x10000ca1, 8), (const, 0x8000000000000, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x4af23c | 228 |
| expr_457 | ExprNode | (unique, 0x10000ca1, 8) (register, 0x4060, 8) | — | — |
| stmt_458 | StmtNode | store | 0x4af240 | 229 |
| expr_459 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000ca9, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x4af240 | 230 |
| expr_461 | ExprNode | (ram, 0xd90a44, 4) (ram, 0xd90a44, 4), (const, 0x255, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x4af240 | 231 |
| expr_463 | ExprNode | (unique, 0x1000040c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x4af240 | 232 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4aefd0 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0xe, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0xe, 4) | exact |
| 1 | 0x4aefd8 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0xa, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0xa, 4) | inferred |
| 2 | 0x4aefe0 | if ((register, 0x105, 1)) goto (ram, 0x4af018, 1) |  | (ram, 0x4af018, 1), (register, 0x105, 1) | inferred |
| 3 | 0x4aeff0 | (register, 0x101, 1) = float_equal((ram, 0xd90a44, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (ram, 0xd90a44, 4), (const, 0x0, 4) | inferred |
| 4 | 0x4aeff4 | if ((register, 0x101, 1)) goto (ram, 0x4af018, 1) |  | (ram, 0x4af018, 1), (register, 0x101, 1) | inferred |
| 5 | 0x4aeff8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 6 | 0x4aeff8 | (stack, 0xffffffffffffff74, 2) = indirect((stack, 0xffffffffffffff74, 2), (const, 0x47, 4)) | (stack, 0xffffffffffffff74, 2) | (stack, 0xffffffffffffff74, 2), (const, 0x47, 4) | inferred |
| 7 | 0x4aeff8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x47, 4) | inferred |
| 8 | 0x4aeff8 | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x47, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x47, 4) | inferred |
| 9 | 0x4af004 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 10 | 0x4af008 | (unique, 0x1000014e, 4) = int2float((unique, 0x24300, 4)) | (unique, 0x1000014e, 4) | (unique, 0x24300, 4) | inferred |
| 11 | 0x4af00c | (register, 0x5000, 4) = float_mult((unique, 0x1000014e, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (unique, 0x1000014e, 4), (const, 0x37800000, 4) | inferred |
| 12 | 0x4af010 | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x40800000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x40800000, 4) | inferred |
| 13 | 0x4af010 | (register, 0x4040, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4040, 4) | (unique, 0x170900, 4) | inferred |
| 14 | 0x4af014 | (unique, 0x31300, 1) = int_equal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 15 | 0x4af014 | if ((unique, 0x31300, 1)) goto (ram, 0x4af200, 1) |  | (ram, 0x4af200, 1), (unique, 0x31300, 1) | inferred |
| 16 | 0x4af018 | (stack, 0xffffffffffffff74, 2) = phi((stack, 0xffffffffffffff74, 2), (stack, 0xffffffffffffff74, 2), (stack, 0xffffffffffffff74, 2)) | (stack, 0xffffffffffffff74, 2) | (stack, 0xffffffffffffff74, 2), (stack, 0xffffffffffffff74, 2), (st... | inferred |
| 17 | 0x4af018 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 18 | 0x4af018 | (ram, 0xd90a44, 4) = phi((ram, 0xd90a44, 4), (ram, 0xd90a44, 4), (ram, 0xd90a44, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (ram, 0xd90a44, 4), (ram, 0xd90a44, 4) | inferred |
| 19 | 0x4af01c | (register, 0x4000, 4) = (ram, 0x4adcd8, 8)((const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x4adcd8, 8), (const, 0x1, 4) | inferred |
| 20 | 0x4af01c | (stack, 0xffffffffffffff74, 2) = indirect((stack, 0xffffffffffffff74, 2), (const, 0x63, 4)) | (stack, 0xffffffffffffff74, 2) | (stack, 0xffffffffffffff74, 2), (const, 0x63, 4) | inferred |
| 21 | 0x4af01c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x63, 4) | inferred |
| 22 | 0x4af01c | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x63, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x63, 4) | inferred |
| 23 | 0x4af020 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 24 | 0x4af020 | if ((unique, 0x30c00, 1)) goto (ram, 0x4af200, 1) |  | (ram, 0x4af200, 1), (unique, 0x30c00, 1) | inferred |
| 25 | 0x4af030 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 26 | 0x4af034 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x4af034 | (unique, 0x1000029c, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000029c, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 28 | 0x4af034 | (unique, 0x10000aa4, 8) = ptradd((unique, 0x1000029c, 8), (unique, 0x6db00, 8), (const, 0x14, 8)) | (unique, 0x10000aa4, 8) | (unique, 0x1000029c, 8), (unique, 0x6db00, 8), (const, 0x14, 8) | inferred |
| 29 | 0x4af034 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000aa4, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000aa4, 8), (const, 0x10, 8) | inferred |
| 30 | 0x4af038 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 31 | 0x4af03c | if ((register, 0x108, 1)) goto (ram, 0x4af200, 1) |  | (ram, 0x4af200, 1), (register, 0x108, 1) | inferred |
| 32 | 0x4af044 | (unique, 0x10000c84, 8) = (ram, 0x4aada8, 8)((register, 0x4000, 4), (const, 0x1, 1)) | (unique, 0x10000c84, 8) | (ram, 0x4aada8, 8), (register, 0x4000, 4), (const, 0x1, 1) | inferred |
| 33 | 0x4af044 | (stack, 0xffffffffffffff74, 2) = indirect((stack, 0xffffffffffffff74, 2), (const, 0x82, 4)) | (stack, 0xffffffffffffff74, 2) | (stack, 0xffffffffffffff74, 2), (const, 0x82, 4) | inferred |
| 34 | 0x4af044 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x82, 4) | inferred |
| 35 | 0x4af044 | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x82, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x82, 4) | inferred |
| 36 | 0x4af044 | (register, 0x4000, 8) = cast((unique, 0x10000c84, 8)) | (register, 0x4000, 8) | (unique, 0x10000c84, 8) | inferred |
| 37 | 0x4af04c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4af04c | if ((unique, 0x31600, 1)) goto (ram, 0x4af204, 1) |  | (ram, 0x4af204, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x4af058 | (unique, 0x100001f1, 4) = int_right((unique, 0x10000c8c, 4), (const, 0x10, 8)) | (unique, 0x100001f1, 4) | (unique, 0x10000c8c, 4), (const, 0x10, 8) | inferred |
| 40 | 0x4af058 | (unique, 0x10000b04, 8) = int_zext((unique, 0x100001f1, 4)) | (unique, 0x10000b04, 8) | (unique, 0x100001f1, 4) | inferred |
| 41 | 0x4af058 | (unique, 0x10000b0c, 8) = int_zext((unique, 0x100001f1, 4)) | (unique, 0x10000b0c, 8) | (unique, 0x100001f1, 4) | inferred |
| 42 | 0x4af058 | (unique, 0x10000b14, 8) = int_zext((unique, 0x100001f1, 4)) | (unique, 0x10000b14, 8) | (unique, 0x100001f1, 4) | inferred |
| 43 | 0x4af058 | (unique, 0x10000c8c, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000c8c, 4) | (register, 0x4010, 4) | inferred |
| 44 | 0x4af064 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 45 | 0x4af064 | (unique, 0xa700, 2) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 46 | 0x4af068 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x4af068 | (unique, 0x100002ac, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100002ac, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 48 | 0x4af068 | (unique, 0x10000abc, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x1008, 8)) | (unique, 0x10000abc, 8) | (unique, 0x100002ac, 8), (const, 0x1008, 8) | inferred |
| 49 | 0x4af068 | (unique, 0xc200, 8) = ptradd((unique, 0x10000abc, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000abc, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 50 | 0x4af06c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 51 | 0x4af070 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 52 | 0x4af074 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 53 | 0x4af07c | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 54 | 0x4af07c | (unique, 0x10000b1c, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000b04, 8), (const, 0x28, 8)) | (unique, 0x10000b1c, 8) | (register, 0x4040, 8), (unique, 0x10000b04, 8), (const, 0x28, 8) | inferred |
| 55 | 0x4af07c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000b1c, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000b1c, 8), (const, 0x10, 8) | inferred |
| 56 | 0x4af080 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 57 | 0x4af080 | (unique, 0x10000b2c, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000b0c, 8), (const, 0x28, 8)) | (unique, 0x10000b2c, 8) | (register, 0x4040, 8), (unique, 0x10000b0c, 8), (const, 0x28, 8) | inferred |
| 58 | 0x4af080 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000b2c, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000b2c, 8), (const, 0x12, 8) | inferred |
| 59 | 0x4af084 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 60 | 0x4af084 | (unique, 0x10000b3c, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000b14, 8), (const, 0x28, 8)) | (unique, 0x10000b3c, 8) | (register, 0x4040, 8), (unique, 0x10000b14, 8), (const, 0x28, 8) | inferred |
| 61 | 0x4af084 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000b3c, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000b3c, 8), (const, 0x14, 8) | inferred |
| 62 | 0x4af08c | (register, 0x5000, 4) = int_sext((register, 0x5000, 2)) | (register, 0x5000, 4) | (register, 0x5000, 2) | inferred |
| 63 | 0x4af094 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 64 | 0x4af098 | (unique, 0x10000156, 4) = int2float((unique, 0x1000010e, 4)) | (unique, 0x10000156, 4) | (unique, 0x1000010e, 4) | inferred |
| 65 | 0x4af098 | (unique, 0x1000010e, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x1000010e, 4) | (register, 0x5020, 2) | inferred |
| 66 | 0x4af09c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e000000, 4) | inferred |
| 67 | 0x4af0a0 | (unique, 0x1000015a, 4) = float_mult((unique, 0x10000156, 4), (const, 0x3e000000, 4)) | (unique, 0x1000015a, 4) | (unique, 0x10000156, 4), (const, 0x3e000000, 4) | inferred |
| 68 | 0x4af0b0 | (unique, 0x100001c0, 4) = int2float((unique, 0x10000180, 4)) | (unique, 0x100001c0, 4) | (unique, 0x10000180, 4) | inferred |
| 69 | 0x4af0b0 | (unique, 0x10000180, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x10000180, 4) | (register, 0x5040, 2) | inferred |
| 70 | 0x4af0b4 | (unique, 0x100001c4, 4) = float_mult((unique, 0x100001c0, 4), (const, 0x3e000000, 4)) | (unique, 0x100001c4, 4) | (unique, 0x100001c0, 4), (const, 0x3e000000, 4) | inferred |
| 71 | 0x4af0d8 | (register, 0x4000, 1) = (ram, 0x31fe60, 8)((register, 0x4000, 8), (const, 0x447a0000, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31fe60, 8), (register, 0x4000, 8), (const, 0x447a0000, 4), ... | inferred |
| 72 | 0x4af0d8 | (stack, 0xffffffffffffff74, 2) = indirect((stack, 0xffffffffffffff74, 2), (const, 0x116, 4)) | (stack, 0xffffffffffffff74, 2) | (stack, 0xffffffffffffff74, 2), (const, 0x116, 4) | inferred |
| 73 | 0x4af0d8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x116, 4) | inferred |
| 74 | 0x4af0d8 | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5000, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5000, 4), (const, 0x116, 4) | inferred |
| 75 | 0x4af0d8 | (stack, 0xffffffffffffffb4, 4) = indirect((unique, 0x1000015a, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x1000015a, 4), (const, 0x116, 4) | inferred |
| 76 | 0x4af0d8 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x100001c4, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x100001c4, 4), (const, 0x116, 4) | inferred |
| 77 | 0x4af0d8 | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x116, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x116, 4) | inferred |
| 78 | 0x4af0e4 | (register, 0x5120, 4) = copy((unique, 0x10000c90, 4)) | (register, 0x5120, 4) | (unique, 0x10000c90, 4) | inferred |
| 79 | 0x4af0e4 | (unique, 0x10000c90, 4) = cast((const, 0x4e6e6b28, 4)) | (unique, 0x10000c90, 4) | (const, 0x4e6e6b28, 4) | inferred |
| 80 | 0x4af0f0 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 81 | 0x4af0f4 | if ((unique, 0x10000274, 1)) goto (ram, 0x4af0f8, 1) |  | (ram, 0x4af0f8, 1), (unique, 0x10000274, 1) | inferred |
| 82 | 0x4af0f4 | (unique, 0x10000274, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000274, 1) | (register, 0x4000, 1) | inferred |
| 83 | 0x4af0f4 | (unique, 0x10000c7c, 4) = copy((stack, 0xffffffffffffff88, 4)) | (unique, 0x10000c7c, 4) | (stack, 0xffffffffffffff88, 4) | inferred |
| 84 | 0x4af0f4 | (unique, 0x10000c80, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000c80, 4) | (register, 0x5120, 4) | inferred |
| 85 | 0x4af0f8 | (unique, 0x1000021d, 4) = phi((unique, 0x10000c7c, 4), (unique, 0x10000c80, 4)) | (unique, 0x1000021d, 4) | (unique, 0x10000c7c, 4), (unique, 0x10000c80, 4) | inferred |
| 86 | 0x4af0fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 87 | 0x4af100 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 88 | 0x4af120 | (register, 0x4000, 1) = (ram, 0x31fe60, 8)((register, 0x4000, 8), (const, 0xc47a0000, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31fe60, 8), (register, 0x4000, 8), (const, 0xc47a0000, 4), ... | inferred |
| 89 | 0x4af120 | (stack, 0xffffffffffffff74, 2) = indirect((stack, 0xffffffffffffff74, 2), (const, 0x15e, 4)) | (stack, 0xffffffffffffff74, 2) | (stack, 0xffffffffffffff74, 2), (const, 0x15e, 4) | inferred |
| 90 | 0x4af120 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x15e, 4) | inferred |
| 91 | 0x4af120 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x15e, 4) | inferred |
| 92 | 0x4af120 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x15e, 4) | inferred |
| 93 | 0x4af120 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x15e, 4) | inferred |
| 94 | 0x4af120 | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x15e, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x15e, 4) | inferred |
| 95 | 0x4af124 | if ((register, 0x4000, 1)) goto (ram, 0x4af14c, 1) |  | (ram, 0x4af14c, 1), (register, 0x4000, 1) | inferred |
| 96 | 0x4af124 | (unique, 0x10000c70, 4) = copy((unique, 0x1000021d, 4)) | (unique, 0x10000c70, 4) | (unique, 0x1000021d, 4) | inferred |
| 97 | 0x4af130 | (unique, 0x100001c8, 4) = float_sub((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffffb8, 4)) | (unique, 0x100001c8, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 98 | 0x4af134 | (unique, 0x10000162, 4) = float_sub((unique, 0x1000021d, 4), (stack, 0xffffffffffffffb8, 4)) | (unique, 0x10000162, 4) | (unique, 0x1000021d, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 99 | 0x4af138 | (unique, 0x100001cc, 4) = float_abs((unique, 0x100001c8, 4)) | (unique, 0x100001cc, 4) | (unique, 0x100001c8, 4) | inferred |
| 100 | 0x4af13c | (unique, 0x10000166, 4) = float_abs((unique, 0x10000162, 4)) | (unique, 0x10000166, 4) | (unique, 0x10000162, 4) | inferred |
| 101 | 0x4af140 | (register, 0x100, 1) = float_less((unique, 0x100001cc, 4), (unique, 0x10000166, 4)) | (register, 0x100, 1) | (unique, 0x100001cc, 4), (unique, 0x10000166, 4) | inferred |
| 102 | 0x4af144 | if ((register, 0x100, 1)) goto (ram, 0x4af14c, 1) |  | (ram, 0x4af14c, 1), (register, 0x100, 1) | inferred |
| 103 | 0x4af144 | (unique, 0x10000c74, 4) = copy((unique, 0x1000021d, 4)) | (unique, 0x10000c74, 4) | (unique, 0x1000021d, 4) | inferred |
| 104 | 0x4af148 | (unique, 0x10000c78, 4) = copy((stack, 0xffffffffffffff88, 4)) | (unique, 0x10000c78, 4) | (stack, 0xffffffffffffff88, 4) | inferred |
| 105 | 0x4af14c | (register, 0x5100, 4) = phi((unique, 0x10000c70, 4), (unique, 0x10000c74, 4), (unique, 0x10000c78, 4)) | (register, 0x5100, 4) | (unique, 0x10000c70, 4), (unique, 0x10000c74, 4), (unique, 0x10000c... | inferred |
| 106 | 0x4af150 | (unique, 0x2800, 1) = float_lessequal((register, 0x5100, 4), (unique, 0x10000c94, 4)) | (unique, 0x2800, 1) | (register, 0x5100, 4), (unique, 0x10000c94, 4) | inferred |
| 107 | 0x4af150 | if ((unique, 0x2800, 1)) goto (ram, 0x4af1f0, 1) |  | (ram, 0x4af1f0, 1), (unique, 0x2800, 1) | inferred |
| 108 | 0x4af150 | (unique, 0x10000c94, 4) = cast((const, 0x4e6e6b28, 4)) | (unique, 0x10000c94, 4) | (const, 0x4e6e6b28, 4) | inferred |
| 109 | 0x4af154 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000bc4, 8) | exact |
| 110 | 0x4af154 | (unique, 0x1000030c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x4af154 | (unique, 0x10000b4c, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0x0, 8)) | (unique, 0x10000b4c, 8) | (unique, 0x1000030c, 8), (const, 0x0, 8) | inferred |
| 112 | 0x4af154 | (unique, 0x10000b9c, 8) = ptrsub((unique, 0x10000b4c, 8), (const, 0x0, 8)) | (unique, 0x10000b9c, 8) | (unique, 0x10000b4c, 8), (const, 0x0, 8) | inferred |
| 113 | 0x4af154 | (unique, 0x10000bb4, 8) = ptrsub((unique, 0x10000b9c, 8), (const, 0x0, 8)) | (unique, 0x10000bb4, 8) | (unique, 0x10000b9c, 8), (const, 0x0, 8) | inferred |
| 114 | 0x4af154 | (unique, 0x10000bc4, 8) = ptrsub((unique, 0x10000bb4, 8), (const, 0x0, 8)) | (unique, 0x10000bc4, 8) | (unique, 0x10000bb4, 8), (const, 0x0, 8) | inferred |
| 115 | 0x4af15c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x4af15c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x36, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x36, 8), (const, 0x8, 8) | inferred |
| 117 | 0x4af160 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 118 | 0x4af160 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x1ac, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x1ac, 4) | inferred |
| 119 | 0x4af160 | (stack, 0xffffffffffffff74, 2) = indirect((stack, 0xffffffffffffff74, 2), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff74, 2) | (stack, 0xffffffffffffff74, 2), (const, 0x1ac, 4) | inferred |
| 120 | 0x4af160 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1ac, 4) | inferred |
| 121 | 0x4af160 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1ac, 4) | inferred |
| 122 | 0x4af160 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1ac, 4) | inferred |
| 123 | 0x4af160 | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x1ac, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x1ac, 4) | inferred |
| 124 | 0x4af164 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 125 | 0x4af170 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 126 | 0x4af170 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 127 | 0x4af170 | (unique, 0x10000314, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000314, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x4af170 | (unique, 0x10000324, 8) = ptrsub((unique, 0x10000314, 8), (const, 0x0, 8)) | (unique, 0x10000324, 8) | (unique, 0x10000314, 8), (const, 0x0, 8) | inferred |
| 129 | 0x4af170 | (unique, 0x10000334, 8) = ptrsub((unique, 0x10000324, 8), (const, 0x0, 8)) | (unique, 0x10000334, 8) | (unique, 0x10000324, 8), (const, 0x0, 8) | inferred |
| 130 | 0x4af170 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000334, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000334, 8), (const, 0x32, 8) | inferred |
| 131 | 0x4af17c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 132 | 0x4af17c | (unique, 0x100002bc, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100002bc, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 133 | 0x4af17c | (unique, 0xe300, 8) = ptradd((unique, 0x100002bc, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100002bc, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 134 | 0x4af180 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x4af180 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 136 | 0x4af184 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x4af184 | (unique, 0x10000b5c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000b5c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 138 | 0x4af184 | (unique, 0x10000b6c, 8) = ptrsub((unique, 0x10000b5c, 8), (const, 0x18, 8)) | (unique, 0x10000b6c, 8) | (unique, 0x10000b5c, 8), (const, 0x18, 8) | inferred |
| 139 | 0x4af184 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b6c, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b6c, 8), (const, 0xc, 8) | inferred |
| 140 | 0x4af188 | (register, 0x4000, 1) = (ram, 0x324f50, 8)((unique, 0x10000c98, 8)) | (register, 0x4000, 1) | (ram, 0x324f50, 8), (unique, 0x10000c98, 8) | inferred |
| 141 | 0x4af188 | (stack, 0xffffffffffffff74, 2) = indirect((stack, 0xffffffffffffff74, 2), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff74, 2) | (stack, 0xffffffffffffff74, 2), (const, 0x1c9, 4) | inferred |
| 142 | 0x4af188 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1c9, 4) | inferred |
| 143 | 0x4af188 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1c9, 4) | inferred |
| 144 | 0x4af188 | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5000, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5000, 4), (const, 0x1c9, 4) | inferred |
| 145 | 0x4af188 | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x1c9, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x1c9, 4) | inferred |
| 146 | 0x4af188 | (unique, 0x10000c98, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000c98, 8) | (register, 0x4000, 8) | inferred |
| 147 | 0x4af18c | if ((register, 0x4000, 1)) goto (ram, 0x4af1b4, 1) |  | (ram, 0x4af1b4, 1), (register, 0x4000, 1) | inferred |
| 148 | 0x4af198 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 149 | 0x4af1a0 | (register, 0x4000, 1) = (ram, 0x326280, 8)((unique, 0x100002c4, 8), (register, 0x4008, 8), (register, 0x5100, 4)) | (register, 0x4000, 1) | (ram, 0x326280, 8), (unique, 0x100002c4, 8), (register, 0x4008, 8),... | inferred |
| 150 | 0x4af1a0 | (stack, 0xffffffffffffff74, 2) = indirect((stack, 0xffffffffffffff74, 2), (const, 0x1d7, 4)) | (stack, 0xffffffffffffff74, 2) | (stack, 0xffffffffffffff74, 2), (const, 0x1d7, 4) | inferred |
| 151 | 0x4af1a0 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1d7, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1d7, 4) | inferred |
| 152 | 0x4af1a0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1d7, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1d7, 4) | inferred |
| 153 | 0x4af1a0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1d7, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1d7, 4) | inferred |
| 154 | 0x4af1a0 | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x1d7, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x1d7, 4) | inferred |
| 155 | 0x4af1a0 | (unique, 0x100002c4, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100002c4, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 156 | 0x4af1a4 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 157 | 0x4af1a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x4af1b4, 1) |  | (ram, 0x4af1b4, 1), (unique, 0x30c00, 1) | inferred |
| 158 | 0x4af1ac | (stack, 0xffffffffffffff74, 2) = copy((const, 0x1, 2)) | (stack, 0xffffffffffffff74, 2) | (const, 0x1, 2) | inferred |
| 159 | 0x4af1b0 | branch((ram, 0x4af1f0, 1)) |  | (ram, 0x4af1f0, 1) | inferred |
| 160 | 0x4af1b4 | (stack, 0xffffffffffffff74, 2) = phi((stack, 0xffffffffffffff74, 2), (stack, 0xffffffffffffff74, 2)) | (stack, 0xffffffffffffff74, 2) | (stack, 0xffffffffffffff74, 2), (stack, 0xffffffffffffff74, 2) | inferred |
| 161 | 0x4af1b4 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 162 | 0x4af1b4 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 163 | 0x4af1b4 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 164 | 0x4af1b4 | (ram, 0xd90a44, 4) = phi((ram, 0xd90a44, 4), (ram, 0xd90a44, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (ram, 0xd90a44, 4) | inferred |
| 165 | 0x4af1b4 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 166 | 0x4af1bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff74, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff74, 8) | inferred |
| 167 | 0x4af1e4 | (ram, 0x325800, 8)((register, 0x4000, 8), (register, 0x5100, 4), (const, 0x1, 1), (unique, 0x23700, 8), (const, 0x2, 2), (const, 0x0, 8), (const, 0x0, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325800, 8), (register, 0x4000, 8), (register, 0x5100, 4), (... | inferred |
| 168 | 0x4af1e4 | (stack, 0xffffffffffffff74, 2) = indirect((stack, 0xffffffffffffff74, 2), (const, 0x22d, 4)) | (stack, 0xffffffffffffff74, 2) | (stack, 0xffffffffffffff74, 2), (const, 0x22d, 4) | inferred |
| 169 | 0x4af1e4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x22d, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x22d, 4) | inferred |
| 170 | 0x4af1e4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x22d, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x22d, 4) | inferred |
| 171 | 0x4af1e4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x22d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x22d, 4) | inferred |
| 172 | 0x4af1e4 | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x22d, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x22d, 4) | inferred |
| 173 | 0x4af1ec | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffff74, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff74, 2), (const, 0x0, 2) | inferred |
| 174 | 0x4af1ec | if ((unique, 0x31500, 1)) goto (ram, 0x4af21c, 1) |  | (ram, 0x4af21c, 1), (unique, 0x31500, 1) | inferred |
| 175 | 0x4af1f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000bcc, 8) | exact |
| 176 | 0x4af1f0 | (stack, 0xffffffffffffff74, 2) = phi((stack, 0xffffffffffffff74, 2), (stack, 0xffffffffffffff74, 2), (stack, 0xffffffffffffff74, 2)) | (stack, 0xffffffffffffff74, 2) | (stack, 0xffffffffffffff74, 2), (stack, 0xffffffffffffff74, 2), (st... | inferred |
| 177 | 0x4af1f0 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (st... | inferred |
| 178 | 0x4af1f0 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (st... | inferred |
| 179 | 0x4af1f0 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 180 | 0x4af1f0 | (ram, 0xd90a44, 4) = phi((ram, 0xd90a44, 4), (ram, 0xd90a44, 4), (ram, 0xd90a44, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (ram, 0xd90a44, 4), (ram, 0xd90a44, 4) | inferred |
| 181 | 0x4af1f0 | (unique, 0x1000036c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000036c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 182 | 0x4af1f0 | (unique, 0x10000b84, 8) = ptrsub((unique, 0x1000036c, 8), (const, 0x0, 8)) | (unique, 0x10000b84, 8) | (unique, 0x1000036c, 8), (const, 0x0, 8) | inferred |
| 183 | 0x4af1f0 | (unique, 0x10000ba4, 8) = ptrsub((unique, 0x10000b84, 8), (const, 0x0, 8)) | (unique, 0x10000ba4, 8) | (unique, 0x10000b84, 8), (const, 0x0, 8) | inferred |
| 184 | 0x4af1f0 | (unique, 0x10000bbc, 8) = ptrsub((unique, 0x10000ba4, 8), (const, 0x0, 8)) | (unique, 0x10000bbc, 8) | (unique, 0x10000ba4, 8), (const, 0x0, 8) | inferred |
| 185 | 0x4af1f0 | (unique, 0x10000bcc, 8) = ptrsub((unique, 0x10000bbc, 8), (const, 0x0, 8)) | (unique, 0x10000bcc, 8) | (unique, 0x10000bbc, 8), (const, 0x0, 8) | inferred |
| 186 | 0x4af1f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 187 | 0x4af1f8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 188 | 0x4af1fc | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 189 | 0x4af1fc | (stack, 0xffffffffffffff74, 2) = indirect((stack, 0xffffffffffffff74, 2), (const, 0x1e9, 4)) | (stack, 0xffffffffffffff74, 2) | (stack, 0xffffffffffffff74, 2), (const, 0x1e9, 4) | inferred |
| 190 | 0x4af1fc | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1e9, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1e9, 4) | inferred |
| 191 | 0x4af1fc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1e9, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1e9, 4) | inferred |
| 192 | 0x4af1fc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1e9, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1e9, 4) | inferred |
| 193 | 0x4af1fc | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x1e9, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x1e9, 4) | inferred |
| 194 | 0x4af200 | (ram, 0xd90a44, 4) = phi((ram, 0xd90a44, 4), (ram, 0xd90a44, 4), (ram, 0xd90a44, 4), (ram, 0xd90a44, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (ram, 0xd90a44, 4), (ram, 0xd90a44, 4), (ram, 0... | inferred |
| 195 | 0x4af204 | (ram, 0xd90a44, 4) = copy((ram, 0xd90a44, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4) | inferred |
| 196 | 0x4af218 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 197 | 0x4af218 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 198 | 0x4af218 | (ram, 0xd90a44, 4) = copy((ram, 0xd90a44, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4) | inferred |
| 199 | 0x4af218 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 200 | 0x4af218 | (ram, 0xd90a44, 4) = copy((ram, 0xd90a44, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4) | inferred |
| 201 | 0x4af218 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 202 | 0x4af218 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 203 | 0x4af218 | (ram, 0xd90a44, 4) = copy((ram, 0xd90a44, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4) | inferred |
| 204 | 0x4af218 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 205 | 0x4af21c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 206 | 0x4af21c | (unique, 0x10000374, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000374, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 207 | 0x4af21c | (unique, 0x10000384, 8) = ptrsub((unique, 0x10000374, 8), (const, 0x0, 8)) | (unique, 0x10000384, 8) | (unique, 0x10000374, 8), (const, 0x0, 8) | inferred |
| 208 | 0x4af21c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000384, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000384, 8), (const, 0x5a, 8) | inferred |
| 209 | 0x4af220 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 210 | 0x4af220 | (unique, 0x1000039c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000039c, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 211 | 0x4af220 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000039c, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000039c, 8), (const, 0x40, 8) | inferred |
| 212 | 0x4af224 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 213 | 0x4af224 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 214 | 0x4af228 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 215 | 0x4af228 | (unique, 0x100003bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 216 | 0x4af228 | (unique, 0x100003cc, 8) = ptrsub((unique, 0x100003bc, 8), (const, 0x0, 8)) | (unique, 0x100003cc, 8) | (unique, 0x100003bc, 8), (const, 0x0, 8) | inferred |
| 217 | 0x4af228 | (unique, 0x100003dc, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x0, 8)) | (unique, 0x100003dc, 8) | (unique, 0x100003cc, 8), (const, 0x0, 8) | inferred |
| 218 | 0x4af228 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003dc, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003dc, 8), (const, 0x18, 8) | inferred |
| 219 | 0x4af230 | *((unique, 0xbc00, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | exact |
| 220 | 0x4af230 | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x242, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x242, 4) | inferred |
| 221 | 0x4af230 | (unique, 0x100003f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100003f4, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 222 | 0x4af230 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003f4, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003f4, 8), (const, 0x29, 8) | inferred |
| 223 | 0x4af234 | (unique, 0x10000263, 1) = int_and((unique, 0x10000ca0, 1), (const, 0x7, 1)) | (unique, 0x10000263, 1) | (unique, 0x10000ca0, 1), (const, 0x7, 1) | inferred |
| 224 | 0x4af234 | (unique, 0x74700, 1) = int_or((unique, 0x10000263, 1), (const, 0x18, 1)) | (unique, 0x74700, 1) | (unique, 0x10000263, 1), (const, 0x18, 1) | inferred |
| 225 | 0x4af234 | (unique, 0x10000ca0, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000ca0, 1) | (unique, 0x4a100, 1) | inferred |
| 226 | 0x4af238 | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0xa, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0xa, 1) | exact |
| 227 | 0x4af23c | (register, 0x4048, 8) = int_or((unique, 0x10000ca1, 8), (const, 0x8000000000000, 8)) | (register, 0x4048, 8) | (unique, 0x10000ca1, 8), (const, 0x8000000000000, 8) | inferred |
| 228 | 0x4af23c | (unique, 0x10000ca1, 8) = cast((register, 0x4060, 8)) | (unique, 0x10000ca1, 8) | (register, 0x4060, 8) | inferred |
| 229 | 0x4af240 | *((unique, 0xbc00, 8)) = (unique, 0x10000ca9, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000ca9, 1) | exact |
| 230 | 0x4af240 | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x255, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x255, 4) | inferred |
| 231 | 0x4af240 | (unique, 0x1000040c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000040c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 232 | 0x4af240 | (unique, 0x1000041c, 8) = ptrsub((unique, 0x1000040c, 8), (const, 0x0, 8)) | (unique, 0x1000041c, 8) | (unique, 0x1000040c, 8), (const, 0x0, 8) | inferred |
| 233 | 0x4af240 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000041c, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000041c, 8), (const, 0x5a, 8) | inferred |
| 234 | 0x4af240 | (unique, 0x10000ca9, 1) = cast((unique, 0x74700, 1)) | (unique, 0x10000ca9, 1) | (unique, 0x74700, 1) | inferred |
| 235 | 0x4af244 | *((unique, 0xbc00, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | exact |
| 236 | 0x4af244 | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x258, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x258, 4) | inferred |
| 237 | 0x4af244 | (unique, 0x10000434, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000434, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 238 | 0x4af244 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000434, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000434, 8), (const, 0x40, 8) | inferred |
| 239 | 0x4af248 | *((unique, 0xc200, 8)) = (unique, 0x10000caa, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000caa, 8) | exact |
| 240 | 0x4af248 | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x25a, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x25a, 4) | inferred |
| 241 | 0x4af248 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 242 | 0x4af248 | (unique, 0x10000caa, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000caa, 8) | (register, 0x4048, 8) | inferred |
| 243 | 0x4af24c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 244 | 0x4af24c | if ((unique, 0x31600, 1)) goto (ram, 0x4af25c, 1) |  | (ram, 0x4af25c, 1), (unique, 0x31600, 1) | inferred |
| 245 | 0x4af250 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 246 | 0x4af250 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 247 | 0x4af250 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 248 | 0x4af250 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 249 | 0x4af254 | (unique, 0x1000016a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000016a, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 250 | 0x4af254 | (register, 0x5020, 2) = subpiece((unique, 0x1000016a, 4), (const, 0x0, 4)) | (register, 0x5020, 2) | (unique, 0x1000016a, 4), (const, 0x0, 4) | inferred |
| 251 | 0x4af254 | (register, 0x5022, 2) = subpiece((unique, 0x10000be4, 4), (const, 0x0, 4)) | (register, 0x5022, 2) | (unique, 0x10000be4, 4), (const, 0x0, 4) | inferred |
| 252 | 0x4af254 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 253 | 0x4af254 | (unique, 0x10000be4, 4) = int_right((unique, 0x10000cb2, 4), (const, 0x10, 4)) | (unique, 0x10000be4, 4) | (unique, 0x10000cb2, 4), (const, 0x10, 4) | inferred |
| 254 | 0x4af254 | (unique, 0x10000cb2, 4) = cast((unique, 0x1000016a, 4)) | (unique, 0x10000cb2, 4) | (unique, 0x1000016a, 4) | inferred |
| 255 | 0x4af258 | branch((ram, 0x4af278, 1)) |  | (ram, 0x4af278, 1) | inferred |
| 256 | 0x4af25c | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 257 | 0x4af25c | (unique, 0x1000046c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000046c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 258 | 0x4af25c | (unique, 0x1000047c, 8) = ptrsub((unique, 0x1000046c, 8), (const, 0x0, 8)) | (unique, 0x1000047c, 8) | (unique, 0x1000046c, 8), (const, 0x0, 8) | inferred |
| 259 | 0x4af25c | (unique, 0x1000048c, 8) = ptrsub((unique, 0x1000047c, 8), (const, 0x0, 8)) | (unique, 0x1000048c, 8) | (unique, 0x1000047c, 8), (const, 0x0, 8) | inferred |
| 260 | 0x4af25c | (unique, 0x1000049c, 8) = ptrsub((unique, 0x1000048c, 8), (const, 0x8, 8)) | (unique, 0x1000049c, 8) | (unique, 0x1000048c, 8), (const, 0x8, 8) | inferred |
| 261 | 0x4af25c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000049c, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000049c, 8), (const, 0xc, 8) | inferred |
| 262 | 0x4af264 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 263 | 0x4af264 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x3c9, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x3c9, 4) | inferred |
| 264 | 0x4af264 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x3c9, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x3c9, 4) | inferred |
| 265 | 0x4af264 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x3c9, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x3c9, 4) | inferred |
| 266 | 0x4af264 | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x3c9, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x3c9, 4) | inferred |
| 267 | 0x4af268 | (register, 0x5120, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4) | inferred |
| 268 | 0x4af270 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 269 | 0x4af270 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x3d3, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x3d3, 4) | inferred |
| 270 | 0x4af270 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x3d3, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x3d3, 4) | inferred |
| 271 | 0x4af270 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x3d3, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x3d3, 4) | inferred |
| 272 | 0x4af270 | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x3d3, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x3d3, 4) | inferred |
| 273 | 0x4af274 | (register, 0x5020, 2) = copy((const, 0x0, 2)) | (register, 0x5020, 2) | (const, 0x0, 2) | inferred |
| 274 | 0x4af274 | (register, 0x5022, 2) = copy((const, 0x0, 2)) | (register, 0x5022, 2) | (const, 0x0, 2) | inferred |
| 275 | 0x4af278 | (register, 0x5020, 2) = phi((register, 0x5020, 2), (register, 0x5020, 2)) | (register, 0x5020, 2) | (register, 0x5020, 2), (register, 0x5020, 2) | inferred |
| 276 | 0x4af278 | (register, 0x5022, 2) = phi((register, 0x5022, 2), (register, 0x5022, 2)) | (register, 0x5022, 2) | (register, 0x5022, 2), (register, 0x5022, 2) | inferred |
| 277 | 0x4af278 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 278 | 0x4af278 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 279 | 0x4af278 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 280 | 0x4af278 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 281 | 0x4af278 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 282 | 0x4af278 | (ram, 0xd90a44, 4) = phi((ram, 0xd90a44, 4), (ram, 0xd90a44, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (ram, 0xd90a44, 4) | inferred |
| 283 | 0x4af284 | (unique, 0x100001d0, 4) = int2float((unique, 0x1000028e, 4)) | (unique, 0x100001d0, 4) | (unique, 0x1000028e, 4) | inferred |
| 284 | 0x4af284 | (unique, 0x1000028e, 4) = int_zext((unique, 0x22f00, 1)) | (unique, 0x1000028e, 4) | (unique, 0x22f00, 1) | inferred |
| 285 | 0x4af288 | (register, 0x5080, 4) = float_mult((register, 0x5120, 4), (unique, 0x100001d0, 4)) | (register, 0x5080, 4) | (register, 0x5120, 4), (unique, 0x100001d0, 4) | inferred |
| 286 | 0x4af28c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (unique, 0x100001d0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x100001d0, 4) | inferred |
| 287 | 0x4af290 | (unique, 0x10000172, 4) = float_mult((unique, 0x10000cb6, 4), (unique, 0x100001d0, 4)) | (unique, 0x10000172, 4) | (unique, 0x10000cb6, 4), (unique, 0x100001d0, 4) | inferred |
| 288 | 0x4af290 | (unique, 0x10000136, 4) = piece((register, 0x5022, 2), (register, 0x5020, 2)) | (unique, 0x10000136, 4) | (register, 0x5022, 2), (register, 0x5020, 2) | inferred |
| 289 | 0x4af290 | (unique, 0x10000cb6, 4) = cast((unique, 0x10000136, 4)) | (unique, 0x10000cb6, 4) | (unique, 0x10000136, 4) | inferred |
| 290 | 0x4af294 | (unique, 0x100001d4, 4) = float_mult((register, 0x5080, 4), (const, 0x3ca3d70a, 4)) | (unique, 0x100001d4, 4) | (register, 0x5080, 4), (const, 0x3ca3d70a, 4) | inferred |
| 291 | 0x4af298 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3ca3d70a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3ca3d70a, 4) | inferred |
| 292 | 0x4af29c | (unique, 0x10000176, 4) = float_mult((unique, 0x10000172, 4), (const, 0x3ca3d70a, 4)) | (unique, 0x10000176, 4) | (unique, 0x10000172, 4), (const, 0x3ca3d70a, 4) | inferred |
| 293 | 0x4af2b8 | *((unique, 0x10000b8c, 8)) = (unique, 0x100001d4, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b8c, 8), (unique, 0x100001d4, 4) | exact |
| 294 | 0x4af2b8 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 295 | 0x4af2b8 | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x2a4, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x2a4, 4) | inferred |
| 296 | 0x4af2b8 | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x2a6, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x2a6, 4) | inferred |
| 297 | 0x4af2b8 | (unique, 0x100004b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 298 | 0x4af2b8 | (unique, 0x100004c4, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100004c4, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 299 | 0x4af2b8 | (unique, 0x100004cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 300 | 0x4af2b8 | (unique, 0xef00, 8) = ptrsub((unique, 0x100004b4, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100004b4, 8), (const, 0x68, 8) | inferred |
| 301 | 0x4af2b8 | (unique, 0x100004e4, 8) = ptrsub((unique, 0x100004cc, 8), (const, 0x68, 8)) | (unique, 0x100004e4, 8) | (unique, 0x100004cc, 8), (const, 0x68, 8) | inferred |
| 302 | 0x4af2b8 | (unique, 0x100004f4, 8) = ptrsub((unique, 0x100004e4, 8), (const, 0x0, 8)) | (unique, 0x100004f4, 8) | (unique, 0x100004e4, 8), (const, 0x0, 8) | inferred |
| 303 | 0x4af2b8 | (unique, 0x282500, 8) = ptrsub((unique, 0x100004f4, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100004f4, 8), (const, 0x4, 8) | inferred |
| 304 | 0x4af2b8 | (unique, 0x10000b8c, 8) = ptrsub((unique, 0x100004c4, 8), (const, 0x0, 8)) | (unique, 0x10000b8c, 8) | (unique, 0x100004c4, 8), (const, 0x0, 8) | inferred |
| 305 | 0x4af2bc | *((unique, 0xc000, 8)) = (unique, 0x10000176, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000176, 4) | exact |
| 306 | 0x4af2bc | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x2a8, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x2a8, 4) | inferred |
| 307 | 0x4af2bc | (unique, 0x1000050c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000050c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 308 | 0x4af2bc | (unique, 0x1000051c, 8) = ptrsub((unique, 0x1000050c, 8), (const, 0x68, 8)) | (unique, 0x1000051c, 8) | (unique, 0x1000050c, 8), (const, 0x68, 8) | inferred |
| 309 | 0x4af2bc | (unique, 0x1000052c, 8) = ptrsub((unique, 0x1000051c, 8), (const, 0x0, 8)) | (unique, 0x1000052c, 8) | (unique, 0x1000051c, 8), (const, 0x0, 8) | inferred |
| 310 | 0x4af2bc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000052c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000052c, 8), (const, 0x8, 8) | inferred |
| 311 | 0x4af2c0 | (ram, 0x4af8b8, 8)((register, 0x4000, 8), (register, 0x4008, 4), (const, 0x2, 4), (const, 0x1, 1), (const, 0x1, 1), (const, 0x63, 4)) |  | (ram, 0x4af8b8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 312 | 0x4af2c0 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x2aa, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x2aa, 4) | inferred |
| 313 | 0x4af2c0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x2aa, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x2aa, 4) | inferred |
| 314 | 0x4af2c0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x2aa, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x2aa, 4) | inferred |
| 315 | 0x4af2c0 | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x2aa, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x2aa, 4) | inferred |
| 316 | 0x4af2c4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 317 | 0x4af2c4 | (unique, 0x10000544, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000544, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 318 | 0x4af2c4 | (unique, 0x10000554, 8) = ptrsub((unique, 0x10000544, 8), (const, 0x0, 8)) | (unique, 0x10000554, 8) | (unique, 0x10000544, 8), (const, 0x0, 8) | inferred |
| 319 | 0x4af2c4 | (unique, 0x10000564, 8) = ptrsub((unique, 0x10000554, 8), (const, 0x0, 8)) | (unique, 0x10000564, 8) | (unique, 0x10000554, 8), (const, 0x0, 8) | inferred |
| 320 | 0x4af2c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000564, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000564, 8), (const, 0x18, 8) | inferred |
| 321 | 0x4af2c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 322 | 0x4af2c8 | (unique, 0x1000057c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000057c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 323 | 0x4af2c8 | (unique, 0x1000058c, 8) = ptrsub((unique, 0x1000057c, 8), (const, 0x0, 8)) | (unique, 0x1000058c, 8) | (unique, 0x1000057c, 8), (const, 0x0, 8) | inferred |
| 324 | 0x4af2c8 | (unique, 0x1000059c, 8) = ptrsub((unique, 0x1000058c, 8), (const, 0x0, 8)) | (unique, 0x1000059c, 8) | (unique, 0x1000058c, 8), (const, 0x0, 8) | inferred |
| 325 | 0x4af2c8 | (unique, 0x100005ac, 8) = ptrsub((unique, 0x1000059c, 8), (const, 0x0, 8)) | (unique, 0x100005ac, 8) | (unique, 0x1000059c, 8), (const, 0x0, 8) | inferred |
| 326 | 0x4af2c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005ac, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005ac, 8), (const, 0x18, 8) | inferred |
| 327 | 0x4af2cc | (ram, 0x323730, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x323730, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 328 | 0x4af2cc | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x2b0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x2b0, 4) | inferred |
| 329 | 0x4af2cc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x2b0, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x2b0, 4) | inferred |
| 330 | 0x4af2cc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x2b0, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x2b0, 4) | inferred |
| 331 | 0x4af2cc | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x2b0, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x2b0, 4) | inferred |
| 332 | 0x4af2d4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 333 | 0x4af2d4 | (unique, 0x100005c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 334 | 0x4af2d4 | (unique, 0x100005d4, 8) = ptrsub((unique, 0x100005c4, 8), (const, 0x0, 8)) | (unique, 0x100005d4, 8) | (unique, 0x100005c4, 8), (const, 0x0, 8) | inferred |
| 335 | 0x4af2d4 | (unique, 0x100005e4, 8) = ptrsub((unique, 0x100005d4, 8), (const, 0x0, 8)) | (unique, 0x100005e4, 8) | (unique, 0x100005d4, 8), (const, 0x0, 8) | inferred |
| 336 | 0x4af2d4 | (unique, 0x100005f4, 8) = ptrsub((unique, 0x100005e4, 8), (const, 0x0, 8)) | (unique, 0x100005f4, 8) | (unique, 0x100005e4, 8), (const, 0x0, 8) | inferred |
| 337 | 0x4af2d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005f4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005f4, 8), (const, 0x18, 8) | inferred |
| 338 | 0x4af2dc | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 339 | 0x4af2dc | if ((unique, 0x31600, 1)) goto (ram, 0x4af2f8, 1) |  | (ram, 0x4af2f8, 1), (unique, 0x31600, 1) | inferred |
| 340 | 0x4af2e0 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffb0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb0, 4) | exact |
| 341 | 0x4af2e0 | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x2c1, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x2c1, 4) | inferred |
| 342 | 0x4af2e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 343 | 0x4af2e4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 344 | 0x4af2e4 | (unique, 0x10000614, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000614, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 345 | 0x4af2e4 | (unique, 0x10000624, 8) = ptrsub((unique, 0x10000614, 8), (const, 0x0, 8)) | (unique, 0x10000624, 8) | (unique, 0x10000614, 8), (const, 0x0, 8) | inferred |
| 346 | 0x4af2e4 | (unique, 0x10000634, 8) = ptrsub((unique, 0x10000624, 8), (const, 0x0, 8)) | (unique, 0x10000634, 8) | (unique, 0x10000624, 8), (const, 0x0, 8) | inferred |
| 347 | 0x4af2e4 | (unique, 0x10000644, 8) = ptrsub((unique, 0x10000634, 8), (const, 0x0, 8)) | (unique, 0x10000644, 8) | (unique, 0x10000634, 8), (const, 0x0, 8) | inferred |
| 348 | 0x4af2e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000644, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000644, 8), (const, 0x18, 8) | inferred |
| 349 | 0x4af2e8 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffb4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb4, 4) | exact |
| 350 | 0x4af2e8 | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x2c5, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x2c5, 4) | inferred |
| 351 | 0x4af2e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x34, 8) | inferred |
| 352 | 0x4af2ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 353 | 0x4af2ec | (unique, 0x10000664, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000664, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 354 | 0x4af2ec | (unique, 0x10000674, 8) = ptrsub((unique, 0x10000664, 8), (const, 0x0, 8)) | (unique, 0x10000674, 8) | (unique, 0x10000664, 8), (const, 0x0, 8) | inferred |
| 355 | 0x4af2ec | (unique, 0x10000684, 8) = ptrsub((unique, 0x10000674, 8), (const, 0x0, 8)) | (unique, 0x10000684, 8) | (unique, 0x10000674, 8), (const, 0x0, 8) | inferred |
| 356 | 0x4af2ec | (unique, 0x10000694, 8) = ptrsub((unique, 0x10000684, 8), (const, 0x0, 8)) | (unique, 0x10000694, 8) | (unique, 0x10000684, 8), (const, 0x0, 8) | inferred |
| 357 | 0x4af2ec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000694, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000694, 8), (const, 0x18, 8) | inferred |
| 358 | 0x4af2f0 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffb8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb8, 4) | exact |
| 359 | 0x4af2f0 | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x2c9, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x2c9, 4) | inferred |
| 360 | 0x4af2f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 361 | 0x4af2f4 | branch((ram, 0x4af300, 1)) |  | (ram, 0x4af300, 1) | inferred |
| 362 | 0x4af2f8 | *((unique, 0x10000bac, 8)) = (stack, 0xffffffffffffffb0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000bac, 8), (stack, 0xfffffffffffff... | exact |
| 363 | 0x4af2f8 | *((unique, 0x73e00, 8)) = (stack, 0xffffffffffffffb4, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffb4... | exact |
| 364 | 0x4af2f8 | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x3ba, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x3ba, 4) | inferred |
| 365 | 0x4af2f8 | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x3bc, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x3bc, 4) | inferred |
| 366 | 0x4af2f8 | (unique, 0x100006b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 367 | 0x4af2f8 | (unique, 0x100006c4, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100006c4, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 368 | 0x4af2f8 | (unique, 0x100006cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 369 | 0x4af2f8 | (unique, 0x100006dc, 8) = ptrsub((unique, 0x100006b4, 8), (const, 0x0, 8)) | (unique, 0x100006dc, 8) | (unique, 0x100006b4, 8), (const, 0x0, 8) | inferred |
| 370 | 0x4af2f8 | (unique, 0x100006ec, 8) = ptrsub((unique, 0x100006cc, 8), (const, 0x0, 8)) | (unique, 0x100006ec, 8) | (unique, 0x100006cc, 8), (const, 0x0, 8) | inferred |
| 371 | 0x4af2f8 | (unique, 0x100006fc, 8) = ptrsub((unique, 0x100006dc, 8), (const, 0x0, 8)) | (unique, 0x100006fc, 8) | (unique, 0x100006dc, 8), (const, 0x0, 8) | inferred |
| 372 | 0x4af2f8 | (unique, 0x1000070c, 8) = ptrsub((unique, 0x100006ec, 8), (const, 0x0, 8)) | (unique, 0x1000070c, 8) | (unique, 0x100006ec, 8), (const, 0x0, 8) | inferred |
| 373 | 0x4af2f8 | (unique, 0x1000071c, 8) = ptrsub((unique, 0x100006fc, 8), (const, 0x0, 8)) | (unique, 0x1000071c, 8) | (unique, 0x100006fc, 8), (const, 0x0, 8) | inferred |
| 374 | 0x4af2f8 | (unique, 0x1000072c, 8) = ptrsub((unique, 0x1000070c, 8), (const, 0x0, 8)) | (unique, 0x1000072c, 8) | (unique, 0x1000070c, 8), (const, 0x0, 8) | inferred |
| 375 | 0x4af2f8 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000071c, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000071c, 8), (const, 0x8, 8) | inferred |
| 376 | 0x4af2f8 | (unique, 0x10000744, 8) = ptrsub((unique, 0x1000072c, 8), (const, 0x8, 8)) | (unique, 0x10000744, 8) | (unique, 0x1000072c, 8), (const, 0x8, 8) | inferred |
| 377 | 0x4af2f8 | (unique, 0x10000754, 8) = ptrsub((unique, 0x10000744, 8), (const, 0x0, 8)) | (unique, 0x10000754, 8) | (unique, 0x10000744, 8), (const, 0x0, 8) | inferred |
| 378 | 0x4af2f8 | (unique, 0x10000764, 8) = ptrsub((unique, 0x10000754, 8), (const, 0x0, 8)) | (unique, 0x10000764, 8) | (unique, 0x10000754, 8), (const, 0x0, 8) | inferred |
| 379 | 0x4af2f8 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000764, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000764, 8), (const, 0x4, 8) | inferred |
| 380 | 0x4af2f8 | (unique, 0x10000b94, 8) = ptrsub((unique, 0x100006c4, 8), (const, 0x0, 8)) | (unique, 0x10000b94, 8) | (unique, 0x100006c4, 8), (const, 0x0, 8) | inferred |
| 381 | 0x4af2f8 | (unique, 0x10000bac, 8) = ptrsub((unique, 0x10000b94, 8), (const, 0x0, 8)) | (unique, 0x10000bac, 8) | (unique, 0x10000b94, 8), (const, 0x0, 8) | inferred |
| 382 | 0x4af2fc | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffb8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb8, 4) | exact |
| 383 | 0x4af2fc | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x3be, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x3be, 4) | inferred |
| 384 | 0x4af2fc | (unique, 0x1000077c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000077c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 385 | 0x4af2fc | (unique, 0x1000078c, 8) = ptrsub((unique, 0x1000077c, 8), (const, 0x0, 8)) | (unique, 0x1000078c, 8) | (unique, 0x1000077c, 8), (const, 0x0, 8) | inferred |
| 386 | 0x4af2fc | (unique, 0x1000079c, 8) = ptrsub((unique, 0x1000078c, 8), (const, 0x0, 8)) | (unique, 0x1000079c, 8) | (unique, 0x1000078c, 8), (const, 0x0, 8) | inferred |
| 387 | 0x4af2fc | (unique, 0x100007ac, 8) = ptrsub((unique, 0x1000079c, 8), (const, 0x0, 8)) | (unique, 0x100007ac, 8) | (unique, 0x1000079c, 8), (const, 0x0, 8) | inferred |
| 388 | 0x4af2fc | (unique, 0x100007bc, 8) = ptrsub((unique, 0x100007ac, 8), (const, 0x8, 8)) | (unique, 0x100007bc, 8) | (unique, 0x100007ac, 8), (const, 0x8, 8) | inferred |
| 389 | 0x4af2fc | (unique, 0x100007cc, 8) = ptrsub((unique, 0x100007bc, 8), (const, 0x0, 8)) | (unique, 0x100007cc, 8) | (unique, 0x100007bc, 8), (const, 0x0, 8) | inferred |
| 390 | 0x4af2fc | (unique, 0x100007dc, 8) = ptrsub((unique, 0x100007cc, 8), (const, 0x0, 8)) | (unique, 0x100007dc, 8) | (unique, 0x100007cc, 8), (const, 0x0, 8) | inferred |
| 391 | 0x4af2fc | (unique, 0xc000, 8) = ptrsub((unique, 0x100007dc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007dc, 8), (const, 0x8, 8) | inferred |
| 392 | 0x4af300 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 393 | 0x4af300 | (ram, 0xd90a44, 4) = phi((ram, 0xd90a44, 4), (ram, 0xd90a44, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (ram, 0xd90a44, 4) | inferred |
| 394 | 0x4af300 | (unique, 0x100007f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 395 | 0x4af300 | (unique, 0x10000804, 8) = ptrsub((unique, 0x100007f4, 8), (const, 0x68, 8)) | (unique, 0x10000804, 8) | (unique, 0x100007f4, 8), (const, 0x68, 8) | inferred |
| 396 | 0x4af300 | (unique, 0x10000814, 8) = ptrsub((unique, 0x10000804, 8), (const, 0x0, 8)) | (unique, 0x10000814, 8) | (unique, 0x10000804, 8), (const, 0x0, 8) | inferred |
| 397 | 0x4af300 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000814, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000814, 8), (const, 0x8, 8) | inferred |
| 398 | 0x4af304 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 399 | 0x4af304 | (unique, 0x1000082c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000082c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 400 | 0x4af304 | (unique, 0x1000083c, 8) = ptrsub((unique, 0x1000082c, 8), (const, 0x0, 8)) | (unique, 0x1000083c, 8) | (unique, 0x1000082c, 8), (const, 0x0, 8) | inferred |
| 401 | 0x4af304 | (unique, 0x1000084c, 8) = ptrsub((unique, 0x1000083c, 8), (const, 0x0, 8)) | (unique, 0x1000084c, 8) | (unique, 0x1000083c, 8), (const, 0x0, 8) | inferred |
| 402 | 0x4af304 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000084c, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000084c, 8), (const, 0x5a, 8) | inferred |
| 403 | 0x4af308 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 404 | 0x4af308 | (unique, 0x10000864, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000864, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 405 | 0x4af308 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000864, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000864, 8), (const, 0x568, 8) | inferred |
| 406 | 0x4af310 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 407 | 0x4af310 | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x2d7, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x2d7, 4) | inferred |
| 408 | 0x4af310 | (unique, 0x1000087c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000087c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 409 | 0x4af310 | (unique, 0x1000088c, 8) = ptrsub((unique, 0x1000087c, 8), (const, 0x0, 8)) | (unique, 0x1000088c, 8) | (unique, 0x1000087c, 8), (const, 0x0, 8) | inferred |
| 410 | 0x4af310 | (unique, 0x1000089c, 8) = ptrsub((unique, 0x1000088c, 8), (const, 0x68, 8)) | (unique, 0x1000089c, 8) | (unique, 0x1000088c, 8), (const, 0x68, 8) | inferred |
| 411 | 0x4af310 | (unique, 0x100008ac, 8) = ptrsub((unique, 0x1000089c, 8), (const, 0x0, 8)) | (unique, 0x100008ac, 8) | (unique, 0x1000089c, 8), (const, 0x0, 8) | inferred |
| 412 | 0x4af310 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008ac, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100008ac, 8), (const, 0x8, 8) | inferred |
| 413 | 0x4af314 | (unique, 0x10000be8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000be8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 414 | 0x4af314 | (unique, 0x10000bf0, 8) = ptrsub((unique, 0x10000be8, 8), (const, 0x68, 8)) | (unique, 0x10000bf0, 8) | (unique, 0x10000be8, 8), (const, 0x68, 8) | inferred |
| 415 | 0x4af314 | (unique, 0x10000bf8, 8) = ptrsub((unique, 0x10000bf0, 8), (const, 0x0, 8)) | (unique, 0x10000bf8, 8) | (unique, 0x10000bf0, 8), (const, 0x0, 8) | inferred |
| 416 | 0x4af314 | (unique, 0x10000c00, 8) = ptrsub((unique, 0x10000bf8, 8), (const, 0x0, 8)) | (unique, 0x10000c00, 8) | (unique, 0x10000bf8, 8), (const, 0x0, 8) | inferred |
| 417 | 0x4af314 | (unique, 0x10000c08, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000c08, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 418 | 0x4af314 | (unique, 0x10000c10, 8) = ptrsub((unique, 0x10000c08, 8), (const, 0x68, 8)) | (unique, 0x10000c10, 8) | (unique, 0x10000c08, 8), (const, 0x68, 8) | inferred |
| 419 | 0x4af314 | (unique, 0x10000c18, 8) = ptrsub((unique, 0x10000c10, 8), (const, 0x0, 8)) | (unique, 0x10000c18, 8) | (unique, 0x10000c10, 8), (const, 0x0, 8) | inferred |
| 420 | 0x4af314 | (unique, 0x10000c20, 8) = ptrsub((unique, 0x10000c18, 8), (const, 0x4, 8)) | (unique, 0x10000c20, 8) | (unique, 0x10000c18, 8), (const, 0x4, 8) | inferred |
| 421 | 0x4af314 | (unique, 0x10000c28, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000c28, 4) | (const, 0x1b1, 4), (unique, 0x10000c00, 8) | exact |
| 422 | 0x4af314 | (unique, 0x10000c2c, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000c2c, 4) | (const, 0x1b1, 4), (unique, 0x10000c20, 8) | exact |
| 423 | 0x4af318 | (unique, 0x1000026a, 1) = int_and((unique, 0x10000cba, 1), (const, 0x7, 1)) | (unique, 0x1000026a, 1) | (unique, 0x10000cba, 1), (const, 0x7, 1) | inferred |
| 424 | 0x4af318 | (unique, 0x74700, 1) = int_or((unique, 0x1000026a, 1), (const, 0x18, 1)) | (unique, 0x74700, 1) | (unique, 0x1000026a, 1), (const, 0x18, 1) | inferred |
| 425 | 0x4af318 | (unique, 0x10000cba, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000cba, 1) | (unique, 0x4a100, 1) | inferred |
| 426 | 0x4af31c | (register, 0x4048, 8) = int_or((unique, 0x10000cbb, 8), (const, 0x100000000, 8)) | (register, 0x4048, 8) | (unique, 0x10000cbb, 8), (const, 0x100000000, 8) | inferred |
| 427 | 0x4af31c | (unique, 0x10000cbb, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000cbb, 8) | (register, 0x4058, 8) | inferred |
| 428 | 0x4af328 | *((unique, 0xbc00, 8)) = (unique, 0x10000cc3, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000cc3, 1) | exact |
| 429 | 0x4af328 | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x2e7, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x2e7, 4) | inferred |
| 430 | 0x4af328 | (unique, 0x100008e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 431 | 0x4af328 | (unique, 0x100008f4, 8) = ptrsub((unique, 0x100008e4, 8), (const, 0x0, 8)) | (unique, 0x100008f4, 8) | (unique, 0x100008e4, 8), (const, 0x0, 8) | inferred |
| 432 | 0x4af328 | (unique, 0x10000904, 8) = ptrsub((unique, 0x100008f4, 8), (const, 0x0, 8)) | (unique, 0x10000904, 8) | (unique, 0x100008f4, 8), (const, 0x0, 8) | inferred |
| 433 | 0x4af328 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000904, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000904, 8), (const, 0x5a, 8) | inferred |
| 434 | 0x4af328 | (unique, 0x10000cc3, 1) = cast((unique, 0x74700, 1)) | (unique, 0x10000cc3, 1) | (unique, 0x74700, 1) | inferred |
| 435 | 0x4af32c | *((unique, 0x10000c48, 8)) = (unique, 0x10000c28, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c48, 8), (unique, 0x10000c28, 4) | exact |
| 436 | 0x4af32c | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x2e9, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x2e9, 4) | inferred |
| 437 | 0x4af32c | (unique, 0x1000091c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000091c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 438 | 0x4af32c | (unique, 0x10000c30, 8) = ptrsub((unique, 0x1000091c, 8), (const, 0x0, 8)) | (unique, 0x10000c30, 8) | (unique, 0x1000091c, 8), (const, 0x0, 8) | inferred |
| 439 | 0x4af32c | (unique, 0x10000c38, 8) = ptrsub((unique, 0x10000c30, 8), (const, 0x68, 8)) | (unique, 0x10000c38, 8) | (unique, 0x10000c30, 8), (const, 0x68, 8) | inferred |
| 440 | 0x4af32c | (unique, 0x10000c40, 8) = ptrsub((unique, 0x10000c38, 8), (const, 0x0, 8)) | (unique, 0x10000c40, 8) | (unique, 0x10000c38, 8), (const, 0x0, 8) | inferred |
| 441 | 0x4af32c | (unique, 0x10000c48, 8) = ptrsub((unique, 0x10000c40, 8), (const, 0x0, 8)) | (unique, 0x10000c48, 8) | (unique, 0x10000c40, 8), (const, 0x0, 8) | inferred |
| 442 | 0x4af32c | (unique, 0x10000c50, 8) = ptrsub((unique, 0x1000091c, 8), (const, 0x0, 8)) | (unique, 0x10000c50, 8) | (unique, 0x1000091c, 8), (const, 0x0, 8) | inferred |
| 443 | 0x4af32c | (unique, 0x10000c58, 8) = ptrsub((unique, 0x10000c50, 8), (const, 0x68, 8)) | (unique, 0x10000c58, 8) | (unique, 0x10000c50, 8), (const, 0x68, 8) | inferred |
| 444 | 0x4af32c | (unique, 0x10000c60, 8) = ptrsub((unique, 0x10000c58, 8), (const, 0x0, 8)) | (unique, 0x10000c60, 8) | (unique, 0x10000c58, 8), (const, 0x0, 8) | inferred |
| 445 | 0x4af32c | (unique, 0x10000c68, 8) = ptrsub((unique, 0x10000c60, 8), (const, 0x4, 8)) | (unique, 0x10000c68, 8) | (unique, 0x10000c60, 8), (const, 0x4, 8) | inferred |
| 446 | 0x4af32c | *((unique, 0x10000c68, 8)) = (unique, 0x10000c2c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c68, 8), (unique, 0x10000c2c, 4) | exact |
| 447 | 0x4af330 | *((unique, 0xc200, 8)) = (unique, 0x10000cc4, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000cc4, 8) | exact |
| 448 | 0x4af330 | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x2eb, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x2eb, 4) | inferred |
| 449 | 0x4af330 | (unique, 0x1000094c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000094c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 450 | 0x4af330 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000094c, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x1000094c, 8), (const, 0x568, 8) | inferred |
| 451 | 0x4af330 | (unique, 0x10000cc4, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000cc4, 8) | (register, 0x4048, 8) | inferred |
| 452 | 0x4af334 | (ram, 0x330530, 8)((unique, 0x10000ccc, 8), (const, 0x1, 1)) |  | (ram, 0x330530, 8), (unique, 0x10000ccc, 8), (const, 0x1, 1) | inferred |
| 453 | 0x4af334 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x2ed, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x2ed, 4) | inferred |
| 454 | 0x4af334 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x2ed, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x2ed, 4) | inferred |
| 455 | 0x4af334 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x2ed, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x2ed, 4) | inferred |
| 456 | 0x4af334 | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x2ed, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x2ed, 4) | inferred |
| 457 | 0x4af334 | (unique, 0x10000ccc, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000ccc, 8) | (register, 0x4000, 8) | inferred |
| 458 | 0x4af33c | (ram, 0x32b1e0, 8)((unique, 0x10000cd4, 8)) |  | (ram, 0x32b1e0, 8), (unique, 0x10000cd4, 8) | inferred |
| 459 | 0x4af33c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x2f0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x2f0, 4) | inferred |
| 460 | 0x4af33c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x2f0, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x2f0, 4) | inferred |
| 461 | 0x4af33c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x2f0, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x2f0, 4) | inferred |
| 462 | 0x4af33c | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x2f0, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x2f0, 4) | inferred |
| 463 | 0x4af33c | (unique, 0x10000cd4, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000cd4, 8) | (register, 0x4000, 8) | inferred |
| 464 | 0x4af340 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 465 | 0x4af340 | (unique, 0x10000964, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000964, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 466 | 0x4af340 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000964, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (unique, 0x10000964, 8), (const, 0x734, 8) | inferred |
| 467 | 0x4af348 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 468 | 0x4af34c | if ((register, 0x108, 1)) goto (ram, 0x4af358, 1) |  | (ram, 0x4af358, 1), (register, 0x108, 1) | inferred |
| 469 | 0x4af350 | (ram, 0x32d840, 8)((unique, 0x10000cdc, 8)) |  | (ram, 0x32d840, 8), (unique, 0x10000cdc, 8) | inferred |
| 470 | 0x4af350 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x302, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x302, 4) | inferred |
| 471 | 0x4af350 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x302, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x302, 4) | inferred |
| 472 | 0x4af350 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x302, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x302, 4) | inferred |
| 473 | 0x4af350 | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x302, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x302, 4) | inferred |
| 474 | 0x4af350 | (unique, 0x10000cdc, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000cdc, 8) | (register, 0x4000, 8) | inferred |
| 475 | 0x4af354 | branch((ram, 0x4af35c, 1)) |  | (ram, 0x4af35c, 1) | inferred |
| 476 | 0x4af358 | (ram, 0x32f7f0, 8)((register, 0x4000, 8)) |  | (ram, 0x32f7f0, 8), (register, 0x4000, 8) | inferred |
| 477 | 0x4af358 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x3b6, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x3b6, 4) | inferred |
| 478 | 0x4af358 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x3b6, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x3b6, 4) | inferred |
| 479 | 0x4af358 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x3b6, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x3b6, 4) | inferred |
| 480 | 0x4af358 | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x3b6, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x3b6, 4) | inferred |
| 481 | 0x4af35c | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 482 | 0x4af35c | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 483 | 0x4af35c | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 484 | 0x4af35c | (ram, 0xd90a44, 4) = phi((ram, 0xd90a44, 4), (ram, 0xd90a44, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (ram, 0xd90a44, 4) | inferred |
| 485 | 0x4af364 | (ram, 0x32ac40, 8)((unique, 0x10000ce4, 8), (const, 0x1, 1)) |  | (ram, 0x32ac40, 8), (unique, 0x10000ce4, 8), (const, 0x1, 1) | inferred |
| 486 | 0x4af364 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x307, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x307, 4) | inferred |
| 487 | 0x4af364 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x307, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x307, 4) | inferred |
| 488 | 0x4af364 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x307, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x307, 4) | inferred |
| 489 | 0x4af364 | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x307, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x307, 4) | inferred |
| 490 | 0x4af364 | (unique, 0x10000ce4, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000ce4, 8) | (register, 0x4000, 8) | inferred |
| 491 | 0x4af368 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 492 | 0x4af368 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 493 | 0x4af36c | (unique, 0x10000984, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x10000984, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 494 | 0x4af36c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000984, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000984, 8), (const, 0x8, 8) | inferred |
| 495 | 0x4af370 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000cec, 8) | exact |
| 496 | 0x4af370 | (unique, 0x10000cec, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000cec, 8) | (unique, 0x23700, 8) | inferred |
| 497 | 0x4af374 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x80000000000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x80000000000, 8) | inferred |
| 498 | 0x4af378 | *((unique, 0x10000cf4, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000cf4, 8), (register, 0x4048, 8) | exact |
| 499 | 0x4af378 | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x315, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x315, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined1 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -162 | local_a2 | undefined2 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined2 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x4aefb4\n0x4aefe0"]
    BB1["Block 1\n0x4aefe4\n0x4aeff4"]
    BB2["Block 2\n0x4aeff8\n0x4af014"]
    BB3["Block 3\n0x4af018\n0x4af020"]
    BB4["Block 4\n0x4af024\n0x4af03c"]
    BB5["Block 5\n0x4af040\n0x4af04c"]
    BB6["Block 6\n0x4af204\n0x4af218"]
    BB7["Block 7\n0x4af050\n0x4af0f4"]
    BB8["Block 8\n0x4af0f4\n0x4af0f4"]
    BB9["Block 9\n0x4af0f8\n0x4af124"]
    BB10["Block 10\n0x4af128\n0x4af144"]
    BB11["Block 11\n0x4af148\n0x4af148"]
    BB12["Block 12\n0x4af14c\n0x4af150"]
    BB13["Block 13\n0x4af154\n0x4af18c"]
    BB14["Block 14\n0x4af190\n0x4af1a4"]
    BB15["Block 15\n0x4af1b4\n0x4af1ec"]
    BB16["Block 16\n0x4af21c\n0x4af24c"]
    BB17["Block 17\n0x4af25c\n0x4af274"]
    BB18["Block 18\n0x4af250\n0x4af258"]
    BB19["Block 19\n0x4af278\n0x4af2dc"]
    BB20["Block 20\n0x4af2f8\n0x4af2fc"]
    BB21["Block 21\n0x4af2e0\n0x4af2f4"]
    BB22["Block 22\n0x4af300\n0x4af34c"]
    BB23["Block 23\n0x4af358\n0x4af358"]
    BB24["Block 24\n0x4af350\n0x4af354"]
    BB25["Block 25\n0x4af35c\n0x4af380"]
    BB26["Block 26\n0x4af384\n0x4af388"]
    BB27["Block 27\n0x4af38c\n0x4af390"]
    BB28["Block 28\n0x4af394\n0x4af3a4"]
    BB29["Block 29\n0x4af3a8\n0x4af3b4"]
    BB30["Block 30\n0x4af204\n0x4af44c"]
    BB31["Block 31\n0x4af1a8\n0x4af1b0"]
    BB32["Block 32\n0x4af1f0\n0x4af1fc"]
    BB33["Block 33\n0x4af200\n0x4af218"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB33
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB33
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB33
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB30
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB32
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB31
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB32
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB27
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4aefb4 | 0x4aefe0 | 0 | 2 |
| 1 | 0x4aefe4 | 0x4aeff4 | 1 | 2 |
| 2 | 0x4aeff8 | 0x4af014 | 1 | 2 |
| 3 | 0x4af018 | 0x4af020 | 3 | 2 |
| 4 | 0x4af024 | 0x4af03c | 1 | 2 |
| 5 | 0x4af040 | 0x4af04c | 1 | 2 |
| 6 | 0x4af204 | 0x4af218 | 1 | 0 |
| 7 | 0x4af050 | 0x4af0f4 | 1 | 2 |
| 8 | 0x4af0f4 | 0x4af0f4 | 1 | 1 |
| 9 | 0x4af0f8 | 0x4af124 | 2 | 2 |
| 10 | 0x4af128 | 0x4af144 | 1 | 2 |
| 11 | 0x4af148 | 0x4af148 | 1 | 1 |
| 12 | 0x4af14c | 0x4af150 | 3 | 2 |
| 13 | 0x4af154 | 0x4af18c | 1 | 2 |
| 14 | 0x4af190 | 0x4af1a4 | 1 | 2 |
| 15 | 0x4af1b4 | 0x4af1ec | 2 | 2 |
| 16 | 0x4af21c | 0x4af24c | 1 | 2 |
| 17 | 0x4af25c | 0x4af274 | 1 | 1 |
| 18 | 0x4af250 | 0x4af258 | 1 | 1 |
| 19 | 0x4af278 | 0x4af2dc | 2 | 2 |
| 20 | 0x4af2f8 | 0x4af2fc | 1 | 1 |
| 21 | 0x4af2e0 | 0x4af2f4 | 1 | 1 |
| 22 | 0x4af300 | 0x4af34c | 2 | 2 |
| 23 | 0x4af358 | 0x4af358 | 1 | 1 |
| 24 | 0x4af350 | 0x4af354 | 1 | 1 |
| 25 | 0x4af35c | 0x4af380 | 2 | 2 |
| 26 | 0x4af384 | 0x4af388 | 1 | 1 |
| 27 | 0x4af38c | 0x4af390 | 2 | 2 |
| 28 | 0x4af394 | 0x4af3a4 | 1 | 1 |
| 29 | 0x4af3a8 | 0x4af3b4 | 2 | 2 |
| 30 | 0x4af204 | 0x4af44c | 2 | 0 |
| 31 | 0x4af1a8 | 0x4af1b0 | 1 | 1 |
| 32 | 0x4af1f0 | 0x4af1fc | 3 | 1 |
| 33 | 0x4af200 | 0x4af218 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 32 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x4aefb4\n0x4aefe3"]
    BB1["Block 1\n0x4aefe4\n0x4aeff7"]
    BB2["Block 2\n0x4aeff8\n0x4af017"]
    BB3["Block 3\n0x4af018\n0x4af023"]
    BB4["Block 4\n0x4af024\n0x4af03f"]
    BB5["Block 5\n0x4af040\n0x4af04f"]
    BB6["Block 6\n0x4af050\n0x4af127"]
    BB7["Block 7\n0x4af128\n0x4af147"]
    BB8["Block 8\n0x4af148\n0x4af14b"]
    BB9["Block 9\n0x4af14c\n0x4af153"]
    BB10["Block 10\n0x4af154\n0x4af18f"]
    BB11["Block 11\n0x4af190\n0x4af1a7"]
    BB12["Block 12\n0x4af1a8\n0x4af1b3"]
    BB13["Block 13\n0x4af1b4\n0x4af1ef"]
    BB14["Block 14\n0x4af1f0\n0x4af1ff"]
    BB15["Block 15\n0x4af200\n0x4af203"]
    BB16["Block 16\n0x4af204\n0x4af21b"]
    BB17["Block 17\n0x4af21c\n0x4af24f"]
    BB18["Block 18\n0x4af250\n0x4af25b"]
    BB19["Block 19\n0x4af25c\n0x4af277"]
    BB20["Block 20\n0x4af278\n0x4af2df"]
    BB21["Block 21\n0x4af2e0\n0x4af2f7"]
    BB22["Block 22\n0x4af2f8\n0x4af2ff"]
    BB23["Block 23\n0x4af300\n0x4af34f"]
    BB24["Block 24\n0x4af350\n0x4af357"]
    BB25["Block 25\n0x4af358\n0x4af35b"]
    BB26["Block 26\n0x4af35c\n0x4af383"]
    BB27["Block 27\n0x4af384\n0x4af38b"]
    BB28["Block 28\n0x4af38c\n0x4af393"]
    BB29["Block 29\n0x4af394\n0x4af3a7"]
    BB30["Block 30\n0x4af3a8\n0x4af3b7"]
    BB31["Block 31\n0x4af3b8\n0x4af44f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB31
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB28
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4aefb4 | 0x4aefe3 | 12 |
| 1 | 0x4aefe4 | 0x4aeff7 | 5 |
| 2 | 0x4aeff8 | 0x4af017 | 8 |
| 3 | 0x4af018 | 0x4af023 | 3 |
| 4 | 0x4af024 | 0x4af03f | 7 |
| 5 | 0x4af040 | 0x4af04f | 4 |
| 6 | 0x4af050 | 0x4af127 | 54 |
| 7 | 0x4af128 | 0x4af147 | 8 |
| 8 | 0x4af148 | 0x4af14b | 1 |
| 9 | 0x4af14c | 0x4af153 | 2 |
| 10 | 0x4af154 | 0x4af18f | 15 |
| 11 | 0x4af190 | 0x4af1a7 | 6 |
| 12 | 0x4af1a8 | 0x4af1b3 | 3 |
| 13 | 0x4af1b4 | 0x4af1ef | 15 |
| 14 | 0x4af1f0 | 0x4af1ff | 4 |
| 15 | 0x4af200 | 0x4af203 | 1 |
| 16 | 0x4af204 | 0x4af21b | 6 |
| 17 | 0x4af21c | 0x4af24f | 13 |
| 18 | 0x4af250 | 0x4af25b | 3 |
| 19 | 0x4af25c | 0x4af277 | 7 |
| 20 | 0x4af278 | 0x4af2df | 26 |
| 21 | 0x4af2e0 | 0x4af2f7 | 6 |
| 22 | 0x4af2f8 | 0x4af2ff | 2 |
| 23 | 0x4af300 | 0x4af34f | 20 |
| 24 | 0x4af350 | 0x4af357 | 2 |
| 25 | 0x4af358 | 0x4af35b | 1 |
| 26 | 0x4af35c | 0x4af383 | 10 |
| 27 | 0x4af384 | 0x4af38b | 2 |
| 28 | 0x4af38c | 0x4af393 | 2 |
| 29 | 0x4af394 | 0x4af3a7 | 5 |
| 30 | 0x4af3a8 | 0x4af3b7 | 4 |
| 31 | 0x4af3b8 | 0x4af44f | 38 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 16 | 19 |
| 19 | 20 |
| 19 | 21 |
| 19 | 22 |
| 22 | 23 |
| 22 | 24 |
| 22 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 5 | 30 |
| 14 | 31 |
| 12 | 32 |
| 0 | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CarRating | typedef Int32 sdword |
| parameter | pLeader | CVehicle * |
| parameter | FromNode | /DWARF/pathfind.h/CNodeAddress pack()... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x4adcd8, 8) |
| call_arg | callee: (ram, 0x4aada8, 8) |
| call_arg | callee: (ram, 0x31fe60, 8) |
| call_arg | callee: (ram, 0x31fe60, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x324f50, 8) |
| call_arg | callee: (ram, 0x326280, 8) |
| call_arg | callee: (ram, 0x325800, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| global_write | addr: (unique, 0x10000b8c, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x4af8b8, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000bac, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    CreatePoliceChase["CreatePoliceChase"]
    GenerateOneRandomCar_caller["GenerateOneRandomCar"]
    GenerateOneRandomCar_caller --> CreatePoliceChase
    rand_callee["rand"]
    CreatePoliceChase -->|"call"| rand_callee
    ChoosePoliceCarModel_callee["ChoosePoliceCarModel"]
    CreatePoliceChase -->|"call"| ChoosePoliceCarModel_callee
    GetNewVehicleDependingOnCarModel_callee["GetNewVehicleDependingOnCarModel"]
    CreatePoliceChase -->|"call"| GetNewVehicleDependingOnCarModel_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    CreatePoliceChase -->|"call"| ProcessVerticalLine_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    CreatePoliceChase -->|"call"| ProcessVerticalLine_callee
    None_callee[""]
    CreatePoliceChase --->|"indirect"| None_callee
    GetIsOnScreen_callee["GetIsOnScreen"]
    CreatePoliceChase -->|"call"| GetIsOnScreen_callee
    IsSphereVisible_callee["IsSphereVisible"]
    CreatePoliceChase -->|"call"| IsSphereVisible_callee
    FindObjectsKindaColliding_callee["FindObjectsKindaColliding"]
    CreatePoliceChase -->|"call"| FindObjectsKindaColliding_callee
    None_callee[""]
    CreatePoliceChase --->|"indirect"| None_callee
    sinf_callee["sinf"]
    CreatePoliceChase -->|"call"| sinf_callee
    cosf_callee["cosf"]
    CreatePoliceChase -->|"call"| cosf_callee
    SetUpDriverAndPassengersForVehicle_callee["SetUpDriverAndPassengersForVehicle"]
    CreatePoliceChase -->|"call"| SetUpDriverAndPassengersForVehicle_callee
    operator__callee["operator="]
    CreatePoliceChase -->|"call"| operator__callee
    ChangeLawEnforcerState_callee["ChangeLawEnforcerState"]
    CreatePoliceChase -->|"call"| ChangeLawEnforcerState_callee
    Add_callee["Add"]
    CreatePoliceChase -->|"call"| Add_callee
    PlaceOnRoadProperly_callee["PlaceOnRoadProperly"]
    CreatePoliceChase -->|"call"| PlaceOnRoadProperly_callee
    PlaceOnRoadProperly_callee["PlaceOnRoadProperly"]
    CreatePoliceChase -->|"call"| PlaceOnRoadProperly_callee
    AddPoliceCarOccupants_callee["AddPoliceCarOccupants"]
    CreatePoliceChase -->|"call"| AddPoliceCarOccupants_callee
    operator_new_callee["operator_new"]
    CreatePoliceChase -->|"call"| operator_new_callee
    CTaskComplexCarDriveWander_callee["CTaskComplexCarDriveWander"]
    CreatePoliceChase -->|"call"| CTaskComplexCarDriveWander_callee
    SetTask_callee["SetTask"]
    CreatePoliceChase -->|"call"| SetTask_callee
    CEventAcquaintancePed_callee["CEventAcquaintancePed"]
    CreatePoliceChase -->|"call"| CEventAcquaintancePed_callee
    Add_callee["Add"]
    CreatePoliceChase -->|"call"| Add_callee
    _CEventAcquaintancePed_callee["~CEventAcquaintancePed"]
    CreatePoliceChase -->|"call"| _CEventAcquaintancePed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenerateOneRandomCar` | `CCarCtrl` | `0x4abc94` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4aeff8` | No | Yes | rand |
| `ChoosePoliceCarModel` | `CCarCtrl` | `0x4adcd8` | `0x4af01c` | No | No |  |
| `GetNewVehicleDependingOnCarModel` | `CCarCtrl` | `0x4aada8` | `0x4af044` | No | No |  |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x4af0d8` | No | Yes | ProcessVerticalLine |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x4af120` | No | Yes | ProcessVerticalLine |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4af160` | Yes | No |  |
| `GetIsOnScreen` | `CEntity` | `0x324f50` | `0x4af188` | No | Yes | GetIsOnScreen |
| `IsSphereVisible` | `CCamera` | `0x326280` | `0x4af1a0` | No | Yes | IsSphereVisible |
| `FindObjectsKindaColliding` | `CWorld` | `0x325800` | `0x4af1e4` | No | Yes | FindObjectsKindaColliding |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4af1fc` | Yes | No |  |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x4af264` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x4af270` | No | Yes | cosf |
| `SetUpDriverAndPassengersForVehicle` | `CCarCtrl` | `0x4af8b8` | `0x4af2c0` | No | No |  |
| `operator=` | `CMatrix` | `0x323730` | `0x4af2cc` | No | Yes | operator= |
| `ChangeLawEnforcerState` | `CVehicle` | `0x330530` | `0x4af334` | No | Yes | ChangeLawEnforcerState |
| `Add` | `CWorld` | `0x32b1e0` | `0x4af33c` | No | Yes | Add |
| `PlaceOnRoadProperly` | `CBike` | `0x32d840` | `0x4af350` | No | Yes | PlaceOnRoadProperly |
| `PlaceOnRoadProperly` | `CAutomobile` | `0x32f7f0` | `0x4af358` | No | Yes | PlaceOnRoadProperly |
| `AddPoliceCarOccupants` | `CCarAI` | `0x32ac40` | `0x4af364` | No | Yes | AddPoliceCarOccupants |
| `operator_new` | `CTask` | `0x32c460` | `0x4af3c4` | No | Yes | operator_new |
| `CTaskComplexCarDriveWander` | `CTaskComplexCarDriveWander` | `0x322500` | `0x4af3d8` | No | Yes | CTaskComplexCarDriveWander |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x4af3ec` | No | Yes | SetTask |
| `CEventAcquaintancePed` | `CEventAcquaintancePed` | `0x31a950` | `0x4af3f8` | No | Yes | CEventAcquaintancePed |
| `Add` | `CEventGroup` | `0x3196e0` | `0x4af428` | No | Yes | Add |
| `~CEventAcquaintancePed` | `CEventAcquaintancePed` | `0x31af10` | `0x4af444` | No | Yes | ~CEventAcquaintancePed |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8712c0` | — | — | INDIRECTION | No | Yes |
| `0x8b2510` | — | — | DATA | No | Yes |
| `0x4ad700` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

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

