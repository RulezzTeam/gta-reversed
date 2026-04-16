_Part 1 of 2_ | [Next part](CPlane_DoPlaneGenerationAndRemoval_0x79c8f4_2.md)

---

# Function: `DoPlaneGenerationAndRemoval`

> **Qualified Name:** `CPlane::DoPlaneGenerationAndRemoval`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79c8f4` |
| **Signature** | `void DoPlaneGenerationAndRemoval(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPlane` |
| **Class** | `CPlane` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 751 |
| **Body Range** | `0x79c8f4` .. `0x79d4af` |

## Function Metadata

**Comment:**

Planes.cpp:1958
DWARF DIE: 116e460
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79c8f4
 * Qualified namespace: CPlane
 * Class / struct (namespace): CPlane
 * Signature: void DoPlaneGenerationAndRemoval(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: IsPlayerOnAMission @ 0x321000 | CTheScripts
 * CALLEE: LaRiotsActiveHere @ 0x330c50 | CGameLogic
 * CALLEE: FindPlaneCreationCoors @ 0x79c41c | CPlane
 * CALLEE: operator_new @ 0x329490 | CVehicle
 * CALLEE: CHeli @ 0x31c800 | CHeli
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: JoinCarWithRoadSystem @ 0x32df30 | CCarCtrl
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: FindUnsuspectingTargetCar @ 0x3248d0 | CWorld
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: CPlane @ 0x798f58 | CPlane
 * CALLEE: FindUnsuspectingTargetPed @ 0x32acf0 | CWorld
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: CEventDanger @ 0x32a960 | CEventDanger
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000003, 4) | (global)
 * CALLEE: SetModelIsDeletable @ 0x32bac0 | CStreaming
 * CALLEE: SetModelTxdIsDeletable @ 0x327ca0 | CStreaming
 * CALLEE: AddEvent @ 0x32f6c0 | CPedGroupIntelligence
 * CALLEE: ~CEventDanger @ 0x329e70 | CEventDanger
 * CALLEE: GetVehicleAppearance @ 0x324530 | CVehicle
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: uint | uint
 * TYPE: eVehicleAppearance | eVehicleAppearance
 * TYPE: CPed * | CPed
 * TYPE: CPlane * | CPlane
 * TYPE: CHeli * | CHeli
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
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
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: long | long
 * TYPE: tHandlingData * | tHandlingData
 * TYPE: undefined4 | undefined4
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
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
 * TYPE: undefined2 | undefined2
 * TYPE: undefined1[8] | undefined1[8
 * TYPE: RwV3d * | RwV3d
 * TYPE: uint8 * | uint8
 * TYPE: undefined1 * | undefined1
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Planes.cpp:1958
   DWARF DIE: 116e460
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPlane::DoPlaneGenerationAndRemoval(void)

{
  undefined1 *puVar1;
  uint8 *puVar2;
  RwV3d *pRVar3;
  CSimpleTransform *pCVar4;
  CEntityInfo CVar5;
  int iVar6;
  RwV3d RVar7;
  Int32 IVar8;
  Int32 index;
  Bool8 BVar9;
  bool bVar10;
  uint uVar11;
  eVehicleAppearance eVar12;
  uint uVar13;
  CPlayerPed *pCVar14;
  CVehicle *pCVar15;
  CHeli *this;
  CPlane *this_00;
  CPed *pPed;
  CPedGroup *pCVar16;
  int iVar17;
  CVehicleFlags CVar18;
  int iVar19;
  CVehicleFlags CVar20;
  tHandlingData *ptVar21;
  long lVar22;
  long lVar23;
  int iVar24;
  CMatrix *pCVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  CVector CVar32;
  undefined1[8] local_b0 [8];
  float local_a8;
  ushort local_a2;
  float local_88;
  float local_84;
  CVector local_80;
  CVector local_70;
  
  IVar8 = GenPlane_ModelIndex;
  if ((CTimer::m_FrameCounter & 0x1f) != 0x1e) {
    return;
  }
  if (!GenPlane_Active) {
    return;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: Int32 NumPlanesAndHelis@[???]
                       Begin: inline Int32 CountPlanesAndHelis(void)
                       Unresolved local var: Int32 Number@[???]
                       Unresolved local var: CVehiclePool * VehPool@[???]
                       Unresolved local var: int32 i@[???]
                       Begin: inline CVehiclePool * GetVehiclePool(void) */
  iVar19 = CPools::ms_pVehiclePool->m_nSize;
  if (iVar19 == 0) {
    iVar24 = 0;
  }
  else {
    iVar24 = 0;
    do {
      lVar22 = 0;
      lVar23 = (long)iVar19 * 0xc68 + -0x530;
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      while (((char)CPools::ms_pVehiclePool->m_aFlags[lVar22 + (long)iVar19 + -1] < '\0' ||
             (*CPools::ms_pVehiclePool->m_aStorage + lVar23 == (uint8 *)0x738))) {
        lVar22 = lVar22 + -1;
        lVar23 = lVar23 + -0xc68;
        if (-iVar19 == (int)lVar22) goto LAB_0079c9c8;
      }
                    /* Begin: inline int32 GetVehicleType(CVehicle * this) */
      iVar19 = iVar19 + (int)lVar22 + -1;
      if (*(int *)(*CPools::ms_pVehiclePool->m_aStorage + lVar23) - 3U < 2) {
        iVar24 = iVar24 + 1;
      }
    } while (iVar19 != 0);
  }
LAB_0079c9c8:
  if (GenPlane_Status == 1) {
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
    if (CStreaming::ms_aInfoForModel[GenPlane_ModelIndex].m_status != '\x01') {
      CStreaming::RequestModel(GenPlane_ModelIndex,8);
      return;
    }
    if (GenPlane_ModelIndex == 0x1f1) {
                    /* Begin: lexical_block_0_18 - Disjoint
                       Unresolved local var: float FlightHeight@[???]
                       Unresolved local var: float PlaneOrientation@[???]
                       Unresolved local var: CVector TargetCoors@[???]
                       Unresolved local var: CVector Coors@[???]
                       Unresolved local var: CHeli * pHeli@[???]
                       Unresolved local var: float FlightSpeed@[???]
                       Unresolved local var: Int32 Random@[???] */
      FindPlaneCreationCoors(&local_70,&local_80,&local_84,&local_88,false);
      this = CVehicle::operator_new(0xc60);
      CHeli::CHeli(this,GenPlane_ModelIndex,'\x01');
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec) */
                    /* Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
      ((this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
      m_pMat)->tx = local_70.super_RwV3d.x;
      ((this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
      m_pMat)->ty = local_70.super_RwV3d.y;
      ((this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
      m_pMat)->tz = local_70.super_RwV3d.z;
      pCVar25 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                super_CPlaceable.m_pMat;
                    /* Begin: inline void SetMatrixForOrientation(CVehicle * this, float
                       Orientation)
                       Unresolved local var: CMatrix * mat@[???]
                       Begin: inline float Sin(float f) */
      fVar28 = sinf(local_84);
                    /* Begin: inline float Cos(float f) */
      pCVar25->xx = fVar28;
      fVar29 = cosf(local_84);
      pCVar25->zx = 0.0;
      pCVar25->xy = fVar29;
      pCVar25->yy = fVar28;
      pCVar25->zy = 0.0;
      pCVar25->xz = 0.0;
      pCVar25->yz = 0.0;
      pCVar25->yx = -fVar29;
      pCVar25->zz = 1.0;
      CCarCtrl::JoinCarWithRoadSystem((CVehicle *)this);
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
      CVar5 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_info;
      (this->super_CAutomobile).m_aWheelAngularVelocity[1] = 0.22;
      (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_info =
           (CEntityInfo)((byte)CVar5 & 7 | 0x18);
      CWorld::Add((CEntity *)this);
      this->m_FlightDirection = local_84;
      CVar20 = (this->super_CAutomobile).super_CVehicle.m_nVehicleFlags;
      (this->super_CAutomobile).super_CVehicle.AutoPilot.Mission = '&';
      (this->super_CAutomobile).super_CVehicle.ExtendedRemovalRange = 0xff;
      (this->super_CAutomobile).super_CVehicle.AutoPilot.CruiseSpeed = '2';
                    /* Begin: inline void SetEngineOn(CVehicle * this, bool bValue) */
      CVar18 = (CVehicleFlags)((ulong)CVar20 | 0x4000000010);
      if (((ulong)CVar20 & 0x20000000000) != 0) {
        CVar18 = (CVehicleFlags)((ulong)CVar20 & 0xffffffbfffffffef | 0x4000000000);
      }
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, float x, float y, float z)
                        */
      (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.z = 0.0;
      this->m_LowestFlightHeight = local_88;
      this->m_MinHeightAboveTerrain = local_88;
      (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.x =
           fVar29 * 0.6666667;
      (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.y =
           fVar28 * 0.6666667;
      (this->super_CAutomobile).super_CVehicle.m_nVehicleFlags = CVar18;
      uVar11 = rand();
      uVar13 = uVar11;
      if ((int)uVar11 < 0) {
        uVar13 = uVar11 + 1;
      }
      if ((int)uVar11 % 2 == 1) {
                    /* Begin: lexical_block_0_18_7 - Disjoint
                       Unresolved local var: CPed * pVictimPed@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar25 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                  super_CPlaceable.m_pMat;
        pRVar3 = (RwV3d *)&(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                           super_CPlaceable.m_transform;
        if (pCVar25 != (CMatrix *)0x0) {
          pRVar3 = (RwV3d *)&pCVar25->tx;
        }
        RVar7 = *pRVar3;
        CVar32 = FindPlayerCoors(-1);
        pPed = CWorld::FindUnsuspectingTargetPed((CVector)RVar7,CVar32);
        if (pPed != (CPed *)0x0) {
                    /* Begin: lexical_block_0_18_7_1 - Disjoint
                       Unresolved local var: CPedGroup * pPedGroup@[???] */
          (this->super_CAutomobile).super_CVehicle.AutoPilot.Mission = '\'';
          (this->super_CAutomobile).super_CVehicle.AutoPilot.pTargetEntity = (CEntity *)pPed;
          CEntity::RegisterReference
                    ((CEntity *)pPed,
                     &(this->super_CAutomobile).super_CVehicle.AutoPilot.pTargetEntity);
          this->m_nHeliFlags = (CHeliFlags)((byte)this->m_nHeliFlags | 2);
          puVar1 = &(this->super_CAutomobile).super_CVehicle.AutoPilot.field_0x4b;
          *(ushort *)puVar1 = *(ushort *)puVar1 | 0xa0;
          pCVar16 = CPedGroups::GetPedsGroup(pPed);
          if ((pCVar16 == (CPedGroup *)0x0) || (pCVar16->m_iGroupCreatedBy == '\x01')) {
            bVar10 = CPed::IsPlayer(pPed);
            if (bVar10) {
              GenPlane_Status = 0;
              GenPlane_LastTimeGenerated = CTimer::m_snTimeInMilliseconds;
              return;
            }
            if (pPed->CharCreatedBy == '\x02') {
              GenPlane_Status = 0;
              GenPlane_LastTimeGenerated = CTimer::m_snTimeInMilliseconds;
              return;
            }
            if (pPed->m_nPedType == 6) {
              GenPlane_Status = 0;
              GenPlane_LastTimeGenerated = CTimer::m_snTimeInMilliseconds;
              return;
            }
                    /* Begin: lexical_block_0_18_7_1_3
                       Unresolved local var: CEventDanger eventDanger@[???] */
            CEventDanger::CEventDanger((CEventDanger *)local_b0,(CEntity *)this,200.0);
                    /* Begin: inline void SetResponseTaskType(CEventEditableResponse * this, int
                       iTaskType) */
            local_a2 = 0x38f;
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
            CEventGroup::Add(&pPed->m_pPedIntelligence->m_eventGroup,(CEvent *)local_b0,false);
          }
          else {
                    /* Begin: lexical_block_0_18_7_1_4
                       Unresolved local var: CEventDanger eventDanger@[???] */
            CEventDanger::CEventDanger((CEventDanger *)local_b0,(CEntity *)this,200.0);
                    /* Begin: inline void SetResponseTaskType(CEventEditableResponse * this, int
                       iTaskType) */
            local_a2 = 0x5e1;
            CPedGroupIntelligence::AddEvent(&pCVar16->m_intelligence,(CEvent *)local_b0);
          }
          CEventDanger::~CEventDanger((CEventDanger *)local_b0);
        }
      }
      else if (uVar11 == (uVar13 & 0xfffffffe)) {
                    /* Begin: lexical_block_0_18_6
                       Unresolved local var: CVehicle * pVictimCar@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar25 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                  super_CPlaceable.m_pMat;
        pRVar3 = (RwV3d *)&(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                           super_CPlaceable.m_transform;
        if (pCVar25 != (CMatrix *)0x0) {
          pRVar3 = (RwV3d *)&pCVar25->tx;
        }
        RVar7 = *pRVar3;
        CVar32 = FindPlayerCoors(-1);
        pCVar15 = CWorld::FindUnsuspectingTargetCar((CVector)RVar7,CVar32);
        if (pCVar15 != (CVehicle *)0x0) {
          (this->super_CAutomobile).super_CVehicle.AutoPilot.Mission = '\'';
          (this->super_CAutomobile).super_CVehicle.AutoPilot.pTargetEntity = (CEntity *)pCVar15;
          CEntity::RegisterReference
                    ((CEntity *)pCVar15,
                     &(this->super_CAutomobile).super_CVehicle.AutoPilot.pTargetEntity);
          this->m_nHeliFlags = (CHeliFlags)((byte)this->m_nHeliFlags | 2);
          puVar1 = &(this->super_CAutomobile).super_CVehicle.AutoPilot.field_0x4b;
          *(ushort *)puVar1 = *(ushort *)puVar1 | 0xa0;
        }
      }
    }
    else {
                    /* Begin: lexical_block_0_19 - Disjoint
                       Unresolved local var: float FlightHeight@[???]
                       Unresolved local var: float PlaneOrientation@[???]
                       Unresolved local var: CVector TargetCoors@[???]
                       Unresolved local var: CVector Coors@[???]
                       Unresolved local var: CPlane * pPlane@[???]
                       Unresolved local var: float FlightSpeed@[???]
                       Unresolved local var: bool bBigPlane@[???] */
      FindPlaneCreationCoors
                ((CVector *)local_b0,&local_70,(float *)&local_80,&local_84,
                 GenPlane_ModelIndex == 0x241 || GenPlane_ModelIndex == 0x250);
      this_00 = CVehicle::operator_new(0xc68);
      CPlane(this_00,GenPlane_ModelIndex,'\x01');
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec) */
                    /* Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
      pCVar25 = (this_00->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                super_CPlaceable.m_pMat;
      if (pCVar25 == (CMatrix *)0x0) {
                    /* Begin: inline void SetMatrixForOrientation(CVehicle * this, float
                       Orientation)
                       Unresolved local var: CMatrix * mat@[???] */
        pCVar25 = (CMatrix *)0x0;
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
        (this_00->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
        m_transform.m_translate.super_RwV3d.x = (RwReal)local_b0._0_4_;
        *(undefined4 *)
         ((long)&(this_00->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                 super_CPlaceable.m_transform.m_translate + 4) = local_b0._4_4_;
        *(float *)((long)&(this_00->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                          super_CPlaceable.m_transform.m_translate + 8) = local_a8;
      }
      else {
        pCVar25->tx = (float)local_b0._0_4_;
        ((this_00->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
        m_pMat)->ty = (float)local_b0._4_4_;
        ((this_00->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
        m_pMat)->tz = local_a8;
        pCVar25 = (this_00->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                  super_CPlaceable.m_pMat;
      }
                    /* Begin: inline float Sin(float f) */
      this_00->m_TakeOffDirection = local_80.super_RwV3d.x;
      fVar28 = sinf(local_80.super_RwV3d.x);
                    /* Begin: inline float Cos(float f) */
      pCVar25->xx = fVar28;
      fVar29 = cosf(local_80.super_RwV3d.x);
      pCVar25->zx = 0.0;
      pCVar25->xy = fVar29;
      pCVar25->yy = fVar28;
      pCVar25->zy = 0.0;
      pCVar25->xz = 0.0;
      pCVar25->yz = 0.0;
      pCVar25->yx = -fVar29;
      pCVar25->zz = 1.0;
      CCarCtrl::JoinCarWithRoadSystem((CVehicle *)this_00);
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
      (this_00->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_info =
           (CEntityInfo)
           ((byte)(this_00->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_info &
            7 | 0x18);
      CWorld::Add((CEntity *)this_00);
      this_00->m_FlightDirection = local_80.super_RwV3d.x;
      this_00->m_FlightDirectionAvoidingTerrain = local_80.super_RwV3d.x;
      CVar18 = (this_00->super_CAutomobile).super_CVehicle.m_nVehicleFlags;
      (this_00->super_CAutomobile).super_CVehicle.AutoPilot.Mission = '$';
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, float x, float y, float z)
                        */
      (this_00->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.z = 0.0
      ;
      this_00->m_LowestFlightHeight = local_84;
      this_00->m_MinHeightAboveTerrain = local_84;
      (this_00->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.x =
           fVar29 * 0.6666667;
      (this_00->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.y =
           fVar28 * 0.6666667;
      (this_00->super_CAutomobile).super_CVehicle.m_nVehicleFlags =
           (CVehicleFlags)((ulong)CVar18 | 0x4000000000);
      index = GenPlane_ModelIndex;
      if (((GenPlane_ModelIndex == 0x208) || (IVar8 == 0x250)) || (IVar8 == 0x241)) {
        (this_00->super_CAutomobile).super_CVehicle.ExtendedRemovalRange = 0x168;
        if ((IVar8 == 0x250) || (IVar8 == 0x241)) {
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
          (this_00->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nFlags =
               (CFlags)((ulong)(this_00->super_CAutomobile).super_CVehicle.super_CPhysical.
                               super_CEntity.m_nFlags & 0xfffffffffffffffe);
        }
        if (index == 0x208) {
          (this_00->super_CAutomobile).super_CVehicle.AutoPilot.Mission = ';';
          (this_00->super_CAutomobile).m_nSuspensionHydraulics = 0;
        }
      }
      else {
        (this_00->super_CAutomobile).super_CVehicle.ExtendedRemovalRange = 0x96;
      }
                    /* Begin: inline void SetGearUp(CPlane * this) */
      ptVar21 = (this_00->super_CAutomobile).super_CVehicle.pHandling;
      this_00->m_fLGearAngle = 1.0;
                    /* Begin: inline void SetEngineOn(CVehicle * this, bool bValue) */
      CVar20 = (CVehicleFlags)((ulong)CVar18 | 0x4000000010);
      if (((ulong)CVar18 & 0x20000000000) != 0) {
        CVar20 = (CVehicleFlags)((ulong)CVar18 & 0xffffffffffffffef | 0x4000000000);
      }
      (this_00->super_CAutomobile).super_CVehicle.super_CPhysical.m_fAirResistance =
           ((this_00->super_CAutomobile).super_CVehicle.pFlyingHandling)->fGearUpResMult *
           ((ptVar21->fDragCoeff * 0.5) / 1000.0);
      builtin_memcpy((this_00->super_CAutomobile).Damage.m_Wheel,"\x02\x02\x02\x02",4);
      (this_00->super_CAutomobile).super_CVehicle.m_nVehicleFlags = CVar20;
      CStreaming::SetModelIsDeletable(index);
      CStreaming::SetModelTxdIsDeletable(GenPlane_ModelIndex);
    }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    GenPlane_LastTimeGenerated = CTimer::m_snTimeInMilliseconds;
    GenPlane_Status = 0;
    return;
  }
  if (GenPlane_Status != 0) {
    return;
  }
  if (4 < iVar24) {
    GenPlane_LastTimeGenerated = CTimer::m_snTimeInMilliseconds;
    return;
  }
  if (CGame::currArea != AREA_MAIN_MAP) {
    GenPlane_LastTimeGenerated = CTimer::m_snTimeInMilliseconds;
    return;
  }
                    /* Begin: inline bool AreWeInNoPlaneZone(void)
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  pCVar4 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar4 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  uVar26 = (pCVar4->m_translate).super_RwV3d.y;
  uVar27 = (pCVar4->m_translate).super_RwV3d.z;
  fVar28 = (pCVar4->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  if (SQRT(((float)uVar26 + 675.0) * ((float)uVar26 + 675.0) + (fVar28 + 1073.0) * (fVar28 + 1073.0)
           + ((float)uVar27 + -50.0) * ((float)uVar27 + -50.0)) < 200.0) {
    GenPlane_LastTimeGenerated = CTimer::m_snTimeInMilliseconds;
    return;
  }
  if ((((-2743.0 < fVar28) && (fVar28 < -2626.0)) && (1300.0 < (float)uVar26)) &&
     ((float)uVar26 < 2200.0)) {
    GenPlane_LastTimeGenerated = CTimer::m_snTimeInMilliseconds;
    return;
  }
  if (((-1668.0 < fVar28) && (fVar28 < -1122.0)) &&
     (541.0 < (float)uVar26 && (float)uVar26 < 1118.0)) {
    GenPlane_LastTimeGenerated = CTimer::m_snTimeInMilliseconds;
    return;
  }
                    /* Begin: inline bool IsCutsceneProcessing(void) */
  if (CCutsceneMgr::ms_cutsceneProcessing) {
    GenPlane_LastTimeGenerated = CTimer::m_snTimeInMilliseconds;
    return;
  }
  pCVar14 = FindPlayerPed(-1);
                    /* Begin: inline Int32 GetWantedLevel(CPlayerPed * this)
                       Begin: inline CWanted * GetPlayerWanted(CPed * this) */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if ((((3 < (int)((pCVar14->super_CPed).m_pPlayerData)->m_Wanted->m_WantedLevel) &&
       (pCVar15 = FindPlayerVehicle(-1,false), pCVar15 != (CVehicle *)0x0)) &&
      ((pCVar15 = FindPlayerVehicle(-1,false), pCVar15->m_vehicleType == 4 ||
       (pCVar15 = FindPlayerVehicle(-1,false), pCVar15->m_vehicleType == 3)))) &&
     (((pCVar15 = FindPlayerVehicle(-1,false),
       (pCVar15->super_CPhysical).super_CEntity.m_nModelIndex != 0x241 &&
       (pCVar15 = FindPlayerVehicle(-1,false),
       (pCVar15->super_CPhysical).super_CEntity.m_nModelIndex != 0x250)) &&
      (GenPlane_LastTimeGenerated + 60000 < CTimer::m_snTimeInMilliseconds)))) {
                    /* Begin: lexical_block_0_9
                       Unresolved local var: Int32 NumPolicePlanes@[???]
                       Unresolved local var: CVehiclePool * VehPool@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CVehicle * pVehicle@[???] */
    iVar19 = CPools::ms_pVehiclePool->m_nSize;
    if (iVar19 != 0) {
      iVar17 = 0;
      do {
        lVar23 = 0;
        lVar22 = (long)iVar19 * 0xc68;
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
        while (((char)CPools::ms_pVehiclePool->m_aFlags[lVar23 + (long)iVar19 + -1] < '\0' ||
               (puVar2 = CPools::ms_pVehiclePool->m_aStorage[-1] + lVar22, puVar2 == (uint8 *)0x0)))
        {
          lVar23 = lVar23 + -1;
          lVar22 = lVar22 + -0xc68;
          if (-iVar19 == (int)lVar23) goto LAB_0079cc20;
        }
        iVar6 = 1 - iVar19;
        iVar19 = iVar19 + (int)lVar23 + -1;
        if (puVar2[0x4ea] == ';') {
          iVar17 = iVar17 + 1;
        }
      } while (iVar6 != (int)lVar23);
LAB_0079cc20:
                    /* Begin: inline Int32 GetWantedLevel(CPlayerPed * this)
                       Begin: inline CWanted * GetPlayerWanted(CPed * this) */
      if ((0 < iVar17) &&
         ((iVar17 != 1 ||
          (pCVar14 = FindPlayerPed(-1),
          (int)((pCVar14->super_CPed).m_pPlayerData)->m_Wanted->m_WantedLevel < 5))))
      goto LAB_0079cc60;
    }
    GenPlane_Status = 1;
    GenPlane_ModelIndex = 0x208;
  }
LAB_0079cc60:
  if (0 < iVar24) {
    return;
  }
  if ((((GenPlane_Status != 0) || ((ushort)(CWeather::WeatherRegion | 4U) != 4)) ||
      (CWeather::OldWeatherType == 0x13)) || (CWeather::NewWeatherType == 0x13)) goto LAB_0079cc70;
  pCVar15 = FindPlayerVehicle(-1,false);
  if (pCVar15 != (CVehicle *)0x0) {
    pCVar15 = FindPlayerVehicle(-1,false);
    eVar12 = CVehicle::GetVehicleAppearance(pCVar15);
    if (eVar12 == APR_HELI) goto LAB_0079cc70;
    pCVar15 = FindPlayerVehicle(-1,false);
    eVar12 = CVehicle::GetVehicleAppearance(pCVar15);
    if (eVar12 == APR_PLANE) goto LAB_0079cc70;
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if (GenPlane_LastTimeGenerated + 120000 < CTimer::m_snTimeInMilliseconds) {
    uVar13 = rand();
    GenPlane_ModelIndex = *(Int32 *)(&DAT_00861e80 + (ulong)(uVar13 & 7 ^ 4) * 4);
    GenPlane_Status = 1;
  }
LAB_0079cc70:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if (((GenPlane_Status != 0) || (CPopCycle::m_bCurrentZoneIsGangArea == false)) ||
     ((BVar9 = CTheScripts::IsPlayerOnAMission(), BVar9 != '\0' ||
      (CTimer::m_snTimeInMilliseconds <= GenPlane_LastTimeGenerated + 350000)))) {
    if (GenPlane_Status != 0) {
      return;
    }
    bVar10 = CGameLogic::LaRiotsActiveHere();
    if (!bVar10) {
      if (GenPlane_Status != 0) {
        return;
      }
      if ((ushort)(CWeather::WeatherRegion | 4U) == 4) {
        return;
      }
      if (CPopCycle::m_bCurrentZoneIsGangArea != false) {
        return;
      }
      if (CWeather::OldWeatherType == 0x13) {
        return;
      }
      if (CWeather::NewWeatherType == 0x13) {
        return;
      }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      if (CTimer::m_snTimeInMilliseconds <= GenPlane_LastTimeGenerated + 200000) {
        return;
      }
                    /* Begin: inline bool AreWeInNoBigPlaneZone(void)
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      pCVar4 = &TheCamera.super_CPlaceable.m_transform;
      if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
        pCVar4 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
      }
      fVar28 = (pCVar4->m_translate).super_RwV3d.x;
      fVar29 = (pCVar4->m_translate).super_RwV3d.y;
      fVar31 = fVar28 + -1522.0;
      fVar30 = fVar29 + 1237.0;
                    /* Begin: inline float Magnitude2D(CVector * this) */
      if (SQRT(fVar30 * fVar30 + fVar31 * fVar31) < 800.0) {
        return;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar29 = fVar29 + -659.0;
      fVar28 = fVar28 + 1836.0;
                    /* Begin: inline float Magnitude2D(CVector * this) */
      if (SQRT(fVar29 * fVar29 + fVar28 * fVar28) < 800.0) {
        return;
      }
      pCVar15 = FindPlayerVehicle(-1,false);
      if (pCVar15 != (CVehicle *)0x0) {
        pCVar15 = FindPlayerVehicle(-1,false);
        eVar12 = CVehicle::GetVehicleAppearance(pCVar15);
        if (eVar12 == APR_HELI) {
          return;
        }
        pCVar15 = FindPlayerVehicle(-1,false);
        eVar12 = CVehicle::GetVehicleAppearance(pCVar15);
        if (eVar12 == APR_PLANE) {
          return;
        }
      }
                    /* Begin: inline int32 GetRandomNumber(void) */
      uVar13 = rand();
      GenPlane_ModelIndex = 0x241;
      if ((uVar13 & 1) != 0) {
        GenPlane_ModelIndex = 0x250;
      }
      GenPlane_Status = 1;
      return;
    }
  }
  GenPlane_Status = 1;
  GenPlane_ModelIndex = 0x1f1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79c8f4` | **PTRSUB** | `(unique, 0x100017a7, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x79c8f4` | **PTRSUB** | `(unique, 0x100017af, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x79c8f4` | **PTRSUB** | `(unique, 0x100017b7, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x79c8f4` | **PTRSUB** | `(unique, 0x100017bf, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x79c8f4` | **PTRSUB** | `(unique, 0x100017c7, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x79c8f4` | **PTRSUB** | `(unique, 0x100017cf, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x79c8f4` | **COPY** | `(unique, 0x10001723, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 7 | `0x79c8f4` | **COPY** | `(unique, 0x1000172b, 4)` | `(ram, 0xdb2fd4, 4)` | Direct copy/assignment of a value |
| 8 | `0x79c8f4` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x100017a7, 8)` | Type cast without changing bit representation |
| 9 | `0x79c8f4` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x100017af, 8)` | Type cast without changing bit representation |
| 10 | `0x79c8f4` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x100017b7, 8)` | Type cast without changing bit representation |
| 11 | `0x79c8f4` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x100017bf, 8)` | Type cast without changing bit representation |
| 12 | `0x79c8f4` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x100017c7, 8)` | Type cast without changing bit representation |
| 13 | `0x79c8f4` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x100017cf, 8)` | Type cast without changing bit representation |
| 14 | `0x79c924` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc590, 4), (const, 0x1f, 4)` | Bitwise AND |
| 15 | `0x79c928` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x1e, 4)` | Integer inequality comparison (!=) |
| 16 | `0x79c92c` | **CBRANCH** | `` | `(ram, 0x79d21c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x79c93c` | **BOOL_NEGATE** | `(unique, 0x31500, 1)` | `(ram, 0x98dc1c, 1)` | Boolean NOT (logical negation) |
| 18 | `0x79c93c` | **CBRANCH** | `` | `(ram, 0x79d21c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x79c94c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x79c94c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x79c950` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 22 | `0x79c950` | **CBRANCH** | `` | `(ram, 0x79c9c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x79c954` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x79c954` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x79c958` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x79c968` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 27 | `0x79c968` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x79c968` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x79c96c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x79c96c` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0xc68, 8)` | Integer multiplication |
| 31 | `0x79c96c` | **INT_ADD** | `(register, 0x4070, 8)` | `(unique, 0x6df00, 8), (const, 0xfffffffffffffad0, 8)` | Integer addition |
| 32 | `0x79c970` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4048, 4)` | Two's complement negation (unary minus) |
| 33 | `0x79c974` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 34 | `0x79c974` | **INT_ADD** | `(unique, 0x10000494, 8)` | `(unique, 0xb700, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 35 | `0x79c978` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0x1000049c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x79c978` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 37 | `0x79c978` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x79c978` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x79c978` | **INT_ADD** | `(unique, 0x1000049c, 8)` | `(register, 0x4068, 8), (unique, 0x10000494, 8)` | Integer addition |
| 40 | `0x79c97c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100017d7, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 41 | `0x79c97c` | **CBRANCH** | `` | `(ram, 0x79c990, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x79c97c` | **CAST** | `(unique, 0x100017d7, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 43 | `0x79c980` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x100004a4, 8)` | Load value from memory address |
| 44 | `0x79c980` | **PTRSUB** | `(unique, 0x100004a4, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x79c984` | **PTRSUB** | `(unique, 0x10000a94, 8)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x79c984` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000a94, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x79c988` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (const, 0x738, 8)` | Integer equality comparison (==) |
| 48 | `0x79c98c` | **CBRANCH** | `` | `(ram, 0x79c9a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x79c990` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 50 | `0x79c994` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x56900, 4), (register, 0x4068, 4)` | Integer equality comparison (==) |
| 51 | `0x79c994` | **SUBPIECE** | `(register, 0x4068, 4)` | `(register, 0x4068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x79c998` | **INT_ADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffff398, 8)` | Integer addition |
| 53 | `0x79c99c` | **CBRANCH** | `` | `(ram, 0x79c978, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x79c9a4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100017d8, 8)` | Load value from memory address |
| 55 | `0x79c9a4` | **PTRSUB** | `(unique, 0x10000aa4, 8)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x79c9a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000aa4, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x79c9a4` | **CAST** | `(unique, 0x100017d8, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 58 | `0x79c9a8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x4068, 4)` | Integer addition |
| 59 | `0x79c9a8` | **SUBPIECE** | `(register, 0x4068, 4)` | `(register, 0x4068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x79c9ac` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 61 | `0x79c9b0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0x3, 4)` | Integer subtraction |
| 62 | `0x79c9b4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 63 | `0x79c9b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 64 | `0x79c9b8` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 65 | `0x79c9b8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x79c9bc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 67 | `0x79c9bc` | **CBRANCH** | `` | `(ram, 0x79c968, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 68 | `0x79c9c4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 69 | `0x79c9c8` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x79c9d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xdb2fd0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 71 | `0x79c9d8` | **CBRANCH** | `` | `(ram, 0x79ccec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x79c9dc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xdb2fd0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 73 | `0x79c9dc` | **CBRANCH** | `` | `(ram, 0x79d21c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 74 | `0x79c9e4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x4, 4), (register, 0x40a0, 4)` | Signed integer less-than (<) |
| 75 | `0x79c9e4` | **CBRANCH** | `` | `(ram, 0x79cee8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 76 | `0x79c9f4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 77 | `0x79c9f4` | **CBRANCH** | `` | `(ram, 0x79cee8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 78 | `0x79ca10` | **PTRSUB** | `(unique, 0x10000444, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x79ca10` | **PTRSUB** | `(unique, 0x100004ac, 8)` | `(unique, 0x10000444, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x79ca10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x79ca18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x79ca1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 83 | `0x79ca20` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x79ca20` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001777, 8), (unique, 0x1000177f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x79ca20` | **COPY** | `(unique, 0x10001777, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 86 | `0x79ca20` | **COPY** | `(unique, 0x1000177f, 8)` | `(unique, 0x1000193c, 8)` | Direct copy/assignment of a value |
| 87 | `0x79ca20` | **CAST** | `(unique, 0x1000193c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 88 | `0x79ca24` | **PTRSUB** | `(unique, 0x1000164b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x79ca24` | **PTRSUB** | `(unique, 0x10001653, 8)` | `(unique, 0x1000164b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x79ca24` | **PTRSUB** | `(unique, 0x1000165b, 8)` | `(unique, 0x10001653, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x79ca24` | **PTRSUB** | `(unique, 0x10001663, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x79ca24` | **PTRSUB** | `(unique, 0x1000166b, 8)` | `(unique, 0x10001663, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x79ca24` | **PTRSUB** | `(unique, 0x10001673, 8)` | `(unique, 0x1000166b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x79ca24` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000165b, 8)` | Load value from memory address |
| 95 | `0x79ca24` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10001673, 8)` | Load value from memory address |
| 96 | `0x79ca28` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100011e5, 8)` | Load value from memory address |
| 97 | `0x79ca28` | **PTRSUB** | `(unique, 0x10000acc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x79ca28` | **PTRSUB** | `(unique, 0x10000ec5, 8)` | `(unique, 0x10000acc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x79ca28` | **PTRSUB** | `(unique, 0x100011e5, 8)` | `(unique, 0x10000ec5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x79ca34` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x10001944, 4), (const, 0x4428c000, 4)` | Floating-point addition |
| 101 | `0x79ca34` | **FLOAT_ADD** | `(register, 0x5064, 4)` | `(unique, 0x10001948, 4), (const, 0xc2480000, 4)` | Floating-point addition |
| 102 | `0x79ca34` | **CAST** | `(unique, 0x10001944, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 103 | `0x79ca34` | **CAST** | `(unique, 0x10001948, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 104 | `0x79ca38` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x44862000, 4)` | Floating-point addition |
| 105 | `0x79ca3c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 106 | `0x79ca3c` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x5064, 4), (register, 0x5064, 4)` | Floating-point multiplication |
| 107 | `0x79ca40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 108 | `0x79ca40` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 109 | `0x79ca48` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5064, 4)` | Floating-point addition |
| 110 | `0x79ca4c` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 111 | `0x79ca50` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x43480000, 4)` | Floating-point less-than |
| 112 | `0x79ca54` | **CBRANCH** | `` | `(ram, 0x79cee8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 113 | `0x79ca64` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0xc52b7000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 114 | `0x79ca64` | **CBRANCH** | `` | `(ram, 0x79ca98, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 115 | `0x79ca70` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0xc5242000, 4)` | Floating-point less-than |
| 116 | `0x79ca74` | **CBRANCH** | `` | `(ram, 0x79ca98, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 117 | `0x79ca84` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x44a28000, 4), (unique, 0x1000194c, 4)` | Floating-point less-than |
| 118 | `0x79ca84` | **CBRANCH** | `` | `(ram, 0x79ca98, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 119 | `0x79ca84` | **CAST** | `(unique, 0x1000194c, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 120 | `0x79ca90` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10001950, 4), (const, 0x45098000, 4)` | Floating-point less-than |
| 121 | `0x79ca90` | **CAST** | `(unique, 0x10001950, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 122 | `0x79ca94` | **CBRANCH** | `` | `(ram, 0x79cee8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 123 | `0x79caa4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0xc4d08000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 124 | `0x79caa4` | **CBRANCH** | `` | `(ram, 0x79cae0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 125 | `0x79cab0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0xc48c4000, 4)` | Floating-point less-than |
| 126 | `0x79cab4` | **CBRANCH** | `` | `(ram, 0x79cae0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 127 | `0x79cacc` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x44074000, 4), (unique, 0x10001954, 4)` | Floating-point less-than |
| 128 | `0x79cacc` | **CAST** | `(unique, 0x10001954, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 129 | `0x79cad0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10001958, 4), (const, 0x448bc000, 4)` | Floating-point less-than |
| 130 | `0x79cad0` | **CAST** | `(unique, 0x10001958, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 131 | `0x79cadc` | **CBRANCH** | `` | `(ram, 0x79cee8, 1), (unique, 0x10001636, 1)` | Conditional branch based on boolean condition |
| 132 | `0x79cadc` | **BOOL_AND** | `(unique, 0x10001636, 1)` | `(unique, 0x5a00, 1), (register, 0x100, 1)` | Boolean AND |
| 133 | `0x79caec` | **CBRANCH** | `` | `(ram, 0x79cee8, 1), (ram, 0xca8926, 1)` | Conditional branch based on boolean condition |
| 134 | `0x79caf4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 135 | `0x79caf4` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x79caf4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x79caf4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x79caf4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x79caf4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x79caf4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x79caf4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x79caf4` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x79caf4` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x79caf4` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x79caf4` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x79caf4` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x79caf4` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x79caf4` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x79caf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 150 | `0x79caf8` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x79caf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004cc, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x79cafc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004dc, 8)` | Load value from memory address |
| 153 | `0x79cafc` | **PTRSUB** | `(unique, 0x100004dc, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x79cb00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 155 | `0x79cb00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x79cb08` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x3, 4), (unique, 0x1000195c, 4)` | Signed integer less-than (<) |
| 157 | `0x79cb08` | **CBRANCH** | `` | `(ram, 0x79cc60, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 158 | `0x79cb08` | **CAST** | `(unique, 0x1000195c, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 159 | `0x79cb14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 160 | `0x79cb14` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x79cb14` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x79cb14` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x79cb14` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x79cb14` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x79cb14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x79cb14` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x79cb14` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x79cb14` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x79cb14` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x79cb14` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x79cb14` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x79cb14` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x79cb14` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x79cb18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 175 | `0x79cb18` | **CBRANCH** | `` | `(ram, 0x79cc60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 176 | `0x79cb24` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 177 | `0x79cb24` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x79cb24` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x79cb24` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x79cb24` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x79cb24` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x79cb24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x79cb24` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x79cb24` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x79cb24` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x79cb24` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x79cb24` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x79cb24` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x79cb24` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x79cb24` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x79cb28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 192 | `0x79cb28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x79cb2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 194 | `0x79cb30` | **CBRANCH** | `` | `(ram, 0x79cb4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 195 | `0x79cb3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 196 | `0x79cb3c` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x79cb3c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x79cb3c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x79cb3c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x79cb3c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x79cb3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x79cb3c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x79cb3c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x79cb3c` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x79cb3c` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x79cb3c` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x79cb3c` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x79cb3c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x79cb3c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x79cb40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 211 | `0x79cb40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x79cb44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 213 | `0x79cb48` | **CBRANCH** | `` | `(ram, 0x79cc60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 214 | `0x79cb4c` | **MULTIEQUAL** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x79cb4c` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x79cb4c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x79cb4c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x79cb4c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x79cb4c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x79cb4c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x79cb4c` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x79cb4c` | **MULTIEQUAL** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (ram, 0xdb2fd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x79cb4c` | **MULTIEQUAL** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (ram, 0xdb2fd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x79cb4c` | **MULTIEQUAL** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (ram, 0xdb2fd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x79cb4c` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x79cb4c` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x79cb4c` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x79cb54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 229 | `0x79cb54` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x79cb54` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x79cb54` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x79cb54` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x79cb54` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x79cb54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x79cb54` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x79cb54` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x79cb54` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x79cb54` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x79cb54` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x79cb54` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x79cb54` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x79cb54` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x79cb58` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 244 | `0x79cb58` | **PTRSUB** | `(unique, 0x100004f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x79cb58` | **PTRSUB** | `(unique, 0x10000ae4, 8)` | `(unique, 0x100004f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x79cb58` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000ae4, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x79cb5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x241, 2)` | Integer inequality comparison (!=) |
| 248 | `0x79cb60` | **CBRANCH** | `` | `(ram, 0x79cc60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 249 | `0x79cb6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 250 | `0x79cb6c` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x79cb6c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x79cb6c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x79cb6c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x79cb6c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x79cb6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x79cb6c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x79cb6c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x79cb6c` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x79cb6c` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x79cb6c` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x79cb6c` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x79cb6c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x79cb6c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x79cb70` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 265 | `0x79cb70` | **PTRSUB** | `(unique, 0x10000504, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x79cb70` | **PTRSUB** | `(unique, 0x10000af4, 8)` | `(unique, 0x10000504, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x79cb70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000af4, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x79cb74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x250, 2)` | Integer inequality comparison (!=) |
| 269 | `0x79cb78` | **CBRANCH** | `` | `(ram, 0x79cc60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 270 | `0x79cb98` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xdb2fd8, 4), (const, 0xea60, 4)` | Integer addition |
| 271 | `0x79cba0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x23d00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 272 | `0x79cba0` | **CBRANCH** | `` | `(ram, 0x79cc60, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 273 | `0x79cba8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 274 | `0x79cba8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x79cbac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 276 | `0x79cbac` | **CBRANCH** | `` | `(ram, 0x79cc48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 277 | `0x79cbb0` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 278 | `0x79cbb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x79cbb4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 280 | `0x79cbc8` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 281 | `0x79cbc8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x79cbc8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x79cbcc` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 284 | `0x79cbcc` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0xc68, 8)` | Integer multiplication |
| 285 | `0x79cbcc` | **INT_ADD** | `(register, 0x4080, 8)` | `(unique, 0x10000397, 8), (const, 0xfffffffffffff398, 8)` | Integer addition |
| 286 | `0x79cbd0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 287 | `0x79cbd0` | **INT_ADD** | `(unique, 0x10000524, 8)` | `(unique, 0xb700, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 288 | `0x79cbd4` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4050, 4)` | Two's complement negation (unary minus) |
| 289 | `0x79cbd4` | **COPY** | `(unique, 0x10001797, 8)` | `(unique, 0x6df00, 8)` | Direct copy/assignment of a value |
| 290 | `0x79cbd8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (unique, 0x1000052c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 291 | `0x79cbd8` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 292 | `0x79cbd8` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x79cbd8` | **MULTIEQUAL** | `(unique, 0x10000397, 8)` | `(unique, 0x10001797, 8), (unique, 0x1000179f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x79cbd8` | **INT_ADD** | `(unique, 0x1000052c, 8)` | `(register, 0x4078, 8), (unique, 0x10000524, 8)` | Integer addition |
| 295 | `0x79cbdc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10001960, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 296 | `0x79cbdc` | **CBRANCH** | `` | `(ram, 0x79cbec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 297 | `0x79cbdc` | **CAST** | `(unique, 0x10001960, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 298 | `0x79cbe0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000534, 8)` | Load value from memory address |
| 299 | `0x79cbe0` | **PTRSUB** | `(unique, 0x10000534, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x79cbe4` | **PTRADD** | `(unique, 0x10000b04, 8)` | `(register, 0x4000, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 301 | `0x79cbe4` | **PTRSUB** | `(unique, 0x10000b0c, 8)` | `(unique, 0x10000b04, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x79cbe4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000b0c, 8), (unique, 0x10000397, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 303 | `0x79cbe8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 304 | `0x79cbe8` | **CBRANCH** | `` | `(ram, 0x79cc00, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 305 | `0x79cbec` | **INT_ADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 306 | `0x79cbf0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x56900, 4), (register, 0x4078, 4)` | Integer equality comparison (==) |
| 307 | `0x79cbf0` | **SUBPIECE** | `(register, 0x4078, 4)` | `(register, 0x4078, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 308 | `0x79cbf8` | **CBRANCH** | `` | `(ram, 0x79cbd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 309 | `0x79cbf8` | **COPY** | `(unique, 0x1000179f, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 310 | `0x79cc00` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x4ea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 311 | `0x79cc00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 312 | `0x79cc04` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x1, 4), (register, 0x4050, 4)` | Integer subtraction |
| 313 | `0x79cc08` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (register, 0x4078, 4)` | Integer addition |
| 314 | `0x79cc08` | **SUBPIECE** | `(register, 0x4078, 4)` | `(register, 0x4078, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 315 | `0x79cc0c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 316 | `0x79cc10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3b, 1)` | Integer equality comparison (==) |
| 317 | `0x79cc14` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 318 | `0x79cc14` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 319 | `0x79cc14` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x79cc18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x79a00, 4), (register, 0x4078, 4)` | Integer inequality comparison (!=) |
| 321 | `0x79cc1c` | **CBRANCH** | `` | `(ram, 0x79cbc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 322 | `0x79cc20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 323 | `0x79cc20` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x34700, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x79cc24` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 325 | `0x79cc24` | **CBRANCH** | `` | `(ram, 0x79cc48, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 326 | `0x79cc28` | **CBRANCH** | `` | `(ram, 0x79cc60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 327 | `0x79cc30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 328 | `0x79cc30` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x79cc30` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x79cc30` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x79cc30` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x79cc30` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x79cc30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x79cc30` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x79cc30` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x79cc30` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x79cc30` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x79cc30` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x79cc30` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x79cc30` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x79cc30` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x79cc34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 343 | `0x79cc34` | **PTRSUB** | `(unique, 0x1000053c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x79cc34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000053c, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x79cc38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000054c, 8)` | Load value from memory address |
| 346 | `0x79cc38` | **PTRSUB** | `(unique, 0x1000054c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x79cc3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 348 | `0x79cc3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x79cc44` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10001961, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 350 | `0x79cc44` | **CBRANCH** | `` | `(ram, 0x79cc60, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 351 | `0x79cc44` | **CAST** | `(unique, 0x10001961, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 352 | `0x79cc48` | **MULTIEQUAL** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x79cc48` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x79cc48` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x79cc48` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x79cc48` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x79cc48` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x79cc48` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x79cc48` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x79cc48` | **MULTIEQUAL** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (ram, 0xdb2fd8, 4), (ram, 0xdb2fd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x79cc48` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x79cc48` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x79cc48` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x79cc58` | **COPY** | `(ram, 0xdb2fd0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 365 | `0x79cc5c` | **COPY** | `(ram, 0xdb2fd4, 4)` | `(const, 0x208, 4)` | Direct copy/assignment of a value |
| 366 | `0x79cc60` | **MULTIEQUAL** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x79cc60` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x79cc60` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x79cc60` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x79cc60` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x79cc60` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x79cc60` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x79cc60` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x79cc60` | **MULTIEQUAL** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (ram, 0xdb2fd0, 4), (ram, 0xdb2fd0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x79cc60` | **MULTIEQUAL** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (ram, 0xdb2fd4, 4), (ram, 0xdb2fd4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x79cc60` | **MULTIEQUAL** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (ram, 0xdb2fd8, 4), (ram, 0xdb2fd8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x79cc60` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x79cc60` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x79cc60` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x79cc64` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x40a0, 4)` | Signed integer less-than (<) |
| 381 | `0x79cc64` | **CBRANCH** | `` | `(ram, 0x79d21c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 382 | `0x79cc6c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdb2fd0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 383 | `0x79cc6c` | **CBRANCH** | `` | `(ram, 0x79d274, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 384 | `0x79cc70` | **MULTIEQUAL** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x79cc70` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x79cc70` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x79cc70` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x79cc70` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x79cc70` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x79cc70` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x79cc70` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x79cc70` | **MULTIEQUAL** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (ram, 0xdb2fd0, 4), (ram, 0xdb2fd0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x79cc70` | **MULTIEQUAL** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (ram, 0xdb2fd4, 4), (ram, 0xdb2fd4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x79cc70` | **MULTIEQUAL** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (ram, 0xdb2fd8, 4), (ram, 0xdb2fd8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x79cc70` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x79cc70` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x79cc70` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x79cc7c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xdb2fd0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 399 | `0x79cc7c` | **CBRANCH** | `` | `(ram, 0x79ccc4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 400 | `0x79cc84` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd90a1c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 401 | `0x79cc84` | **CBRANCH** | `` | `(ram, 0x79ccc4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 402 | `0x79cc88` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321000, 8)` | Direct function call |
| 403 | `0x79cc88` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x79cc88` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x79cc88` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x79cc88` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x79cc88` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x79cc88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x79cc88` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x79cc88` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x79cc88` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x79cc88` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x79cc88` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x79cc88` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x79cc88` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x79cc88` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x79cc90` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 418 | `0x79cc90` | **CBRANCH** | `` | `(ram, 0x79ccc0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 419 | `0x79ccb4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x55730, 4)` | Integer addition |
| 420 | `0x79ccbc` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(ram, 0xcdc558, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 421 | `0x79ccbc` | **CBRANCH** | `` | `(ram, 0x79ccd0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 422 | `0x79ccc4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xdb2fd0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 423 | `0x79ccc4` | **CBRANCH** | `` | `(ram, 0x79d21c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 424 | `0x79ccc4` | **MULTIEQUAL** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x79ccc4` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x79ccc4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x79ccc4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x79ccc4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x79ccc4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x79ccc4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x79ccc4` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x79ccc4` | **MULTIEQUAL** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (ram, 0xdb2fd0, 4), (ram, 0xdb2fd0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x79ccc4` | **MULTIEQUAL** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (ram, 0xdb2fd4, 4), (ram, 0xdb2fd4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x79ccc4` | **MULTIEQUAL** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (ram, 0xdb2fd8, 4), (ram, 0xdb2fd8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x79ccc4` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x79ccc4` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x79ccc4` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x79ccc8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330c50, 8)` | Direct function call |
| 439 | `0x79ccc8` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x79ccc8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x79ccc8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x79ccc8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x79ccc8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x79ccc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x79ccc8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x79ccc8` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x79ccc8` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x79ccc8` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x79ccc8` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x79ccc8` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x79ccc8` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x79ccc8` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x79cccc` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 454 | `0x79cccc` | **CBRANCH** | `` | `(ram, 0x79d350, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 455 | `0x79ccd0` | **MULTIEQUAL** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x79ccd0` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x79ccd0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x79ccd0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x79ccd0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x79ccd0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x79ccd0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x79ccd0` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x79ccd0` | **MULTIEQUAL** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (ram, 0xdb2fd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x79ccd0` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x79ccd0` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x79ccd0` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x79ccfc` | **INT_SEXT** | `(register, 0x4098, 8)` | `(ram, 0xdb2fd4, 4)` | Sign-extend integer to a larger bit-width |
| 468 | `0x79cd0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 469 | `0x79cd0c` | **PTRSUB** | `(unique, 0x10000434, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x79cd0c` | **PTRADD** | `(unique, 0x10000a84, 8)` | `(unique, 0x10000434, 8), (register, 0x4098, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 471 | `0x79cd0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a84, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x79cd10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 473 | `0x79cd14` | **CBRANCH** | `` | `(ram, 0x79cf00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 474 | `0x79cd1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xdb2fd4, 4), (const, 0x1f1, 4)` | Integer equality comparison (==) |
| 475 | `0x79cd24` | **CBRANCH** | `` | `(ram, 0x79cf2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 476 | `0x79cd28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x79cd2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x79cd30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x79cd34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x79cd3c` | **CALL** | `` | `(ram, 0x79c41c, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 481 | `0x79cd3c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x79cd3c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x79cd3c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x79cd3c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x79cd3c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x79cd3c` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x79cd3c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x79cd3c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x79cd3c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x79cd3c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x79cd3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x79cd3c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x79cd3c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x79cd3c` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x79cd3c` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x79cd3c` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x79cd3c` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x79cd3c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x79cd3c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x79cd44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0xc60, 8)` | Direct function call |
| 501 | `0x79cd44` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x79cd44` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x79cd44` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x79cd44` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x79cd44` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x79cd44` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x79cd44` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x79cd44` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x79cd44` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x79cd44` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x79cd44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x79cd44` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x79cd44` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x79cd44` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x79cd44` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x79cd44` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x79cd44` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x79cd44` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x79cd44` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x79cd54` | **CALL** | `` | `(ram, 0x31c800, 8), (register, 0x4000, 8), (ram, 0xdb2fd4, 4), (const...` | Direct function call |
| 521 | `0x79cd54` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x79cd54` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x79cd54` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x79cd54` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x79cd54` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x79cd54` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x79cd54` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x79cd54` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x79cd54` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x79cd54` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x79cd54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x79cd54` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x79cd54` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x79cd54` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x79cd54` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x79cd54` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x79cd54` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x79cd54` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x79cd54` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x79cd5c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 541 | `0x79cd5c` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x79cd5c` | **PTRSUB** | `(unique, 0x10000b2c, 8)` | `(unique, 0x1000057c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x79cd5c` | **PTRSUB** | `(unique, 0x10000edd, 8)` | `(unique, 0x10000b2c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x79cd5c` | **PTRSUB** | `(unique, 0x100011ed, 8)` | `(unique, 0x10000edd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x79cd5c` | **PTRSUB** | `(unique, 0x10001405, 8)` | `(unique, 0x100011ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x79cd5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001405, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x79cd64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff90, 4)` | Store value to memory address |
| 548 | `0x79cd64` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x79cd64` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x79cd64` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x79cd64` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x79cd64` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x79cd64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x79cd64` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x79cd64` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x79cd64` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x79cd64` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x79cd64` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x79cd64` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x79cd64` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x79cd64` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x79cd64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x79cd68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 564 | `0x79cd68` | **PTRSUB** | `(unique, 0x10000594, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x79cd68` | **PTRSUB** | `(unique, 0x10000b3c, 8)` | `(unique, 0x10000594, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x79cd68` | **PTRSUB** | `(unique, 0x10000eed, 8)` | `(unique, 0x10000b3c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x79cd68` | **PTRSUB** | `(unique, 0x100011fd, 8)` | `(unique, 0x10000eed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x79cd68` | **PTRSUB** | `(unique, 0x10001415, 8)` | `(unique, 0x100011fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x79cd68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001415, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x79cd6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff94, 4)` | Store value to memory address |
| 571 | `0x79cd6c` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x79cd6c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x79cd6c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x79cd6c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x79cd6c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x79cd6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x79cd6c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x79cd6c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x79cd6c` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x79cd6c` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x79cd6c` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x79cd6c` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x79cd6c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x79cd6c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x79cd6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x79cd70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 587 | `0x79cd70` | **PTRSUB** | `(unique, 0x100005ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x79cd70` | **PTRSUB** | `(unique, 0x10000b4c, 8)` | `(unique, 0x100005ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x79cd70` | **PTRSUB** | `(unique, 0x10000efd, 8)` | `(unique, 0x10000b4c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x79cd70` | **PTRSUB** | `(unique, 0x1000120d, 8)` | `(unique, 0x10000efd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x79cd70` | **PTRSUB** | `(unique, 0x10001425, 8)` | `(unique, 0x1000120d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x79cd70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001425, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x79cd74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff98, 4)` | Store value to memory address |
| 594 | `0x79cd74` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x79cd74` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x79cd74` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x79cd74` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x79cd74` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x79cd74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x79cd74` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x79cd74` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x79cd74` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x79cd74` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x79cd74` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x79cd74` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x79cd74` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x79cd74` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x79cd74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x79cd7c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 610 | `0x79cd7c` | **PTRSUB** | `(unique, 0x100005c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x79cd7c` | **PTRSUB** | `(unique, 0x10000b5c, 8)` | `(unique, 0x100005c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x79cd7c` | **PTRSUB** | `(unique, 0x10000f0d, 8)` | `(unique, 0x10000b5c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x79cd7c` | **PTRSUB** | `(unique, 0x1000121d, 8)` | `(unique, 0x10000f0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x79cd7c` | **PTRSUB** | `(unique, 0x10001435, 8)` | `(unique, 0x1000121d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x79cd7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001435, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x79cd84` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (stack, 0xffffffffffffff7c, 4)` | Direct function call |
| 617 | `0x79cd84` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x79cd84` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x79cd84` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x79cd84` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x79cd84` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x79cd84` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x79cd84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x79cd84` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x79cd84` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x79cd84` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x79cd84` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x79cd84` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x79cd84` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x79cd84` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x79cd84` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x79cd90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d4, 8), (register, 0x5000, 4)` | Store value to memory address |
| 633 | `0x79cd90` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x79cd90` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x79cd90` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x79cd90` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x79cd90` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x79cd90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x79cd90` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x79cd90` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x79cd90` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x79cd90` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x79cd90` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x79cd90` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x79cd90` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x79cd90` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x79cd90` | **PTRSUB** | `(unique, 0x100005d4, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x79cd94` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (stack, 0xffffffffffffff7c, 4)` | Direct function call |
| 649 | `0x79cd94` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x79cd94` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x79cd94` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x79cd94` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x79cd94` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x79cd94` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x79cd94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x79cd94` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x79cd94` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x79cd94` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x79cd94` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x79cd94` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x79cd94` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x79cd94` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x79cd94` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x79cd9c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 665 | `0x79cda8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 666 | `0x79cda8` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x79cda8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x79cda8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x79cda8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x79cda8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x79cda8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x79cda8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x79cda8` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x79cda8` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x79cda8` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x79cda8` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x79cda8` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x79cda8` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x79cda8` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x79cda8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x79cdac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 682 | `0x79cdac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 683 | `0x79cdac` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x79cdac` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x79cdac` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x79cdac` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x79cdac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x79cdac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x79cdac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x79cdac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x79cdac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x79cdac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x79cdac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x79cdac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x79cdac` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x79cdac` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x79cdac` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x79cdac` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x79cdac` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x79cdac` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x79cdac` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x79cdac` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x79cdac` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x79cdac` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x79cdac` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x79cdac` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x79cdac` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x79cdac` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x79cdac` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x79cdac` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x79cdac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x79cdac` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x40a0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x79cdb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 714 | `0x79cdb0` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x79cdb0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x79cdb0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x79cdb0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x79cdb0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x79cdb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x79cdb0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x79cdb0` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x79cdb0` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x79cdb0` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x79cdb0` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x79cdb0` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x79cdb0` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x79cdb0` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x79cdb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x79cdb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000167b, 8), (const, 0x0, 4)` | Store value to memory address |
| 730 | `0x79cdb4` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x79cdb4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x79cdb4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x79cdb4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x79cdb4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x79cdb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x79cdb4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x79cdb4` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x79cdb4` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x79cdb4` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x79cdb4` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x79cdb4` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x79cdb4` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x79cdb4` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x79cdb4` | **PTRSUB** | `(unique, 0x1000167b, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x79cdb4` | **PTRSUB** | `(unique, 0x10001683, 8)` | `(register, 0x40a0, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x79cdb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001683, 8), (const, 0x0, 4)` | Store value to memory address |
| 747 | `0x79cdb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 748 | `0x79cdb8` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x79cdb8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x79cdb8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x79cdb8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x79cdb8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x79cdb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x79cdb8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x79cdb8` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x79cdb8` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x79cdb8` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x79cdb8` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x79cdb8` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x79cdb8` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x79cdb8` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x79cdb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x79cdbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 764 | `0x79cdbc` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x79cdbc` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x79cdbc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x79cdbc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x79cdbc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x79cdbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x79cdbc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x79cdbc` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x79cdbc` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x79cdbc` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x79cdbc` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x79cdbc` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x79cdbc` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x79cdbc` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x79cdbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x79cdc0` | **CALL** | `` | `(ram, 0x32df30, 8), (unique, 0x1000186e, 8)` | Direct function call |
| 780 | `0x79cdc0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x79cdc0` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x79cdc0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x79cdc0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x79cdc0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x79cdc0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x79cdc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x79cdc0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x79cdc0` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x79cdc0` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x79cdc0` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x79cdc0` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x79cdc0` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x79cdc0` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x79cdc0` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x79cdc0` | **CAST** | `(unique, 0x1000186e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 796 | `0x79cdc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 797 | `0x79cdc4` | **PTRSUB** | `(unique, 0x10000614, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x79cdc4` | **PTRSUB** | `(unique, 0x10000b6c, 8)` | `(unique, 0x10000614, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 799 | `0x79cdc4` | **PTRSUB** | `(unique, 0x10000f1d, 8)` | `(unique, 0x10000b6c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 800 | `0x79cdc4` | **PTRSUB** | `(unique, 0x1000122d, 8)` | `(unique, 0x10000f1d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 801 | `0x79cdc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000122d, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x79cdd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3e6147ae, 4)` | Store value to memory address |
| 803 | `0x79cdd0` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x79cdd0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x79cdd0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x79cdd0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x79cdd0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x79cdd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x79cdd0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x79cdd0` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x79cdd0` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x79cdd0` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x79cdd0` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x79cdd0` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x79cdd0` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x79cdd0` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x79cdd0` | **PTRSUB** | `(unique, 0x10000624, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x79cdd0` | **PTRSUB** | `(unique, 0x10000b7c, 8)` | `(unique, 0x10000624, 8), (const, 0xa64, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x79cdd0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000b7c, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 820 | `0x79cdd8` | **INT_AND** | `(unique, 0x100003a0, 1)` | `(unique, 0x10001876, 1), (const, 0x7, 1)` | Bitwise AND |
| 821 | `0x79cdd8` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100003a0, 1), (const, 0x18, 1)` | Bitwise OR |
| 822 | `0x79cdd8` | **CAST** | `(unique, 0x10001876, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 823 | `0x79cde0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10001877, 1)` | Store value to memory address |
| 824 | `0x79cde0` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x79cde0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x79cde0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x79cde0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x79cde0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x79cde0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x79cde0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x79cde0` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x79cde0` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x79cde0` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x79cde0` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x79cde0` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x79cde0` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x79cde0` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x79cde0` | **PTRSUB** | `(unique, 0x10000634, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x79cde0` | **PTRSUB** | `(unique, 0x10000b8c, 8)` | `(unique, 0x10000634, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 840 | `0x79cde0` | **PTRSUB** | `(unique, 0x10000f35, 8)` | `(unique, 0x10000b8c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x79cde0` | **PTRSUB** | `(unique, 0x1000123d, 8)` | `(unique, 0x10000f35, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 842 | `0x79cde0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000123d, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 843 | `0x79cde0` | **CAST** | `(unique, 0x10001877, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 844 | `0x79cde4` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x10001878, 8)` | Direct function call |
| 845 | `0x79cde4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x79cde4` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x79cde4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x79cde4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x79cde4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x79cde4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x79cde4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x79cde4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x79cde4` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x79cde4` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x79cde4` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x79cde4` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x79cde4` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x79cde4` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x79cde4` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x79cde4` | **CAST** | `(unique, 0x10001878, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 861 | `0x79cdec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff7c, 4)` | Store value to memory address |
| 862 | `0x79cdec` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x79cdec` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x79cdec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x79cdec` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x79cdec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x79cdec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x79cdec` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x79cdec` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x79cdec` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x79cdec` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x79cdec` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x79cdec` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x79cdec` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x79cdec` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x79cdec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbf4, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x79cdf4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 878 | `0x79cdf4` | **PTRSUB** | `(unique, 0x1000064c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 879 | `0x79cdf4` | **PTRSUB** | `(unique, 0x10000b9c, 8)` | `(unique, 0x1000064c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x79cdf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b9c, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 881 | `0x79cdf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x26, 1)` | Store value to memory address |
| 882 | `0x79cdf8` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x79cdf8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x79cdf8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x79cdf8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x79cdf8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x79cdf8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x79cdf8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x79cdf8` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x79cdf8` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x79cdf8` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x79cdf8` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x79cdf8` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x79cdf8` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x79cdf8` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x79cdf8` | **PTRSUB** | `(unique, 0x1000065c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x79cdf8` | **PTRSUB** | `(unique, 0x10000bac, 8)` | `(unique, 0x1000065c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x79cdf8` | **PTRSUB** | `(unique, 0x10000f4d, 8)` | `(unique, 0x10000bac, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 899 | `0x79cdf8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f4d, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 900 | `0x79ce08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 901 | `0x79ce08` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x79ce08` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x79ce08` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x79ce08` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x79ce08` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x79ce08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x79ce08` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x79ce08` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x79ce08` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x79ce08` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x79ce08` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x79ce08` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x79ce08` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x79ce08` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x79ce08` | **PTRSUB** | `(unique, 0x1000066c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 916 | `0x79ce08` | **PTRSUB** | `(unique, 0x10000bbc, 8)` | `(unique, 0x1000066c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 917 | `0x79ce08` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000bbc, 8), (const, 0x618, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x79ce10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x32, 1)` | Store value to memory address |
| 919 | `0x79ce10` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x79ce10` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x79ce10` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x79ce10` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x79ce10` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x79ce10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x79ce10` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x79ce10` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x79ce10` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x79ce10` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x79ce10` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x79ce10` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x79ce10` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x79ce10` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x79ce10` | **PTRSUB** | `(unique, 0x1000067c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x79ce10` | **PTRSUB** | `(unique, 0x10000bcc, 8)` | `(unique, 0x1000067c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x79ce10` | **PTRSUB** | `(unique, 0x10000f65, 8)` | `(unique, 0x10000bcc, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x79ce10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f65, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 937 | `0x79ce1c` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10001880, 8), (const, 0xffffffbfffffffef, 8)` | Bitwise AND |
| 938 | `0x79ce1c` | **CAST** | `(unique, 0x10001880, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 939 | `0x79ce20` | **INT_OR** | `(register, 0x4058, 8)` | `(unique, 0x10001888, 8), (const, 0x4000000010, 8)` | Bitwise OR |
| 940 | `0x79ce20` | **CAST** | `(unique, 0x10001888, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 941 | `0x79ce24` | **INT_AND** | `(unique, 0x7e500, 8)` | `(unique, 0x10001890, 8), (const, 0x20000000000, 8)` | Bitwise AND |
| 942 | `0x79ce24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 943 | `0x79ce24` | **CAST** | `(unique, 0x10001890, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 944 | `0x79ce28` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x4000000000, 8)` | Bitwise OR |
| 945 | `0x79ce2c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3f2aaaab, 4)` | Floating-point multiplication |
| 946 | `0x79ce30` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f2aaaab, 4)` | Floating-point multiplication |
| 947 | `0x79ce34` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 948 | `0x79ce34` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001787, 8), (unique, 0x1000178f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x79ce34` | **COPY** | `(unique, 0x10001787, 8)` | `(unique, 0x10001898, 8)` | Direct copy/assignment of a value |
| 950 | `0x79ce34` | **COPY** | `(unique, 0x1000178f, 8)` | `(unique, 0x100018a0, 8)` | Direct copy/assignment of a value |
| 951 | `0x79ce34` | **CAST** | `(unique, 0x10001898, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 952 | `0x79ce34` | **CAST** | `(unique, 0x100018a0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 953 | `0x79ce38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 954 | `0x79ce38` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x79ce38` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x79ce38` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x79ce38` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x79ce38` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x79ce38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x79ce38` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x79ce38` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x79ce38` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x79ce38` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x79ce38` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x79ce38` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x79ce38` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x79ce38` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x79ce38` | **PTRSUB** | `(unique, 0x1000068c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x79ce38` | **PTRSUB** | `(unique, 0x10000bdc, 8)` | `(unique, 0x1000068c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 970 | `0x79ce38` | **PTRSUB** | `(unique, 0x10000f75, 8)` | `(unique, 0x10000bdc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 971 | `0x79ce38` | **PTRSUB** | `(unique, 0x1000125d, 8)` | `(unique, 0x10000f75, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 972 | `0x79ce38` | **PTRSUB** | `(unique, 0x10001455, 8)` | `(unique, 0x1000125d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 973 | `0x79ce38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001455, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 974 | `0x79ce3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff78, 4)` | Store value to memory address |
| 975 | `0x79ce3c` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x79ce3c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x79ce3c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x79ce3c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x79ce3c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x79ce3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x79ce3c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x79ce3c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x79ce3c` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x79ce3c` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x79ce3c` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x79ce3c` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x79ce3c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x79ce3c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x79ce3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbe8, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x79ce40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff78, 4)` | Store value to memory address |
| 991 | `0x79ce40` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x79ce40` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x79ce40` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x79ce40` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x79ce40` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x79ce40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x79ce40` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x79ce40` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x79ce40` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x79ce40` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x79ce40` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x79ce40` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x79ce40` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x79ce40` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x79ce40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbf0, 8)` | Pointer subtraction or struct field offset access |
| 1006 | `0x79ce44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bec, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1007 | `0x79ce44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1008 | `0x79ce44` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x79ce44` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x67f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x79ce44` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x79ce44` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x67f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x79ce44` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x79ce44` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x67f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x79ce44` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x79ce44` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x79ce44` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x79ce44` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x67f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x79ce44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x79ce44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x79ce44` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x79ce44` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x79ce44` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x79ce44` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x67f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x79ce44` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x79ce44` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x79ce44` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x79ce44` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x79ce44` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x79ce44` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x79ce44` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x79ce44` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x67f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x79ce44` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x79ce44` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x67f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x79ce44` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x79ce44` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x67f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x79ce44` | **PTRSUB** | `(unique, 0x100006ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1037 | `0x79ce44` | **PTRSUB** | `(unique, 0x100006bc, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1038 | `0x79ce44` | **PTRSUB** | `(unique, 0x100006c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1039 | `0x79ce44` | **PTRSUB** | `(unique, 0x10000bec, 8)` | `(unique, 0x100006bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1040 | `0x79ce44` | **PTRSUB** | `(unique, 0x10000bf4, 8)` | `(unique, 0x100006ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1041 | `0x79ce44` | **PTRSUB** | `(unique, 0x10000c04, 8)` | `(unique, 0x100006c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1042 | `0x79ce44` | **PTRSUB** | `(unique, 0x10000f85, 8)` | `(unique, 0x10000bf4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x79ce44` | **PTRSUB** | `(unique, 0x10000f95, 8)` | `(unique, 0x10000c04, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1044 | `0x79ce44` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000f85, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1045 | `0x79ce44` | **PTRSUB** | `(unique, 0x10001275, 8)` | `(unique, 0x10000f95, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1046 | `0x79ce44` | **PTRSUB** | `(unique, 0x10001465, 8)` | `(unique, 0x10001275, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1047 | `0x79ce44` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10001465, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1048 | `0x79ce48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 1049 | `0x79ce48` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x79ce48` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x79ce48` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x79ce48` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x79ce48` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x79ce48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x79ce48` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x79ce48` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x79ce48` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x79ce48` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x79ce48` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x79ce48` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x79ce48` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x79ce48` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x79ce48` | **PTRSUB** | `(unique, 0x100006d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1064 | `0x79ce48` | **PTRSUB** | `(unique, 0x10000c14, 8)` | `(unique, 0x100006d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1065 | `0x79ce48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c14, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1066 | `0x79ce4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1067 | `0x79ce4c` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x79ce4c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x79ce4c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x79ce4c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x79ce4c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x79ce4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x79ce4c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x79ce4c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x79ce4c` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x79ce4c` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x79ce4c` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x79ce4c` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x79ce4c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x79ce4c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x79ce50` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x100018a8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1082 | `0x79ce50` | **CAST** | `(unique, 0x100018a8, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 1083 | `0x79ce54` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 1084 | `0x79ce54` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 1085 | `0x79ce54` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10001733, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1086 | `0x79ce54` | **COPY** | `(unique, 0x10001733, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 1087 | `0x79ce58` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x34700, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 1088 | `0x79ce5c` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(unique, 0x100018ac, 4), (const, 0x2, 4)` | Signed integer remainder / modulo |
| 1089 | `0x79ce5c` | **CAST** | `(unique, 0x100018ac, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 1090 | `0x79ce60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1091 | `0x79ce64` | **CBRANCH** | `` | `(ram, 0x79d0a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1092 | `0x79ce68` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (unique, 0x24300, 4)` | Integer equality comparison (==) |
| 1093 | `0x79ce68` | **CBRANCH** | `` | `(ram, 0x79d200, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1094 | `0x79ce6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1095 | `0x79ce6c` | **PTRSUB** | `(unique, 0x100006e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1096 | `0x79ce6c` | **PTRSUB** | `(unique, 0x10000c24, 8)` | `(unique, 0x100006e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1097 | `0x79ce6c` | **PTRSUB** | `(unique, 0x10000fad, 8)` | `(unique, 0x10000c24, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1098 | `0x79ce6c` | **PTRSUB** | `(unique, 0x10001285, 8)` | `(unique, 0x10000fad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1099 | `0x79ce6c` | **PTRSUB** | `(unique, 0x10001475, 8)` | `(unique, 0x10001285, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1100 | `0x79ce6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001475, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1101 | `0x79ce70` | **PTRSUB** | `(unique, 0x100006f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1102 | `0x79ce70` | **PTRSUB** | `(unique, 0x10000c34, 8)` | `(unique, 0x100006f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1103 | `0x79ce70` | **PTRSUB** | `(unique, 0x10000fbd, 8)` | `(unique, 0x10000c34, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1104 | `0x79ce70` | **PTRSUB** | `(unique, 0x10001295, 8)` | `(unique, 0x10000fbd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1105 | `0x79ce70` | **PTRSUB** | `(unique, 0x10001485, 8)` | `(unique, 0x10001295, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1106 | `0x79ce70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001485, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1107 | `0x79ce78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1108 | `0x79ce7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1109 | `0x79ce80` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1110 | `0x79ce80` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001747, 8), (unique, 0x1000174f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x79ce80` | **COPY** | `(unique, 0x10001747, 8)` | `(unique, 0x100018fe, 8)` | Direct copy/assignment of a value |
| 1112 | `0x79ce80` | **COPY** | `(unique, 0x1000174f, 8)` | `(unique, 0x10001906, 8)` | Direct copy/assignment of a value |
| 1113 | `0x79ce80` | **CAST** | `(unique, 0x100018fe, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1114 | `0x79ce80` | **CAST** | `(unique, 0x10001906, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1115 | `0x79ce88` | **LOAD** | `(unique, 0x100003bd, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 1116 | `0x79ce8c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1117 | `0x79ce8c` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x79ce8c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x79ce8c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x79ce8c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x79ce8c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x79ce8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x79ce8c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x79ce8c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x79ce8c` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x79ce8c` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x79ce8c` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x79ce8c` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x79ce8c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x79ce8c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x79cea8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3248d0, 8), (unique, 0x1000190e, 12), (VARIABLE, 0x0, 12)` | Direct function call |
| 1132 | `0x79cea8` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x79cea8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x79cea8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x79cea8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x79cea8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x79cea8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x79cea8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x79cea8` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x79cea8` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x79cea8` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x79cea8` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x79cea8` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x79cea8` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x79cea8` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x79cea8` | **CAST** | `(unique, 0x1000190e, 12)` | `(unique, 0x100003bd, 12)` | Type cast without changing bit representation |
| 1147 | `0x79ceac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1148 | `0x79ceac` | **CBRANCH** | `` | `(ram, 0x79d200, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1149 | `0x79ceb4` | **PTRSUB** | `(unique, 0x1000070c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1150 | `0x79ceb4` | **PTRSUB** | `(unique, 0x10000c44, 8)` | `(unique, 0x1000070c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1151 | `0x79ceb4` | **PTRSUB** | `(unique, 0x10000fcd, 8)` | `(unique, 0x10000c44, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1152 | `0x79ceb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000fcd, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 1153 | `0x79ceb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x27, 1)` | Store value to memory address |
| 1154 | `0x79ceb8` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x79ceb8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x79ceb8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x79ceb8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x79ceb8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x79ceb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x79ceb8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x79ceb8` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x79ceb8` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x79ceb8` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x79ceb8` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x79ceb8` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x79ceb8` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x79ceb8` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x79ceb8` | **PTRSUB** | `(unique, 0x1000071c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1169 | `0x79ceb8` | **PTRSUB** | `(unique, 0x10000c54, 8)` | `(unique, 0x1000071c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1170 | `0x79ceb8` | **PTRSUB** | `(unique, 0x10000fdd, 8)` | `(unique, 0x10000c54, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1171 | `0x79ceb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000fdd, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 1172 | `0x79cebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000191a, 8)` | Store value to memory address |
| 1173 | `0x79cebc` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x79cebc` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x79cebc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x79cebc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x79cebc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x79cebc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x79cebc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x79cebc` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x79cebc` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x79cebc` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x79cebc` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x79cebc` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x79cebc` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x79cebc` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x79cebc` | **PTRSUB** | `(unique, 0x1000072c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1188 | `0x79cebc` | **PTRSUB** | `(unique, 0x10000c64, 8)` | `(unique, 0x1000072c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1189 | `0x79cebc` | **PTRSUB** | `(unique, 0x10000fed, 8)` | `(unique, 0x10000c64, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1190 | `0x79cebc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000fed, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 1191 | `0x79cebc` | **CAST** | `(unique, 0x1000191a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1192 | `0x79cec0` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10001922, 8), (unique, 0x23700, 8)` | Direct function call |
| 1193 | `0x79cec0` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x79cec0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x79cec0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x79cec0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x79cec0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x79cec0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x79cec0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x79cec0` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x79cec0` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x79cec0` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x79cec0` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x79cec0` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x79cec0` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x79cec0` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x79cec0` | **CAST** | `(unique, 0x10001922, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1208 | `0x79cec4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1209 | `0x79cec4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbc8, 8)` | Pointer subtraction or struct field offset access |
| 1210 | `0x79cecc` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x1000192a, 1), (const, 0x2, 1)` | Bitwise OR |
| 1211 | `0x79cecc` | **CAST** | `(unique, 0x1000192a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1212 | `0x79ced0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000192b, 1)` | Store value to memory address |
| 1213 | `0x79ced0` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x79ced0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x79ced0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x79ced0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x79ced0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x79ced0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x79ced0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x79ced0` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x79ced0` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x79ced0` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x79ced0` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x79ced0` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x79ced0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbc8, 8)` | Pointer subtraction or struct field offset access |
| 1226 | `0x79ced0` | **CAST** | `(unique, 0x1000192b, 1)` | `(unique, 0x59b00, 1)` | Type cast without changing bit representation |
| 1227 | `0x79ced4` | **PTRSUB** | `(unique, 0x1000074c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1228 | `0x79ced4` | **PTRSUB** | `(unique, 0x10000c74, 8)` | `(unique, 0x1000074c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1229 | `0x79ced4` | **PTRSUB** | `(unique, 0x10000ffd, 8)` | `(unique, 0x10000c74, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1230 | `0x79ced4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000ffd, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 1231 | `0x79ced8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000192c, 8)` | Load value from memory address |
| 1232 | `0x79ced8` | **CAST** | `(unique, 0x1000192c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1233 | `0x79cedc` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x4a500, 2), (const, 0xa0, 2)` | Bitwise OR |
| 1234 | `0x79cee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001934, 8), (unique, 0x5a100, 2)` | Store value to memory address |
| 1235 | `0x79cee0` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x79cee0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x79cee0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x79cee0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x79cee0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x79cee0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x79cee0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x79cee0` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x79cee0` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x79cee0` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x79cee0` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x79cee0` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x79cee0` | **CAST** | `(unique, 0x10001934, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1248 | `0x79cee4` | **BRANCH** | `` | `(ram, 0x79d200, 1)` | Unconditional jump to target address |
| 1249 | `0x79cf28` | **CALL** | `` | `(ram, 0x322000, 8), (ram, 0xdb2fd4, 4), (const, 0x8, 4)` | Direct function call |
| 1250 | `0x79cf28` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1251 | `0x79cf28` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x9c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x79cf28` | **COPY** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1)` | Direct copy/assignment of a value |
| 1253 | `0x79cf28` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x9c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x79cf28` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 1255 | `0x79cf28` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x9c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x79cf28` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1257 | `0x79cf28` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x9c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x79cf28` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1259 | `0x79cf28` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x79cf28` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1261 | `0x79cf28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x79cf28` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1263 | `0x79cf28` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x9c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x79cf28` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 1265 | `0x79cf28` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x9c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x79cf28` | **COPY** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1)` | Direct copy/assignment of a value |
| 1267 | `0x79cf28` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x9c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x79cf28` | **COPY** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4)` | Direct copy/assignment of a value |
| 1269 | `0x79cf28` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x9c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x79cf28` | **COPY** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4)` | Direct copy/assignment of a value |
| 1271 | `0x79cf28` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x9c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x79cf28` | **COPY** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4)` | Direct copy/assignment of a value |
| 1273 | `0x79cf28` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x9c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x79cf28` | **COPY** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2)` | Direct copy/assignment of a value |
| 1275 | `0x79cf28` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x9c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x79cf28` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 1277 | `0x79cf28` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x9c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x79cf28` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 1279 | `0x79cf2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xdb2fd4, 4), (const, 0x241, 4)` | Integer equality comparison (==) |
| 1280 | `0x79cf34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xdb2fd4, 4), (const, 0x250, 4)` | Integer equality comparison (==) |
| 1281 | `0x79cf3c` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 1282 | `0x79cf44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1283 | `0x79cf48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1284 | `0x79cf4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 1285 | `0x79cf50` | **CALL** | `` | `(ram, 0x79c41c, 8), (register, 0x8, 8), (unique, 0x23700, 8), (unique...` | Direct function call |
| 1286 | `0x79cf50` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x79cf50` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x79cf50` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x79cf50` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x79cf50` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x79cf50` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x79cf50` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x79cf50` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x79cf50` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x79cf50` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x79cf50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x79cf50` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x79cf50` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x79cf50` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x79cf50` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x79cf50` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x79cf50` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x79cf50` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x79cf50` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x79cf50` | **CAST** | `(unique, 0x100017e0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1306 | `0x79cf58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0xc68, 8)` | Direct function call |
| 1307 | `0x79cf58` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x79cf58` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x79cf58` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x79cf58` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x79cf58` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x79cf58` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x79cf58` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x79cf58` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x79cf58` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x79cf58` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x79cf58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x79cf58` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x79cf58` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x79cf58` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x79cf58` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x79cf58` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x79cf58` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x79cf58` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x79cf58` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x79cf68` | **CALL** | `` | `(ram, 0x798f58, 8), (register, 0x4000, 8), (ram, 0xdb2fd4, 4), (const...` | Direct function call |
| 1327 | `0x79cf68` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x79cf68` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x79cf68` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x79cf68` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x79cf68` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x79cf68` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x79cf68` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x79cf68` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x79cf68` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x79cf68` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x79cf68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x79cf68` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x79cf68` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x79cf68` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x79cf68` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x79cf68` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x79cf68` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x79cf68` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x79cf68` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x79cf70` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1347 | `0x79cf70` | **PTRSUB** | `(unique, 0x10000774, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1348 | `0x79cf70` | **PTRSUB** | `(unique, 0x10000c84, 8)` | `(unique, 0x10000774, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1349 | `0x79cf70` | **PTRSUB** | `(unique, 0x1000100d, 8)` | `(unique, 0x10000c84, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1350 | `0x79cf70` | **PTRSUB** | `(unique, 0x100012c5, 8)` | `(unique, 0x1000100d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1351 | `0x79cf70` | **PTRSUB** | `(unique, 0x10001495, 8)` | `(unique, 0x100012c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1352 | `0x79cf70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001495, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1353 | `0x79cf78` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1354 | `0x79cf78` | **CBRANCH** | `` | `(ram, 0x79cf98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1355 | `0x79cf7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000180c, 4)` | Store value to memory address |
| 1356 | `0x79cf7c` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x79cf7c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x79cf7c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x79cf7c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x79cf7c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x79cf7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x79cf7c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x79cf7c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x79cf7c` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x79cf7c` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x79cf7c` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x79cf7c` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x79cf7c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x79cf7c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x79cf7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1371 | `0x79cf7c` | **CAST** | `(unique, 0x1000180c, 4)` | `(stack, 0xffffffffffffff50, 4)` | Type cast without changing bit representation |
| 1372 | `0x79cf80` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1373 | `0x79cf80` | **PTRSUB** | `(unique, 0x1000078c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1374 | `0x79cf80` | **PTRSUB** | `(unique, 0x10000c94, 8)` | `(unique, 0x1000078c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1375 | `0x79cf80` | **PTRSUB** | `(unique, 0x1000101d, 8)` | `(unique, 0x10000c94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1376 | `0x79cf80` | **PTRSUB** | `(unique, 0x100012d5, 8)` | `(unique, 0x1000101d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1377 | `0x79cf80` | **PTRSUB** | `(unique, 0x100014a5, 8)` | `(unique, 0x100012d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1378 | `0x79cf80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100014a5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1379 | `0x79cf84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001810, 4)` | Store value to memory address |
| 1380 | `0x79cf84` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x79cf84` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x79cf84` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x79cf84` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x79cf84` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x79cf84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x79cf84` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x79cf84` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x79cf84` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x79cf84` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x79cf84` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x79cf84` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x79cf84` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x79cf84` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x79cf84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1395 | `0x79cf84` | **CAST** | `(unique, 0x10001810, 4)` | `(stack, 0xffffffffffffff54, 4)` | Type cast without changing bit representation |
| 1396 | `0x79cf88` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1397 | `0x79cf88` | **PTRSUB** | `(unique, 0x100007a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1398 | `0x79cf88` | **PTRSUB** | `(unique, 0x10000ca4, 8)` | `(unique, 0x100007a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1399 | `0x79cf88` | **PTRSUB** | `(unique, 0x1000102d, 8)` | `(unique, 0x10000ca4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1400 | `0x79cf88` | **PTRSUB** | `(unique, 0x100012e5, 8)` | `(unique, 0x1000102d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1401 | `0x79cf88` | **PTRSUB** | `(unique, 0x100014b5, 8)` | `(unique, 0x100012e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1402 | `0x79cf88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100014b5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1403 | `0x79cf8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4)` | Store value to memory address |
| 1404 | `0x79cf8c` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x79cf8c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x79cf8c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x79cf8c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x79cf8c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x79cf8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x79cf8c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x79cf8c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x79cf8c` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x79cf8c` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x79cf8c` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x79cf8c` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x79cf8c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x79cf8c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x79cf8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1419 | `0x79cf90` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1420 | `0x79cf90` | **PTRSUB** | `(unique, 0x100007bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1421 | `0x79cf90` | **PTRSUB** | `(unique, 0x10000cb4, 8)` | `(unique, 0x100007bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1422 | `0x79cf90` | **PTRSUB** | `(unique, 0x1000103d, 8)` | `(unique, 0x10000cb4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1423 | `0x79cf90` | **PTRSUB** | `(unique, 0x100012f5, 8)` | `(unique, 0x1000103d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1424 | `0x79cf90` | **PTRSUB** | `(unique, 0x100014c5, 8)` | `(unique, 0x100012f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1425 | `0x79cf90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100014c5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1426 | `0x79cf94` | **BRANCH** | `` | `(ram, 0x79cfa4, 1)` | Unconditional jump to target address |
| 1427 | `0x79cf98` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1428 | `0x79cf9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000104d, 8), (unique, 0x100017e8, 4)` | Store value to memory address |
| 1429 | `0x79cf9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff54, 4)` | Store value to memory address |
| 1430 | `0x79cf9c` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x79cf9c` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x79cf9c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x79cf9c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x79cf9c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x79cf9c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x79cf9c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x79cf9c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x79cf9c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x79cf9c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x79cf9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x79cf9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x79cf9c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x79cf9c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x79cf9c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x79cf9c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x79cf9c` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x79cf9c` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x79cf9c` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x79cf9c` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x79cf9c` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x79cf9c` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x79cf9c` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x79cf9c` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x79cf9c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x79cf9c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x79cf9c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x79cf9c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x79cf9c` | **PTRSUB** | `(unique, 0x100007cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1459 | `0x79cf9c` | **PTRSUB** | `(unique, 0x100007dc, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1460 | `0x79cf9c` | **PTRSUB** | `(unique, 0x100007e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1461 | `0x79cf9c` | **PTRSUB** | `(unique, 0x10000cc4, 8)` | `(unique, 0x100007dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1462 | `0x79cf9c` | **PTRSUB** | `(unique, 0x10000ccc, 8)` | `(unique, 0x100007cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1463 | `0x79cf9c` | **PTRSUB** | `(unique, 0x10000cdc, 8)` | `(unique, 0x100007e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1464 | `0x79cf9c` | **PTRSUB** | `(unique, 0x1000104d, 8)` | `(unique, 0x10000cc4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1465 | `0x79cf9c` | **PTRSUB** | `(unique, 0x10001055, 8)` | `(unique, 0x10000ccc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1466 | `0x79cf9c` | **PTRSUB** | `(unique, 0x10001065, 8)` | `(unique, 0x10000cdc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1467 | `0x79cf9c` | **PTRSUB** | `(unique, 0x10001305, 8)` | `(unique, 0x10001055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1468 | `0x79cf9c` | **PTRSUB** | `(unique, 0x10001315, 8)` | `(unique, 0x10001065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1469 | `0x79cf9c` | **PTRSUB** | `(unique, 0x100014d5, 8)` | `(unique, 0x10001305, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1470 | `0x79cf9c` | **PTRSUB** | `(unique, 0x100014e5, 8)` | `(unique, 0x10001315, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1471 | `0x79cf9c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100014d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1472 | `0x79cf9c` | **PTRSUB** | `(unique, 0x100015cd, 8)` | `(unique, 0x100014e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1473 | `0x79cf9c` | **PTRSUB** | `(unique, 0x1000160d, 8)` | `(unique, 0x100015cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1474 | `0x79cf9c` | **INT_ADD** | `(unique, 0x100017f4, 8)` | `(unique, 0x100017ec, 8), (const, 0x4, 8)` | Integer addition |
| 1475 | `0x79cf9c` | **CAST** | `(unique, 0x100017e8, 4)` | `(stack, 0xffffffffffffff50, 4)` | Type cast without changing bit representation |
| 1476 | `0x79cf9c` | **CAST** | `(unique, 0x100017ec, 8)` | `(unique, 0x1000160d, 8)` | Type cast without changing bit representation |
| 1477 | `0x79cf9c` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100017f4, 8)` | Type cast without changing bit representation |
| 1478 | `0x79cfa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4)` | Store value to memory address |
| 1479 | `0x79cfa0` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x79cfa0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x79cfa0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x79cfa0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x79cfa0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x79cfa0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x79cfa0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x79cfa0` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x79cfa0` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x79cfa0` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x79cfa0` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x79cfa0` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x79cfa0` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x79cfa0` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x79cfa0` | **PTRSUB** | `(unique, 0x100007f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1494 | `0x79cfa0` | **PTRSUB** | `(unique, 0x10000cec, 8)` | `(unique, 0x100007f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1495 | `0x79cfa0` | **PTRSUB** | `(unique, 0x10001075, 8)` | `(unique, 0x10000cec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1496 | `0x79cfa0` | **PTRSUB** | `(unique, 0x10001325, 8)` | `(unique, 0x10001075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1497 | `0x79cfa0` | **PTRSUB** | `(unique, 0x100014f5, 8)` | `(unique, 0x10001325, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1498 | `0x79cfa0` | **PTRSUB** | `(unique, 0x100015dd, 8)` | `(unique, 0x100014f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1499 | `0x79cfa0` | **PTRSUB** | `(unique, 0x1000161d, 8)` | `(unique, 0x100015dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1500 | `0x79cfa0` | **INT_ADD** | `(unique, 0x10001804, 8)` | `(unique, 0x100017fc, 8), (const, 0x8, 8)` | Integer addition |
| 1501 | `0x79cfa0` | **CAST** | `(unique, 0x100017fc, 8)` | `(unique, 0x1000161d, 8)` | Type cast without changing bit representation |
| 1502 | `0x79cfa0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001804, 8)` | Type cast without changing bit representation |
| 1503 | `0x79cfa4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1504 | `0x79cfa4` | **MULTIEQUAL** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1505 | `0x79cfa4` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1506 | `0x79cfa4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1507 | `0x79cfa4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1508 | `0x79cfa4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1509 | `0x79cfa4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1510 | `0x79cfa4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1511 | `0x79cfa4` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1512 | `0x79cfa4` | **MULTIEQUAL** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (ram, 0xdb2fd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1513 | `0x79cfa4` | **MULTIEQUAL** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (ram, 0xdb2fd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1514 | `0x79cfa4` | **MULTIEQUAL** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (ram, 0xdb2fd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1515 | `0x79cfa4` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1516 | `0x79cfa4` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1517 | `0x79cfa4` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1518 | `0x79cfb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff80, 4)` | Store value to memory address |
| 1519 | `0x79cfb0` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x79cfb0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x79cfb0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x79cfb0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x79cfb0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x79cfb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x79cfb0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x79cfb0` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x79cfb0` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x79cfb0` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x79cfb0` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x79cfb0` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x79cfb0` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x79cfb0` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x79cfb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbe4, 8)` | Pointer subtraction or struct field offset access |
| 1534 | `0x79cfb4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (stack, 0xffffffffffffff80, 4)` | Direct function call |
| 1535 | `0x79cfb4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x86c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x79cfb4` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x86c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x79cfb4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x86c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x79cfb4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x86c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x79cfb4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x86c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x79cfb4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x86c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x79cfb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x86c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x79cfb4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x86c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x79cfb4` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x86c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x79cfb4` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x86c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x79cfb4` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x86c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x79cfb4` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x86c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x79cfb4` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x86c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x79cfb4` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x86c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x79cfb4` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x86c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x79cfc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000080c, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1551 | `0x79cfc0` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x79cfc0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x79cfc0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x79cfc0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x79cfc0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x79cfc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x79cfc0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x79cfc0` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x79cfc0` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x79cfc0` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x79cfc0` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x79cfc0` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x79cfc0` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x79cfc0` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x79cfc0` | **PTRSUB** | `(unique, 0x1000080c, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1566 | `0x79cfc4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (stack, 0xffffffffffffff80, 4)` | Direct function call |
| 1567 | `0x79cfc4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x79cfc4` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x79cfc4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x79cfc4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x79cfc4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x79cfc4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x79cfc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x79cfc4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x79cfc4` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x79cfc4` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x79cfc4` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x79cfc4` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x79cfc4` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x79cfc4` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x79cfc4` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x79cfcc` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1583 | `0x79cfd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1584 | `0x79cfd8` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x885, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x79cfd8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x885, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x79cfd8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x885, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x79cfd8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x79cfd8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x885, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x79cfd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x79cfd8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x79cfd8` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x885, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x79cfd8` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x79cfd8` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x79cfd8` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x79cfd8` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x885, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x79cfd8` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x885, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x79cfd8` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x885, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x79cfd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1599 | `0x79cfdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1600 | `0x79cfdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1601 | `0x79cfdc` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x79cfdc` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x79cfdc` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x79cfdc` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x79cfdc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x79cfdc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x79cfdc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x79cfdc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x79cfdc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x79cfdc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x79cfdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x79cfdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x79cfdc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x79cfdc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x79cfdc` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x79cfdc` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x79cfdc` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x79cfdc` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x79cfdc` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x79cfdc` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x79cfdc` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x79cfdc` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x79cfdc` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x79cfdc` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x79cfdc` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x79cfdc` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x79cfdc` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x79cfdc` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x79cfdc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40c0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1630 | `0x79cfdc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x40c0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1631 | `0x79cfe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1632 | `0x79cfe0` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x79cfe0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x79cfe0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x79cfe0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x79cfe0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x79cfe0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x79cfe0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x79cfe0` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x79cfe0` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x79cfe0` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x79cfe0` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x79cfe0` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x79cfe0` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x79cfe0` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x79cfe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1647 | `0x79cfe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000168b, 8), (const, 0x0, 4)` | Store value to memory address |
| 1648 | `0x79cfe4` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x79cfe4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x79cfe4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x79cfe4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x79cfe4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x79cfe4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x79cfe4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x79cfe4` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x79cfe4` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x79cfe4` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x79cfe4` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x79cfe4` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x79cfe4` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x79cfe4` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x79cfe4` | **PTRSUB** | `(unique, 0x1000168b, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1663 | `0x79cfe4` | **PTRSUB** | `(unique, 0x10001693, 8)` | `(register, 0x40c0, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1664 | `0x79cfe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001693, 8), (const, 0x0, 4)` | Store value to memory address |
| 1665 | `0x79cfe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1666 | `0x79cfe8` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x79cfe8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x79cfe8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x79cfe8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x79cfe8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x79cfe8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x79cfe8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x79cfe8` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x79cfe8` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x79cfe8` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x79cfe8` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x79cfe8` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x79cfe8` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x79cfe8` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x79cfe8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1681 | `0x79cfec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 1682 | `0x79cfec` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x79cfec` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x79cfec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x79cfec` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x79cfec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x79cfec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x79cfec` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x79cfec` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x79cfec` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x79cfec` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x79cfec` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x79cfec` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x79cfec` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x79cfec` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x79cfec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1697 | `0x79cff0` | **CALL** | `` | `(ram, 0x32df30, 8), (unique, 0x10001814, 8)` | Direct function call |
| 1698 | `0x79cff0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x79cff0` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x79cff0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x79cff0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x79cff0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x79cff0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x79cff0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x79cff0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x79cff0` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x79cff0` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x79cff0` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x79cff0` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x79cff0` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x79cff0` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x79cff0` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x79cff0` | **CAST** | `(unique, 0x10001814, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1714 | `0x79cff4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1715 | `0x79cff4` | **PTRSUB** | `(unique, 0x1000084c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1716 | `0x79cff4` | **PTRSUB** | `(unique, 0x10000cfc, 8)` | `(unique, 0x1000084c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1717 | `0x79cff4` | **PTRSUB** | `(unique, 0x10001085, 8)` | `(unique, 0x10000cfc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1718 | `0x79cff4` | **PTRSUB** | `(unique, 0x10001335, 8)` | `(unique, 0x10001085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1719 | `0x79cff4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001335, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1720 | `0x79d000` | **INT_AND** | `(unique, 0x100003af, 1)` | `(unique, 0x1000181c, 1), (const, 0x7, 1)` | Bitwise AND |
| 1721 | `0x79d000` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100003af, 1), (const, 0x18, 1)` | Bitwise OR |
| 1722 | `0x79d000` | **CAST** | `(unique, 0x1000181c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1723 | `0x79d004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000181d, 1)` | Store value to memory address |
| 1724 | `0x79d004` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x79d004` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x79d004` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x79d004` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x79d004` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x79d004` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x79d004` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x79d004` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x79d004` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x79d004` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x79d004` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x79d004` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x79d004` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x79d004` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x79d004` | **PTRSUB** | `(unique, 0x1000085c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1739 | `0x79d004` | **PTRSUB** | `(unique, 0x10000d0c, 8)` | `(unique, 0x1000085c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1740 | `0x79d004` | **PTRSUB** | `(unique, 0x10001095, 8)` | `(unique, 0x10000d0c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1741 | `0x79d004` | **PTRSUB** | `(unique, 0x10001345, 8)` | `(unique, 0x10001095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1742 | `0x79d004` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001345, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1743 | `0x79d004` | **CAST** | `(unique, 0x1000181d, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 1744 | `0x79d008` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x1000181e, 8)` | Direct function call |
| 1745 | `0x79d008` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x79d008` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x79d008` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x79d008` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x79d008` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x79d008` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x79d008` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x79d008` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x79d008` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x79d008` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x79d008` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x79d008` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x79d008` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x79d008` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x79d008` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x79d008` | **CAST** | `(unique, 0x1000181e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1761 | `0x79d014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff80, 4)` | Store value to memory address |
| 1762 | `0x79d014` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x79d014` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x79d014` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x79d014` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x79d014` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x79d014` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x79d014` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x79d014` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x79d014` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x79d014` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x79d014` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x79d014` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x79d014` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x79d014` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x79d014` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbf4, 8)` | Pointer subtraction or struct field offset access |
| 1777 | `0x79d018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff80, 4)` | Store value to memory address |
| 1778 | `0x79d018` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x79d018` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x79d018` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x79d018` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x79d018` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x79d018` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x79d018` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x79d018` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x79d018` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x79d018` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x79d018` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x79d018` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x79d018` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x79d018` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x79d018` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbf8, 8)` | Pointer subtraction or struct field offset access |
| 1793 | `0x79d01c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1794 | `0x79d01c` | **PTRSUB** | `(unique, 0x1000087c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1795 | `0x79d01c` | **PTRSUB** | `(unique, 0x10000d1c, 8)` | `(unique, 0x1000087c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1796 | `0x79d01c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d1c, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1797 | `0x79d020` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x24, 1)` | Store value to memory address |
| 1798 | `0x79d020` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x79d020` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x79d020` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x79d020` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x79d020` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x79d020` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x79d020` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x79d020` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x79d020` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x79d020` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x79d020` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x79d020` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x79d020` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x79d020` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x79d020` | **PTRSUB** | `(unique, 0x1000088c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1813 | `0x79d020` | **PTRSUB** | `(unique, 0x10000d2c, 8)` | `(unique, 0x1000088c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1814 | `0x79d020` | **PTRSUB** | `(unique, 0x100010ad, 8)` | `(unique, 0x10000d2c, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1815 | `0x79d020` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100010ad, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 1816 | `0x79d02c` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x10001826, 8), (const, 0x4000000000, 8)` | Bitwise OR |
| 1817 | `0x79d02c` | **CAST** | `(unique, 0x10001826, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1818 | `0x79d030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1819 | `0x79d030` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x8c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x79d030` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x8c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x79d030` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x79d030` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x79d030` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x79d030` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x79d030` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x8c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x79d030` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x8c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x79d030` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x8c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x79d030` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x8c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x79d030` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x8c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x79d030` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x8c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x79d030` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x8c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x79d030` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x8c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x79d030` | **PTRSUB** | `(unique, 0x1000089c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1834 | `0x79d030` | **PTRSUB** | `(unique, 0x10000d3c, 8)` | `(unique, 0x1000089c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1835 | `0x79d030` | **PTRSUB** | `(unique, 0x100010bd, 8)` | `(unique, 0x10000d3c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1836 | `0x79d030` | **PTRSUB** | `(unique, 0x1000135d, 8)` | `(unique, 0x100010bd, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1837 | `0x79d030` | **PTRSUB** | `(unique, 0x10001515, 8)` | `(unique, 0x1000135d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1838 | `0x79d030` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001515, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1839 | `0x79d034` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3f2aaaab, 4)` | Floating-point multiplication |
| 1840 | `0x79d038` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f2aaaab, 4)` | Floating-point multiplication |
| 1841 | `0x79d03c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff7c, 4)` | Store value to memory address |
| 1842 | `0x79d03c` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x79d03c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x79d03c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x79d03c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x79d03c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x79d03c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x79d03c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x79d03c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x79d03c` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x79d03c` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x79d03c` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x79d03c` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x79d03c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x79d03c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x79d03c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbe8, 8)` | Pointer subtraction or struct field offset access |
| 1857 | `0x79d040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff7c, 4)` | Store value to memory address |
| 1858 | `0x79d040` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x79d040` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x79d040` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x79d040` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x79d040` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x79d040` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x79d040` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x79d040` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x79d040` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x79d040` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x79d040` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x79d040` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x79d040` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x79d040` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x79d040` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbf0, 8)` | Pointer subtraction or struct field offset access |
| 1873 | `0x79d044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d4c, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1874 | `0x79d044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1875 | `0x79d044` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x79d044` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x79d044` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x79d044` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x79d044` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x79d044` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x79d044` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x79d044` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x79d044` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x79d044` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x79d044` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x79d044` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x79d044` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x79d044` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x79d044` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x79d044` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x79d044` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x79d044` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x79d044` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x79d044` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x79d044` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x79d044` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x79d044` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x79d044` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x79d044` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x79d044` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x79d044` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x79d044` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x79d044` | **PTRSUB** | `(unique, 0x100008bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1904 | `0x79d044` | **PTRSUB** | `(unique, 0x100008cc, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1905 | `0x79d044` | **PTRSUB** | `(unique, 0x100008d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1906 | `0x79d044` | **PTRSUB** | `(unique, 0x10000d4c, 8)` | `(unique, 0x100008cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1907 | `0x79d044` | **PTRSUB** | `(unique, 0x10000d54, 8)` | `(unique, 0x100008bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1908 | `0x79d044` | **PTRSUB** | `(unique, 0x10000d64, 8)` | `(unique, 0x100008d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1909 | `0x79d044` | **PTRSUB** | `(unique, 0x100010cd, 8)` | `(unique, 0x10000d54, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1910 | `0x79d044` | **PTRSUB** | `(unique, 0x100010dd, 8)` | `(unique, 0x10000d64, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1911 | `0x79d044` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100010cd, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1912 | `0x79d044` | **PTRSUB** | `(unique, 0x10001375, 8)` | `(unique, 0x100010dd, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1913 | `0x79d044` | **PTRSUB** | `(unique, 0x10001525, 8)` | `(unique, 0x10001375, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1914 | `0x79d044` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10001525, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1915 | `0x79d048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000182e, 8)` | Store value to memory address |
| 1916 | `0x79d048` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x79d048` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x79d048` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x79d048` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x79d048` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x79d048` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x79d048` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x79d048` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x79d048` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x79d048` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x79d048` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x79d048` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x79d048` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x79d048` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x79d048` | **PTRSUB** | `(unique, 0x100008e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1931 | `0x79d048` | **PTRSUB** | `(unique, 0x10000d74, 8)` | `(unique, 0x100008e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1932 | `0x79d048` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d74, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1933 | `0x79d048` | **COPY** | `(unique, 0x1000172f, 4)` | `(ram, 0xdb2fd4, 4)` | Direct copy/assignment of a value |
| 1934 | `0x79d048` | **CAST** | `(unique, 0x1000182e, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1935 | `0x79d050` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xdb2fd4, 4), (const, 0x208, 4)` | Integer equality comparison (==) |
| 1936 | `0x79d054` | **CBRANCH** | `` | `(ram, 0x79d068, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1937 | `0x79d058` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000172b, 4), (const, 0x250, 4)` | Integer equality comparison (==) |
| 1938 | `0x79d05c` | **CBRANCH** | `` | `(ram, 0x79d068, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1939 | `0x79d060` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000172b, 4), (const, 0x241, 4)` | Integer equality comparison (==) |
| 1940 | `0x79d064` | **CBRANCH** | `` | `(ram, 0x79d198, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1941 | `0x79d06c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000172b, 4), (const, 0x250, 4)` | Integer equality comparison (==) |
| 1942 | `0x79d070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x168, 2)` | Store value to memory address |
| 1943 | `0x79d070` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x79d070` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x79d070` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x79d070` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x79d070` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x79d070` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x79d070` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x79d070` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x79d070` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x79d070` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x79d070` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x79d070` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x79d070` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x79d070` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x79d070` | **PTRSUB** | `(unique, 0x100008f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1958 | `0x79d070` | **PTRSUB** | `(unique, 0x10000d84, 8)` | `(unique, 0x100008f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1959 | `0x79d070` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000d84, 8), (const, 0x618, 8)` | Pointer subtraction or struct field offset access |
| 1960 | `0x79d074` | **CBRANCH** | `` | `(ram, 0x79d080, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1961 | `0x79d078` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000172b, 4), (const, 0x241, 4)` | Integer equality comparison (==) |
| 1962 | `0x79d07c` | **CBRANCH** | `` | `(ram, 0x79d08c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1963 | `0x79d080` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1964 | `0x79d080` | **PTRSUB** | `(unique, 0x10000904, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1965 | `0x79d080` | **PTRSUB** | `(unique, 0x10000d94, 8)` | `(unique, 0x10000904, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1966 | `0x79d080` | **PTRSUB** | `(unique, 0x100010fd, 8)` | `(unique, 0x10000d94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1967 | `0x79d080` | **PTRSUB** | `(unique, 0x10001385, 8)` | `(unique, 0x100010fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1968 | `0x79d080` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001385, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1969 | `0x79d084` | **INT_AND** | `(register, 0x4050, 8)` | `(unique, 0x10001836, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 1970 | `0x79d084` | **CAST** | `(unique, 0x10001836, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 1971 | `0x79d088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000183e, 8)` | Store value to memory address |
| 1972 | `0x79d088` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x91a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x79d088` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x91a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x79d088` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x91a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x79d088` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x79d088` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x91a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x79d088` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x79d088` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x79d088` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x91a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x79d088` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x79d088` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x79d088` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x79d088` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x91a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x79d088` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x91a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x79d088` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x91a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x79d088` | **PTRSUB** | `(unique, 0x10000914, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1987 | `0x79d088` | **PTRSUB** | `(unique, 0x10000da4, 8)` | `(unique, 0x10000914, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1988 | `0x79d088` | **PTRSUB** | `(unique, 0x1000110d, 8)` | `(unique, 0x10000da4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1989 | `0x79d088` | **PTRSUB** | `(unique, 0x10001395, 8)` | `(unique, 0x1000110d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1990 | `0x79d088` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001395, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1991 | `0x79d088` | **CAST** | `(unique, 0x1000183e, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 1992 | `0x79d08c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000172f, 4), (const, 0x208, 4)` | Integer equality comparison (==) |
| 1993 | `0x79d08c` | **MULTIEQUAL** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1994 | `0x79d08c` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1995 | `0x79d08c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1996 | `0x79d08c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1997 | `0x79d08c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1998 | `0x79d08c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1999 | `0x79d08c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2000 | `0x79d08c` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2001 | `0x79d08c` | **MULTIEQUAL** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (ram, 0xdb2fd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2002 | `0x79d08c` | **MULTIEQUAL** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (ram, 0xdb2fd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2003 | `0x79d08c` | **MULTIEQUAL** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (ram, 0xdb2fd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2004 | `0x79d08c` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2005 | `0x79d08c` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2006 | `0x79d08c` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2007 | `0x79d090` | **CBRANCH** | `` | `(ram, 0x79d1a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2008 | `0x79d098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3b, 1)` | Store value to memory address |
| 2009 | `0x79d098` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x79d098` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x79d098` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x79d098` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x79d098` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x79d098` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x79d098` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x79d098` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x79d098` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x79d098` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x79d098` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x79d098` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x79d098` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x79d098` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x79d098` | **PTRSUB** | `(unique, 0x10000924, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2024 | `0x79d098` | **PTRSUB** | `(unique, 0x10000db4, 8)` | `(unique, 0x10000924, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2025 | `0x79d098` | **PTRSUB** | `(unique, 0x1000111d, 8)` | `(unique, 0x10000db4, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 2026 | `0x79d098` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000111d, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 2027 | `0x79d09c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 2028 | `0x79d09c` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x79d09c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x79d09c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x79d09c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x79d09c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x79d09c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x79d09c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x79d09c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x79d09c` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x79d09c` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x79d09c` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x79d09c` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x79d09c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x79d09c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x79d09c` | **PTRSUB** | `(unique, 0x10000934, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2043 | `0x79d09c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000934, 8), (const, 0xa88, 8)` | Pointer subtraction or struct field offset access |
| 2044 | `0x79d0a0` | **BRANCH** | `` | `(ram, 0x79d1a0, 1)` | Unconditional jump to target address |
| 2045 | `0x79d0a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2046 | `0x79d0a4` | **PTRSUB** | `(unique, 0x10000944, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2047 | `0x79d0a4` | **PTRSUB** | `(unique, 0x10000dcc, 8)` | `(unique, 0x10000944, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2048 | `0x79d0a4` | **PTRSUB** | `(unique, 0x1000112d, 8)` | `(unique, 0x10000dcc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2049 | `0x79d0a4` | **PTRSUB** | `(unique, 0x100013ad, 8)` | `(unique, 0x1000112d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2050 | `0x79d0a4` | **PTRSUB** | `(unique, 0x10001545, 8)` | `(unique, 0x100013ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2051 | `0x79d0a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001545, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2052 | `0x79d0a8` | **PTRSUB** | `(unique, 0x10000954, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2053 | `0x79d0a8` | **PTRSUB** | `(unique, 0x10000ddc, 8)` | `(unique, 0x10000954, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2054 | `0x79d0a8` | **PTRSUB** | `(unique, 0x1000113d, 8)` | `(unique, 0x10000ddc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2055 | `0x79d0a8` | **PTRSUB** | `(unique, 0x100013bd, 8)` | `(unique, 0x1000113d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2056 | `0x79d0a8` | **PTRSUB** | `(unique, 0x10001555, 8)` | `(unique, 0x100013bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2057 | `0x79d0a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001555, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2058 | `0x79d0b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2059 | `0x79d0b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2060 | `0x79d0b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2061 | `0x79d0b8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001757, 8), (unique, 0x1000175f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2062 | `0x79d0b8` | **COPY** | `(unique, 0x10001757, 8)` | `(unique, 0x100018b0, 8)` | Direct copy/assignment of a value |
| 2063 | `0x79d0b8` | **COPY** | `(unique, 0x1000175f, 8)` | `(unique, 0x100018b8, 8)` | Direct copy/assignment of a value |
| 2064 | `0x79d0b8` | **CAST** | `(unique, 0x100018b0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2065 | `0x79d0b8` | **CAST** | `(unique, 0x100018b8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2066 | `0x79d0c0` | **LOAD** | `(unique, 0x100003c9, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 2067 | `0x79d0c4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2068 | `0x79d0c4` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x79d0c4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x79d0c4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x79d0c4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x79d0c4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x79d0c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x79d0c4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x79d0c4` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x79d0c4` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x79d0c4` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x79d0c4` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x79d0c4` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x79d0c4` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x79d0c4` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x79d0e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32acf0, 8), (unique, 0x100018c0, 12), (VARIABLE, 0x0, 12)` | Direct function call |
| 2083 | `0x79d0e0` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x79d0e0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x79d0e0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x79d0e0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x79d0e0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x79d0e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x79d0e0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x79d0e0` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x79d0e0` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x79d0e0` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x79d0e0` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x79d0e0` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x79d0e0` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x79d0e0` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x79d0e0` | **CAST** | `(unique, 0x100018c0, 12)` | `(unique, 0x100003c9, 12)` | Type cast without changing bit representation |
| 2098 | `0x79d0e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2099 | `0x79d0e8` | **CBRANCH** | `` | `(ram, 0x79d200, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2100 | `0x79d0f0` | **PTRSUB** | `(unique, 0x1000096c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2101 | `0x79d0f0` | **PTRSUB** | `(unique, 0x10000dec, 8)` | `(unique, 0x1000096c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2102 | `0x79d0f0` | **PTRSUB** | `(unique, 0x1000114d, 8)` | `(unique, 0x10000dec, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 2103 | `0x79d0f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000114d, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 2104 | `0x79d0f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x27, 1)` | Store value to memory address |
| 2105 | `0x79d0f8` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x79d0f8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x79d0f8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x79d0f8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x79d0f8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x79d0f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x79d0f8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x79d0f8` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x79d0f8` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x79d0f8` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x79d0f8` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x79d0f8` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x79d0f8` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x79d0f8` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x79d0f8` | **PTRSUB** | `(unique, 0x1000097c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2120 | `0x79d0f8` | **PTRSUB** | `(unique, 0x10000dfc, 8)` | `(unique, 0x1000097c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2121 | `0x79d0f8` | **PTRSUB** | `(unique, 0x1000115d, 8)` | `(unique, 0x10000dfc, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 2122 | `0x79d0f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000115d, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 2123 | `0x79d0fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100018cc, 8)` | Store value to memory address |
| 2124 | `0x79d0fc` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x79d0fc` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x79d0fc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x79d0fc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x79d0fc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x79d0fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x79d0fc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x79d0fc` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x79d0fc` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x79d0fc` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x79d0fc` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x79d0fc` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x79d0fc` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x79d0fc` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x79d0fc` | **PTRSUB** | `(unique, 0x1000098c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2139 | `0x79d0fc` | **PTRSUB** | `(unique, 0x10000e0c, 8)` | `(unique, 0x1000098c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2140 | `0x79d0fc` | **PTRSUB** | `(unique, 0x1000116d, 8)` | `(unique, 0x10000e0c, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 2141 | `0x79d0fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000116d, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 2142 | `0x79d0fc` | **CAST** | `(unique, 0x100018cc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2143 | `0x79d100` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100018d4, 8), (unique, 0x23700, 8)` | Direct function call |
| 2144 | `0x79d100` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x77b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x79d100` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x77b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x79d100` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x77b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x79d100` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x79d100` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x77b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x79d100` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x79d100` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x79d100` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x77b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x79d100` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x79d100` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x79d100` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x79d100` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x77b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x79d100` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x77b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x79d100` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x77b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x79d100` | **CAST** | `(unique, 0x100018d4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2159 | `0x79d104` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2160 | `0x79d104` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbc8, 8)` | Pointer subtraction or struct field offset access |
| 2161 | `0x79d110` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x100018dc, 1), (const, 0x2, 1)` | Bitwise OR |
| 2162 | `0x79d110` | **CAST** | `(unique, 0x100018dc, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2163 | `0x79d114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100018dd, 1)` | Store value to memory address |
| 2164 | `0x79d114` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x79d114` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x79d114` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x79d114` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x79d114` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x79d114` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x79d114` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x79d114` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x79d114` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x79d114` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x79d114` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x79d114` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x79d114` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x79d114` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x79d114` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbc8, 8)` | Pointer subtraction or struct field offset access |
| 2179 | `0x79d114` | **CAST** | `(unique, 0x100018dd, 1)` | `(unique, 0x59b00, 1)` | Type cast without changing bit representation |
| 2180 | `0x79d118` | **PTRSUB** | `(unique, 0x100009ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2181 | `0x79d118` | **PTRSUB** | `(unique, 0x10000e1c, 8)` | `(unique, 0x100009ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2182 | `0x79d118` | **PTRSUB** | `(unique, 0x1000117d, 8)` | `(unique, 0x10000e1c, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 2183 | `0x79d118` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000117d, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 2184 | `0x79d11c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100018de, 8)` | Load value from memory address |
| 2185 | `0x79d11c` | **CAST** | `(unique, 0x100018de, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2186 | `0x79d120` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x4a500, 2), (const, 0xa0, 2)` | Bitwise OR |
| 2187 | `0x79d124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100018e6, 8), (unique, 0x5a100, 2)` | Store value to memory address |
| 2188 | `0x79d124` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x79d124` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x79d124` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x79d124` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x79d124` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x79d124` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x79d124` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x79d124` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x79d124` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x79d124` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x79d124` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x79d124` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x79d124` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x79d124` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x79d124` | **CAST** | `(unique, 0x100018e6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2203 | `0x79d128` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4000, 8)` | Direct function call |
| 2204 | `0x79d128` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x79d128` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x79d128` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x79d128` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x79d128` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x79d128` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x79d128` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x79d128` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x79d128` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x79d128` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x79d128` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x79d128` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x79d128` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x79d128` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x79d130` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2219 | `0x79d130` | **CBRANCH** | `` | `(ram, 0x79d140, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2220 | `0x79d134` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2221 | `0x79d134` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x498, 8)` | Pointer subtraction or struct field offset access |
| 2222 | `0x79d138` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 2223 | `0x79d13c` | **CBRANCH** | `` | `(ram, 0x79d240, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2224 | `0x79d144` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 2225 | `0x79d144` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x79d144` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x79d144` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x79d144` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x79d144` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x79d144` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x79d144` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x79d144` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x79d144` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x79d144` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x79d144` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x79d144` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x79d144` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x79d144` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x79d144` | **COPY** | `(unique, 0x10001727, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2240 | `0x79d148` | **CBRANCH** | `` | `(ram, 0x79d200, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2241 | `0x79d14c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2242 | `0x79d14c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 2243 | `0x79d150` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 2244 | `0x79d154` | **CBRANCH** | `` | `(ram, 0x79d200, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2245 | `0x79d158` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2246 | `0x79d158` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 2247 | `0x79d15c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 2248 | `0x79d160` | **CBRANCH** | `` | `(ram, 0x79d200, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2249 | `0x79d174` | **CALL** | `` | `(ram, 0x32a960, 8), (register, 0x8, 8), (unique, 0x100018ee, 8), (con...` | Direct function call |
| 2250 | `0x79d174` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x79d174` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x79d174` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x79d174` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x79d174` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x79d174` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x79d174` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x79d174` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x79d174` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x79d174` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x79d174` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x79d174` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x79d174` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x79d174` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x79d174` | **CAST** | `(unique, 0x100018ee, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2265 | `0x79d17c` | **COPY** | `(stack, 0xffffffffffffff5e, 2)` | `(const, 0x38f, 2)` | Direct copy/assignment of a value |
| 2266 | `0x79d180` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2267 | `0x79d180` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2268 | `0x79d18c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 2269 | `0x79d190` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (register, 0x8, 8), (const,...` | Direct function call |
| 2270 | `0x79d190` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 2)` | `(stack, 0xffffffffffffff5e, 2), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x79d190` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x79d190` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x79d190` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x79d190` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x79d190` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x79d190` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x79d190` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x79d190` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x79d190` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x79d190` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x79d190` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x79d190` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x79d190` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x79d190` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x79d194` | **BRANCH** | `` | `(ram, 0x79d268, 1)` | Unconditional jump to target address |
| 2286 | `0x79d19c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x96, 2)` | Store value to memory address |
| 2287 | `0x79d19c` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x79d19c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x79d19c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x79d19c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x79d19c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x79d19c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x79d19c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x79d19c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x79d19c` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x79d19c` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x79d19c` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x79d19c` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x79d19c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x79d19c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x79d19c` | **PTRSUB** | `(unique, 0x100009e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2302 | `0x79d19c` | **PTRSUB** | `(unique, 0x10000e2c, 8)` | `(unique, 0x100009e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2303 | `0x79d19c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000e2c, 8), (const, 0x618, 8)` | Pointer subtraction or struct field offset access |
| 2304 | `0x79d1a0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2305 | `0x79d1a0` | **MULTIEQUAL** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2306 | `0x79d1a0` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2307 | `0x79d1a0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2308 | `0x79d1a0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2309 | `0x79d1a0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2310 | `0x79d1a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2311 | `0x79d1a0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2312 | `0x79d1a0` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2313 | `0x79d1a0` | **MULTIEQUAL** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (ram, 0xdb2fd0, 4), (ram, 0xdb2fd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2314 | `0x79d1a0` | **MULTIEQUAL** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (ram, 0xdb2fd4, 4), (ram, 0xdb2fd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2315 | `0x79d1a0` | **MULTIEQUAL** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (ram, 0xdb2fd8, 4), (ram, 0xdb2fd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2316 | `0x79d1a0` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2317 | `0x79d1a0` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2318 | `0x79d1a0` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2319 | `0x79d1a0` | **PTRSUB** | `(unique, 0x100009f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2320 | `0x79d1a0` | **PTRSUB** | `(unique, 0x10000e3c, 8)` | `(unique, 0x100009f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2321 | `0x79d1a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e3c, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 2322 | `0x79d1a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 2323 | `0x79d1a8` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x79d1a8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x79d1a8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x79d1a8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x79d1a8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x79d1a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x79d1a8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x79d1a8` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x79d1a8` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x79d1a8` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x79d1a8` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x79d1a8` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x79d1a8` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x79d1a8` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x79d1a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0c, 8)` | Pointer subtraction or struct field offset access |
| 2338 | `0x79d1ac` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2339 | `0x79d1ac` | **PTRSUB** | `(unique, 0x10000a0c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2340 | `0x79d1ac` | **PTRSUB** | `(unique, 0x10000e4c, 8)` | `(unique, 0x10000a0c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2341 | `0x79d1ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e4c, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 2342 | `0x79d1b0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2343 | `0x79d1b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2344 | `0x79d1c0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2345 | `0x79d1c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2346 | `0x79d1c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2347 | `0x79d1c8` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x1000033f, 8), (const, 0x4000000000, 8)` | Bitwise OR |
| 2348 | `0x79d1c8` | **INT_AND** | `(unique, 0x1000033f, 8)` | `(unique, 0x10001846, 8), (const, 0xffffffffffffffef, 8)` | Bitwise AND |
| 2349 | `0x79d1c8` | **CAST** | `(unique, 0x10001846, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2350 | `0x79d1cc` | **INT_OR** | `(register, 0x4060, 8)` | `(unique, 0x1000184e, 8), (const, 0x4000000010, 8)` | Bitwise OR |
| 2351 | `0x79d1cc` | **CAST** | `(unique, 0x1000184e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2352 | `0x79d1d0` | **INT_AND** | `(unique, 0x7e500, 8)` | `(unique, 0x10001856, 8), (const, 0x20000000000, 8)` | Bitwise AND |
| 2353 | `0x79d1d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2354 | `0x79d1d0` | **CAST** | `(unique, 0x10001856, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2355 | `0x79d1d4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 2356 | `0x79d1e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2357 | `0x79d1e0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001767, 8), (unique, 0x1000176f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2358 | `0x79d1e0` | **COPY** | `(unique, 0x10001767, 8)` | `(unique, 0x1000185e, 8)` | Direct copy/assignment of a value |
| 2359 | `0x79d1e0` | **COPY** | `(unique, 0x1000176f, 8)` | `(unique, 0x10001866, 8)` | Direct copy/assignment of a value |
| 2360 | `0x79d1e0` | **CAST** | `(unique, 0x1000185e, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 2361 | `0x79d1e0` | **CAST** | `(unique, 0x10001866, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 2362 | `0x79d1e4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2363 | `0x79d1e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2364 | `0x79d1e8` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x79d1e8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x79d1e8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x79d1e8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x79d1e8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x79d1e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x79d1e8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x79d1e8` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x79d1e8` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x79d1e8` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x79d1e8` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x79d1e8` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x79d1e8` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x79d1e8` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x79d1e8` | **PTRSUB** | `(unique, 0x10000a3c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2379 | `0x79d1e8` | **PTRSUB** | `(unique, 0x10000e6c, 8)` | `(unique, 0x10000a3c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2380 | `0x79d1e8` | **PTRSUB** | `(unique, 0x100011ad, 8)` | `(unique, 0x10000e6c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2381 | `0x79d1e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011ad, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 2382 | `0x79d1ec` | **PTRSUB** | `(unique, 0x1000169b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2383 | `0x79d1ec` | **PTRSUB** | `(unique, 0x100016a3, 8)` | `(unique, 0x1000169b, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 2384 | `0x79d1ec` | **PTRSUB** | `(unique, 0x100016ab, 8)` | `(unique, 0x100016a3, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 2385 | `0x79d1ec` | **CALLOTHER** | `(unique, 0x1000171b, 8)` | `(const, 0x10000000, 4), (const, 0x4dd160180079d1ec, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2386 | `0x79d1ec` | **CALLOTHER** | `` | `(const, 0x10000003, 4), (unique, 0x100016ab, 8), (unique, 0x1000171b,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2387 | `0x79d1ec` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x352d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x79d1ec` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x352d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x79d1ec` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x352d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x79d1ec` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x352d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x79d1ec` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x352d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x79d1ec` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x352d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x79d1ec` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x352d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x79d1ec` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x352d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x79d1ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x352d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x79d1ec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x352d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x79d1ec` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x352d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x79d1ec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x352d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x79d1ec` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x352d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x79d1ec` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x352d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x79d1f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 2402 | `0x79d1f0` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x79d1f0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x79d1f0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x79d1f0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x79d1f0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x79d1f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x79d1f0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x79d1f0` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x79d1f0` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x79d1f0` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x79d1f0` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x79d1f0` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x79d1f0` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x79d1f0` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x79d1f0` | **PTRSUB** | `(unique, 0x10000a4c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2417 | `0x79d1f0` | **PTRSUB** | `(unique, 0x10000e7c, 8)` | `(unique, 0x10000a4c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2418 | `0x79d1f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e7c, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2419 | `0x79d1f4` | **CALL** | `` | `(ram, 0x32bac0, 8), (unique, 0x1000172f, 4)` | Direct function call |
| 2420 | `0x79d1f4` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x79d1f4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x79d1f4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x79d1f4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x79d1f4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x79d1f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x79d1f4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x79d1f4` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x79d1f4` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x79d1f4` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x79d1f4` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x79d1f4` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x79d1f4` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x79d1f4` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x79d1fc` | **CALL** | `` | `(ram, 0x327ca0, 8), (ram, 0xdb2fd4, 4)` | Direct function call |
| 2435 | `0x79d1fc` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x79d1fc` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x79d1fc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x79d1fc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x79d1fc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x79d1fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x79d1fc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x79d1fc` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x79d1fc` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x79d1fc` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x79d1fc` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x79d1fc` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x79d1fc` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x79d1fc` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x79d200` | **MULTIEQUAL** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2450 | `0x79d200` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2451 | `0x79d200` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2452 | `0x79d200` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2453 | `0x79d200` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2454 | `0x79d200` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2455 | `0x79d200` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2456 | `0x79d200` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2457 | `0x79d200` | **MULTIEQUAL** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (ram, 0xdb2fd4, 4), (ram, 0xdb2fd4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2458 | `0x79d200` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2459 | `0x79d200` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2460 | `0x79d200` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2461 | `0x79d21c` | **COPY** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1)` | Direct copy/assignment of a value |
| 2462 | `0x79d21c` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 2463 | `0x79d21c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2464 | `0x79d21c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2465 | `0x79d21c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2466 | `0x79d21c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2467 | `0x79d21c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 2468 | `0x79d21c` | **COPY** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1)` | Direct copy/assignment of a value |
| 2469 | `0x79d21c` | **COPY** | `(ram, 0xdb2fd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2470 | `0x79d21c` | **COPY** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4)` | Direct copy/assignment of a value |
| 2471 | `0x79d21c` | **COPY** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2472 | `0x79d21c` | **COPY** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2)` | Direct copy/assignment of a value |
| 2473 | `0x79d21c` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 2474 | `0x79d21c` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 2475 | `0x79d23c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2476 | `0x79d23c` | **COPY** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1)` | Direct copy/assignment of a value |
| 2477 | `0x79d23c` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 2478 | `0x79d23c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2479 | `0x79d23c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2480 | `0x79d23c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2481 | `0x79d23c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2482 | `0x79d23c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 2483 | `0x79d23c` | **COPY** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1)` | Direct copy/assignment of a value |
| 2484 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4)` | Direct copy/assignment of a value |
| 2485 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4)` | Direct copy/assignment of a value |
| 2486 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4)` | Direct copy/assignment of a value |
| 2487 | `0x79d23c` | **COPY** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2)` | Direct copy/assignment of a value |
| 2488 | `0x79d23c` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 2489 | `0x79d23c` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 2490 | `0x79d23c` | **COPY** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1)` | Direct copy/assignment of a value |
| 2491 | `0x79d23c` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 2492 | `0x79d23c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2493 | `0x79d23c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2494 | `0x79d23c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2495 | `0x79d23c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2496 | `0x79d23c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 2497 | `0x79d23c` | **COPY** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1)` | Direct copy/assignment of a value |
| 2498 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2499 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd4, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 2500 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4)` | Direct copy/assignment of a value |
| 2501 | `0x79d23c` | **COPY** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2)` | Direct copy/assignment of a value |
| 2502 | `0x79d23c` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 2503 | `0x79d23c` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 2504 | `0x79d23c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2505 | `0x79d23c` | **COPY** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1)` | Direct copy/assignment of a value |
| 2506 | `0x79d23c` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 2507 | `0x79d23c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2508 | `0x79d23c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2509 | `0x79d23c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2510 | `0x79d23c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2511 | `0x79d23c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 2512 | `0x79d23c` | **COPY** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1)` | Direct copy/assignment of a value |
| 2513 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4)` | Direct copy/assignment of a value |
| 2514 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4)` | Direct copy/assignment of a value |
| 2515 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4)` | Direct copy/assignment of a value |
| 2516 | `0x79d23c` | **COPY** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2)` | Direct copy/assignment of a value |
| 2517 | `0x79d23c` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 2518 | `0x79d23c` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 2519 | `0x79d23c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2520 | `0x79d23c` | **COPY** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1)` | Direct copy/assignment of a value |
| 2521 | `0x79d23c` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 2522 | `0x79d23c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2523 | `0x79d23c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2524 | `0x79d23c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2525 | `0x79d23c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2526 | `0x79d23c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 2527 | `0x79d23c` | **COPY** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1)` | Direct copy/assignment of a value |
| 2528 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4)` | Direct copy/assignment of a value |
| 2529 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4)` | Direct copy/assignment of a value |
| 2530 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4)` | Direct copy/assignment of a value |
| 2531 | `0x79d23c` | **COPY** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2)` | Direct copy/assignment of a value |
| 2532 | `0x79d23c` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 2533 | `0x79d23c` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 2534 | `0x79d23c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2535 | `0x79d23c` | **COPY** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1)` | Direct copy/assignment of a value |
| 2536 | `0x79d23c` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 2537 | `0x79d23c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2538 | `0x79d23c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2539 | `0x79d23c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2540 | `0x79d23c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2541 | `0x79d23c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 2542 | `0x79d23c` | **COPY** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1)` | Direct copy/assignment of a value |
| 2543 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4)` | Direct copy/assignment of a value |
| 2544 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4)` | Direct copy/assignment of a value |
| 2545 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4)` | Direct copy/assignment of a value |
| 2546 | `0x79d23c` | **COPY** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2)` | Direct copy/assignment of a value |
| 2547 | `0x79d23c` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 2548 | `0x79d23c` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 2549 | `0x79d23c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2550 | `0x79d23c` | **COPY** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1)` | Direct copy/assignment of a value |
| 2551 | `0x79d23c` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 2552 | `0x79d23c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2553 | `0x79d23c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2554 | `0x79d23c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2555 | `0x79d23c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2556 | `0x79d23c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 2557 | `0x79d23c` | **COPY** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1)` | Direct copy/assignment of a value |
| 2558 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4)` | Direct copy/assignment of a value |
| 2559 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4)` | Direct copy/assignment of a value |
| 2560 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4)` | Direct copy/assignment of a value |
| 2561 | `0x79d23c` | **COPY** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2)` | Direct copy/assignment of a value |
| 2562 | `0x79d23c` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 2563 | `0x79d23c` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 2564 | `0x79d23c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2565 | `0x79d23c` | **COPY** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1)` | Direct copy/assignment of a value |
| 2566 | `0x79d23c` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 2567 | `0x79d23c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2568 | `0x79d23c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2569 | `0x79d23c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2570 | `0x79d23c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2571 | `0x79d23c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 2572 | `0x79d23c` | **COPY** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1)` | Direct copy/assignment of a value |
| 2573 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4)` | Direct copy/assignment of a value |
| 2574 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4)` | Direct copy/assignment of a value |
| 2575 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4)` | Direct copy/assignment of a value |
| 2576 | `0x79d23c` | **COPY** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2)` | Direct copy/assignment of a value |
| 2577 | `0x79d23c` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 2578 | `0x79d23c` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 2579 | `0x79d23c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2580 | `0x79d23c` | **COPY** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1)` | Direct copy/assignment of a value |
| 2581 | `0x79d23c` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 2582 | `0x79d23c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2583 | `0x79d23c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2584 | `0x79d23c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2585 | `0x79d23c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2586 | `0x79d23c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 2587 | `0x79d23c` | **COPY** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1)` | Direct copy/assignment of a value |
| 2588 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4)` | Direct copy/assignment of a value |
| 2589 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4)` | Direct copy/assignment of a value |
| 2590 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4)` | Direct copy/assignment of a value |
| 2591 | `0x79d23c` | **COPY** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2)` | Direct copy/assignment of a value |
| 2592 | `0x79d23c` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 2593 | `0x79d23c` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 2594 | `0x79d23c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2595 | `0x79d23c` | **COPY** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1)` | Direct copy/assignment of a value |
| 2596 | `0x79d23c` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 2597 | `0x79d23c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2598 | `0x79d23c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2599 | `0x79d23c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2600 | `0x79d23c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2601 | `0x79d23c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 2602 | `0x79d23c` | **COPY** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1)` | Direct copy/assignment of a value |
| 2603 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4)` | Direct copy/assignment of a value |
| 2604 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4)` | Direct copy/assignment of a value |
| 2605 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4)` | Direct copy/assignment of a value |
| 2606 | `0x79d23c` | **COPY** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2)` | Direct copy/assignment of a value |
| 2607 | `0x79d23c` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 2608 | `0x79d23c` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 2609 | `0x79d23c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2610 | `0x79d23c` | **COPY** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1)` | Direct copy/assignment of a value |
| 2611 | `0x79d23c` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 2612 | `0x79d23c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2613 | `0x79d23c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2614 | `0x79d23c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2615 | `0x79d23c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2616 | `0x79d23c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 2617 | `0x79d23c` | **COPY** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1)` | Direct copy/assignment of a value |
| 2618 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4)` | Direct copy/assignment of a value |
| 2619 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4)` | Direct copy/assignment of a value |
| 2620 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4)` | Direct copy/assignment of a value |
| 2621 | `0x79d23c` | **COPY** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2)` | Direct copy/assignment of a value |
| 2622 | `0x79d23c` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 2623 | `0x79d23c` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 2624 | `0x79d23c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2625 | `0x79d23c` | **COPY** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1)` | Direct copy/assignment of a value |
| 2626 | `0x79d23c` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 2627 | `0x79d23c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2628 | `0x79d23c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2629 | `0x79d23c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2630 | `0x79d23c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2631 | `0x79d23c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 2632 | `0x79d23c` | **COPY** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1)` | Direct copy/assignment of a value |
| 2633 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4)` | Direct copy/assignment of a value |
| 2634 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4)` | Direct copy/assignment of a value |
| 2635 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4)` | Direct copy/assignment of a value |
| 2636 | `0x79d23c` | **COPY** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2)` | Direct copy/assignment of a value |
| 2637 | `0x79d23c` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 2638 | `0x79d23c` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 2639 | `0x79d23c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2640 | `0x79d23c` | **COPY** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1)` | Direct copy/assignment of a value |
| 2641 | `0x79d23c` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 2642 | `0x79d23c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2643 | `0x79d23c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2644 | `0x79d23c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2645 | `0x79d23c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2646 | `0x79d23c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 2647 | `0x79d23c` | **COPY** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1)` | Direct copy/assignment of a value |
| 2648 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4)` | Direct copy/assignment of a value |
| 2649 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4)` | Direct copy/assignment of a value |
| 2650 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4)` | Direct copy/assignment of a value |
| 2651 | `0x79d23c` | **COPY** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2)` | Direct copy/assignment of a value |
| 2652 | `0x79d23c` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 2653 | `0x79d23c` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 2654 | `0x79d23c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2655 | `0x79d23c` | **COPY** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1)` | Direct copy/assignment of a value |
| 2656 | `0x79d23c` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 2657 | `0x79d23c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2658 | `0x79d23c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2659 | `0x79d23c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2660 | `0x79d23c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2661 | `0x79d23c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 2662 | `0x79d23c` | **COPY** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1)` | Direct copy/assignment of a value |
| 2663 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2664 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd4, 4)` | `(const, 0x1f1, 4)` | Direct copy/assignment of a value |
| 2665 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4)` | Direct copy/assignment of a value |
| 2666 | `0x79d23c` | **COPY** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2)` | Direct copy/assignment of a value |
| 2667 | `0x79d23c` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 2668 | `0x79d23c` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 2669 | `0x79d23c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2670 | `0x79d23c` | **COPY** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1)` | Direct copy/assignment of a value |
| 2671 | `0x79d23c` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 2672 | `0x79d23c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2673 | `0x79d23c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2674 | `0x79d23c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2675 | `0x79d23c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2676 | `0x79d23c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 2677 | `0x79d23c` | **COPY** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1)` | Direct copy/assignment of a value |
| 2678 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4)` | Direct copy/assignment of a value |
| 2679 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4)` | Direct copy/assignment of a value |
| 2680 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4)` | Direct copy/assignment of a value |
| 2681 | `0x79d23c` | **COPY** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2)` | Direct copy/assignment of a value |
| 2682 | `0x79d23c` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 2683 | `0x79d23c` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 2684 | `0x79d23c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2685 | `0x79d23c` | **COPY** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1)` | Direct copy/assignment of a value |
| 2686 | `0x79d23c` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 2687 | `0x79d23c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2688 | `0x79d23c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2689 | `0x79d23c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2690 | `0x79d23c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2691 | `0x79d23c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 2692 | `0x79d23c` | **COPY** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1)` | Direct copy/assignment of a value |
| 2693 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4)` | Direct copy/assignment of a value |
| 2694 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4)` | Direct copy/assignment of a value |
| 2695 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4)` | Direct copy/assignment of a value |
| 2696 | `0x79d23c` | **COPY** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2)` | Direct copy/assignment of a value |
| 2697 | `0x79d23c` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 2698 | `0x79d23c` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 2699 | `0x79d23c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2700 | `0x79d23c` | **COPY** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1)` | Direct copy/assignment of a value |
| 2701 | `0x79d23c` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 2702 | `0x79d23c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2703 | `0x79d23c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2704 | `0x79d23c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2705 | `0x79d23c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2706 | `0x79d23c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 2707 | `0x79d23c` | **COPY** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1)` | Direct copy/assignment of a value |
| 2708 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4)` | Direct copy/assignment of a value |
| 2709 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4)` | Direct copy/assignment of a value |
| 2710 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4)` | Direct copy/assignment of a value |
| 2711 | `0x79d23c` | **COPY** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2)` | Direct copy/assignment of a value |
| 2712 | `0x79d23c` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 2713 | `0x79d23c` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 2714 | `0x79d23c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2715 | `0x79d23c` | **COPY** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1)` | Direct copy/assignment of a value |
| 2716 | `0x79d23c` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 2717 | `0x79d23c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2718 | `0x79d23c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2719 | `0x79d23c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2720 | `0x79d23c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2721 | `0x79d23c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 2722 | `0x79d23c` | **COPY** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1)` | Direct copy/assignment of a value |
| 2723 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4)` | Direct copy/assignment of a value |
| 2724 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4)` | Direct copy/assignment of a value |
| 2725 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4)` | Direct copy/assignment of a value |
| 2726 | `0x79d23c` | **COPY** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2)` | Direct copy/assignment of a value |
| 2727 | `0x79d23c` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 2728 | `0x79d23c` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 2729 | `0x79d23c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2730 | `0x79d23c` | **COPY** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1)` | Direct copy/assignment of a value |
| 2731 | `0x79d23c` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 2732 | `0x79d23c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2733 | `0x79d23c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2734 | `0x79d23c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2735 | `0x79d23c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2736 | `0x79d23c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 2737 | `0x79d23c` | **COPY** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1)` | Direct copy/assignment of a value |
| 2738 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4)` | Direct copy/assignment of a value |
| 2739 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4)` | Direct copy/assignment of a value |
| 2740 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4)` | Direct copy/assignment of a value |
| 2741 | `0x79d23c` | **COPY** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2)` | Direct copy/assignment of a value |
| 2742 | `0x79d23c` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 2743 | `0x79d23c` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 2744 | `0x79d23c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2745 | `0x79d23c` | **COPY** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1)` | Direct copy/assignment of a value |
| 2746 | `0x79d23c` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 2747 | `0x79d23c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2748 | `0x79d23c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2749 | `0x79d23c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2750 | `0x79d23c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2751 | `0x79d23c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 2752 | `0x79d23c` | **COPY** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1)` | Direct copy/assignment of a value |
| 2753 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4)` | Direct copy/assignment of a value |
| 2754 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4)` | Direct copy/assignment of a value |
| 2755 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd8, 4)` | `(unique, 0x10001723, 4)` | Direct copy/assignment of a value |
| 2756 | `0x79d23c` | **COPY** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2)` | Direct copy/assignment of a value |
| 2757 | `0x79d23c` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 2758 | `0x79d23c` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 2759 | `0x79d23c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2760 | `0x79d23c` | **COPY** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1)` | Direct copy/assignment of a value |
| 2761 | `0x79d23c` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 2762 | `0x79d23c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2763 | `0x79d23c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2764 | `0x79d23c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2765 | `0x79d23c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2766 | `0x79d23c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 2767 | `0x79d23c` | **COPY** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1)` | Direct copy/assignment of a value |
| 2768 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4)` | Direct copy/assignment of a value |
| 2769 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4)` | Direct copy/assignment of a value |
| 2770 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd8, 4)` | `(unique, 0x10001723, 4)` | Direct copy/assignment of a value |
| 2771 | `0x79d23c` | **COPY** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2)` | Direct copy/assignment of a value |
| 2772 | `0x79d23c` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 2773 | `0x79d23c` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 2774 | `0x79d23c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2775 | `0x79d23c` | **COPY** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1)` | Direct copy/assignment of a value |
| 2776 | `0x79d23c` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 2777 | `0x79d23c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2778 | `0x79d23c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2779 | `0x79d23c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2780 | `0x79d23c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2781 | `0x79d23c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 2782 | `0x79d23c` | **COPY** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1)` | Direct copy/assignment of a value |
| 2783 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4)` | Direct copy/assignment of a value |
| 2784 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4)` | Direct copy/assignment of a value |
| 2785 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd8, 4)` | `(unique, 0x10001723, 4)` | Direct copy/assignment of a value |
| 2786 | `0x79d23c` | **COPY** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2)` | Direct copy/assignment of a value |
| 2787 | `0x79d23c` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 2788 | `0x79d23c` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 2789 | `0x79d23c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2790 | `0x79d23c` | **COPY** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1)` | Direct copy/assignment of a value |
| 2791 | `0x79d23c` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 2792 | `0x79d23c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2793 | `0x79d23c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2794 | `0x79d23c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2795 | `0x79d23c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2796 | `0x79d23c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 2797 | `0x79d23c` | **COPY** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1)` | Direct copy/assignment of a value |
| 2798 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4)` | Direct copy/assignment of a value |
| 2799 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4)` | Direct copy/assignment of a value |
| 2800 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd8, 4)` | `(unique, 0x10001723, 4)` | Direct copy/assignment of a value |
| 2801 | `0x79d23c` | **COPY** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2)` | Direct copy/assignment of a value |
| 2802 | `0x79d23c` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 2803 | `0x79d23c` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 2804 | `0x79d23c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2805 | `0x79d23c` | **COPY** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1)` | Direct copy/assignment of a value |
| 2806 | `0x79d23c` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 2807 | `0x79d23c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2808 | `0x79d23c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2809 | `0x79d23c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2810 | `0x79d23c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2811 | `0x79d23c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 2812 | `0x79d23c` | **COPY** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1)` | Direct copy/assignment of a value |
| 2813 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4)` | Direct copy/assignment of a value |
| 2814 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4)` | Direct copy/assignment of a value |
| 2815 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd8, 4)` | `(unique, 0x10001723, 4)` | Direct copy/assignment of a value |
| 2816 | `0x79d23c` | **COPY** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2)` | Direct copy/assignment of a value |
| 2817 | `0x79d23c` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 2818 | `0x79d23c` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 2819 | `0x79d23c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2820 | `0x79d23c` | **COPY** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1)` | Direct copy/assignment of a value |
| 2821 | `0x79d23c` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 2822 | `0x79d23c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2823 | `0x79d23c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2824 | `0x79d23c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2825 | `0x79d23c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2826 | `0x79d23c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 2827 | `0x79d23c` | **COPY** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1)` | Direct copy/assignment of a value |
| 2828 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4)` | Direct copy/assignment of a value |
| 2829 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4)` | Direct copy/assignment of a value |
| 2830 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd8, 4)` | `(unique, 0x10001723, 4)` | Direct copy/assignment of a value |
| 2831 | `0x79d23c` | **COPY** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2)` | Direct copy/assignment of a value |
| 2832 | `0x79d23c` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 2833 | `0x79d23c` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 2834 | `0x79d23c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2835 | `0x79d23c` | **COPY** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1)` | Direct copy/assignment of a value |
| 2836 | `0x79d23c` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 2837 | `0x79d23c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2838 | `0x79d23c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2839 | `0x79d23c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2840 | `0x79d23c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2841 | `0x79d23c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 2842 | `0x79d23c` | **COPY** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1)` | Direct copy/assignment of a value |
| 2843 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2844 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4)` | Direct copy/assignment of a value |
| 2845 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd8, 4)` | `(unique, 0x10001727, 4)` | Direct copy/assignment of a value |
| 2846 | `0x79d23c` | **COPY** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2)` | Direct copy/assignment of a value |
| 2847 | `0x79d23c` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 2848 | `0x79d23c` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 2849 | `0x79d23c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2850 | `0x79d23c` | **COPY** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1)` | Direct copy/assignment of a value |
| 2851 | `0x79d23c` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 2852 | `0x79d23c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2853 | `0x79d23c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2854 | `0x79d23c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2855 | `0x79d23c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2856 | `0x79d23c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 2857 | `0x79d23c` | **COPY** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1)` | Direct copy/assignment of a value |
| 2858 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2859 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4)` | Direct copy/assignment of a value |
| 2860 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd8, 4)` | `(unique, 0x10001727, 4)` | Direct copy/assignment of a value |
| 2861 | `0x79d23c` | **COPY** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2)` | Direct copy/assignment of a value |
| 2862 | `0x79d23c` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 2863 | `0x79d23c` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 2864 | `0x79d23c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2865 | `0x79d23c` | **COPY** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1)` | Direct copy/assignment of a value |
| 2866 | `0x79d23c` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 2867 | `0x79d23c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2868 | `0x79d23c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2869 | `0x79d23c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2870 | `0x79d23c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2871 | `0x79d23c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 2872 | `0x79d23c` | **COPY** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1)` | Direct copy/assignment of a value |
| 2873 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2874 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4)` | Direct copy/assignment of a value |
| 2875 | `0x79d23c` | **COPY** | `(ram, 0xdb2fd8, 4)` | `(unique, 0x10001727, 4)` | Direct copy/assignment of a value |
| 2876 | `0x79d23c` | **COPY** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2)` | Direct copy/assignment of a value |
| 2877 | `0x79d23c` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 2878 | `0x79d23c` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 2879 | `0x79d23c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2880 | `0x79d250` | **CALL** | `` | `(ram, 0x32a960, 8), (register, 0x8, 8), (unique, 0x100018f6, 8), (con...` | Direct function call |
| 2881 | `0x79d250` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x79d250` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x79d250` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x79d250` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x79d250` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x79d250` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x79d250` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x79d250` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x79d250` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x79d250` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x79d250` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x79d250` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x79d250` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x79d250` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x79d250` | **CAST** | `(unique, 0x100018f6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2896 | `0x79d258` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 2897 | `0x79d260` | **COPY** | `(stack, 0xffffffffffffff5e, 2)` | `(const, 0x5e1, 2)` | Direct copy/assignment of a value |
| 2898 | `0x79d264` | **CALL** | `` | `(ram, 0x32f6c0, 8), (unique, 0x23700, 8), (register, 0x8, 8)` | Direct function call |
| 2899 | `0x79d264` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 2)` | `(stack, 0xffffffffffffff5e, 2), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x79d264` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x79d264` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x79d264` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x79d264` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x79d264` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x79d264` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x79d264` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x79d264` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x79d264` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x79d264` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x79d264` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x79d264` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x79d264` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x79d264` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x79d268` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 2)` | `(stack, 0xffffffffffffff5e, 2), (stack, 0xffffffffffffff5e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2915 | `0x79d268` | **MULTIEQUAL** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2916 | `0x79d268` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2917 | `0x79d268` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2918 | `0x79d268` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2919 | `0x79d268` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2920 | `0x79d268` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2921 | `0x79d268` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2922 | `0x79d268` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2923 | `0x79d268` | **MULTIEQUAL** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (ram, 0xdb2fd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2924 | `0x79d268` | **MULTIEQUAL** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (ram, 0xdb2fd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2925 | `0x79d268` | **MULTIEQUAL** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (ram, 0xdb2fd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2926 | `0x79d268` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2927 | `0x79d268` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2928 | `0x79d268` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2929 | `0x79d26c` | **CALL** | `` | `(ram, 0x329e70, 8), (register, 0x8, 8)` | Direct function call |
| 2930 | `0x79d26c` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 2)` | `(stack, 0xffffffffffffff5e, 2), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x79d26c` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x79d26c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x79d26c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x79d26c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x79d26c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x79d26c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2937 | `0x79d26c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x79d26c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2939 | `0x79d26c` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2940 | `0x79d26c` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2941 | `0x79d26c` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x79d26c` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2943 | `0x79d26c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x79d26c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x79d270` | **BRANCH** | `` | `(ram, 0x79d200, 1)` | Unconditional jump to target address |
| 2946 | `0x79d280` | **INT_OR** | `(unique, 0x59b00, 2)` | `(ram, 0xe216f6, 2), (const, 0x4, 2)` | Bitwise OR |
| 2947 | `0x79d284` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10001965, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| 2948 | `0x79d284` | **CAST** | `(unique, 0x10001965, 2)` | `(unique, 0x59b00, 2)` | Type cast without changing bit representation |
| 2949 | `0x79d288` | **CBRANCH** | `` | `(ram, 0x79cc70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2950 | `0x79d298` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f0, 2), (const, 0x13, 2)` | Integer equality comparison (==) |
| 2951 | `0x79d29c` | **CBRANCH** | `` | `(ram, 0x79cc70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2952 | `0x79d2ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f2, 2), (const, 0x13, 2)` | Integer equality comparison (==) |
| 2953 | `0x79d2b0` | **CBRANCH** | `` | `(ram, 0x79cc70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2954 | `0x79d2bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 2955 | `0x79d2bc` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x79d2bc` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x79d2bc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x79d2bc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x79d2bc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x79d2bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x79d2bc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x79d2bc` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x79d2bc` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x79d2bc` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x79d2bc` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x79d2bc` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x79d2bc` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x79d2bc` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x79d2c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2970 | `0x79d2c0` | **CBRANCH** | `` | `(ram, 0x79d2f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2971 | `0x79d2cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 2972 | `0x79d2cc` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x79d2cc` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x79d2cc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x79d2cc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x79d2cc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x79d2cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x79d2cc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x79d2cc` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x79d2cc` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x79d2cc` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x79d2cc` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x79d2cc` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x79d2cc` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x79d2cc` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x79d2d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4000, 8)` | Direct function call |
| 2987 | `0x79d2d0` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x79d2d0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x79d2d0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x79d2d0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x79d2d0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x79d2d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x79d2d0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x79d2d0` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x79d2d0` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x79d2d0` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x79d2d0` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x79d2d0` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x79d2d0` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x79d2d0` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x79d2d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 3002 | `0x79d2d8` | **CBRANCH** | `` | `(ram, 0x79cc70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3003 | `0x79d2e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 3004 | `0x79d2e4` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x79d2e4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x79d2e4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x79d2e4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x79d2e4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x79d2e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x79d2e4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x79d2e4` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x79d2e4` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x79d2e4` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x79d2e4` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x79d2e4` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x79d2e4` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x79d2e4` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x79d2e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4000, 8)` | Direct function call |
| 3019 | `0x79d2e8` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x79d2e8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x79d2e8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x79d2e8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x79d2e8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x79d2e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x79d2e8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x79d2e8` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x79d2e8` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x79d2e8` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x79d2e8` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x79d2e8` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x79d2e8` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x79d2e8` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x79d2ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 3034 | `0x79d2f0` | **CBRANCH** | `` | `(ram, 0x79cc70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3035 | `0x79d2f4` | **MULTIEQUAL** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3036 | `0x79d2f4` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3037 | `0x79d2f4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3038 | `0x79d2f4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3039 | `0x79d2f4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3040 | `0x79d2f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3041 | `0x79d2f4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3042 | `0x79d2f4` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3043 | `0x79d2f4` | **MULTIEQUAL** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (ram, 0xdb2fd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3044 | `0x79d2f4` | **MULTIEQUAL** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (ram, 0xdb2fd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3045 | `0x79d2f4` | **MULTIEQUAL** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (ram, 0xdb2fd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3046 | `0x79d2f4` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3047 | `0x79d2f4` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3048 | `0x79d2f4` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3049 | `0x79d314` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x1d4c0, 4)` | Integer addition |
| 3050 | `0x79d31c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x23d00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 3051 | `0x79d31c` | **CBRANCH** | `` | `(ram, 0x79cc70, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 3052 | `0x79d320` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 3053 | `0x79d320` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x79d320` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x79d320` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x79d320` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x79d320` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x79d320` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x79d320` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x79d320` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x79d320` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x79d320` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x79d320` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x79d320` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x79d320` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3066 | `0x79d320` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3067 | `0x79d324` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Bitwise AND |
| 3068 | `0x79d330` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Bitwise exclusive OR |
| 3069 | `0x79d334` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x3f800, 4)` | Zero-extend integer to a larger bit-width |
| 3070 | `0x79d334` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 3071 | `0x79d334` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000042c, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3072 | `0x79d334` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001967, 8)` | Load value from memory address |
| 3073 | `0x79d334` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(const, 0x0, 8), (const, 0x861e80, 8)` | Pointer subtraction or struct field offset access |
| 3074 | `0x79d334` | **CAST** | `(unique, 0x10001967, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 3075 | `0x79d344` | **COPY** | `(ram, 0xdb2fd0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 3076 | `0x79d34c` | **BRANCH** | `` | `(ram, 0x79cc70, 1)` | Unconditional jump to target address |
| 3077 | `0x79d354` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xdb2fd0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3078 | `0x79d354` | **CBRANCH** | `` | `(ram, 0x79d21c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3079 | `0x79d364` | **INT_OR** | `(unique, 0x59b00, 2)` | `(ram, 0xe216f6, 2), (const, 0x4, 2)` | Bitwise OR |
| 3080 | `0x79d368` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000196f, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| 3081 | `0x79d368` | **CAST** | `(unique, 0x1000196f, 2)` | `(unique, 0x59b00, 2)` | Type cast without changing bit representation |
| 3082 | `0x79d36c` | **CBRANCH** | `` | `(ram, 0x79d21c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3083 | `0x79d374` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xd90a1c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3084 | `0x79d374` | **CBRANCH** | `` | `(ram, 0x79d21c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3085 | `0x79d384` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f0, 2), (const, 0x13, 2)` | Integer equality comparison (==) |
| 3086 | `0x79d388` | **CBRANCH** | `` | `(ram, 0x79d21c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3087 | `0x79d398` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f2, 2), (const, 0x13, 2)` | Integer equality comparison (==) |
| 3088 | `0x79d39c` | **CBRANCH** | `` | `(ram, 0x79d21c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3089 | `0x79d3c0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x30d40, 4)` | Integer addition |
| 3090 | `0x79d3c8` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(ram, 0xcdc558, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3091 | `0x79d3c8` | **CBRANCH** | `` | `(ram, 0x79d21c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 3092 | `0x79d3dc` | **PTRSUB** | `(unique, 0x1000044c, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 3093 | `0x79d3dc` | **PTRSUB** | `(unique, 0x10000a64, 8)` | `(unique, 0x1000044c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3094 | `0x79d3dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a64, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3095 | `0x79d3e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3096 | `0x79d3e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3097 | `0x79d3ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3098 | `0x79d3ec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001737, 8), (unique, 0x1000173f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3099 | `0x79d3ec` | **COPY** | `(unique, 0x10001737, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3100 | `0x79d3ec` | **COPY** | `(unique, 0x1000173f, 8)` | `(unique, 0x10001971, 8)` | Direct copy/assignment of a value |
| 3101 | `0x79d3ec` | **CAST** | `(unique, 0x10001971, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3102 | `0x79d3f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100013f5, 8)` | Load value from memory address |
| 3103 | `0x79d3f0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3104 | `0x79d3f0` | **PTRSUB** | `(unique, 0x10000e94, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3105 | `0x79d3f0` | **PTRSUB** | `(unique, 0x10000e9c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3106 | `0x79d3f0` | **PTRSUB** | `(unique, 0x100011c5, 8)` | `(unique, 0x10000e94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3107 | `0x79d3f0` | **PTRSUB** | `(unique, 0x100011cd, 8)` | `(unique, 0x10000e9c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3108 | `0x79d3f0` | **PTRSUB** | `(unique, 0x100013f5, 8)` | `(unique, 0x100011c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3109 | `0x79d3f0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100011cd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3110 | `0x79d3f8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (const, 0xc4be4000, 4)` | Floating-point addition |
| 3111 | `0x79d3fc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (const, 0x449aa000, 4)` | Floating-point addition |
| 3112 | `0x79d404` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 3113 | `0x79d408` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 3114 | `0x79d408` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3115 | `0x79d40c` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 3116 | `0x79d410` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x44480000, 4)` | Floating-point less-than |
| 3117 | `0x79d414` | **CBRANCH** | `` | `(ram, 0x79d21c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3118 | `0x79d428` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xc424c000, 4)` | Floating-point addition |
| 3119 | `0x79d42c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x44e58000, 4)` | Floating-point addition |
| 3120 | `0x79d430` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3121 | `0x79d434` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3122 | `0x79d434` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3123 | `0x79d438` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 3124 | `0x79d43c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x44480000, 4)` | Floating-point less-than |
| 3125 | `0x79d440` | **CBRANCH** | `` | `(ram, 0x79d21c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3126 | `0x79d44c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 3127 | `0x79d44c` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x79d44c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x79d44c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x79d44c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x79d44c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x79d44c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x79d44c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x79d44c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x79d44c` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x79d44c` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x79d44c` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x79d44c` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x79d44c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x79d44c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x79d450` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3142 | `0x79d450` | **CBRANCH** | `` | `(ram, 0x79d484, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3143 | `0x79d45c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 3144 | `0x79d45c` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x79d45c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x79d45c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x79d45c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x79d45c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x79d45c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x79d45c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x79d45c` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x79d45c` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x79d45c` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x79d45c` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x79d45c` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x79d45c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x79d45c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x79d460` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4000, 8)` | Direct function call |
| 3159 | `0x79d460` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x79d460` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x79d460` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x79d460` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x79d460` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x79d460` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x79d460` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3166 | `0x79d460` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3167 | `0x79d460` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x79d460` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3169 | `0x79d460` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x79d460` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x79d460` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x79d460` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x79d464` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 3174 | `0x79d468` | **CBRANCH** | `` | `(ram, 0x79d21c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3175 | `0x79d474` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 3176 | `0x79d474` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x79d474` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x79d474` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x79d474` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x79d474` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x79d474` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x79d474` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x79d474` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x79d474` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x79d474` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x79d474` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x79d474` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x79d474` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x79d474` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x79d478` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4000, 8)` | Direct function call |
| 3191 | `0x79d478` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x79d478` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x79d478` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x79d478` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x79d478` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x79d478` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3197 | `0x79d478` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3198 | `0x79d478` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3199 | `0x79d478` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3200 | `0x79d478` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3201 | `0x79d478` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3202 | `0x79d478` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3203 | `0x79d478` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3204 | `0x79d478` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3205 | `0x79d47c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 3206 | `0x79d480` | **CBRANCH** | `` | `(ram, 0x79d21c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3207 | `0x79d484` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 3208 | `0x79d484` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3209 | `0x79d484` | **MULTIEQUAL** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3210 | `0x79d484` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3211 | `0x79d484` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3212 | `0x79d484` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3213 | `0x79d484` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3214 | `0x79d484` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3215 | `0x79d484` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3216 | `0x79d484` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3217 | `0x79d484` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3218 | `0x79d484` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3219 | `0x79d484` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3220 | `0x79d484` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x79d484` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3222 | `0x79d484` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x79d484` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3224 | `0x79d484` | **INDIRECT** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x79d484` | **MULTIEQUAL** | `(ram, 0xdb2fd0, 4)` | `(ram, 0xdb2fd0, 4), (ram, 0xdb2fd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3226 | `0x79d484` | **INDIRECT** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x79d484` | **MULTIEQUAL** | `(ram, 0xdb2fd4, 4)` | `(ram, 0xdb2fd4, 4), (ram, 0xdb2fd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3228 | `0x79d484` | **INDIRECT** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x79d484` | **MULTIEQUAL** | `(ram, 0xdb2fd8, 4)` | `(ram, 0xdb2fd8, 4), (ram, 0xdb2fd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3230 | `0x79d484` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x79d484` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3232 | `0x79d484` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x79d484` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3234 | `0x79d484` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x79d484` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3236 | `0x79d490` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 3237 | `0x79d490` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3238 | `0x79d4a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3239 | `0x79d4a0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3240 | `0x79d4a0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x250, 4)` | Direct copy/assignment of a value |
| 3241 | `0x79d4a0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x241, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_2COMP | Two's complement negation (unary minus) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| BOOL_AND | Boolean AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| STORE | Store value to memory address |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_OR | Bitwise OR |
| INT_SREM | Signed integer remainder / modulo |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| BOOL_OR | Boolean OR |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_XOR | Bitwise exclusive OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar14 | (register, 0x4000, 8) | ? | — | 489 | 12116 | 11627 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 709 | 12130 | 11421 |
| uVar13 | (unique, 0x34700, 4) | ? | — | 1684 | 3137 | 1453 |
| uVar13 | (unique, 0x34700, 4) | ? | — | 1682 | 3137 | 1455 |
| uVar13 | (unique, 0x10001733, 4) | ? | — | 3137 | 13632 | 10495 |
| uVar13 | (register, 0x4000, 4) | ? | — | 1330 | 1331 | 1 |
| uVar13 | (register, 0x4000, 4) | ? | — | 1174 | 1178 | 4 |
| eVar12 | (register, 0x4000, 4) | ? | — | 1264 | 1270 | 6 |
| eVar12 | (register, 0x4000, 4) | ? | — | 1282 | 1288 | 6 |
| eVar12 | (register, 0x4000, 4) | ? | — | 1143 | 1149 | 6 |
| eVar12 | (register, 0x4000, 4) | ? | — | 1161 | 1167 | 6 |
| uVar11 | (register, 0x4000, 4) | ? | — | 1667 | 13686 | 12019 |
| pPed | (register, 0x4000, 8) | ? | — | 1896 | 13691 | 11795 |
| this_00 | (register, 0x4000, 8) | ? | — | 2106 | 13666 | 11560 |
| this | (register, 0x4000, 8) | ? | — | 1486 | 13697 | 12211 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 1771 | 13702 | 11931 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 513 | 514 | 1 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 520 | 12119 | 11599 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 539 | 12120 | 11581 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 559 | 12121 | 11562 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 578 | 12123 | 11545 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 1255 | 1256 | 1 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 1262 | 1264 | 2 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 1280 | 1282 | 2 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 1134 | 1135 | 1 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 1141 | 1143 | 2 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 1159 | 1161 | 2 |
| iVar19 | (unique, 0x48f00, 4) | ? | — | 74 | 8226 | 8152 |
| iVar19 | (unique, 0x48f00, 4) | ? | — | 628 | 8360 | 7732 |
| iVar19 | (unique, 0x78c00, 4) | ? | — | 2514 | 8226 | 5712 |
| iVar19 | (unique, 0x78c00, 4) | ? | — | 1370 | 8360 | 6990 |
| iVar19 | (register, 0x4048, 4) | ? | — | 86 | 8226 | 8140 |
| iVar19 | (register, 0x4050, 4) | ? | — | 641 | 8360 | 7719 |
| CVar18 | (unique, 0x3b500, 8) | ? | — | 1665 | 3229 | 1564 |
| CVar18 | (unique, 0x10001787, 8) | ? | — | 3229 | 13643 | 10414 |
| CVar18 | (unique, 0x1000178f, 8) | ? | — | 3229 | 13644 | 10415 |
| CVar18 | (register, 0x4040, 8) | ? | — | 2225 | 13673 | 11448 |
| iVar17 | (unique, 0x34700, 4) | ? | — | 3131 | 8364 | 5233 |
| iVar17 | (unique, 0x34700, 4) | ? | — | 1385 | 3131 | 1746 |
| iVar17 | (register, 0x4040, 4) | ? | — | 698 | 8364 | 7666 |
| iVar17 | (register, 0x4040, 4) | ? | — | 1385 | 8364 | 6979 |
| iVar17 | (register, 0x4040, 4) | ? | — | 8362 | 8363 | 1 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 1942 | 12294 | 10352 |
| lVar23 | (register, 0x4070, 8) | ? | — | 144 | 12304 | 12160 |
| lVar23 | (register, 0x4070, 8) | ? | — | 89 | 5251 | 5162 |
| lVar23 | (register, 0x4070, 8) | ? | — | 144 | 5251 | 5107 |
| lVar23 | (register, 0x4078, 8) | ? | — | 679 | 12128 | 11449 |
| lVar23 | (register, 0x4078, 8) | ? | — | 640 | 5318 | 4678 |
| lVar23 | (register, 0x4078, 8) | ? | — | 679 | 5318 | 4639 |
| lVar22 | (unique, 0x10000397, 8) | ? | — | 644 | 12317 | 11673 |
| lVar22 | (unique, 0x10001797, 8) | ? | — | 8694 | 13645 | 4951 |
| lVar22 | (unique, 0x1000179f, 8) | ? | — | 8694 | 13646 | 4952 |
| lVar22 | (register, 0x4068, 8) | ? | — | 134 | 12110 | 11976 |
| lVar22 | (register, 0x4068, 8) | ? | — | 85 | 5182 | 5097 |
| lVar22 | (register, 0x4068, 8) | ? | — | 134 | 5182 | 5048 |
| ptVar21 | (register, 0x4058, 8) | ? | — | 2353 | 12286 | 9933 |
| CVar20 | (unique, 0x3b500, 8) | ? | — | 2428 | 3226 | 798 |
| CVar20 | (unique, 0x10001767, 8) | ? | — | 3226 | 13639 | 10413 |
| CVar20 | (unique, 0x1000176f, 8) | ? | — | 3226 | 13640 | 10414 |
| CVar20 | (register, 0x4050, 8) | ? | — | 1602 | 13682 | 12080 |
| uVar27 | (register, 0x5004, 4) | ? | — | 13586 | 13709 | 123 |
| uVar26 | (register, 0x5000, 4) | ? | — | 13585 | 13713 | 128 |
| pCVar25 | (register, 0x4040, 8) | ? | — | 1827 | 12263 | 10436 |
| pCVar25 | (register, 0x4040, 8) | ? | — | 1702 | 12187 | 10485 |
| pCVar25 | (register, 0x4058, 8) | ? | — | 2123 | 12203 | 10080 |
| pCVar25 | (register, 0x40a0, 8) | ? | — | 1524 | 13588 | 12064 |
| pCVar25 | (register, 0x40c0, 8) | ? | — | 5594 | 13591 | 7997 |
| pCVar25 | (register, 0x40c0, 8) | ? | — | 2140 | 5594 | 3454 |
| pCVar25 | (register, 0x40c0, 8) | ? | — | 2440 | 5594 | 3154 |
| iVar24 | (unique, 0x34700, 4) | ? | — | 3139 | 8230 | 5091 |
| iVar24 | (unique, 0x34700, 4) | ? | — | 2532 | 3139 | 607 |
| iVar24 | (register, 0x40a0, 4) | ? | — | 179 | 8230 | 8051 |
| iVar24 | (register, 0x40a0, 4) | ? | — | 8230 | 8231 | 1 |
| iVar24 | (register, 0x40a0, 4) | ? | — | 2532 | 8230 | 5698 |
| iVar24 | (register, 0x40a0, 4) | ? | — | 8228 | 8229 | 1 |
| fVar31 | (register, 0x5080, 4) | ? | — | 1038 | 1059 | 21 |
| fVar30 | (register, 0x5060, 4) | ? | — | 1043 | 1054 | 11 |
| fVar29 | (register, 0x5000, 4) | ? | — | 2166 | 2242 | 76 |
| fVar29 | (register, 0x5000, 4) | ? | — | 1539 | 1639 | 100 |
| fVar29 | (register, 0x5040, 4) | ? | — | 1094 | 1104 | 10 |
| fVar29 | (register, 0x5040, 4) | ? | — | 1032 | 1094 | 62 |
| fVar28 | (register, 0x5000, 4) | ? | — | 2156 | 2247 | 91 |
| fVar28 | (register, 0x5000, 4) | ? | — | 1529 | 1644 | 115 |
| fVar28 | (register, 0x5020, 4) | ? | — | 241 | 8322 | 8081 |
| fVar28 | (register, 0x5020, 4) | ? | — | 1099 | 1109 | 10 |
| fVar28 | (register, 0x5020, 4) | ? | — | 1026 | 1099 | 73 |
| CVar32 | (VARIABLE, 0x0, 12) | ? | — | 1876 | 1896 | 20 |
| CVar32 | (VARIABLE, 0x0, 12) | ? | — | 1751 | 1771 | 20 |
| local_a2 | (stack, 0xffffffffffffff5e, 2) | ? | — | 2011 | 8933 | 6922 |
| local_a2 | (stack, 0xffffffffffffff5e, 2) | ? | — | 8933 | 8968 | 35 |
| local_a2 | (stack, 0xffffffffffffff5e, 2) | ? | — | 2053 | 8930 | 6877 |
| local_a2 | (stack, 0xffffffffffffff5e, 2) | ? | — | 8930 | 8968 | 38 |
| local_a2 | (stack, 0xffffffffffffff5e, 2) | ? | — | 8934 | 8968 | 34 |
| local_a2 | (stack, 0xffffffffffffff5e, 2) | ? | — | 8934 | 8934 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 8844 | 8844 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 8844 | 8845 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 8845 | 8846 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 2138 | 8846 | 6708 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8716 | 8716 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8716 | 8717 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8717 | 8718 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8718 | 13661 | 4943 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 9173 | 9173 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 9173 | 9174 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 9174 | 9175 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1508 | 9175 | 7667 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 9100 | 9100 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 9100 | 9101 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 9101 | 9102 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2154 | 9102 | 6948 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9036 | 9045 | 9 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9045 | 9046 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9046 | 9047 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1529 | 9047 | 7518 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9036 | 9037 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9037 | 9038 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9038 | 9039 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9039 | 9040 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9040 | 9041 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9041 | 9042 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2253 | 9042 | 6789 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 8981 | 8981 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 8981 | 8982 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 8982 | 8983 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 8983 | 8984 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 8984 | 8985 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 8985 | 8986 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 8986 | 8987 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1657 | 8987 | 7330 |
| pRVar3 | (unique, 0x3b500, 8) | ? | — | 3225 | 8714 | 5489 |
| pRVar3 | (unique, 0x3b500, 8) | ? | — | 3223 | 8713 | 5490 |
| pRVar3 | (unique, 0x10001747, 8) | ? | — | 3223 | 13635 | 10412 |
| pRVar3 | (unique, 0x1000174f, 8) | ? | — | 3223 | 13636 | 10413 |
| pRVar3 | (unique, 0x10001757, 8) | ? | — | 3225 | 13637 | 10412 |
| pRVar3 | (unique, 0x1000175f, 8) | ? | — | 3225 | 13638 | 10413 |
| puVar2 | (unique, 0x24100, 8) | ? | — | 677 | 12317 | 11640 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 12607 | 13695 | 1088 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 12570 | 13706 | 1136 |
| RVar7 | (unique, 0x100003bd, 12) | ? | — | 8713 | 13700 | 4987 |
| RVar7 | (unique, 0x100003c9, 12) | ? | — | 8714 | 13689 | 4975 |
| iVar6 | (unique, 0x79a00, 4) | ? | — | 1361 | 1391 | 30 |
| CVar5 | (unique, 0x4a100, 1) | ? | — | 1572 | 13677 | 12105 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 3227 | 13581 | 10354 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 3221 | 12430 | 9209 |
| pCVar4 | (unique, 0x10001737, 8) | ? | — | 3221 | 13633 | 10412 |
| pCVar4 | (unique, 0x1000173f, 8) | ? | — | 3221 | 13634 | 10413 |
| pCVar4 | (unique, 0x10001777, 8) | ? | — | 3227 | 13641 | 10414 |
| pCVar4 | (unique, 0x1000177f, 8) | ? | — | 3227 | 13642 | 10415 |
| bVar10 | (register, 0x4000, 1) | ? | — | 1963 | 1968 | 5 |
| bVar10 | (register, 0x4000, 1) | ? | — | 817 | 820 | 3 |
| BVar9 | (register, 0x4000, 1) | ? | — | 771 | 774 | 3 |
| index | (unique, 0x1000172f, 4) | ? | — | 2336 | 13631 | 11295 |
| IVar8 | (unique, 0x1000172b, 4) | ? | — | 2281 | 13630 | 11349 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar13 | (unique, 0x34700, 4) | 0x79ce54 | INT_AND@0x79ce58 |
| iVar19 | (register, 0x4048, 4) | 0x79c968 | INT_SEXT@0x79c96c, INT_2COMP@0x79c970, INT_SEXT@0x79c974, INT_ADD@0x79c9a8 |
| iVar19 | (register, 0x4050, 4) | 0x79cbc8 | INT_SEXT@0x79cbcc, INT_SEXT@0x79cbd0, INT_2COMP@0x79cbd4, INT_SUB@0x79cc04, INT_ADD@0x7... |
| CVar18 | (unique, 0x3b500, 8) | 0x79ce34 | STORE@0x79ce48 |
| iVar17 | (unique, 0x34700, 4) | 0x79cc14 | MULTIEQUAL@0x79cbc8, MULTIEQUAL@0x79cc20 |
| iVar17 | (register, 0x4040, 4) | 0x79cc20 | INT_NOTEQUAL@0x79cc20, INT_SLESS@0x79cc24 |
| iVar17 | (register, 0x4040, 4) | 0x79cbc8 | INT_ADD@0x79cc14, MULTIEQUAL@0x79cc14, MULTIEQUAL@0x79cc20 |
| lVar23 | (register, 0x4070, 8) | 0x79c978 | PTRADD@0x79c984, INT_ADD@0x79c998, PTRADD@0x79c9a4 |
| lVar23 | (register, 0x4078, 8) | 0x79cbd8 | INT_ADD@0x79cbd8, INT_ADD@0x79cbec, SUBPIECE@0x79cc08 |
| lVar22 | (unique, 0x10000397, 8) | 0x79cbd8 | INT_ADD@0x79cbcc, PTRADD@0x79cbe4 |
| lVar22 | (register, 0x4068, 8) | 0x79c978 | INT_ADD@0x79c978, INT_ADD@0x79c990, SUBPIECE@0x79c9a8 |
| CVar20 | (unique, 0x3b500, 8) | 0x79d1e0 | STORE@0x79d1f0 |
| pCVar25 | (register, 0x40c0, 8) | 0x79cfa4 | PTRSUB@0x79cfc0, PTRSUB@0x79cfd8, PTRSUB@0x79cfdc, PTRSUB@0x79cfdc, PTRSUB@0x79cfe0, PT... |
| iVar24 | (unique, 0x34700, 4) | 0x79c9b8 | MULTIEQUAL@0x79c968, MULTIEQUAL@0x79c9c8 |
| iVar24 | (register, 0x40a0, 4) | 0x79c9c8 | INT_SLESS@0x79c9e4, INT_SLESS@0x79cc64 |
| iVar24 | (register, 0x40a0, 4) | 0x79c968 | INT_ADD@0x79c9b8, MULTIEQUAL@0x79c9b8, MULTIEQUAL@0x79c9c8 |
| local_a2 | (stack, 0xffffffffffffff5e, 2) | 0x79d268 | INDIRECT@0x79d26c |
| pRVar3 | (unique, 0x3b500, 8) | 0x79d0b8 | LOAD@0x79d0c0 |
| pRVar3 | (unique, 0x3b500, 8) | 0x79ce80 | LOAD@0x79ce88 |
| pCVar4 | (unique, 0x3b500, 8) | 0x79ca20 | PTRSUB@0x79ca24, PTRSUB@0x79ca24, PTRSUB@0x79ca28 |
| pCVar4 | (unique, 0x3b500, 8) | 0x79d3ec | PTRSUB@0x79d3f0, PTRSUB@0x79d3f0 |

### SSA Def-Use Graph

Nodes: 153 | Edges: 480

## Decompiler AST

Nodes: 6629 | Edges: 6628

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x79c8f4 | — |
| block_1 | BlockNode | B1 | 0x79d21c | — |
| block_2 | BlockNode | B2 | 0x79c930 | — |
| block_3 | BlockNode | B3 | 0x79d21c | — |
| block_4 | BlockNode | B4 | 0x79c940 | — |
| block_5 | BlockNode | B5 | 0x79c9c4 | — |
| block_6 | BlockNode | B6 | 0x79c954 | — |
| block_7 | BlockNode | B7 | 0x79c968 | — |
| block_8 | BlockNode | B8 | 0x79c978 | — |
| block_9 | BlockNode | B9 | 0x79c980 | — |
| block_10 | BlockNode | B10 | 0x79c990 | — |
| block_11 | BlockNode | B11 | 0x79c9a4 | — |
| block_12 | BlockNode | B12 | 0x79c9b8 | — |
| block_13 | BlockNode | B13 | 0x79c9b8 | — |
| block_14 | BlockNode | B14 | 0x79c9c8 | — |
| block_15 | BlockNode | B15 | 0x79ccec | — |
| block_16 | BlockNode | B16 | 0x79cf00 | — |
| block_17 | BlockNode | B17 | 0x79cd18 | — |
| block_18 | BlockNode | B18 | 0x79cf2c | — |
| block_19 | BlockNode | B19 | 0x79cf98 | — |
| block_20 | BlockNode | B20 | 0x79cf7c | — |
| block_21 | BlockNode | B21 | 0x79cfa4 | — |
| block_22 | BlockNode | B22 | 0x79d058 | — |
| block_23 | BlockNode | B23 | 0x79d060 | — |
| block_24 | BlockNode | B24 | 0x79d068 | — |
| block_25 | BlockNode | B25 | 0x79d078 | — |
| block_26 | BlockNode | B26 | 0x79d080 | — |
| block_27 | BlockNode | B27 | 0x79d08c | — |
| block_28 | BlockNode | B28 | 0x79d094 | — |
| block_29 | BlockNode | B29 | 0x79d198 | — |
| block_30 | BlockNode | B30 | 0x79d1a0 | — |
| block_31 | BlockNode | B31 | 0x79d1e0 | — |
| block_32 | BlockNode | B32 | 0x79d1e0 | — |
| block_33 | BlockNode | B33 | 0x79cd28 | — |
| block_34 | BlockNode | B34 | 0x79ce34 | — |
| block_35 | BlockNode | B35 | 0x79ce34 | — |
| block_36 | BlockNode | B36 | 0x79ce54 | — |
| block_37 | BlockNode | B37 | 0x79ce54 | — |
| block_38 | BlockNode | B38 | 0x79d0a4 | — |
| block_39 | BlockNode | B39 | 0x79d0b8 | — |
| block_40 | BlockNode | B40 | 0x79d0b8 | — |
| block_41 | BlockNode | B41 | 0x79d0ec | — |
| block_42 | BlockNode | B42 | 0x79d134 | — |
| block_43 | BlockNode | B43 | 0x79d140 | — |
| block_44 | BlockNode | B44 | 0x79d200 | — |
| block_45 | BlockNode | B45 | 0x79d14c | — |
| block_46 | BlockNode | B46 | 0x79d200 | — |
| block_47 | BlockNode | B47 | 0x79d158 | — |
| block_48 | BlockNode | B48 | 0x79d200 | — |
| block_49 | BlockNode | B49 | 0x79d164 | — |
| block_50 | BlockNode | B50 | 0x79d240 | — |
| block_51 | BlockNode | B51 | 0x79d268 | — |
| block_52 | BlockNode | B52 | 0x79ce68 | — |
| block_53 | BlockNode | B53 | 0x79ce6c | — |
| block_54 | BlockNode | B54 | 0x79ce80 | — |
| block_55 | BlockNode | B55 | 0x79ce80 | — |
| block_56 | BlockNode | B56 | 0x79ceb0 | — |
| block_57 | BlockNode | B57 | 0x79d200 | — |
| block_58 | BlockNode | B58 | 0x79c9dc | — |
| block_59 | BlockNode | B59 | 0x79d21c | — |
| block_60 | BlockNode | B60 | 0x79c9e0 | — |
| block_61 | BlockNode | B61 | 0x79d218 | — |
| block_62 | BlockNode | B62 | 0x79c9e8 | — |
| block_63 | BlockNode | B63 | 0x79d218 | — |
| block_64 | BlockNode | B64 | 0x79c9f8 | — |
| block_65 | BlockNode | B65 | 0x79ca20 | — |
| block_66 | BlockNode | B66 | 0x79ca20 | — |
| block_67 | BlockNode | B67 | 0x79d218 | — |
| block_68 | BlockNode | B68 | 0x79ca58 | — |
| block_69 | BlockNode | B69 | 0x79ca68 | — |
| block_70 | BlockNode | B70 | 0x79ca78 | — |
| block_71 | BlockNode | B71 | 0x79ca88 | — |
| block_72 | BlockNode | B72 | 0x79d218 | — |
| block_73 | BlockNode | B73 | 0x79ca98 | — |
| block_74 | BlockNode | B74 | 0x79caa8 | — |
| block_75 | BlockNode | B75 | 0x79cab8 | — |
| block_76 | BlockNode | B76 | 0x79d218 | — |
| block_77 | BlockNode | B77 | 0x79cae0 | — |
| block_78 | BlockNode | B78 | 0x79d218 | — |
| block_79 | BlockNode | B79 | 0x79caf0 | — |
| block_80 | BlockNode | B80 | 0x79cb0c | — |
| block_81 | BlockNode | B81 | 0x79cb1c | — |
| block_82 | BlockNode | B82 | 0x79cb34 | — |
| block_83 | BlockNode | B83 | 0x79cb4c | — |
| block_84 | BlockNode | B84 | 0x79cb64 | — |
| block_85 | BlockNode | B85 | 0x79cb7c | — |
| block_86 | BlockNode | B86 | 0x79cba4 | — |
| block_87 | BlockNode | B87 | 0x79cbb0 | — |
| block_88 | BlockNode | B88 | 0x79cbc8 | — |
| block_89 | BlockNode | B89 | 0x79cbd8 | — |
| block_90 | BlockNode | B90 | 0x79cbe0 | — |
| block_91 | BlockNode | B91 | 0x79cbec | — |
| block_92 | BlockNode | B92 | 0x79cc00 | — |
| block_93 | BlockNode | B93 | 0x79cc14 | — |
| block_94 | BlockNode | B94 | 0x79cc14 | — |
| block_95 | BlockNode | B95 | 0x79cc20 | — |
| block_96 | BlockNode | B96 | 0x79cc28 | — |
| block_97 | BlockNode | B97 | 0x79cc2c | — |
| block_98 | BlockNode | B98 | 0x79cc48 | — |
| block_99 | BlockNode | B99 | 0x79cc60 | — |
| block_100 | BlockNode | B100 | 0x79d21c | — |
| block_101 | BlockNode | B101 | 0x79cc68 | — |
| block_102 | BlockNode | B102 | 0x79d274 | — |
| block_103 | BlockNode | B103 | 0x79d28c | — |
| block_104 | BlockNode | B104 | 0x79d2a0 | — |
| block_105 | BlockNode | B105 | 0x79d2b4 | — |
| block_106 | BlockNode | B106 | 0x79d2c4 | — |
| block_107 | BlockNode | B107 | 0x79d2dc | — |
| block_108 | BlockNode | B108 | 0x79d2f4 | — |
| block_109 | BlockNode | B109 | 0x79d320 | — |
| block_110 | BlockNode | B110 | 0x79cc70 | — |
| block_111 | BlockNode | B111 | 0x79cc80 | — |
| block_112 | BlockNode | B112 | 0x79cc88 | — |
| block_113 | BlockNode | B113 | 0x79cc94 | — |
| block_114 | BlockNode | B114 | 0x79ccc4 | — |
| block_115 | BlockNode | B115 | 0x79d21c | — |
| block_116 | BlockNode | B116 | 0x79ccc8 | — |
| block_117 | BlockNode | B117 | 0x79d350 | — |
| block_118 | BlockNode | B118 | 0x79d21c | — |
| block_119 | BlockNode | B119 | 0x79d358 | — |
| block_120 | BlockNode | B120 | 0x79d21c | — |
| block_121 | BlockNode | B121 | 0x79d370 | — |
| block_122 | BlockNode | B122 | 0x79d21c | — |
| block_123 | BlockNode | B123 | 0x79d378 | — |
| block_124 | BlockNode | B124 | 0x79d38c | — |
| block_125 | BlockNode | B125 | 0x79d21c | — |
| block_126 | BlockNode | B126 | 0x79d3a0 | — |
| block_127 | BlockNode | B127 | 0x79d21c | — |
| block_128 | BlockNode | B128 | 0x79d3cc | — |
| block_129 | BlockNode | B129 | 0x79d3ec | — |
| block_130 | BlockNode | B130 | 0x79d3ec | — |
| block_131 | BlockNode | B131 | 0x79d21c | — |
| block_132 | BlockNode | B132 | 0x79d418 | — |
| block_133 | BlockNode | B133 | 0x79d21c | — |
| block_134 | BlockNode | B134 | 0x79d444 | — |
| block_135 | BlockNode | B135 | 0x79d454 | — |
| block_136 | BlockNode | B136 | 0x79d21c | — |
| block_137 | BlockNode | B137 | 0x79d46c | — |
| block_138 | BlockNode | B138 | 0x79d21c | — |
| block_139 | BlockNode | B139 | 0x79d484 | — |
| block_140 | BlockNode | B140 | 0x79d4a0 | — |
| block_141 | BlockNode | B141 | 0x79d21c | — |
| block_142 | BlockNode | B142 | 0x79d21c | — |
| block_143 | BlockNode | B143 | 0x79ccd0 | — |
| stmt_0 | StmtNode | assignment | 0x79c8f4 | 0 |
| expr_1 | ExprNode | (unique, 0x100017a7, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x79c8f4 | 1 |
| expr_3 | ExprNode | (unique, 0x100017af, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x79c8f4 | 2 |
| expr_5 | ExprNode | (unique, 0x100017b7, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x79c8f4 | 3 |
| expr_7 | ExprNode | (unique, 0x100017bf, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x79c8f4 | 4 |
| expr_9 | ExprNode | (unique, 0x100017c7, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x79c8f4 | 5 |
| expr_11 | ExprNode | (unique, 0x100017cf, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x79c8f4 | 6 |
| expr_13 | ExprNode | (unique, 0x10001723, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x79c8f4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000172b, 4) (ram, 0xdb2fd4, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x79c8f4 | 8 |
| expr_17 | ExprNode | (register, 0x8, 8) (unique, 0x100017a7, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x79c8f4 | 9 |
| expr_19 | ExprNode | (register, 0x8, 8) (unique, 0x100017af, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x79c8f4 | 10 |
| expr_21 | ExprNode | (register, 0x8, 8) (unique, 0x100017b7, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x79c8f4 | 11 |
| expr_23 | ExprNode | (register, 0x8, 8) (unique, 0x100017bf, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x79c8f4 | 12 |
| expr_25 | ExprNode | (register, 0x8, 8) (unique, 0x100017c7, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x79c8f4 | 13 |
| expr_27 | ExprNode | (register, 0x8, 8) (unique, 0x100017cf, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x79c924 | 14 |
| expr_29 | ExprNode | (unique, 0x24300, 4) (ram, 0xcdc590, 4), (const, 0x1f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x79c928 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x1e, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x79c92c | 16 |
| expr_33 | ExprNode | None (ram, 0x79d21c, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x79c93c | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (ram, 0x98dc1c, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x79c93c | 18 |
| expr_37 | ExprNode | None (ram, 0x79d21c, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | load | 0x79c94c | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x79c94c | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc0, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x79c950 | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x79c950 | 22 |
| expr_45 | ExprNode | None (ram, 0x79c9c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | load | 0x79c954 | 23 |
| expr_47 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x79c954 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bc0, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x79c958 | 25 |
| expr_51 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x79c968 | 26 |
| expr_53 | ExprNode | (register, 0x4068, 8) (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x79c968 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x79c968 | 28 |
| expr_57 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x34700, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x79c96c | 29 |
| expr_59 | ExprNode | (unique, 0x6db00, 8) (register, 0x4048, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x79c96c | 30 |
| expr_61 | ExprNode | (unique, 0x6df00, 8) (unique, 0x6db00, 8), (const, 0xc68, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x79c96c | 31 |
| expr_63 | ExprNode | (register, 0x4070, 8) (unique, 0x6df00, 8), (const, 0xfffffffffffffad0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x79c970 | 32 |
| expr_65 | ExprNode | (unique, 0x56900, 4) (register, 0x4048, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x79c974 | 33 |
| expr_67 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x79c974 | 34 |
| expr_69 | ExprNode | (unique, 0x10000494, 8) (unique, 0xb700, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x79c978 | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (unique, 0x1000049c, 8), (const, 0... | — | — |
| stmt_72 | StmtNode | load | 0x79c978 | 36 |
| expr_73 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x79c978 | 37 |
| expr_75 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (register, 0x4068, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x79c978 | 38 |
| expr_77 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (register, 0x4070, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x79c978 | 39 |
| expr_79 | ExprNode | (unique, 0x1000049c, 8) (register, 0x4068, 8), (unique, 0x10000494, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x79c97c | 40 |
| expr_81 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100017d7, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x79c97c | 41 |
| expr_83 | ExprNode | None (ram, 0x79c990, 1), (unique, 0x30c00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x79c97c | 42 |
| expr_85 | ExprNode | (unique, 0x100017d7, 1) (unique, 0x4b700, 1) | — | — |
| stmt_86 | StmtNode | load | 0x79c980 | 43 |
| expr_87 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (unique, 0x100004a4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x79c980 | 44 |
| expr_89 | ExprNode | (unique, 0x100004a4, 8) (ram, 0xcc3bc0, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x79c984 | 45 |
| expr_91 | ExprNode | (unique, 0x10000a94, 8) (register, 0x4088, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x79c984 | 46 |
| expr_93 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000a94, 8), (register, 0x4070, 8), (const, ... | — | — |
| stmt_94 | StmtNode | assignment | 0x79c988 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x24100, 8), (const, 0x738, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x79c98c | 48 |
| expr_97 | ExprNode | None (ram, 0x79c9a4, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x79c990 | 49 |
| expr_99 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x79c994 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (unique, 0x56900, 4), (register, 0x4068, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x79c994 | 51 |
| expr_103 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x79c998 | 52 |
| expr_105 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (const, 0xfffffffffffff398, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x79c99c | 53 |
| expr_107 | ExprNode | None (ram, 0x79c978, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | load | 0x79c9a4 | 54 |
| expr_109 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100017d8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x79c9a4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000aa4, 8) (register, 0x4088, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x79c9a4 | 56 |
| expr_113 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000aa4, 8), (register, 0x4070, 8), (const, 0... | — | — |
| stmt_114 | StmtNode | assignment | 0x79c9a4 | 57 |
| expr_115 | ExprNode | (unique, 0x100017d8, 8) (unique, 0xe300, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x79c9a8 | 58 |
| expr_117 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (register, 0x4068, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x79c9a8 | 59 |
| expr_119 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x79c9ac | 60 |
| expr_121 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x79c9b0 | 61 |
| expr_123 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49a00, 4), (const, 0x3, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x79c9b4 | 62 |
| expr_125 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x79c9b8 | 63 |
| expr_127 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x79c9b8 | 64 |
| expr_129 | ExprNode | (unique, 0x34700, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x79c9b8 | 65 |
| expr_131 | ExprNode | (unique, 0x34700, 4) (register, 0x40a0, 4), (unique, 0x34700, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x79c9bc | 66 |
| expr_133 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x79c9bc | 67 |
| expr_135 | ExprNode | None (ram, 0x79c968, 1), (unique, 0x31300, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x79c9c4 | 68 |
| expr_137 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x79c9c8 | 69 |
| expr_139 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x34700, 4), (register,... | — | — |
| stmt_140 | StmtNode | assignment | 0x79c9d4 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (ram, 0xdb2fd0, 4), (const, 0x1, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x79c9d8 | 71 |
| expr_143 | ExprNode | None (ram, 0x79ccec, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x79c9dc | 72 |
| expr_145 | ExprNode | (unique, 0x31300, 1) (ram, 0xdb2fd0, 4), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x79c9dc | 73 |
| expr_147 | ExprNode | None (ram, 0x79d21c, 1), (unique, 0x31300, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x79c9e4 | 74 |
| expr_149 | ExprNode | (unique, 0x2800, 1) (const, 0x4, 4), (register, 0x40a0, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x79c9e4 | 75 |
| expr_151 | ExprNode | None (ram, 0x79cee8, 1), (unique, 0x2800, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x79c9f4 | 76 |
| expr_153 | ExprNode | (unique, 0x31300, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x79c9f4 | 77 |
| expr_155 | ExprNode | None (ram, 0x79cee8, 1), (unique, 0x31300, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x79ca10 | 78 |
| expr_157 | ExprNode | (unique, 0x10000444, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x79ca10 | 79 |
| expr_159 | ExprNode | (unique, 0x100004ac, 8) (unique, 0x10000444, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x79ca10 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004ac, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x79ca18 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x79ca1c | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x79ca20 | 83 |
| expr_167 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x79ca20 | 84 |
| expr_169 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10001777, 8), (unique, 0x1000177f, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x79ca20 | 85 |
| expr_171 | ExprNode | (unique, 0x10001777, 8) (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x79ca20 | 86 |
| expr_173 | ExprNode | (unique, 0x1000177f, 8) (unique, 0x1000193c, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x79ca20 | 87 |
| expr_175 | ExprNode | (unique, 0x1000193c, 8) (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x79ca24 | 88 |
| expr_177 | ExprNode | (unique, 0x1000164b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x79ca24 | 89 |
| expr_179 | ExprNode | (unique, 0x10001653, 8) (unique, 0x1000164b, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x79ca24 | 90 |
| expr_181 | ExprNode | (unique, 0x1000165b, 8) (unique, 0x10001653, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x79ca24 | 91 |
| expr_183 | ExprNode | (unique, 0x10001663, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x79ca24 | 92 |
| expr_185 | ExprNode | (unique, 0x1000166b, 8) (unique, 0x10001663, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x79ca24 | 93 |
| expr_187 | ExprNode | (unique, 0x10001673, 8) (unique, 0x1000166b, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | load | 0x79ca24 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000165b, 8) | — | — |
| stmt_190 | StmtNode | load | 0x79ca24 | 95 |
| expr_191 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x10001673, 8) | — | — |
| stmt_192 | StmtNode | load | 0x79ca28 | 96 |
| expr_193 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100011e5, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x79ca28 | 97 |
| expr_195 | ExprNode | (unique, 0x10000acc, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x79ca28 | 98 |
| expr_197 | ExprNode | (unique, 0x10000ec5, 8) (unique, 0x10000acc, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x79ca28 | 99 |
| expr_199 | ExprNode | (unique, 0x100011e5, 8) (unique, 0x10000ec5, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x79ca34 | 100 |
| expr_201 | ExprNode | (register, 0x5060, 4) (unique, 0x10001944, 4), (const, 0x4428c000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x79ca34 | 101 |
| expr_203 | ExprNode | (register, 0x5064, 4) (unique, 0x10001948, 4), (const, 0xc2480000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x79ca34 | 102 |
| expr_205 | ExprNode | (unique, 0x10001944, 4) (register, 0x5000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x79ca34 | 103 |
| expr_207 | ExprNode | (unique, 0x10001948, 4) (register, 0x5004, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x79ca38 | 104 |
| expr_209 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (const, 0x44862000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x79ca3c | 105 |
| expr_211 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x79ca3c | 106 |
| expr_213 | ExprNode | (register, 0x5064, 4) (register, 0x5064, 4), (register, 0x5064, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x79ca40 | 107 |
| expr_215 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x79ca40 | 108 |
| expr_217 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x79ca48 | 109 |
| expr_219 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5064, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x79ca4c | 110 |
| expr_221 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x79ca50 | 111 |
| expr_223 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (const, 0x43480000, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x79ca54 | 112 |
| expr_225 | ExprNode | None (ram, 0x79cee8, 1), (register, 0x100, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x79ca64 | 113 |
| expr_227 | ExprNode | (unique, 0x2b00, 1) (const, 0xc52b7000, 4), (register, 0x5020, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x79ca64 | 114 |
| expr_229 | ExprNode | None (ram, 0x79ca98, 1), (unique, 0x2b00, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x79ca70 | 115 |
| expr_231 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0xc5242000, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x79ca74 | 116 |
| expr_233 | ExprNode | None (ram, 0x79ca98, 1), (register, 0x100, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x79ca84 | 117 |
| expr_235 | ExprNode | (unique, 0x2b00, 1) (const, 0x44a28000, 4), (unique, 0x1000194c, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x79ca84 | 118 |
| expr_237 | ExprNode | None (ram, 0x79ca98, 1), (unique, 0x2b00, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x79ca84 | 119 |
| expr_239 | ExprNode | (unique, 0x1000194c, 4) (register, 0x5000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x79ca90 | 120 |
| expr_241 | ExprNode | (register, 0x100, 1) (unique, 0x10001950, 4), (const, 0x45098000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x79ca90 | 121 |
| expr_243 | ExprNode | (unique, 0x10001950, 4) (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x79ca94 | 122 |
| expr_245 | ExprNode | None (ram, 0x79cee8, 1), (register, 0x100, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x79caa4 | 123 |
| expr_247 | ExprNode | (unique, 0x2b00, 1) (const, 0xc4d08000, 4), (register, 0x5020, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x79caa4 | 124 |
| expr_249 | ExprNode | None (ram, 0x79cae0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x79cab0 | 125 |
| expr_251 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0xc48c4000, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x79cab4 | 126 |
| expr_253 | ExprNode | None (ram, 0x79cae0, 1), (register, 0x100, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x79cacc | 127 |
| expr_255 | ExprNode | (unique, 0x5a00, 1) (const, 0x44074000, 4), (unique, 0x10001954, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x79cacc | 128 |
| expr_257 | ExprNode | (unique, 0x10001954, 4) (register, 0x5000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x79cad0 | 129 |
| expr_259 | ExprNode | (register, 0x100, 1) (unique, 0x10001958, 4), (const, 0x448bc000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x79cad0 | 130 |
| expr_261 | ExprNode | (unique, 0x10001958, 4) (register, 0x5000, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x79cadc | 131 |
| expr_263 | ExprNode | None (ram, 0x79cee8, 1), (unique, 0x10001636, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x79cadc | 132 |
| expr_265 | ExprNode | (unique, 0x10001636, 1) (unique, 0x5a00, 1), (register, 0x100, 1) | — | — |
| stmt_266 | StmtNode | branch | 0x79caec | 133 |
| expr_267 | ExprNode | None (ram, 0x79cee8, 1), (ram, 0xca8926, 1) | — | — |
| stmt_268 | StmtNode | call | 0x79caf4 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x79caf4 | 135 |
| expr_271 | ExprNode | (ram, 0x98dc1c, 1) (ram, 0x98dc1c, 1), (const, 0x1e9, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x79caf4 | 136 |
| expr_273 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x1e9, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x79caf4 | 137 |
| expr_275 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1e9, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x79caf4 | 138 |
| expr_277 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x1e9, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x79caf4 | 139 |
| expr_279 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x1e9, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x79caf4 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e9, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x79caf4 | 141 |
| expr_283 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x1e9, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x79caf4 | 142 |
| expr_285 | ExprNode | (ram, 0xd90a1c, 1) (ram, 0xd90a1c, 1), (const, 0x1e9, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x79caf4 | 143 |
| expr_287 | ExprNode | (ram, 0xdb2fd0, 4) (ram, 0xdb2fd0, 4), (const, 0x1e9, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x79caf4 | 144 |
| expr_289 | ExprNode | (ram, 0xdb2fd4, 4) (ram, 0xdb2fd4, 4), (const, 0x1e9, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x79caf4 | 145 |
| expr_291 | ExprNode | (ram, 0xdb2fd8, 4) (ram, 0xdb2fd8, 4), (const, 0x1e9, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x79caf4 | 146 |
| expr_293 | ExprNode | (ram, 0xe216f0, 2) (ram, 0xe216f0, 2), (const, 0x1e9, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x79caf4 | 147 |
| expr_295 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (const, 0x1e9, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x79caf4 | 148 |
| expr_297 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x1e9, 4) | — | — |
| stmt_298 | StmtNode | load | 0x79caf8 | 149 |
| expr_299 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x79caf8 | 150 |
| expr_301 | ExprNode | (unique, 0x100004cc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x79caf8 | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004cc, 8), (const, 0x540, 8) | — | — |
| stmt_304 | StmtNode | load | 0x79cafc | 152 |
| expr_305 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100004dc, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x79cafc | 153 |
| expr_307 | ExprNode | (unique, 0x100004dc, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | load | 0x79cb00 | 154 |
| expr_309 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x79cb00 | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x79cb08 | 156 |
| expr_313 | ExprNode | (unique, 0x2400, 1) (const, 0x3, 4), (unique, 0x1000195c, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x79cb08 | 157 |
| expr_315 | ExprNode | None (ram, 0x79cc60, 1), (unique, 0x2400, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x79cb08 | 158 |
| expr_317 | ExprNode | (unique, 0x1000195c, 4) (unique, 0x48f00, 4) | — | — |
| stmt_318 | StmtNode | call | 0x79cb14 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_320 | StmtNode | assignment | 0x79cb14 | 160 |
| expr_321 | ExprNode | (ram, 0x98dc1c, 1) (ram, 0x98dc1c, 1), (const, 0x201, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x79cb14 | 161 |
| expr_323 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x201, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x79cb14 | 162 |
| expr_325 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x201, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x79cb14 | 163 |
| expr_327 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x201, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x79cb14 | 164 |
| expr_329 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x201, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x79cb14 | 165 |
| expr_331 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x201, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x79cb14 | 166 |
| expr_333 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x201, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x79cb14 | 167 |
| expr_335 | ExprNode | (ram, 0xd90a1c, 1) (ram, 0xd90a1c, 1), (const, 0x201, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x79cb14 | 168 |
| expr_337 | ExprNode | (ram, 0xdb2fd0, 4) (ram, 0xdb2fd0, 4), (const, 0x201, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x79cb14 | 169 |
| expr_339 | ExprNode | (ram, 0xdb2fd4, 4) (ram, 0xdb2fd4, 4), (const, 0x201, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x79cb14 | 170 |
| expr_341 | ExprNode | (ram, 0xdb2fd8, 4) (ram, 0xdb2fd8, 4), (const, 0x201, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x79cb14 | 171 |
| expr_343 | ExprNode | (ram, 0xe216f0, 2) (ram, 0xe216f0, 2), (const, 0x201, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x79cb14 | 172 |
| expr_345 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (const, 0x201, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x79cb14 | 173 |
| expr_347 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x201, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x79cb18 | 174 |
| expr_349 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | branch | 0x79cb18 | 175 |
| expr_351 | ExprNode | None (ram, 0x79cc60, 1), (unique, 0x31600, 1) | — | — |
| stmt_352 | StmtNode | call | 0x79cb24 | 176 |
| expr_353 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_354 | StmtNode | assignment | 0x79cb24 | 177 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x79c8f4 | (unique, 0x100017a7, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x100017a7, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 1 | 0x79c8f4 | (unique, 0x100017af, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x100017af, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 2 | 0x79c8f4 | (unique, 0x100017b7, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x100017b7, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 3 | 0x79c8f4 | (unique, 0x100017bf, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x100017bf, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 4 | 0x79c8f4 | (unique, 0x100017c7, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x100017c7, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 5 | 0x79c8f4 | (unique, 0x100017cf, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x100017cf, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 6 | 0x79c8f4 | (unique, 0x10001723, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10001723, 4) | (ram, 0xcdc558, 4) | inferred |
| 7 | 0x79c8f4 | (unique, 0x1000172b, 4) = copy((ram, 0xdb2fd4, 4)) | (unique, 0x1000172b, 4) | (ram, 0xdb2fd4, 4) | inferred |
| 8 | 0x79c8f4 | (register, 0x8, 8) = cast((unique, 0x100017a7, 8)) | (register, 0x8, 8) | (unique, 0x100017a7, 8) | inferred |
| 9 | 0x79c8f4 | (register, 0x8, 8) = cast((unique, 0x100017af, 8)) | (register, 0x8, 8) | (unique, 0x100017af, 8) | inferred |
| 10 | 0x79c8f4 | (register, 0x8, 8) = cast((unique, 0x100017b7, 8)) | (register, 0x8, 8) | (unique, 0x100017b7, 8) | inferred |
| 11 | 0x79c8f4 | (register, 0x8, 8) = cast((unique, 0x100017bf, 8)) | (register, 0x8, 8) | (unique, 0x100017bf, 8) | inferred |
| 12 | 0x79c8f4 | (register, 0x8, 8) = cast((unique, 0x100017c7, 8)) | (register, 0x8, 8) | (unique, 0x100017c7, 8) | inferred |
| 13 | 0x79c8f4 | (register, 0x8, 8) = cast((unique, 0x100017cf, 8)) | (register, 0x8, 8) | (unique, 0x100017cf, 8) | inferred |
| 14 | 0x79c924 | (unique, 0x24300, 4) = int_and((ram, 0xcdc590, 4), (const, 0x1f, 4)) | (unique, 0x24300, 4) | (ram, 0xcdc590, 4), (const, 0x1f, 4) | inferred |
| 15 | 0x79c928 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x1e, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x1e, 4) | inferred |
| 16 | 0x79c92c | if ((register, 0x108, 1)) goto (ram, 0x79d21c, 1) |  | (ram, 0x79d21c, 1), (register, 0x108, 1) | inferred |
| 17 | 0x79c93c | (unique, 0x31500, 1) = bool_negate((ram, 0x98dc1c, 1)) | (unique, 0x31500, 1) | (ram, 0x98dc1c, 1) | inferred |
| 18 | 0x79c93c | if ((unique, 0x31500, 1)) goto (ram, 0x79d21c, 1) |  | (ram, 0x79d21c, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x79c94c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x79c94c | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc0, 8), (const, 0x10, 8) | inferred |
| 21 | 0x79c950 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 22 | 0x79c950 | if ((unique, 0x31500, 1)) goto (ram, 0x79c9c4, 1) |  | (ram, 0x79c9c4, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x79c954 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x79c954 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bc0, 8), (const, 0x8, 8) | inferred |
| 25 | 0x79c958 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x79c968 | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 27 | 0x79c968 | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 28 | 0x79c968 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x34700, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x34700, 4) | inferred |
| 29 | 0x79c96c | (unique, 0x6db00, 8) = int_sext((register, 0x4048, 4)) | (unique, 0x6db00, 8) | (register, 0x4048, 4) | inferred |
| 30 | 0x79c96c | (unique, 0x6df00, 8) = int_mult((unique, 0x6db00, 8), (const, 0xc68, 8)) | (unique, 0x6df00, 8) | (unique, 0x6db00, 8), (const, 0xc68, 8) | inferred |
| 31 | 0x79c96c | (register, 0x4070, 8) = (unique, 0x6df00, 8) + (const, 0xfffffffffffffad0, 8) | (register, 0x4070, 8) | (unique, 0x6df00, 8), (const, 0xfffffffffffffad0, 8) | exact |
| 32 | 0x79c970 | (unique, 0x56900, 4) = int_2comp((register, 0x4048, 4)) | (unique, 0x56900, 4) | (register, 0x4048, 4) | inferred |
| 33 | 0x79c974 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 34 | 0x79c974 | (unique, 0x10000494, 8) = (unique, 0xb700, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x10000494, 8) | (unique, 0xb700, 8), (const, 0xffffffffffffffff, 8) | exact |
| 35 | 0x79c978 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (unique, 0x1000049c, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (unique, 0x1000049c, 8), (const, 0x1, 8) | inferred |
| 36 | 0x79c978 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 37 | 0x79c978 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8) | inferred |
| 38 | 0x79c978 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (register, 0x4070, 8) | inferred |
| 39 | 0x79c978 | (unique, 0x1000049c, 8) = (register, 0x4068, 8) + (unique, 0x10000494, 8) | (unique, 0x1000049c, 8) | (register, 0x4068, 8), (unique, 0x10000494, 8) | exact |
| 40 | 0x79c97c | (unique, 0x30c00, 1) = int_sless((unique, 0x100017d7, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100017d7, 1), (const, 0x0, 1) | inferred |
| 41 | 0x79c97c | if ((unique, 0x30c00, 1)) goto (ram, 0x79c990, 1) |  | (ram, 0x79c990, 1), (unique, 0x30c00, 1) | inferred |
| 42 | 0x79c97c | (unique, 0x100017d7, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100017d7, 1) | (unique, 0x4b700, 1) | inferred |
| 43 | 0x79c980 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x100004a4, 8) | exact |
| 44 | 0x79c980 | (unique, 0x100004a4, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x0, 8)) | (unique, 0x100004a4, 8) | (ram, 0xcc3bc0, 8), (const, 0x0, 8) | inferred |
| 45 | 0x79c984 | (unique, 0x10000a94, 8) = ptrsub((register, 0x4088, 8), (const, 0x0, 8)) | (unique, 0x10000a94, 8) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 46 | 0x79c984 | (unique, 0x24100, 8) = ptradd((unique, 0x10000a94, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000a94, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 47 | 0x79c988 | (register, 0x108, 1) = int_equal((unique, 0x24100, 8), (const, 0x738, 8)) | (register, 0x108, 1) | (unique, 0x24100, 8), (const, 0x738, 8) | inferred |
| 48 | 0x79c98c | if ((register, 0x108, 1)) goto (ram, 0x79c9a4, 1) |  | (ram, 0x79c9a4, 1), (register, 0x108, 1) | inferred |
| 49 | 0x79c990 | (register, 0x4068, 8) = (register, 0x4068, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffff, 8) | exact |
| 50 | 0x79c994 | (register, 0x108, 1) = int_equal((unique, 0x56900, 4), (register, 0x4068, 4)) | (register, 0x108, 1) | (unique, 0x56900, 4), (register, 0x4068, 4) | inferred |
| 51 | 0x79c994 | (register, 0x4068, 4) = subpiece((register, 0x4068, 8), (const, 0x0, 4)) | (register, 0x4068, 4) | (register, 0x4068, 8), (const, 0x0, 4) | inferred |
| 52 | 0x79c998 | (register, 0x4070, 8) = (register, 0x4070, 8) + (const, 0xfffffffffffff398, 8) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0xfffffffffffff398, 8) | exact |
| 53 | 0x79c99c | if ((register, 0x108, 1)) goto (ram, 0x79c978, 1) |  | (ram, 0x79c978, 1), (register, 0x108, 1) | inferred |
| 54 | 0x79c9a4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100017d8, 8) | exact |
| 55 | 0x79c9a4 | (unique, 0x10000aa4, 8) = ptrsub((register, 0x4088, 8), (const, 0x0, 8)) | (unique, 0x10000aa4, 8) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 56 | 0x79c9a4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000aa4, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000aa4, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 57 | 0x79c9a4 | (unique, 0x100017d8, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100017d8, 8) | (unique, 0xe300, 8) | inferred |
| 58 | 0x79c9a8 | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (register, 0x4068, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (register, 0x4068, 4) | exact |
| 59 | 0x79c9a8 | (register, 0x4068, 4) = subpiece((register, 0x4068, 8), (const, 0x0, 4)) | (register, 0x4068, 4) | (register, 0x4068, 8), (const, 0x0, 4) | inferred |
| 60 | 0x79c9ac | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0xffffffff, 4) | exact |
| 61 | 0x79c9b0 | (unique, 0x78c00, 4) = (unique, 0x49a00, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (unique, 0x49a00, 4), (const, 0x3, 4) | exact |
| 62 | 0x79c9b4 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 63 | 0x79c9b8 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 64 | 0x79c9b8 | (unique, 0x34700, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 65 | 0x79c9b8 | (unique, 0x34700, 4) = phi((register, 0x40a0, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x40a0, 4), (unique, 0x34700, 4) | inferred |
| 66 | 0x79c9bc | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 67 | 0x79c9bc | if ((unique, 0x31300, 1)) goto (ram, 0x79c968, 1) |  | (ram, 0x79c968, 1), (unique, 0x31300, 1) | inferred |
| 68 | 0x79c9c4 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 69 | 0x79c9c8 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x34700, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x34700, 4), (register, 0x40a0, 4) | inferred |
| 70 | 0x79c9d4 | (register, 0x108, 1) = int_equal((ram, 0xdb2fd0, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (ram, 0xdb2fd0, 4), (const, 0x1, 4) | inferred |
| 71 | 0x79c9d8 | if ((register, 0x108, 1)) goto (ram, 0x79ccec, 1) |  | (ram, 0x79ccec, 1), (register, 0x108, 1) | inferred |
| 72 | 0x79c9dc | (unique, 0x31300, 1) = int_notequal((ram, 0xdb2fd0, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xdb2fd0, 4), (const, 0x0, 4) | inferred |
| 73 | 0x79c9dc | if ((unique, 0x31300, 1)) goto (ram, 0x79d21c, 1) |  | (ram, 0x79d21c, 1), (unique, 0x31300, 1) | inferred |
| 74 | 0x79c9e4 | (unique, 0x2800, 1) = int_sless((const, 0x4, 4), (register, 0x40a0, 4)) | (unique, 0x2800, 1) | (const, 0x4, 4), (register, 0x40a0, 4) | inferred |
| 75 | 0x79c9e4 | if ((unique, 0x2800, 1)) goto (ram, 0x79cee8, 1) |  | (ram, 0x79cee8, 1), (unique, 0x2800, 1) | inferred |
| 76 | 0x79c9f4 | (unique, 0x31300, 1) = int_notequal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 77 | 0x79c9f4 | if ((unique, 0x31300, 1)) goto (ram, 0x79cee8, 1) |  | (ram, 0x79cee8, 1), (unique, 0x31300, 1) | inferred |
| 78 | 0x79ca10 | (unique, 0x10000444, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000444, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 79 | 0x79ca10 | (unique, 0x100004ac, 8) = ptrsub((unique, 0x10000444, 8), (const, 0x0, 8)) | (unique, 0x100004ac, 8) | (unique, 0x10000444, 8), (const, 0x0, 8) | inferred |
| 80 | 0x79ca10 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004ac, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004ac, 8), (const, 0x8, 8) | inferred |
| 81 | 0x79ca18 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 82 | 0x79ca1c | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 83 | 0x79ca20 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 84 | 0x79ca20 | (unique, 0x3b500, 8) = phi((unique, 0x10001777, 8), (unique, 0x1000177f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10001777, 8), (unique, 0x1000177f, 8) | inferred |
| 85 | 0x79ca20 | (unique, 0x10001777, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001777, 8) | (unique, 0x23700, 8) | inferred |
| 86 | 0x79ca20 | (unique, 0x1000177f, 8) = copy((unique, 0x1000193c, 8)) | (unique, 0x1000177f, 8) | (unique, 0x1000193c, 8) | inferred |
| 87 | 0x79ca20 | (unique, 0x1000193c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000193c, 8) | (unique, 0x23700, 8) | inferred |
| 88 | 0x79ca24 | (unique, 0x1000164b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000164b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 89 | 0x79ca24 | (unique, 0x10001653, 8) = ptrsub((unique, 0x1000164b, 8), (const, 0x0, 8)) | (unique, 0x10001653, 8) | (unique, 0x1000164b, 8), (const, 0x0, 8) | inferred |
| 90 | 0x79ca24 | (unique, 0x1000165b, 8) = ptrsub((unique, 0x10001653, 8), (const, 0x4, 8)) | (unique, 0x1000165b, 8) | (unique, 0x10001653, 8), (const, 0x4, 8) | inferred |
| 91 | 0x79ca24 | (unique, 0x10001663, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10001663, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 92 | 0x79ca24 | (unique, 0x1000166b, 8) = ptrsub((unique, 0x10001663, 8), (const, 0x0, 8)) | (unique, 0x1000166b, 8) | (unique, 0x10001663, 8), (const, 0x0, 8) | inferred |
| 93 | 0x79ca24 | (unique, 0x10001673, 8) = ptrsub((unique, 0x1000166b, 8), (const, 0x8, 8)) | (unique, 0x10001673, 8) | (unique, 0x1000166b, 8), (const, 0x8, 8) | inferred |
| 94 | 0x79ca24 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000165b, 8) | exact |
| 95 | 0x79ca24 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10001673, 8) | exact |
| 96 | 0x79ca28 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100011e5, 8) | exact |
| 97 | 0x79ca28 | (unique, 0x10000acc, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000acc, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 98 | 0x79ca28 | (unique, 0x10000ec5, 8) = ptrsub((unique, 0x10000acc, 8), (const, 0x0, 8)) | (unique, 0x10000ec5, 8) | (unique, 0x10000acc, 8), (const, 0x0, 8) | inferred |
| 99 | 0x79ca28 | (unique, 0x100011e5, 8) = ptrsub((unique, 0x10000ec5, 8), (const, 0x0, 8)) | (unique, 0x100011e5, 8) | (unique, 0x10000ec5, 8), (const, 0x0, 8) | inferred |
| 100 | 0x79ca34 | (register, 0x5060, 4) = float_add((unique, 0x10001944, 4), (const, 0x4428c000, 4)) | (register, 0x5060, 4) | (unique, 0x10001944, 4), (const, 0x4428c000, 4) | inferred |
| 101 | 0x79ca34 | (register, 0x5064, 4) = float_add((unique, 0x10001948, 4), (const, 0xc2480000, 4)) | (register, 0x5064, 4) | (unique, 0x10001948, 4), (const, 0xc2480000, 4) | inferred |
| 102 | 0x79ca34 | (unique, 0x10001944, 4) = cast((register, 0x5000, 4)) | (unique, 0x10001944, 4) | (register, 0x5000, 4) | inferred |
| 103 | 0x79ca34 | (unique, 0x10001948, 4) = cast((register, 0x5004, 4)) | (unique, 0x10001948, 4) | (register, 0x5004, 4) | inferred |
| 104 | 0x79ca38 | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (const, 0x44862000, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (const, 0x44862000, 4) | inferred |
| 105 | 0x79ca3c | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 106 | 0x79ca3c | (register, 0x5064, 4) = float_mult((register, 0x5064, 4), (register, 0x5064, 4)) | (register, 0x5064, 4) | (register, 0x5064, 4), (register, 0x5064, 4) | inferred |
| 107 | 0x79ca40 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 108 | 0x79ca40 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 109 | 0x79ca48 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5064, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5064, 4) | inferred |
| 110 | 0x79ca4c | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 111 | 0x79ca50 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x43480000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x43480000, 4) | inferred |
| 112 | 0x79ca54 | if ((register, 0x100, 1)) goto (ram, 0x79cee8, 1) |  | (ram, 0x79cee8, 1), (register, 0x100, 1) | inferred |
| 113 | 0x79ca64 | (unique, 0x2b00, 1) = float_less((const, 0xc52b7000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0xc52b7000, 4), (register, 0x5020, 4) | inferred |
| 114 | 0x79ca64 | if ((unique, 0x2b00, 1)) goto (ram, 0x79ca98, 1) |  | (ram, 0x79ca98, 1), (unique, 0x2b00, 1) | inferred |
| 115 | 0x79ca70 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0xc5242000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0xc5242000, 4) | inferred |
| 116 | 0x79ca74 | if ((register, 0x100, 1)) goto (ram, 0x79ca98, 1) |  | (ram, 0x79ca98, 1), (register, 0x100, 1) | inferred |
| 117 | 0x79ca84 | (unique, 0x2b00, 1) = float_less((const, 0x44a28000, 4), (unique, 0x1000194c, 4)) | (unique, 0x2b00, 1) | (const, 0x44a28000, 4), (unique, 0x1000194c, 4) | inferred |
| 118 | 0x79ca84 | if ((unique, 0x2b00, 1)) goto (ram, 0x79ca98, 1) |  | (ram, 0x79ca98, 1), (unique, 0x2b00, 1) | inferred |
| 119 | 0x79ca84 | (unique, 0x1000194c, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000194c, 4) | (register, 0x5000, 4) | inferred |
| 120 | 0x79ca90 | (register, 0x100, 1) = float_less((unique, 0x10001950, 4), (const, 0x45098000, 4)) | (register, 0x100, 1) | (unique, 0x10001950, 4), (const, 0x45098000, 4) | inferred |
| 121 | 0x79ca90 | (unique, 0x10001950, 4) = cast((register, 0x5000, 4)) | (unique, 0x10001950, 4) | (register, 0x5000, 4) | inferred |
| 122 | 0x79ca94 | if ((register, 0x100, 1)) goto (ram, 0x79cee8, 1) |  | (ram, 0x79cee8, 1), (register, 0x100, 1) | inferred |
| 123 | 0x79caa4 | (unique, 0x2b00, 1) = float_less((const, 0xc4d08000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0xc4d08000, 4), (register, 0x5020, 4) | inferred |
| 124 | 0x79caa4 | if ((unique, 0x2b00, 1)) goto (ram, 0x79cae0, 1) |  | (ram, 0x79cae0, 1), (unique, 0x2b00, 1) | inferred |
| 125 | 0x79cab0 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0xc48c4000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0xc48c4000, 4) | inferred |
| 126 | 0x79cab4 | if ((register, 0x100, 1)) goto (ram, 0x79cae0, 1) |  | (ram, 0x79cae0, 1), (register, 0x100, 1) | inferred |
| 127 | 0x79cacc | (unique, 0x5a00, 1) = float_less((const, 0x44074000, 4), (unique, 0x10001954, 4)) | (unique, 0x5a00, 1) | (const, 0x44074000, 4), (unique, 0x10001954, 4) | inferred |
| 128 | 0x79cacc | (unique, 0x10001954, 4) = cast((register, 0x5000, 4)) | (unique, 0x10001954, 4) | (register, 0x5000, 4) | inferred |
| 129 | 0x79cad0 | (register, 0x100, 1) = float_less((unique, 0x10001958, 4), (const, 0x448bc000, 4)) | (register, 0x100, 1) | (unique, 0x10001958, 4), (const, 0x448bc000, 4) | inferred |
| 130 | 0x79cad0 | (unique, 0x10001958, 4) = cast((register, 0x5000, 4)) | (unique, 0x10001958, 4) | (register, 0x5000, 4) | inferred |
| 131 | 0x79cadc | if ((unique, 0x10001636, 1)) goto (ram, 0x79cee8, 1) |  | (ram, 0x79cee8, 1), (unique, 0x10001636, 1) | inferred |
| 132 | 0x79cadc | (unique, 0x10001636, 1) = bool_and((unique, 0x5a00, 1), (register, 0x100, 1)) | (unique, 0x10001636, 1) | (unique, 0x5a00, 1), (register, 0x100, 1) | inferred |
| 133 | 0x79caec | if ((ram, 0xca8926, 1)) goto (ram, 0x79cee8, 1) |  | (ram, 0x79cee8, 1), (ram, 0xca8926, 1) | inferred |
| 134 | 0x79caf4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 135 | 0x79caf4 | (ram, 0x98dc1c, 1) = indirect((ram, 0x98dc1c, 1), (const, 0x1e9, 4)) | (ram, 0x98dc1c, 1) | (ram, 0x98dc1c, 1), (const, 0x1e9, 4) | inferred |
| 136 | 0x79caf4 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x1e9, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x1e9, 4) | inferred |
| 137 | 0x79caf4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1e9, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1e9, 4) | inferred |
| 138 | 0x79caf4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1e9, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1e9, 4) | inferred |
| 139 | 0x79caf4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1e9, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1e9, 4) | inferred |
| 140 | 0x79caf4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e9, 4) | inferred |
| 141 | 0x79caf4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1e9, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1e9, 4) | inferred |
| 142 | 0x79caf4 | (ram, 0xd90a1c, 1) = indirect((ram, 0xd90a1c, 1), (const, 0x1e9, 4)) | (ram, 0xd90a1c, 1) | (ram, 0xd90a1c, 1), (const, 0x1e9, 4) | inferred |
| 143 | 0x79caf4 | (ram, 0xdb2fd0, 4) = indirect((ram, 0xdb2fd0, 4), (const, 0x1e9, 4)) | (ram, 0xdb2fd0, 4) | (ram, 0xdb2fd0, 4), (const, 0x1e9, 4) | inferred |
| 144 | 0x79caf4 | (ram, 0xdb2fd4, 4) = indirect((ram, 0xdb2fd4, 4), (const, 0x1e9, 4)) | (ram, 0xdb2fd4, 4) | (ram, 0xdb2fd4, 4), (const, 0x1e9, 4) | inferred |
| 145 | 0x79caf4 | (ram, 0xdb2fd8, 4) = indirect((ram, 0xdb2fd8, 4), (const, 0x1e9, 4)) | (ram, 0xdb2fd8, 4) | (ram, 0xdb2fd8, 4), (const, 0x1e9, 4) | inferred |
| 146 | 0x79caf4 | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x1e9, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x1e9, 4) | inferred |
| 147 | 0x79caf4 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x1e9, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x1e9, 4) | inferred |
| 148 | 0x79caf4 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x1e9, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x1e9, 4) | inferred |
| 149 | 0x79caf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 150 | 0x79caf8 | (unique, 0x100004cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x79caf8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004cc, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100004cc, 8), (const, 0x540, 8) | inferred |
| 152 | 0x79cafc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004dc, 8) | exact |
| 153 | 0x79cafc | (unique, 0x100004dc, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004dc, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 154 | 0x79cb00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 155 | 0x79cb00 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 156 | 0x79cb08 | (unique, 0x2400, 1) = int_sless((const, 0x3, 4), (unique, 0x1000195c, 4)) | (unique, 0x2400, 1) | (const, 0x3, 4), (unique, 0x1000195c, 4) | inferred |
| 157 | 0x79cb08 | if ((unique, 0x2400, 1)) goto (ram, 0x79cc60, 1) |  | (ram, 0x79cc60, 1), (unique, 0x2400, 1) | inferred |
| 158 | 0x79cb08 | (unique, 0x1000195c, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000195c, 4) | (unique, 0x48f00, 4) | inferred |
| 159 | 0x79cb14 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 160 | 0x79cb14 | (ram, 0x98dc1c, 1) = indirect((ram, 0x98dc1c, 1), (const, 0x201, 4)) | (ram, 0x98dc1c, 1) | (ram, 0x98dc1c, 1), (const, 0x201, 4) | inferred |
| 161 | 0x79cb14 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x201, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x201, 4) | inferred |
| 162 | 0x79cb14 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x201, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x201, 4) | inferred |
| 163 | 0x79cb14 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x201, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x201, 4) | inferred |
| 164 | 0x79cb14 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x201, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x201, 4) | inferred |
| 165 | 0x79cb14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x201, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x201, 4) | inferred |
| 166 | 0x79cb14 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x201, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x201, 4) | inferred |
| 167 | 0x79cb14 | (ram, 0xd90a1c, 1) = indirect((ram, 0xd90a1c, 1), (const, 0x201, 4)) | (ram, 0xd90a1c, 1) | (ram, 0xd90a1c, 1), (const, 0x201, 4) | inferred |
| 168 | 0x79cb14 | (ram, 0xdb2fd0, 4) = indirect((ram, 0xdb2fd0, 4), (const, 0x201, 4)) | (ram, 0xdb2fd0, 4) | (ram, 0xdb2fd0, 4), (const, 0x201, 4) | inferred |
| 169 | 0x79cb14 | (ram, 0xdb2fd4, 4) = indirect((ram, 0xdb2fd4, 4), (const, 0x201, 4)) | (ram, 0xdb2fd4, 4) | (ram, 0xdb2fd4, 4), (const, 0x201, 4) | inferred |
| 170 | 0x79cb14 | (ram, 0xdb2fd8, 4) = indirect((ram, 0xdb2fd8, 4), (const, 0x201, 4)) | (ram, 0xdb2fd8, 4) | (ram, 0xdb2fd8, 4), (const, 0x201, 4) | inferred |
| 171 | 0x79cb14 | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x201, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x201, 4) | inferred |
| 172 | 0x79cb14 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x201, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x201, 4) | inferred |
| 173 | 0x79cb14 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x201, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x201, 4) | inferred |
| 174 | 0x79cb18 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 175 | 0x79cb18 | if ((unique, 0x31600, 1)) goto (ram, 0x79cc60, 1) |  | (ram, 0x79cc60, 1), (unique, 0x31600, 1) | inferred |
| 176 | 0x79cb24 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 177 | 0x79cb24 | (ram, 0x98dc1c, 1) = indirect((ram, 0x98dc1c, 1), (const, 0x208, 4)) | (ram, 0x98dc1c, 1) | (ram, 0x98dc1c, 1), (const, 0x208, 4) | inferred |
| 178 | 0x79cb24 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x208, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x208, 4) | inferred |
| 179 | 0x79cb24 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x208, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x208, 4) | inferred |
| 180 | 0x79cb24 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x208, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x208, 4) | inferred |
| 181 | 0x79cb24 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x208, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x208, 4) | inferred |
| 182 | 0x79cb24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x208, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x208, 4) | inferred |
| 183 | 0x79cb24 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x208, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x208, 4) | inferred |
| 184 | 0x79cb24 | (ram, 0xd90a1c, 1) = indirect((ram, 0xd90a1c, 1), (const, 0x208, 4)) | (ram, 0xd90a1c, 1) | (ram, 0xd90a1c, 1), (const, 0x208, 4) | inferred |
| 185 | 0x79cb24 | (ram, 0xdb2fd0, 4) = indirect((ram, 0xdb2fd0, 4), (const, 0x208, 4)) | (ram, 0xdb2fd0, 4) | (ram, 0xdb2fd0, 4), (const, 0x208, 4) | inferred |
| 186 | 0x79cb24 | (ram, 0xdb2fd4, 4) = indirect((ram, 0xdb2fd4, 4), (const, 0x208, 4)) | (ram, 0xdb2fd4, 4) | (ram, 0xdb2fd4, 4), (const, 0x208, 4) | inferred |
| 187 | 0x79cb24 | (ram, 0xdb2fd8, 4) = indirect((ram, 0xdb2fd8, 4), (const, 0x208, 4)) | (ram, 0xdb2fd8, 4) | (ram, 0xdb2fd8, 4), (const, 0x208, 4) | inferred |
| 188 | 0x79cb24 | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x208, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x208, 4) | inferred |
| 189 | 0x79cb24 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x208, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x208, 4) | inferred |
| 190 | 0x79cb24 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x208, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x208, 4) | inferred |
| 191 | 0x79cb28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 192 | 0x79cb28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 193 | 0x79cb2c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 194 | 0x79cb30 | if ((register, 0x108, 1)) goto (ram, 0x79cb4c, 1) |  | (ram, 0x79cb4c, 1), (register, 0x108, 1) | inferred |
| 195 | 0x79cb3c | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 196 | 0x79cb3c | (ram, 0x98dc1c, 1) = indirect((ram, 0x98dc1c, 1), (const, 0x21b, 4)) | (ram, 0x98dc1c, 1) | (ram, 0x98dc1c, 1), (const, 0x21b, 4) | inferred |
| 197 | 0x79cb3c | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x21b, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x21b, 4) | inferred |
| 198 | 0x79cb3c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x21b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x21b, 4) | inferred |
| 199 | 0x79cb3c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x21b, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x21b, 4) | inferred |
| 200 | 0x79cb3c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x21b, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x21b, 4) | inferred |
| 201 | 0x79cb3c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21b, 4) | inferred |
| 202 | 0x79cb3c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x21b, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x21b, 4) | inferred |
| 203 | 0x79cb3c | (ram, 0xd90a1c, 1) = indirect((ram, 0xd90a1c, 1), (const, 0x21b, 4)) | (ram, 0xd90a1c, 1) | (ram, 0xd90a1c, 1), (const, 0x21b, 4) | inferred |
| 204 | 0x79cb3c | (ram, 0xdb2fd0, 4) = indirect((ram, 0xdb2fd0, 4), (const, 0x21b, 4)) | (ram, 0xdb2fd0, 4) | (ram, 0xdb2fd0, 4), (const, 0x21b, 4) | inferred |
| 205 | 0x79cb3c | (ram, 0xdb2fd4, 4) = indirect((ram, 0xdb2fd4, 4), (const, 0x21b, 4)) | (ram, 0xdb2fd4, 4) | (ram, 0xdb2fd4, 4), (const, 0x21b, 4) | inferred |
| 206 | 0x79cb3c | (ram, 0xdb2fd8, 4) = indirect((ram, 0xdb2fd8, 4), (const, 0x21b, 4)) | (ram, 0xdb2fd8, 4) | (ram, 0xdb2fd8, 4), (const, 0x21b, 4) | inferred |
| 207 | 0x79cb3c | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x21b, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x21b, 4) | inferred |
| 208 | 0x79cb3c | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x21b, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x21b, 4) | inferred |
| 209 | 0x79cb3c | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x21b, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x21b, 4) | inferred |
| 210 | 0x79cb40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 211 | 0x79cb40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 212 | 0x79cb44 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 213 | 0x79cb48 | if ((register, 0x108, 1)) goto (ram, 0x79cc60, 1) |  | (ram, 0x79cc60, 1), (register, 0x108, 1) | inferred |
| 214 | 0x79cb4c | (ram, 0x98dc1c, 1) = phi((ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1)) | (ram, 0x98dc1c, 1) | (ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1) | inferred |
| 215 | 0x79cb4c | (ram, 0xca8926, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1) | inferred |
| 216 | 0x79cb4c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 217 | 0x79cb4c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 218 | 0x79cb4c | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 219 | 0x79cb4c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 220 | 0x79cb4c | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 221 | 0x79cb4c | (ram, 0xd90a1c, 1) = phi((ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)) | (ram, 0xd90a1c, 1) | (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1) | inferred |
| 222 | 0x79cb4c | (ram, 0xdb2fd0, 4) = phi((ram, 0xdb2fd0, 4), (ram, 0xdb2fd0, 4)) | (ram, 0xdb2fd0, 4) | (ram, 0xdb2fd0, 4), (ram, 0xdb2fd0, 4) | inferred |
| 223 | 0x79cb4c | (ram, 0xdb2fd4, 4) = phi((ram, 0xdb2fd4, 4), (ram, 0xdb2fd4, 4)) | (ram, 0xdb2fd4, 4) | (ram, 0xdb2fd4, 4), (ram, 0xdb2fd4, 4) | inferred |
| 224 | 0x79cb4c | (ram, 0xdb2fd8, 4) = phi((ram, 0xdb2fd8, 4), (ram, 0xdb2fd8, 4)) | (ram, 0xdb2fd8, 4) | (ram, 0xdb2fd8, 4), (ram, 0xdb2fd8, 4) | inferred |
| 225 | 0x79cb4c | (ram, 0xe216f0, 2) = phi((ram, 0xe216f0, 2), (ram, 0xe216f0, 2)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (ram, 0xe216f0, 2) | inferred |
| 226 | 0x79cb4c | (ram, 0xe216f2, 2) = phi((ram, 0xe216f2, 2), (ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (ram, 0xe216f2, 2) | inferred |
| 227 | 0x79cb4c | (ram, 0xe216f6, 2) = phi((ram, 0xe216f6, 2), (ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (ram, 0xe216f6, 2) | inferred |
| 228 | 0x79cb54 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 229 | 0x79cb54 | (ram, 0x98dc1c, 1) = indirect((ram, 0x98dc1c, 1), (const, 0x22f, 4)) | (ram, 0x98dc1c, 1) | (ram, 0x98dc1c, 1), (const, 0x22f, 4) | inferred |
| 230 | 0x79cb54 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x22f, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x22f, 4) | inferred |
| 231 | 0x79cb54 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x22f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x22f, 4) | inferred |
| 232 | 0x79cb54 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x22f, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x22f, 4) | inferred |
| 233 | 0x79cb54 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x22f, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x22f, 4) | inferred |
| 234 | 0x79cb54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x22f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x22f, 4) | inferred |
| 235 | 0x79cb54 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x22f, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x22f, 4) | inferred |
| 236 | 0x79cb54 | (ram, 0xd90a1c, 1) = indirect((ram, 0xd90a1c, 1), (const, 0x22f, 4)) | (ram, 0xd90a1c, 1) | (ram, 0xd90a1c, 1), (const, 0x22f, 4) | inferred |
| 237 | 0x79cb54 | (ram, 0xdb2fd0, 4) = indirect((ram, 0xdb2fd0, 4), (const, 0x22f, 4)) | (ram, 0xdb2fd0, 4) | (ram, 0xdb2fd0, 4), (const, 0x22f, 4) | inferred |
| 238 | 0x79cb54 | (ram, 0xdb2fd4, 4) = indirect((ram, 0xdb2fd4, 4), (const, 0x22f, 4)) | (ram, 0xdb2fd4, 4) | (ram, 0xdb2fd4, 4), (const, 0x22f, 4) | inferred |
| 239 | 0x79cb54 | (ram, 0xdb2fd8, 4) = indirect((ram, 0xdb2fd8, 4), (const, 0x22f, 4)) | (ram, 0xdb2fd8, 4) | (ram, 0xdb2fd8, 4), (const, 0x22f, 4) | inferred |
| 240 | 0x79cb54 | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x22f, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x22f, 4) | inferred |
| 241 | 0x79cb54 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x22f, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x22f, 4) | inferred |
| 242 | 0x79cb54 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x22f, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x22f, 4) | inferred |
| 243 | 0x79cb58 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 244 | 0x79cb58 | (unique, 0x100004f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 245 | 0x79cb58 | (unique, 0x10000ae4, 8) = ptrsub((unique, 0x100004f4, 8), (const, 0x0, 8)) | (unique, 0x10000ae4, 8) | (unique, 0x100004f4, 8), (const, 0x0, 8) | inferred |
| 246 | 0x79cb58 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000ae4, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000ae4, 8), (const, 0x32, 8) | inferred |
| 247 | 0x79cb5c | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x241, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x241, 2) | inferred |
| 248 | 0x79cb60 | if ((register, 0x108, 1)) goto (ram, 0x79cc60, 1) |  | (ram, 0x79cc60, 1), (register, 0x108, 1) | inferred |
| 249 | 0x79cb6c | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 250 | 0x79cb6c | (ram, 0x98dc1c, 1) = indirect((ram, 0x98dc1c, 1), (const, 0x242, 4)) | (ram, 0x98dc1c, 1) | (ram, 0x98dc1c, 1), (const, 0x242, 4) | inferred |
| 251 | 0x79cb6c | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x242, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x242, 4) | inferred |
| 252 | 0x79cb6c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x242, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x242, 4) | inferred |
| 253 | 0x79cb6c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x242, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x242, 4) | inferred |
| 254 | 0x79cb6c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x242, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x242, 4) | inferred |
| 255 | 0x79cb6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x242, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x242, 4) | inferred |
| 256 | 0x79cb6c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x242, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x242, 4) | inferred |
| 257 | 0x79cb6c | (ram, 0xd90a1c, 1) = indirect((ram, 0xd90a1c, 1), (const, 0x242, 4)) | (ram, 0xd90a1c, 1) | (ram, 0xd90a1c, 1), (const, 0x242, 4) | inferred |
| 258 | 0x79cb6c | (ram, 0xdb2fd0, 4) = indirect((ram, 0xdb2fd0, 4), (const, 0x242, 4)) | (ram, 0xdb2fd0, 4) | (ram, 0xdb2fd0, 4), (const, 0x242, 4) | inferred |
| 259 | 0x79cb6c | (ram, 0xdb2fd4, 4) = indirect((ram, 0xdb2fd4, 4), (const, 0x242, 4)) | (ram, 0xdb2fd4, 4) | (ram, 0xdb2fd4, 4), (const, 0x242, 4) | inferred |
| 260 | 0x79cb6c | (ram, 0xdb2fd8, 4) = indirect((ram, 0xdb2fd8, 4), (const, 0x242, 4)) | (ram, 0xdb2fd8, 4) | (ram, 0xdb2fd8, 4), (const, 0x242, 4) | inferred |
| 261 | 0x79cb6c | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x242, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x242, 4) | inferred |
| 262 | 0x79cb6c | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x242, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x242, 4) | inferred |
| 263 | 0x79cb6c | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x242, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x242, 4) | inferred |
| 264 | 0x79cb70 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 265 | 0x79cb70 | (unique, 0x10000504, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000504, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 266 | 0x79cb70 | (unique, 0x10000af4, 8) = ptrsub((unique, 0x10000504, 8), (const, 0x0, 8)) | (unique, 0x10000af4, 8) | (unique, 0x10000504, 8), (const, 0x0, 8) | inferred |
| 267 | 0x79cb70 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000af4, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000af4, 8), (const, 0x32, 8) | inferred |
| 268 | 0x79cb74 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x250, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x250, 2) | inferred |
| 269 | 0x79cb78 | if ((register, 0x108, 1)) goto (ram, 0x79cc60, 1) |  | (ram, 0x79cc60, 1), (register, 0x108, 1) | inferred |
| 270 | 0x79cb98 | (unique, 0x23d00, 4) = (ram, 0xdb2fd8, 4) + (const, 0xea60, 4) | (unique, 0x23d00, 4) | (ram, 0xdb2fd8, 4), (const, 0xea60, 4) | exact |
| 271 | 0x79cba0 | (unique, 0x2000, 1) = int_less((unique, 0x23d00, 4), (ram, 0xcdc558, 4)) | (unique, 0x2000, 1) | (unique, 0x23d00, 4), (ram, 0xcdc558, 4) | inferred |
| 272 | 0x79cba0 | if ((unique, 0x2000, 1)) goto (ram, 0x79cc60, 1) |  | (ram, 0x79cc60, 1), (unique, 0x2000, 1) | inferred |
| 273 | 0x79cba8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 274 | 0x79cba8 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc0, 8), (const, 0x10, 8) | inferred |
| 275 | 0x79cbac | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 276 | 0x79cbac | if ((unique, 0x31500, 1)) goto (ram, 0x79cc48, 1) |  | (ram, 0x79cc48, 1), (unique, 0x31500, 1) | inferred |
| 277 | 0x79cbb0 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 278 | 0x79cbb0 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bc0, 8), (const, 0x8, 8) | inferred |
| 279 | 0x79cbb4 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 280 | 0x79cbc8 | (register, 0x4078, 8) = copy((const, 0x0, 8)) | (register, 0x4078, 8) | (const, 0x0, 8) | inferred |
| 281 | 0x79cbc8 | (register, 0x4050, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x4050, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 282 | 0x79cbc8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x34700, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x34700, 4) | inferred |
| 283 | 0x79cbcc | (unique, 0x6db00, 8) = int_sext((register, 0x4050, 4)) | (unique, 0x6db00, 8) | (register, 0x4050, 4) | inferred |
| 284 | 0x79cbcc | (unique, 0x6df00, 8) = int_mult((unique, 0x6db00, 8), (const, 0xc68, 8)) | (unique, 0x6df00, 8) | (unique, 0x6db00, 8), (const, 0xc68, 8) | inferred |
| 285 | 0x79cbcc | (register, 0x4080, 8) = (unique, 0x10000397, 8) + (const, 0xfffffffffffff398, 8) | (register, 0x4080, 8) | (unique, 0x10000397, 8), (const, 0xfffffffffffff398, 8) | exact |
| 286 | 0x79cbd0 | (unique, 0xb700, 8) = int_sext((register, 0x4050, 4)) | (unique, 0xb700, 8) | (register, 0x4050, 4) | inferred |
| 287 | 0x79cbd0 | (unique, 0x10000524, 8) = (unique, 0xb700, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x10000524, 8) | (unique, 0xb700, 8), (const, 0xffffffffffffffff, 8) | exact |
| 288 | 0x79cbd4 | (unique, 0x56900, 4) = int_2comp((register, 0x4050, 4)) | (unique, 0x56900, 4) | (register, 0x4050, 4) | inferred |
| 289 | 0x79cbd4 | (unique, 0x10001797, 8) = copy((unique, 0x6df00, 8)) | (unique, 0x10001797, 8) | (unique, 0x6df00, 8) | inferred |
| 290 | 0x79cbd8 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (unique, 0x1000052c, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (unique, 0x1000052c, 8), (const, 0x1, 8) | inferred |
| 291 | 0x79cbd8 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 292 | 0x79cbd8 | (register, 0x4078, 8) = phi((register, 0x4078, 8), (register, 0x4078, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (register, 0x4078, 8) | inferred |
| 293 | 0x79cbd8 | (unique, 0x10000397, 8) = phi((unique, 0x10001797, 8), (unique, 0x1000179f, 8)) | (unique, 0x10000397, 8) | (unique, 0x10001797, 8), (unique, 0x1000179f, 8) | inferred |
| 294 | 0x79cbd8 | (unique, 0x1000052c, 8) = (register, 0x4078, 8) + (unique, 0x10000524, 8) | (unique, 0x1000052c, 8) | (register, 0x4078, 8), (unique, 0x10000524, 8) | exact |
| 295 | 0x79cbdc | (unique, 0x30c00, 1) = int_sless((unique, 0x10001960, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10001960, 1), (const, 0x0, 1) | inferred |
| 296 | 0x79cbdc | if ((unique, 0x30c00, 1)) goto (ram, 0x79cbec, 1) |  | (ram, 0x79cbec, 1), (unique, 0x30c00, 1) | inferred |
| 297 | 0x79cbdc | (unique, 0x10001960, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10001960, 1) | (unique, 0x4b700, 1) | inferred |
| 298 | 0x79cbe0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000534, 8) | exact |
| 299 | 0x79cbe0 | (unique, 0x10000534, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x0, 8)) | (unique, 0x10000534, 8) | (ram, 0xcc3bc0, 8), (const, 0x0, 8) | inferred |
| 300 | 0x79cbe4 | (unique, 0x10000b04, 8) = ptradd((register, 0x4000, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x10000b04, 8) | (register, 0x4000, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 301 | 0x79cbe4 | (unique, 0x10000b0c, 8) = ptrsub((unique, 0x10000b04, 8), (const, 0x0, 8)) | (unique, 0x10000b0c, 8) | (unique, 0x10000b04, 8), (const, 0x0, 8) | inferred |
| 302 | 0x79cbe4 | (unique, 0x24100, 8) = ptradd((unique, 0x10000b0c, 8), (unique, 0x10000397, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000b0c, 8), (unique, 0x10000397, 8), (const, 0x1, 8) | inferred |
| 303 | 0x79cbe8 | (unique, 0x31400, 1) = int_equal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 304 | 0x79cbe8 | if ((unique, 0x31400, 1)) goto (ram, 0x79cc00, 1) |  | (ram, 0x79cc00, 1), (unique, 0x31400, 1) | inferred |
| 305 | 0x79cbec | (register, 0x4078, 8) = (register, 0x4078, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4078, 8) | (register, 0x4078, 8), (const, 0xffffffffffffffff, 8) | exact |
| 306 | 0x79cbf0 | (register, 0x108, 1) = int_equal((unique, 0x56900, 4), (register, 0x4078, 4)) | (register, 0x108, 1) | (unique, 0x56900, 4), (register, 0x4078, 4) | inferred |
| 307 | 0x79cbf0 | (register, 0x4078, 4) = subpiece((register, 0x4078, 8), (const, 0x0, 4)) | (register, 0x4078, 4) | (register, 0x4078, 8), (const, 0x0, 4) | inferred |
| 308 | 0x79cbf8 | if ((register, 0x108, 1)) goto (ram, 0x79cbd8, 1) |  | (ram, 0x79cbd8, 1), (register, 0x108, 1) | inferred |
| 309 | 0x79cbf8 | (unique, 0x1000179f, 8) = copy((register, 0x4080, 8)) | (unique, 0x1000179f, 8) | (register, 0x4080, 8) | inferred |
| 310 | 0x79cc00 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x4ea, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x4ea, 8), (const, 0x1, 8) | inferred |
| 311 | 0x79cc00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 312 | 0x79cc04 | (unique, 0x79a00, 4) = (const, 0x1, 4) - (register, 0x4050, 4) | (unique, 0x79a00, 4) | (const, 0x1, 4), (register, 0x4050, 4) | exact |
| 313 | 0x79cc08 | (unique, 0x23d00, 4) = (register, 0x4050, 4) + (register, 0x4078, 4) | (unique, 0x23d00, 4) | (register, 0x4050, 4), (register, 0x4078, 4) | exact |
| 314 | 0x79cc08 | (register, 0x4078, 4) = subpiece((register, 0x4078, 8), (const, 0x0, 4)) | (register, 0x4078, 4) | (register, 0x4078, 8), (const, 0x0, 4) | inferred |
| 315 | 0x79cc0c | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0xffffffff, 4) | exact |
| 316 | 0x79cc10 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3b, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3b, 1) | inferred |
| 317 | 0x79cc14 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 318 | 0x79cc14 | (unique, 0x34700, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 319 | 0x79cc14 | (unique, 0x34700, 4) = phi((register, 0x4040, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4040, 4), (unique, 0x34700, 4) | inferred |
| 320 | 0x79cc18 | (register, 0x108, 1) = int_notequal((unique, 0x79a00, 4), (register, 0x4078, 4)) | (register, 0x108, 1) | (unique, 0x79a00, 4), (register, 0x4078, 4) | inferred |
| 321 | 0x79cc1c | if ((register, 0x108, 1)) goto (ram, 0x79cbc8, 1) |  | (ram, 0x79cbc8, 1), (register, 0x108, 1) | inferred |
| 322 | 0x79cc20 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 323 | 0x79cc20 | (register, 0x4040, 4) = phi((unique, 0x34700, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x34700, 4), (register, 0x4040, 4) | inferred |
| 324 | 0x79cc24 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4040, 4) | inferred |
| 325 | 0x79cc24 | if ((unique, 0x2400, 1)) goto (ram, 0x79cc48, 1) |  | (ram, 0x79cc48, 1), (unique, 0x2400, 1) | inferred |
| 326 | 0x79cc28 | if ((register, 0x108, 1)) goto (ram, 0x79cc60, 1) |  | (ram, 0x79cc60, 1), (register, 0x108, 1) | inferred |
| 327 | 0x79cc30 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 328 | 0x79cc30 | (ram, 0x98dc1c, 1) = indirect((ram, 0x98dc1c, 1), (const, 0x2c5, 4)) | (ram, 0x98dc1c, 1) | (ram, 0x98dc1c, 1), (const, 0x2c5, 4) | inferred |
| 329 | 0x79cc30 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x2c5, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x2c5, 4) | inferred |
| 330 | 0x79cc30 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2c5, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2c5, 4) | inferred |
| 331 | 0x79cc30 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2c5, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2c5, 4) | inferred |
| 332 | 0x79cc30 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x2c5, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x2c5, 4) | inferred |
| 333 | 0x79cc30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c5, 4) | inferred |
| 334 | 0x79cc30 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2c5, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2c5, 4) | inferred |
| 335 | 0x79cc30 | (ram, 0xd90a1c, 1) = indirect((ram, 0xd90a1c, 1), (const, 0x2c5, 4)) | (ram, 0xd90a1c, 1) | (ram, 0xd90a1c, 1), (const, 0x2c5, 4) | inferred |
| 336 | 0x79cc30 | (ram, 0xdb2fd0, 4) = indirect((ram, 0xdb2fd0, 4), (const, 0x2c5, 4)) | (ram, 0xdb2fd0, 4) | (ram, 0xdb2fd0, 4), (const, 0x2c5, 4) | inferred |
| 337 | 0x79cc30 | (ram, 0xdb2fd4, 4) = indirect((ram, 0xdb2fd4, 4), (const, 0x2c5, 4)) | (ram, 0xdb2fd4, 4) | (ram, 0xdb2fd4, 4), (const, 0x2c5, 4) | inferred |
| 338 | 0x79cc30 | (ram, 0xdb2fd8, 4) = indirect((ram, 0xdb2fd8, 4), (const, 0x2c5, 4)) | (ram, 0xdb2fd8, 4) | (ram, 0xdb2fd8, 4), (const, 0x2c5, 4) | inferred |
| 339 | 0x79cc30 | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x2c5, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x2c5, 4) | inferred |
| 340 | 0x79cc30 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x2c5, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x2c5, 4) | inferred |
| 341 | 0x79cc30 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x2c5, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x2c5, 4) | inferred |
| 342 | 0x79cc34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 343 | 0x79cc34 | (unique, 0x1000053c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000053c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 344 | 0x79cc34 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000053c, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000053c, 8), (const, 0x540, 8) | inferred |
| 345 | 0x79cc38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000054c, 8) | exact |
| 346 | 0x79cc38 | (unique, 0x1000054c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000054c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 347 | 0x79cc3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 348 | 0x79cc3c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 349 | 0x79cc44 | (unique, 0x2400, 1) = int_sless((unique, 0x10001961, 4), (const, 0x5, 4)) | (unique, 0x2400, 1) | (unique, 0x10001961, 4), (const, 0x5, 4) | inferred |
| 350 | 0x79cc44 | if ((unique, 0x2400, 1)) goto (ram, 0x79cc60, 1) |  | (ram, 0x79cc60, 1), (unique, 0x2400, 1) | inferred |
| 351 | 0x79cc44 | (unique, 0x10001961, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10001961, 4) | (unique, 0x48f00, 4) | inferred |
| 352 | 0x79cc48 | (ram, 0x98dc1c, 1) = phi((ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1)) | (ram, 0x98dc1c, 1) | (ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1) | inferred |
| 353 | 0x79cc48 | (ram, 0xca8926, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1) | inferred |
| 354 | 0x79cc48 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 355 | 0x79cc48 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 356 | 0x79cc48 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 357 | 0x79cc48 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 358 | 0x79cc48 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 359 | 0x79cc48 | (ram, 0xd90a1c, 1) = phi((ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)) | (ram, 0xd90a1c, 1) | (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1) | inferred |
| 360 | 0x79cc48 | (ram, 0xdb2fd8, 4) = phi((ram, 0xdb2fd8, 4), (ram, 0xdb2fd8, 4), (ram, 0xdb2fd8, 4)) | (ram, 0xdb2fd8, 4) | (ram, 0xdb2fd8, 4), (ram, 0xdb2fd8, 4), (ram, 0xdb2fd8, 4) | inferred |
| 361 | 0x79cc48 | (ram, 0xe216f0, 2) = phi((ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2) | inferred |
| 362 | 0x79cc48 | (ram, 0xe216f2, 2) = phi((ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2) | inferred |
| 363 | 0x79cc48 | (ram, 0xe216f6, 2) = phi((ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2) | inferred |
| 364 | 0x79cc58 | (ram, 0xdb2fd0, 4) = copy((const, 0x1, 4)) | (ram, 0xdb2fd0, 4) | (const, 0x1, 4) | inferred |
| 365 | 0x79cc5c | (ram, 0xdb2fd4, 4) = copy((const, 0x208, 4)) | (ram, 0xdb2fd4, 4) | (const, 0x208, 4) | inferred |
| 366 | 0x79cc60 | (ram, 0x98dc1c, 1) = phi((ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1)) | (ram, 0x98dc1c, 1) | (ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1), (ram, 0... | inferred |
| 367 | 0x79cc60 | (ram, 0xca8926, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0... | inferred |
| 368 | 0x79cc60 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 369 | 0x79cc60 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 370 | 0x79cc60 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 371 | 0x79cc60 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 372 | 0x79cc60 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 373 | 0x79cc60 | (ram, 0xd90a1c, 1) = phi((ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)) | (ram, 0xd90a1c, 1) | (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0... | inferred |
| 374 | 0x79cc60 | (ram, 0xdb2fd0, 4) = phi((ram, 0xdb2fd0, 4), (ram, 0xdb2fd0, 4), (ram, 0xdb2fd0, 4), (ram, 0xdb2fd0, 4), (ram, 0xdb2fd0, 4), (ram, 0xdb2fd0, 4), (ram, 0xdb2fd0, 4), (ram, 0xdb2fd0, 4), (ram, 0xdb2fd0, 4)) | (ram, 0xdb2fd0, 4) | (ram, 0xdb2fd0, 4), (ram, 0xdb2fd0, 4), (ram, 0xdb2fd0, 4), (ram, 0... | inferred |
| 375 | 0x79cc60 | (ram, 0xdb2fd4, 4) = phi((ram, 0xdb2fd4, 4), (ram, 0xdb2fd4, 4), (ram, 0xdb2fd4, 4), (ram, 0xdb2fd4, 4), (ram, 0xdb2fd4, 4), (ram, 0xdb2fd4, 4), (ram, 0xdb2fd4, 4), (ram, 0xdb2fd4, 4), (ram, 0xdb2fd4, 4)) | (ram, 0xdb2fd4, 4) | (ram, 0xdb2fd4, 4), (ram, 0xdb2fd4, 4), (ram, 0xdb2fd4, 4), (ram, 0... | inferred |
| 376 | 0x79cc60 | (ram, 0xdb2fd8, 4) = phi((ram, 0xdb2fd8, 4), (ram, 0xdb2fd8, 4), (ram, 0xdb2fd8, 4), (ram, 0xdb2fd8, 4), (ram, 0xdb2fd8, 4), (ram, 0xdb2fd8, 4), (ram, 0xdb2fd8, 4), (ram, 0xdb2fd8, 4), (ram, 0xdb2fd8, 4)) | (ram, 0xdb2fd8, 4) | (ram, 0xdb2fd8, 4), (ram, 0xdb2fd8, 4), (ram, 0xdb2fd8, 4), (ram, 0... | inferred |
| 377 | 0x79cc60 | (ram, 0xe216f0, 2) = phi((ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0... | inferred |
| 378 | 0x79cc60 | (ram, 0xe216f2, 2) = phi((ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0... | inferred |
| 379 | 0x79cc60 | (ram, 0xe216f6, 2) = phi((ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0... | inferred |
| 380 | 0x79cc64 | (unique, 0x2800, 1) = int_sless((const, 0x0, 4), (register, 0x40a0, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (register, 0x40a0, 4) | inferred |
| 381 | 0x79cc64 | if ((unique, 0x2800, 1)) goto (ram, 0x79d21c, 1) |  | (ram, 0x79d21c, 1), (unique, 0x2800, 1) | inferred |
| 382 | 0x79cc6c | (unique, 0x31500, 1) = int_notequal((ram, 0xdb2fd0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xdb2fd0, 4), (const, 0x0, 4) | inferred |
| 383 | 0x79cc6c | if ((unique, 0x31500, 1)) goto (ram, 0x79d274, 1) |  | (ram, 0x79d274, 1), (unique, 0x31500, 1) | inferred |
| 384 | 0x79cc70 | (ram, 0x98dc1c, 1) = phi((ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1)) | (ram, 0x98dc1c, 1) | (ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1), (ram, 0... | inferred |
| 385 | 0x79cc70 | (ram, 0xca8926, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0... | inferred |
| 386 | 0x79cc70 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 387 | 0x79cc70 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 388 | 0x79cc70 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 389 | 0x79cc70 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 390 | 0x79cc70 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 391 | 0x79cc70 | (ram, 0xd90a1c, 1) = phi((ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)) | (ram, 0xd90a1c, 1) | (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0... | inferred |
| 392 | 0x79cc70 | (ram, 0xdb2fd0, 4) = phi((ram, 0xdb2fd0, 4), (ram, 0xdb2fd0, 4), (ram, 0xdb2fd0, 4), (ram, 0xdb2fd0, 4), (ram, 0xdb2fd0, 4), (ram, 0xdb2fd0, 4), (ram, 0xdb2fd0, 4), (ram, 0xdb2fd0, 4)) | (ram, 0xdb2fd0, 4) | (ram, 0xdb2fd0, 4), (ram, 0xdb2fd0, 4), (ram, 0xdb2fd0, 4), (ram, 0... | inferred |
| 393 | 0x79cc70 | (ram, 0xdb2fd4, 4) = phi((ram, 0xdb2fd4, 4), (ram, 0xdb2fd4, 4), (ram, 0xdb2fd4, 4), (ram, 0xdb2fd4, 4), (ram, 0xdb2fd4, 4), (ram, 0xdb2fd4, 4), (ram, 0xdb2fd4, 4), (unique, 0x49a00, 4)) | (ram, 0xdb2fd4, 4) | (ram, 0xdb2fd4, 4), (ram, 0xdb2fd4, 4), (ram, 0xdb2fd4, 4), (ram, 0... | inferred |
| 394 | 0x79cc70 | (ram, 0xdb2fd8, 4) = phi((ram, 0xdb2fd8, 4), (ram, 0xdb2fd8, 4), (ram, 0xdb2fd8, 4), (ram, 0xdb2fd8, 4), (ram, 0xdb2fd8, 4), (ram, 0xdb2fd8, 4), (ram, 0xdb2fd8, 4), (ram, 0xdb2fd8, 4)) | (ram, 0xdb2fd8, 4) | (ram, 0xdb2fd8, 4), (ram, 0xdb2fd8, 4), (ram, 0xdb2fd8, 4), (ram, 0... | inferred |
| 395 | 0x79cc70 | (ram, 0xe216f0, 2) = phi((ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0... | inferred |
| 396 | 0x79cc70 | (ram, 0xe216f2, 2) = phi((ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0... | inferred |
| 397 | 0x79cc70 | (ram, 0xe216f6, 2) = phi((ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0... | inferred |
| 398 | 0x79cc7c | (unique, 0x31300, 1) = int_notequal((ram, 0xdb2fd0, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xdb2fd0, 4), (const, 0x0, 4) | inferred |
| 399 | 0x79cc7c | if ((unique, 0x31300, 1)) goto (ram, 0x79ccc4, 1) |  | (ram, 0x79ccc4, 1), (unique, 0x31300, 1) | inferred |
| 400 | 0x79cc84 | (unique, 0x31500, 1) = int_equal((ram, 0xd90a1c, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd90a1c, 1), (const, 0x0, 1) | inferred |
| 401 | 0x79cc84 | if ((unique, 0x31500, 1)) goto (ram, 0x79ccc4, 1) |  | (ram, 0x79ccc4, 1), (unique, 0x31500, 1) | inferred |
| 402 | 0x79cc88 | (register, 0x4000, 1) = (ram, 0x321000, 8)() | (register, 0x4000, 1) | (ram, 0x321000, 8) | inferred |
| 403 | 0x79cc88 | (ram, 0x98dc1c, 1) = indirect((ram, 0x98dc1c, 1), (const, 0x303, 4)) | (ram, 0x98dc1c, 1) | (ram, 0x98dc1c, 1), (const, 0x303, 4) | inferred |
| 404 | 0x79cc88 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x303, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x303, 4) | inferred |
| 405 | 0x79cc88 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x303, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x303, 4) | inferred |
| 406 | 0x79cc88 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x303, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x303, 4) | inferred |
| 407 | 0x79cc88 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x303, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x303, 4) | inferred |
| 408 | 0x79cc88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x303, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x303, 4) | inferred |
| 409 | 0x79cc88 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x303, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x303, 4) | inferred |
| 410 | 0x79cc88 | (ram, 0xd90a1c, 1) = indirect((ram, 0xd90a1c, 1), (const, 0x303, 4)) | (ram, 0xd90a1c, 1) | (ram, 0xd90a1c, 1), (const, 0x303, 4) | inferred |
| 411 | 0x79cc88 | (ram, 0xdb2fd0, 4) = indirect((ram, 0xdb2fd0, 4), (const, 0x303, 4)) | (ram, 0xdb2fd0, 4) | (ram, 0xdb2fd0, 4), (const, 0x303, 4) | inferred |
| 412 | 0x79cc88 | (ram, 0xdb2fd4, 4) = indirect((ram, 0xdb2fd4, 4), (const, 0x303, 4)) | (ram, 0xdb2fd4, 4) | (ram, 0xdb2fd4, 4), (const, 0x303, 4) | inferred |
| 413 | 0x79cc88 | (ram, 0xdb2fd8, 4) = indirect((ram, 0xdb2fd8, 4), (const, 0x303, 4)) | (ram, 0xdb2fd8, 4) | (ram, 0xdb2fd8, 4), (const, 0x303, 4) | inferred |
| 414 | 0x79cc88 | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x303, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x303, 4) | inferred |
| 415 | 0x79cc88 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x303, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x303, 4) | inferred |
| 416 | 0x79cc88 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x303, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x303, 4) | inferred |
| 417 | 0x79cc90 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 418 | 0x79cc90 | if ((unique, 0x31300, 1)) goto (ram, 0x79ccc0, 1) |  | (ram, 0x79ccc0, 1), (unique, 0x31300, 1) | inferred |
| 419 | 0x79ccb4 | (unique, 0x23d00, 4) = (ram, 0xdb2fd8, 4) + (const, 0x55730, 4) | (unique, 0x23d00, 4) | (ram, 0xdb2fd8, 4), (const, 0x55730, 4) | exact |
| 420 | 0x79ccbc | (unique, 0x1d00, 1) = int_lessequal((ram, 0xcdc558, 4), (unique, 0x23d00, 4)) | (unique, 0x1d00, 1) | (ram, 0xcdc558, 4), (unique, 0x23d00, 4) | inferred |
| 421 | 0x79ccbc | if ((unique, 0x1d00, 1)) goto (ram, 0x79ccd0, 1) |  | (ram, 0x79ccd0, 1), (unique, 0x1d00, 1) | inferred |
| 422 | 0x79ccc4 | (unique, 0x31300, 1) = int_notequal((ram, 0xdb2fd0, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xdb2fd0, 4), (const, 0x0, 4) | inferred |
| 423 | 0x79ccc4 | if ((unique, 0x31300, 1)) goto (ram, 0x79d21c, 1) |  | (ram, 0x79d21c, 1), (unique, 0x31300, 1) | inferred |
| 424 | 0x79ccc4 | (ram, 0x98dc1c, 1) = phi((ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1)) | (ram, 0x98dc1c, 1) | (ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1), (ram, 0... | inferred |
| 425 | 0x79ccc4 | (ram, 0xca8926, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0... | inferred |
| 426 | 0x79ccc4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 427 | 0x79ccc4 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 428 | 0x79ccc4 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 429 | 0x79ccc4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 430 | 0x79ccc4 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 431 | 0x79ccc4 | (ram, 0xd90a1c, 1) = phi((ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)) | (ram, 0xd90a1c, 1) | (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1), (ram, 0... | inferred |
| 432 | 0x79ccc4 | (ram, 0xdb2fd0, 4) = phi((ram, 0xdb2fd0, 4), (ram, 0xdb2fd0, 4), (ram, 0xdb2fd0, 4), (ram, 0xdb2fd0, 4)) | (ram, 0xdb2fd0, 4) | (ram, 0xdb2fd0, 4), (ram, 0xdb2fd0, 4), (ram, 0xdb2fd0, 4), (ram, 0... | inferred |
| 433 | 0x79ccc4 | (ram, 0xdb2fd4, 4) = phi((ram, 0xdb2fd4, 4), (ram, 0xdb2fd4, 4), (ram, 0xdb2fd4, 4), (ram, 0xdb2fd4, 4)) | (ram, 0xdb2fd4, 4) | (ram, 0xdb2fd4, 4), (ram, 0xdb2fd4, 4), (ram, 0xdb2fd4, 4), (ram, 0... | inferred |
| 434 | 0x79ccc4 | (ram, 0xdb2fd8, 4) = phi((ram, 0xdb2fd8, 4), (ram, 0xdb2fd8, 4), (ram, 0xdb2fd8, 4), (ram, 0xdb2fd8, 4)) | (ram, 0xdb2fd8, 4) | (ram, 0xdb2fd8, 4), (ram, 0xdb2fd8, 4), (ram, 0xdb2fd8, 4), (ram, 0... | inferred |
| 435 | 0x79ccc4 | (ram, 0xe216f0, 2) = phi((ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0... | inferred |
| 436 | 0x79ccc4 | (ram, 0xe216f2, 2) = phi((ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0... | inferred |
| 437 | 0x79ccc4 | (ram, 0xe216f6, 2) = phi((ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0... | inferred |
| 438 | 0x79ccc8 | (register, 0x4000, 1) = (ram, 0x330c50, 8)() | (register, 0x4000, 1) | (ram, 0x330c50, 8) | inferred |
| 439 | 0x79ccc8 | (ram, 0x98dc1c, 1) = indirect((ram, 0x98dc1c, 1), (const, 0x331, 4)) | (ram, 0x98dc1c, 1) | (ram, 0x98dc1c, 1), (const, 0x331, 4) | inferred |
| 440 | 0x79ccc8 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x331, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x331, 4) | inferred |
| 441 | 0x79ccc8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x331, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x331, 4) | inferred |
| 442 | 0x79ccc8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x331, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x331, 4) | inferred |
| 443 | 0x79ccc8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x331, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x331, 4) | inferred |
| 444 | 0x79ccc8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x331, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x331, 4) | inferred |
| 445 | 0x79ccc8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x331, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x331, 4) | inferred |
| 446 | 0x79ccc8 | (ram, 0xd90a1c, 1) = indirect((ram, 0xd90a1c, 1), (const, 0x331, 4)) | (ram, 0xd90a1c, 1) | (ram, 0xd90a1c, 1), (const, 0x331, 4) | inferred |
| 447 | 0x79ccc8 | (ram, 0xdb2fd0, 4) = indirect((ram, 0xdb2fd0, 4), (const, 0x331, 4)) | (ram, 0xdb2fd0, 4) | (ram, 0xdb2fd0, 4), (const, 0x331, 4) | inferred |
| 448 | 0x79ccc8 | (ram, 0xdb2fd4, 4) = indirect((ram, 0xdb2fd4, 4), (const, 0x331, 4)) | (ram, 0xdb2fd4, 4) | (ram, 0xdb2fd4, 4), (const, 0x331, 4) | inferred |
| 449 | 0x79ccc8 | (ram, 0xdb2fd8, 4) = indirect((ram, 0xdb2fd8, 4), (const, 0x331, 4)) | (ram, 0xdb2fd8, 4) | (ram, 0xdb2fd8, 4), (const, 0x331, 4) | inferred |
| 450 | 0x79ccc8 | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x331, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x331, 4) | inferred |
| 451 | 0x79ccc8 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x331, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x331, 4) | inferred |
| 452 | 0x79ccc8 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x331, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x331, 4) | inferred |
| 453 | 0x79cccc | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 454 | 0x79cccc | if ((unique, 0x30c00, 1)) goto (ram, 0x79d350, 1) |  | (ram, 0x79d350, 1), (unique, 0x30c00, 1) | inferred |
| 455 | 0x79ccd0 | (ram, 0x98dc1c, 1) = phi((ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1)) | (ram, 0x98dc1c, 1) | (ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1) | inferred |
| 456 | 0x79ccd0 | (ram, 0xca8926, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1) | inferred |
| 457 | 0x79ccd0 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 458 | 0x79ccd0 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 459 | 0x79ccd0 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 460 | 0x79ccd0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 461 | 0x79ccd0 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 462 | 0x79ccd0 | (ram, 0xd90a1c, 1) = phi((ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)) | (ram, 0xd90a1c, 1) | (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1) | inferred |
| 463 | 0x79ccd0 | (ram, 0xdb2fd8, 4) = phi((ram, 0xdb2fd8, 4), (ram, 0xdb2fd8, 4)) | (ram, 0xdb2fd8, 4) | (ram, 0xdb2fd8, 4), (ram, 0xdb2fd8, 4) | inferred |
| 464 | 0x79ccd0 | (ram, 0xe216f0, 2) = phi((ram, 0xe216f0, 2), (ram, 0xe216f0, 2)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (ram, 0xe216f0, 2) | inferred |
| 465 | 0x79ccd0 | (ram, 0xe216f2, 2) = phi((ram, 0xe216f2, 2), (ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (ram, 0xe216f2, 2) | inferred |
| 466 | 0x79ccd0 | (ram, 0xe216f6, 2) = phi((ram, 0xe216f6, 2), (ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (ram, 0xe216f6, 2) | inferred |
| 467 | 0x79ccfc | (register, 0x4098, 8) = int_sext((ram, 0xdb2fd4, 4)) | (register, 0x4098, 8) | (ram, 0xdb2fd4, 4) | inferred |
| 468 | 0x79cd0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 469 | 0x79cd0c | (unique, 0x10000434, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000434, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 470 | 0x79cd0c | (unique, 0x10000a84, 8) = ptradd((unique, 0x10000434, 8), (register, 0x4098, 8), (const, 0x14, 8)) | (unique, 0x10000a84, 8) | (unique, 0x10000434, 8), (register, 0x4098, 8), (const, 0x14, 8) | inferred |
| 471 | 0x79cd0c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000a84, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a84, 8), (const, 0x10, 8) | inferred |
| 472 | 0x79cd10 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 473 | 0x79cd14 | if ((register, 0x108, 1)) goto (ram, 0x79cf00, 1) |  | (ram, 0x79cf00, 1), (register, 0x108, 1) | inferred |
| 474 | 0x79cd1c | (register, 0x108, 1) = int_equal((ram, 0xdb2fd4, 4), (const, 0x1f1, 4)) | (register, 0x108, 1) | (ram, 0xdb2fd4, 4), (const, 0x1f1, 4) | inferred |
| 475 | 0x79cd24 | if ((register, 0x108, 1)) goto (ram, 0x79cf2c, 1) |  | (ram, 0x79cf2c, 1), (register, 0x108, 1) | inferred |
| 476 | 0x79cd28 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 477 | 0x79cd2c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 478 | 0x79cd30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff7c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | inferred |
| 479 | 0x79cd34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 480 | 0x79cd3c | (ram, 0x79c41c, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x79c41c, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 481 | 0x79cd3c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x5cb, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x5cb, 4) | inferred |
| 482 | 0x79cd3c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x5cb, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x5cb, 4) | inferred |
| 483 | 0x79cd3c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x5cb, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x5cb, 4) | inferred |
| 484 | 0x79cd3c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x5cb, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x5cb, 4) | inferred |
| 485 | 0x79cd3c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x5cb, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x5cb, 4) | inferred |
| 486 | 0x79cd3c | (ram, 0x98dc1c, 1) = indirect((ram, 0x98dc1c, 1), (const, 0x5cb, 4)) | (ram, 0x98dc1c, 1) | (ram, 0x98dc1c, 1), (const, 0x5cb, 4) | inferred |
| 487 | 0x79cd3c | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x5cb, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x5cb, 4) | inferred |
| 488 | 0x79cd3c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x5cb, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x5cb, 4) | inferred |
| 489 | 0x79cd3c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x5cb, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x5cb, 4) | inferred |
| 490 | 0x79cd3c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x5cb, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x5cb, 4) | inferred |
| 491 | 0x79cd3c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5cb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5cb, 4) | inferred |
| 492 | 0x79cd3c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x5cb, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x5cb, 4) | inferred |
| 493 | 0x79cd3c | (ram, 0xd90a1c, 1) = indirect((ram, 0xd90a1c, 1), (const, 0x5cb, 4)) | (ram, 0xd90a1c, 1) | (ram, 0xd90a1c, 1), (const, 0x5cb, 4) | inferred |
| 494 | 0x79cd3c | (ram, 0xdb2fd0, 4) = indirect((ram, 0xdb2fd0, 4), (const, 0x5cb, 4)) | (ram, 0xdb2fd0, 4) | (ram, 0xdb2fd0, 4), (const, 0x5cb, 4) | inferred |
| 495 | 0x79cd3c | (ram, 0xdb2fd4, 4) = indirect((ram, 0xdb2fd4, 4), (const, 0x5cb, 4)) | (ram, 0xdb2fd4, 4) | (ram, 0xdb2fd4, 4), (const, 0x5cb, 4) | inferred |
| 496 | 0x79cd3c | (ram, 0xdb2fd8, 4) = indirect((ram, 0xdb2fd8, 4), (const, 0x5cb, 4)) | (ram, 0xdb2fd8, 4) | (ram, 0xdb2fd8, 4), (const, 0x5cb, 4) | inferred |
| 497 | 0x79cd3c | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x5cb, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x5cb, 4) | inferred |
| 498 | 0x79cd3c | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x5cb, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x5cb, 4) | inferred |
| 499 | 0x79cd3c | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x5cb, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x5cb, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -162 | local_a2 | undefined2 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 144 | **Edges:** 205

```mermaid
flowchart TD
    BB0["Block 0\n0x79c8f4\n0x79c92c"]
    BB1["Block 1\n0x79d21c\n0x79d23c"]
    BB2["Block 2\n0x79c930\n0x79c93c"]
    BB3["Block 3\n0x79d21c\n0x79d23c"]
    BB4["Block 4\n0x79c940\n0x79c950"]
    BB5["Block 5\n0x79c9c4\n0x79c9c4"]
    BB6["Block 6\n0x79c954\n0x79c964"]
    BB7["Block 7\n0x79c968\n0x79c974"]
    BB8["Block 8\n0x79c978\n0x79c97c"]
    BB9["Block 9\n0x79c980\n0x79c98c"]
    BB10["Block 10\n0x79c990\n0x79c99c"]
    BB11["Block 11\n0x79c9a4\n0x79c9b8"]
    BB12["Block 12\n0x79c9b8\n0x79c9b8"]
    BB13["Block 13\n0x79c9b8\n0x79c9bc"]
    BB14["Block 14\n0x79c9c8\n0x79c9d8"]
    BB15["Block 15\n0x79ccec\n0x79cd14"]
    BB16["Block 16\n0x79cf00\n0x79cf28"]
    BB17["Block 17\n0x79cd18\n0x79cd24"]
    BB18["Block 18\n0x79cf2c\n0x79cf78"]
    BB19["Block 19\n0x79cf98\n0x79cfa0"]
    BB20["Block 20\n0x79cf7c\n0x79cf94"]
    BB21["Block 21\n0x79cfa4\n0x79d054"]
    BB22["Block 22\n0x79d058\n0x79d05c"]
    BB23["Block 23\n0x79d060\n0x79d064"]
    BB24["Block 24\n0x79d068\n0x79d074"]
    BB25["Block 25\n0x79d078\n0x79d07c"]
    BB26["Block 26\n0x79d080\n0x79d088"]
    BB27["Block 27\n0x79d08c\n0x79d090"]
    BB28["Block 28\n0x79d094\n0x79d0a0"]
    BB29["Block 29\n0x79d198\n0x79d19c"]
    BB30["Block 30\n0x79d1a0\n0x79d1e0"]
    BB31["Block 31\n0x79d1e0\n0x79d1e0"]
    BB32["Block 32\n0x79d1e0\n0x79d1fc"]
    BB33["Block 33\n0x79cd28\n0x79ce34"]
    BB34["Block 34\n0x79ce34\n0x79ce34"]
    BB35["Block 35\n0x79ce34\n0x79ce54"]
    BB36["Block 36\n0x79ce54\n0x79ce54"]
    BB37["Block 37\n0x79ce54\n0x79ce64"]
    BB38["Block 38\n0x79d0a4\n0x79d0b8"]
    BB39["Block 39\n0x79d0b8\n0x79d0b8"]
    BB40["Block 40\n0x79d0b8\n0x79d0e8"]
    BB41["Block 41\n0x79d0ec\n0x79d130"]
    BB42["Block 42\n0x79d134\n0x79d13c"]
    BB43["Block 43\n0x79d140\n0x79d148"]
    BB44["Block 44\n0x79d200\n0x79d23c"]
    BB45["Block 45\n0x79d14c\n0x79d154"]
    BB46["Block 46\n0x79d200\n0x79d23c"]
    BB47["Block 47\n0x79d158\n0x79d160"]
    BB48["Block 48\n0x79d200\n0x79d23c"]
    BB49["Block 49\n0x79d164\n0x79d194"]
    BB50["Block 50\n0x79d240\n0x79d264"]
    BB51["Block 51\n0x79d268\n0x79d270"]
    BB52["Block 52\n0x79ce68\n0x79ce68"]
    BB53["Block 53\n0x79ce6c\n0x79ce80"]
    BB54["Block 54\n0x79ce80\n0x79ce80"]
    BB55["Block 55\n0x79ce80\n0x79ceac"]
    BB56["Block 56\n0x79ceb0\n0x79cee4"]
    BB57["Block 57\n0x79d200\n0x79d23c"]
    BB58["Block 58\n0x79c9dc\n0x79c9dc"]
    BB59["Block 59\n0x79d21c\n0x79d23c"]
    BB60["Block 60\n0x79c9e0\n0x79c9e4"]
    BB61["Block 61\n0x79d218\n0x79d23c"]
    BB62["Block 62\n0x79c9e8\n0x79c9f4"]
    BB63["Block 63\n0x79d218\n0x79d23c"]
    BB64["Block 64\n0x79c9f8\n0x79ca20"]
    BB65["Block 65\n0x79ca20\n0x79ca20"]
    BB66["Block 66\n0x79ca20\n0x79ca54"]
    BB67["Block 67\n0x79d218\n0x79d23c"]
    BB68["Block 68\n0x79ca58\n0x79ca64"]
    BB69["Block 69\n0x79ca68\n0x79ca74"]
    BB70["Block 70\n0x79ca78\n0x79ca84"]
    BB71["Block 71\n0x79ca88\n0x79ca94"]
    BB72["Block 72\n0x79d218\n0x79d23c"]
    BB73["Block 73\n0x79ca98\n0x79caa4"]
    BB74["Block 74\n0x79caa8\n0x79cab4"]
    BB75["Block 75\n0x79cab8\n0x79cadc"]
    BB76["Block 76\n0x79d218\n0x79d23c"]
    BB77["Block 77\n0x79cae0\n0x79caec"]
    BB78["Block 78\n0x79d218\n0x79d23c"]
    BB79["Block 79\n0x79caf0\n0x79cb08"]
    BB80["Block 80\n0x79cb0c\n0x79cb18"]
    BB81["Block 81\n0x79cb1c\n0x79cb30"]
    BB82["Block 82\n0x79cb34\n0x79cb48"]
    BB83["Block 83\n0x79cb4c\n0x79cb60"]
    BB84["Block 84\n0x79cb64\n0x79cb78"]
    BB85["Block 85\n0x79cb7c\n0x79cba0"]
    BB86["Block 86\n0x79cba4\n0x79cbac"]
    BB87["Block 87\n0x79cbb0\n0x79cbc4"]
    BB88["Block 88\n0x79cbc8\n0x79cbd4"]
    BB89["Block 89\n0x79cbd8\n0x79cbdc"]
    BB90["Block 90\n0x79cbe0\n0x79cbe8"]
    BB91["Block 91\n0x79cbec\n0x79cbf8"]
    BB92["Block 92\n0x79cc00\n0x79cc14"]
    BB93["Block 93\n0x79cc14\n0x79cc14"]
    BB94["Block 94\n0x79cc14\n0x79cc1c"]
    BB95["Block 95\n0x79cc20\n0x79cc24"]
    BB96["Block 96\n0x79cc28\n0x79cc28"]
    BB97["Block 97\n0x79cc2c\n0x79cc44"]
    BB98["Block 98\n0x79cc48\n0x79cc5c"]
    BB99["Block 99\n0x79cc60\n0x79cc64"]
    BB100["Block 100\n0x79d21c\n0x79d23c"]
    BB101["Block 101\n0x79cc68\n0x79cc6c"]
    BB102["Block 102\n0x79d274\n0x79d288"]
    BB103["Block 103\n0x79d28c\n0x79d29c"]
    BB104["Block 104\n0x79d2a0\n0x79d2b0"]
    BB105["Block 105\n0x79d2b4\n0x79d2c0"]
    BB106["Block 106\n0x79d2c4\n0x79d2d8"]
    BB107["Block 107\n0x79d2dc\n0x79d2f0"]
    BB108["Block 108\n0x79d2f4\n0x79d31c"]
    BB109["Block 109\n0x79d320\n0x79d34c"]
    BB110["Block 110\n0x79cc70\n0x79cc7c"]
    BB111["Block 111\n0x79cc80\n0x79cc84"]
    BB112["Block 112\n0x79cc88\n0x79cc90"]
    BB113["Block 113\n0x79cc94\n0x79ccbc"]
    BB114["Block 114\n0x79ccc4\n0x79ccc4"]
    BB115["Block 115\n0x79d21c\n0x79d23c"]
    BB116["Block 116\n0x79ccc8\n0x79cccc"]
    BB117["Block 117\n0x79d350\n0x79d354"]
    BB118["Block 118\n0x79d21c\n0x79d23c"]
    BB119["Block 119\n0x79d358\n0x79d36c"]
    BB120["Block 120\n0x79d21c\n0x79d23c"]
    BB121["Block 121\n0x79d370\n0x79d374"]
    BB122["Block 122\n0x79d21c\n0x79d23c"]
    BB123["Block 123\n0x79d378\n0x79d388"]
    BB124["Block 124\n0x79d38c\n0x79d39c"]
    BB125["Block 125\n0x79d21c\n0x79d23c"]
    BB126["Block 126\n0x79d3a0\n0x79d3c8"]
    BB127["Block 127\n0x79d21c\n0x79d23c"]
    BB128["Block 128\n0x79d3cc\n0x79d3ec"]
    BB129["Block 129\n0x79d3ec\n0x79d3ec"]
    BB130["Block 130\n0x79d3ec\n0x79d414"]
    BB131["Block 131\n0x79d21c\n0x79d23c"]
    BB132["Block 132\n0x79d418\n0x79d440"]
    BB133["Block 133\n0x79d21c\n0x79d23c"]
    BB134["Block 134\n0x79d444\n0x79d450"]
    BB135["Block 135\n0x79d454\n0x79d468"]
    BB136["Block 136\n0x79d21c\n0x79d23c"]
    BB137["Block 137\n0x79d46c\n0x79d480"]
    BB138["Block 138\n0x79d21c\n0x79d23c"]
    BB139["Block 139\n0x79d484\n0x79d4a0"]
    BB140["Block 140\n0x79d4a0\n0x79d4a0"]
    BB141["Block 141\n0x79d21c\n0x79d4ac"]
    BB142["Block 142\n0x79d21c\n0x79d23c"]
    BB143["Block 143\n0x79ccd0\n0x79d23c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB142
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB142
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB14
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB8
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB7
    BB14 -->|"branch false"| BB58
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB33
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB24
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB57
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB52
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB57
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB50
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB57
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB57
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB57
    BB49 -->|"fallthrough"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"fallthrough"| BB57
    BB52 -->|"branch false"| BB57
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB55
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB142
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB78
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB78
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB66
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB78
    BB68 -->|"branch false"| BB73
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB73
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB73
    BB70 -->|"branch true"| BB71
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB78
    BB73 -->|"branch false"| BB77
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB77
    BB74 -->|"branch true"| BB75
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB78
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB78
    BB79 -->|"branch false"| BB99
    BB79 -->|"branch true"| BB80
    BB80 -->|"branch false"| BB99
    BB80 -->|"branch true"| BB81
    BB81 -->|"branch false"| BB82
    BB81 -->|"branch true"| BB83
    BB82 -->|"branch false"| BB99
    BB82 -->|"branch true"| BB83
    BB83 -->|"branch false"| BB99
    BB83 -->|"branch true"| BB84
    BB84 -->|"branch false"| BB99
    BB84 -->|"branch true"| BB85
    BB85 -->|"branch false"| BB99
    BB85 -->|"branch true"| BB86
    BB86 -->|"branch false"| BB98
    BB86 -->|"branch true"| BB87
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"branch false"| BB90
    BB89 -->|"branch true"| BB91
    BB90 -->|"branch false"| BB92
    BB90 -->|"branch true"| BB91
    BB91 -->|"branch false"| BB89
    BB91 -->|"branch true"| BB95
    BB92 -->|"branch false"| BB94
    BB92 -->|"branch true"| BB94
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"branch false"| BB95
    BB94 -->|"branch true"| BB88
    BB95 -->|"branch false"| BB98
    BB95 -->|"branch true"| BB96
    BB96 -->|"branch false"| BB97
    BB96 -->|"branch true"| BB99
    BB97 -->|"branch false"| BB98
    BB97 -->|"branch true"| BB99
    BB98 -->|"fallthrough"| BB99
    BB99 -->|"branch false"| BB101
    BB99 -->|"branch true"| BB142
    BB101 -->|"branch false"| BB102
    BB101 -->|"branch true"| BB110
    BB102 -->|"branch false"| BB103
    BB102 -->|"branch true"| BB110
    BB103 -->|"branch false"| BB104
    BB103 -->|"branch true"| BB110
    BB104 -->|"branch false"| BB105
    BB104 -->|"branch true"| BB110
    BB105 -->|"branch false"| BB108
    BB105 -->|"branch true"| BB106
    BB106 -->|"branch false"| BB107
    BB106 -->|"branch true"| BB110
    BB107 -->|"branch false"| BB108
    BB107 -->|"branch true"| BB110
    BB108 -->|"branch false"| BB110
    BB108 -->|"branch true"| BB109
    BB109 -->|"fallthrough"| BB110
    BB110 -->|"branch false"| BB111
    BB110 -->|"branch true"| BB114
    BB111 -->|"branch false"| BB112
    BB111 -->|"branch true"| BB114
    BB112 -->|"branch false"| BB113
    BB112 -->|"branch true"| BB114
    BB113 -->|"branch false"| BB143
    BB113 -->|"branch true"| BB114
    BB114 -->|"branch false"| BB116
    BB114 -->|"branch true"| BB142
    BB116 -->|"branch false"| BB143
    BB116 -->|"branch true"| BB117
    BB117 -->|"branch false"| BB119
    BB117 -->|"branch true"| BB142
    BB119 -->|"branch false"| BB121
    BB119 -->|"branch true"| BB142
    BB121 -->|"branch false"| BB123
    BB121 -->|"branch true"| BB142
    BB123 -->|"branch false"| BB124
    BB123 -->|"branch true"| BB142
    BB124 -->|"branch false"| BB126
    BB124 -->|"branch true"| BB142
    BB126 -->|"branch false"| BB128
    BB126 -->|"branch true"| BB142
    BB128 -->|"branch false"| BB130
    BB128 -->|"branch true"| BB130
    BB129 -->|"fallthrough"| BB130
    BB130 -->|"branch false"| BB132
    BB130 -->|"branch true"| BB142
    BB132 -->|"branch false"| BB134
    BB132 -->|"branch true"| BB142
    BB134 -->|"branch false"| BB139
    BB134 -->|"branch true"| BB135
    BB135 -->|"branch false"| BB137
    BB135 -->|"branch true"| BB142
    BB137 -->|"branch false"| BB139
    BB137 -->|"branch true"| BB142
    BB139 -->|"branch false"| BB142
    BB139 -->|"branch true"| BB140
    BB140 -->|"fallthrough"| BB142
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79c8f4 | 0x79c92c | 0 | 2 |
| 1 | 0x79d21c | 0x79d23c | 1 | 0 |
| 2 | 0x79c930 | 0x79c93c | 1 | 2 |
| 3 | 0x79d21c | 0x79d23c | 1 | 0 |
| 4 | 0x79c940 | 0x79c950 | 1 | 2 |
| 5 | 0x79c9c4 | 0x79c9c4 | 1 | 1 |
| 6 | 0x79c954 | 0x79c964 | 1 | 1 |
| 7 | 0x79c968 | 0x79c974 | 2 | 1 |
| 8 | 0x79c978 | 0x79c97c | 2 | 2 |
| 9 | 0x79c980 | 0x79c98c | 1 | 2 |
| 10 | 0x79c990 | 0x79c99c | 2 | 2 |
| 11 | 0x79c9a4 | 0x79c9b8 | 1 | 2 |
| 12 | 0x79c9b8 | 0x79c9b8 | 1 | 1 |
| 13 | 0x79c9b8 | 0x79c9bc | 2 | 2 |
| 14 | 0x79c9c8 | 0x79c9d8 | 3 | 2 |
| 15 | 0x79ccec | 0x79cd14 | 1 | 2 |
| 16 | 0x79cf00 | 0x79cf28 | 1 | 0 |
| 17 | 0x79cd18 | 0x79cd24 | 1 | 2 |
| 18 | 0x79cf2c | 0x79cf78 | 1 | 2 |
| 19 | 0x79cf98 | 0x79cfa0 | 1 | 1 |
| 20 | 0x79cf7c | 0x79cf94 | 1 | 1 |
| 21 | 0x79cfa4 | 0x79d054 | 2 | 2 |
| 22 | 0x79d058 | 0x79d05c | 1 | 2 |
| 23 | 0x79d060 | 0x79d064 | 1 | 2 |
| 24 | 0x79d068 | 0x79d074 | 3 | 2 |
| 25 | 0x79d078 | 0x79d07c | 1 | 2 |
| 26 | 0x79d080 | 0x79d088 | 2 | 1 |
| 27 | 0x79d08c | 0x79d090 | 2 | 2 |
| 28 | 0x79d094 | 0x79d0a0 | 1 | 1 |
| 29 | 0x79d198 | 0x79d19c | 1 | 1 |
| 30 | 0x79d1a0 | 0x79d1e0 | 3 | 2 |
| 31 | 0x79d1e0 | 0x79d1e0 | 1 | 1 |
| 32 | 0x79d1e0 | 0x79d1fc | 2 | 1 |
| 33 | 0x79cd28 | 0x79ce34 | 1 | 2 |
| 34 | 0x79ce34 | 0x79ce34 | 1 | 1 |
| 35 | 0x79ce34 | 0x79ce54 | 2 | 2 |
| 36 | 0x79ce54 | 0x79ce54 | 1 | 1 |
| 37 | 0x79ce54 | 0x79ce64 | 2 | 2 |
| 38 | 0x79d0a4 | 0x79d0b8 | 1 | 2 |
| 39 | 0x79d0b8 | 0x79d0b8 | 1 | 1 |
| 40 | 0x79d0b8 | 0x79d0e8 | 2 | 2 |
| 41 | 0x79d0ec | 0x79d130 | 1 | 2 |
| 42 | 0x79d134 | 0x79d13c | 1 | 2 |
| 43 | 0x79d140 | 0x79d148 | 2 | 2 |
| 44 | 0x79d200 | 0x79d23c | 1 | 0 |
| 45 | 0x79d14c | 0x79d154 | 1 | 2 |
| 46 | 0x79d200 | 0x79d23c | 1 | 0 |
| 47 | 0x79d158 | 0x79d160 | 1 | 2 |
| 48 | 0x79d200 | 0x79d23c | 1 | 0 |
| 49 | 0x79d164 | 0x79d194 | 1 | 1 |
| 50 | 0x79d240 | 0x79d264 | 1 | 1 |
| 51 | 0x79d268 | 0x79d270 | 2 | 1 |
| 52 | 0x79ce68 | 0x79ce68 | 1 | 2 |
| 53 | 0x79ce6c | 0x79ce80 | 1 | 2 |
| 54 | 0x79ce80 | 0x79ce80 | 1 | 1 |
| 55 | 0x79ce80 | 0x79ceac | 2 | 2 |
| 56 | 0x79ceb0 | 0x79cee4 | 1 | 1 |
| 57 | 0x79d200 | 0x79d23c | 6 | 0 |
| 58 | 0x79c9dc | 0x79c9dc | 1 | 2 |
| 59 | 0x79d21c | 0x79d23c | 1 | 0 |
| 60 | 0x79c9e0 | 0x79c9e4 | 1 | 2 |
| 61 | 0x79d218 | 0x79d23c | 1 | 0 |
| 62 | 0x79c9e8 | 0x79c9f4 | 1 | 2 |
| 63 | 0x79d218 | 0x79d23c | 1 | 0 |
| 64 | 0x79c9f8 | 0x79ca20 | 1 | 2 |
| 65 | 0x79ca20 | 0x79ca20 | 1 | 1 |
| 66 | 0x79ca20 | 0x79ca54 | 2 | 2 |
| 67 | 0x79d218 | 0x79d23c | 1 | 0 |
| 68 | 0x79ca58 | 0x79ca64 | 1 | 2 |
| 69 | 0x79ca68 | 0x79ca74 | 1 | 2 |
| 70 | 0x79ca78 | 0x79ca84 | 1 | 2 |
| 71 | 0x79ca88 | 0x79ca94 | 1 | 2 |
| 72 | 0x79d218 | 0x79d23c | 1 | 0 |
| 73 | 0x79ca98 | 0x79caa4 | 4 | 2 |
| 74 | 0x79caa8 | 0x79cab4 | 1 | 2 |
| 75 | 0x79cab8 | 0x79cadc | 1 | 2 |
| 76 | 0x79d218 | 0x79d23c | 1 | 0 |
| 77 | 0x79cae0 | 0x79caec | 3 | 2 |
| 78 | 0x79d218 | 0x79d23c | 1 | 0 |
| 79 | 0x79caf0 | 0x79cb08 | 1 | 2 |
| 80 | 0x79cb0c | 0x79cb18 | 1 | 2 |
| 81 | 0x79cb1c | 0x79cb30 | 1 | 2 |
| 82 | 0x79cb34 | 0x79cb48 | 1 | 2 |
| 83 | 0x79cb4c | 0x79cb60 | 2 | 2 |
| 84 | 0x79cb64 | 0x79cb78 | 1 | 2 |
| 85 | 0x79cb7c | 0x79cba0 | 1 | 2 |
| 86 | 0x79cba4 | 0x79cbac | 1 | 2 |
| 87 | 0x79cbb0 | 0x79cbc4 | 1 | 1 |
| 88 | 0x79cbc8 | 0x79cbd4 | 2 | 1 |
| 89 | 0x79cbd8 | 0x79cbdc | 2 | 2 |
| 90 | 0x79cbe0 | 0x79cbe8 | 1 | 2 |
| 91 | 0x79cbec | 0x79cbf8 | 2 | 2 |
| 92 | 0x79cc00 | 0x79cc14 | 1 | 2 |
| 93 | 0x79cc14 | 0x79cc14 | 1 | 1 |
| 94 | 0x79cc14 | 0x79cc1c | 2 | 2 |
| 95 | 0x79cc20 | 0x79cc24 | 2 | 2 |
| 96 | 0x79cc28 | 0x79cc28 | 1 | 2 |
| 97 | 0x79cc2c | 0x79cc44 | 1 | 2 |
| 98 | 0x79cc48 | 0x79cc5c | 3 | 1 |
| 99 | 0x79cc60 | 0x79cc64 | 9 | 2 |
| 100 | 0x79d21c | 0x79d23c | 1 | 0 |
| 101 | 0x79cc68 | 0x79cc6c | 1 | 2 |
| 102 | 0x79d274 | 0x79d288 | 1 | 2 |
| 103 | 0x79d28c | 0x79d29c | 1 | 2 |
| 104 | 0x79d2a0 | 0x79d2b0 | 1 | 2 |
| 105 | 0x79d2b4 | 0x79d2c0 | 1 | 2 |
| 106 | 0x79d2c4 | 0x79d2d8 | 1 | 2 |
| 107 | 0x79d2dc | 0x79d2f0 | 1 | 2 |
| 108 | 0x79d2f4 | 0x79d31c | 2 | 2 |
| 109 | 0x79d320 | 0x79d34c | 1 | 1 |
| 110 | 0x79cc70 | 0x79cc7c | 8 | 2 |
| 111 | 0x79cc80 | 0x79cc84 | 1 | 2 |
| 112 | 0x79cc88 | 0x79cc90 | 1 | 2 |
| 113 | 0x79cc94 | 0x79ccbc | 1 | 2 |
| 114 | 0x79ccc4 | 0x79ccc4 | 4 | 2 |
| 115 | 0x79d21c | 0x79d23c | 1 | 0 |
| 116 | 0x79ccc8 | 0x79cccc | 1 | 2 |
| 117 | 0x79d350 | 0x79d354 | 1 | 2 |
| 118 | 0x79d21c | 0x79d23c | 1 | 0 |
| 119 | 0x79d358 | 0x79d36c | 1 | 2 |
| 120 | 0x79d21c | 0x79d23c | 1 | 0 |
| 121 | 0x79d370 | 0x79d374 | 1 | 2 |
| 122 | 0x79d21c | 0x79d23c | 1 | 0 |
| 123 | 0x79d378 | 0x79d388 | 1 | 2 |
| 124 | 0x79d38c | 0x79d39c | 1 | 2 |
| 125 | 0x79d21c | 0x79d23c | 1 | 0 |
| 126 | 0x79d3a0 | 0x79d3c8 | 1 | 2 |
| 127 | 0x79d21c | 0x79d23c | 1 | 0 |
| 128 | 0x79d3cc | 0x79d3ec | 1 | 2 |
| 129 | 0x79d3ec | 0x79d3ec | 1 | 1 |
| 130 | 0x79d3ec | 0x79d414 | 2 | 2 |
| 131 | 0x79d21c | 0x79d23c | 1 | 0 |
| 132 | 0x79d418 | 0x79d440 | 1 | 2 |
| 133 | 0x79d21c | 0x79d23c | 1 | 0 |
| 134 | 0x79d444 | 0x79d450 | 1 | 2 |
| 135 | 0x79d454 | 0x79d468 | 1 | 2 |
| 136 | 0x79d21c | 0x79d23c | 1 | 0 |
| 137 | 0x79d46c | 0x79d480 | 1 | 2 |
| 138 | 0x79d21c | 0x79d23c | 1 | 0 |
| 139 | 0x79d484 | 0x79d4a0 | 2 | 2 |
| 140 | 0x79d4a0 | 0x79d4a0 | 1 | 1 |
| 141 | 0x79d21c | 0x79d4ac | 2 | 0 |
| 142 | 0x79d21c | 0x79d23c | 1 | 0 |
| 143 | 0x79ccd0 | 0x79d23c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 107 | **Edges:** 184

```mermaid
flowchart TD
    BB0["Block 0\n0x79c8f4\n0x79c92f"]
    BB1["Block 1\n0x79c930\n0x79c93f"]
    BB2["Block 2\n0x79c940\n0x79c953"]
    BB3["Block 3\n0x79c954\n0x79c967"]
    BB4["Block 4\n0x79c968\n0x79c977"]
    BB5["Block 5\n0x79c978\n0x79c97f"]
    BB6["Block 6\n0x79c980\n0x79c98f"]
    BB7["Block 7\n0x79c990\n0x79c99f"]
    BB8["Block 8\n0x79c9a0\n0x79c9a3"]
    BB9["Block 9\n0x79c9a4\n0x79c9bf"]
    BB10["Block 10\n0x79c9c0\n0x79c9c3"]
    BB11["Block 11\n0x79c9c4\n0x79c9c7"]
    BB12["Block 12\n0x79c9c8\n0x79c9db"]
    BB13["Block 13\n0x79c9dc\n0x79c9df"]
    BB14["Block 14\n0x79c9e0\n0x79c9e7"]
    BB15["Block 15\n0x79c9e8\n0x79c9f7"]
    BB16["Block 16\n0x79c9f8\n0x79ca57"]
    BB17["Block 17\n0x79ca58\n0x79ca67"]
    BB18["Block 18\n0x79ca68\n0x79ca77"]
    BB19["Block 19\n0x79ca78\n0x79ca87"]
    BB20["Block 20\n0x79ca88\n0x79ca97"]
    BB21["Block 21\n0x79ca98\n0x79caa7"]
    BB22["Block 22\n0x79caa8\n0x79cab7"]
    BB23["Block 23\n0x79cab8\n0x79cadf"]
    BB24["Block 24\n0x79cae0\n0x79caef"]
    BB25["Block 25\n0x79caf0\n0x79cb0b"]
    BB26["Block 26\n0x79cb0c\n0x79cb1b"]
    BB27["Block 27\n0x79cb1c\n0x79cb33"]
    BB28["Block 28\n0x79cb34\n0x79cb4b"]
    BB29["Block 29\n0x79cb4c\n0x79cb63"]
    BB30["Block 30\n0x79cb64\n0x79cb7b"]
    BB31["Block 31\n0x79cb7c\n0x79cba3"]
    BB32["Block 32\n0x79cba4\n0x79cbaf"]
    BB33["Block 33\n0x79cbb0\n0x79cbc7"]
    BB34["Block 34\n0x79cbc8\n0x79cbd7"]
    BB35["Block 35\n0x79cbd8\n0x79cbdf"]
    BB36["Block 36\n0x79cbe0\n0x79cbeb"]
    BB37["Block 37\n0x79cbec\n0x79cbfb"]
    BB38["Block 38\n0x79cbfc\n0x79cbff"]
    BB39["Block 39\n0x79cc00\n0x79cc1f"]
    BB40["Block 40\n0x79cc20\n0x79cc27"]
    BB41["Block 41\n0x79cc28\n0x79cc2b"]
    BB42["Block 42\n0x79cc2c\n0x79cc47"]
    BB43["Block 43\n0x79cc48\n0x79cc5f"]
    BB44["Block 44\n0x79cc60\n0x79cc67"]
    BB45["Block 45\n0x79cc68\n0x79cc6f"]
    BB46["Block 46\n0x79cc70\n0x79cc7f"]
    BB47["Block 47\n0x79cc80\n0x79cc87"]
    BB48["Block 48\n0x79cc88\n0x79cc93"]
    BB49["Block 49\n0x79cc94\n0x79ccbf"]
    BB50["Block 50\n0x79ccc0\n0x79ccc3"]
    BB51["Block 51\n0x79ccc4\n0x79ccc7"]
    BB52["Block 52\n0x79ccc8\n0x79cccf"]
    BB53["Block 53\n0x79ccd0\n0x79cceb"]
    BB54["Block 54\n0x79ccec\n0x79cd17"]
    BB55["Block 55\n0x79cd18\n0x79cd27"]
    BB56["Block 56\n0x79cd28\n0x79ce67"]
    BB57["Block 57\n0x79ce68\n0x79ce6b"]
    BB58["Block 58\n0x79ce6c\n0x79ceaf"]
    BB59["Block 59\n0x79ceb0\n0x79cee7"]
    BB60["Block 60\n0x79cee8\n0x79ceff"]
    BB61["Block 61\n0x79cf00\n0x79cf2b"]
    BB62["Block 62\n0x79cf2c\n0x79cf7b"]
    BB63["Block 63\n0x79cf7c\n0x79cf97"]
    BB64["Block 64\n0x79cf98\n0x79cfa3"]
    BB65["Block 65\n0x79cfa4\n0x79d057"]
    BB66["Block 66\n0x79d058\n0x79d05f"]
    BB67["Block 67\n0x79d060\n0x79d067"]
    BB68["Block 68\n0x79d068\n0x79d077"]
    BB69["Block 69\n0x79d078\n0x79d07f"]
    BB70["Block 70\n0x79d080\n0x79d08b"]
    BB71["Block 71\n0x79d08c\n0x79d093"]
    BB72["Block 72\n0x79d094\n0x79d0a3"]
    BB73["Block 73\n0x79d0a4\n0x79d0eb"]
    BB74["Block 74\n0x79d0ec\n0x79d133"]
    BB75["Block 75\n0x79d134\n0x79d13f"]
    BB76["Block 76\n0x79d140\n0x79d14b"]
    BB77["Block 77\n0x79d14c\n0x79d157"]
    BB78["Block 78\n0x79d158\n0x79d163"]
    BB79["Block 79\n0x79d164\n0x79d197"]
    BB80["Block 80\n0x79d198\n0x79d19f"]
    BB81["Block 81\n0x79d1a0\n0x79d1ff"]
    BB82["Block 82\n0x79d200\n0x79d217"]
    BB83["Block 83\n0x79d218\n0x79d21b"]
    BB84["Block 84\n0x79d21c\n0x79d23f"]
    BB85["Block 85\n0x79d240\n0x79d267"]
    BB86["Block 86\n0x79d268\n0x79d273"]
    BB87["Block 87\n0x79d274\n0x79d28b"]
    BB88["Block 88\n0x79d28c\n0x79d29f"]
    BB89["Block 89\n0x79d2a0\n0x79d2b3"]
    BB90["Block 90\n0x79d2b4\n0x79d2c3"]
    BB91["Block 91\n0x79d2c4\n0x79d2db"]
    BB92["Block 92\n0x79d2dc\n0x79d2f3"]
    BB93["Block 93\n0x79d2f4\n0x79d31f"]
    BB94["Block 94\n0x79d320\n0x79d34f"]
    BB95["Block 95\n0x79d350\n0x79d357"]
    BB96["Block 96\n0x79d358\n0x79d36f"]
    BB97["Block 97\n0x79d370\n0x79d377"]
    BB98["Block 98\n0x79d378\n0x79d38b"]
    BB99["Block 99\n0x79d38c\n0x79d39f"]
    BB100["Block 100\n0x79d3a0\n0x79d3cb"]
    BB101["Block 101\n0x79d3cc\n0x79d417"]
    BB102["Block 102\n0x79d418\n0x79d443"]
    BB103["Block 103\n0x79d444\n0x79d453"]
    BB104["Block 104\n0x79d454\n0x79d46b"]
    BB105["Block 105\n0x79d46c\n0x79d483"]
    BB106["Block 106\n0x79d484\n0x79d4af"]
    BB0 -->|"CONDITIONAL JUMP"| BB84
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB84
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB5
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"CONDITIONAL JUMP"| BB4
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB54
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB84
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB60
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB60
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB60
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB60
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB60
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB60
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB44
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB44
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB44
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB44
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB44
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB44
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB43
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB35
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB40
    BB39 -->|"CONDITIONAL JUMP"| BB34
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB43
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB84
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB87
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB51
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB51
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB53
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB84
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB95
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB84
    BB54 -->|"CONDITIONAL JUMP"| BB61
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB62
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB73

---

[Next part →](CPlane_DoPlaneGenerationAndRemoval_0x79c8f4_2.md)