# Function: `CreateMissionTrain`

> **Qualified Name:** `CTrain::CreateMissionTrain`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a2fa8` |
| **Signature** | `void CreateMissionTrain(CVector StartCoors, bool bDirection, UInt32 TrainConfig, CTrain * * ppEngine, CTrain * * ppLastCarriage, Int32 Node, Int32 TrackType, bool bIsMissionTrain)` |
| **Return Type** | `void` |
| **Namespace** | `CTrain` |
| **Class** | `CTrain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 278 |
| **Body Range** | `0x7a2fa8` .. `0x7a33ff` |

## Function Metadata

**Comment:**

train.cpp:2282
DWARF DIE: 119a543
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a2fa8
 * Qualified namespace: CTrain
 * Class / struct (namespace): CTrain
 * Signature: void CreateMissionTrain(CVector StartCoors, bool bDirection, UInt32 TrainConfig, CTrain * * ppEngine, CTrain * * ppLastCarriage, Int32 Node, Int32 TrackType, bool bIsMissionTrain)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: operator_new @ 0x329490 | CVehicle
 * CALLEE: CTrain @ 0x79fdf8 | CTrain
 * CALLEE: SetTranslate @ 0x31e220 | CMatrix
 * CALLEE: FindPositionOnTrackFromCoors @ 0x7a3400 | CTrain
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * CALLEE: AddPedInCar @ 0x31d820 | CPopulation
 * CALLEE: SetPedDecisionMakerType @ 0x32f0c0 | CPedIntelligence
 * TYPE: Int16 * | Int16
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
 * TYPE: CTrainNode * | CTrainNode
 * TYPE: float | float
 * TYPE: /DWARF/Train.h/CTrain/CTrainFlags
pack()
Structure CTrainFlags {
   0   UInt8:1(0)   1   bDoorsReady | /DWARF/Train.h/CTrain/CTrainFlags
pack()
Structure CTrainFlags {
   0   UInt8:1(0)   1   bDoorsReady   ""
   0   UInt8:1(1)   1   bAtStation   ""
   0   UInt8:1(2)   1   bPassengersCanBoard   ""
   0   UInt8:1(3)   1   bEngine   ""
   0   UInt8:1(4)   1   bCaboose   ""
   0   UInt8:1(5)   1   bMissionTrain   ""
   0   UInt8:1(6)   1   bDirection   ""
   0   UInt8:1(7)   1   bStopForStations   ""
   1   UInt8:1(0)   1   bDerailed   ""
   1   UInt8:1(1)   1   bIsForcedToSlowDown   ""
   1   UInt8:1(2)   1   bHasPassengerCarriages   ""
}
Length: 2 Alignment: 1
 * TYPE: bool | bool
 * TYPE: Int32 * | Int32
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
 * TYPE: CTrain * * | CTrain
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: uint | uint
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: long | long
 * TYPE: ushort | ushort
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
 * TYPE: CPed * | CPed
 * TYPE: CEntity * | CEntity
 * TYPE: short | short
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* train.cpp:2282
   DWARF DIE: 119a543
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTrain::CreateMissionTrain
               (CVector StartCoors,bool bDirection,UInt32 TrainConfig,CTrain **ppEngine,
               CTrain **ppLastCarriage,Int32 Node,Int32 TrackType,bool bIsMissionTrain)

{
  Int16 *pIVar1;
  CTrainNode *pCVar2;
  CEntityInfo CVar3;
  CTrainFlags CVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  Int32 *pIVar9;
  uint uVar10;
  bool bVar11;
  CTrain *this;
  CTrain *pCVar12;
  ushort uVar13;
  long lVar14;
  CMatrix *pCVar15;
  CTrain **ppCVar16;
  CPed *pCVar17;
  CVehicleFlags CVar18;
  long lVar19;
  Int16 *pIVar20;
  CEntity *pEntity;
  Int32 IVar21;
  Int32 IVar22;
  Int32 *pIVar23;
  uint uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  short sVar28;
  undefined8[16] local_100 [16];
  
                    /* Unresolved local var: CTrain *[16] pTrainsToBeAdded@[DW_OP_breg31(sp): +32]
                       Unresolved local var: CTrain * pHead@[???]
                       Unresolved local var: UInt32 NumTrainsToBeAdded@[???]
                       Unresolved local var: Int32 CarriageIndex@[???]
                       Unresolved local var: CTrain * pPreviousTrain@[???]
                       Unresolved local var: float TrackDist@[???]
                       Unresolved local var: CTrain * pNewTrain@[???]
                       Unresolved local var: Int32 * pTrainConfig@[???]
                       Unresolved local var: bool bPassenger@[???] */
  fVar25 = StartCoors.super_RwV3d.x;
  fVar6 = StartCoors.super_RwV3d.z;
  fVar5 = StartCoors.super_RwV3d.y;
  if (Node < 0) {
    fVar26 = 99999.9;
    lVar14 = 0;
    do {
                    /* Begin: inline Int32 FindClosestTrackNode(CVector Coors, Int32 * pTrackType)
                       Unresolved local var: Int32 TestNode@[???]
                       Unresolved local var: float Dist@[???]
                       Unresolved local var: float ClosestDist@[???]
                       Unresolved local var: Int32 ClosestNode@[???] */
      if (0 < NumTrackNodes[lVar14]) {
        lVar19 = 0;
        pIVar20 = &pTrackNodes[lVar14]->CoorZ;
        IVar21 = TrackType;
        IVar22 = Node;
        do {
          pIVar1 = pIVar20 + -1;
                    /* Begin: inline float GetCoorsY(CTrainNode * this) */
          pCVar2 = (CTrainNode *)(pIVar20 + -2);
                    /* Begin: inline float GetCoorsX(CTrainNode * this) */
                    /* Begin: inline float GetCoorsZ(CTrainNode * this) */
          sVar28 = *pIVar20;
          pIVar20 = pIVar20 + 5;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          fVar7 = fVar5 - (float)(int)*pIVar1 * 0.125;
          fVar27 = fVar25 - (float)(int)pCVar2->CoorX * 0.125;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
          fVar8 = fVar6 - (float)(int)sVar28 * 0.125;
          fVar27 = SQRT(fVar7 * fVar7 + fVar27 * fVar27 + fVar8 * fVar8);
          bVar11 = fVar26 <= fVar27;
          Node = (Int32)lVar19;
          if (bVar11) {
            Node = IVar22;
          }
          lVar19 = lVar19 + 1;
          fVar26 = (float)NEON_fminnm(fVar27,fVar26);
          TrackType = (Int32)lVar14;
          if (bVar11) {
            TrackType = IVar21;
          }
          IVar21 = TrackType;
          IVar22 = Node;
        } while (lVar19 < NumTrackNodes[lVar14]);
      }
      lVar14 = lVar14 + 1;
    } while (lVar14 != 4);
  }
                    /* Begin: inline float GetLengthFromStart(CTrainNode * this) */
  fVar26 = (float)NEON_ucvtf((uint)pTrackNodes[TrackType][Node].LengthFromStart);
  uVar13 = (bDirection & 1) << 6 | (bIsMissionTrain & 1) << 5;
  fVar26 = fVar26 / 3.0;
  pCVar12 = (CTrain *)0x0;
  uVar10 = 0;
  pIVar9 = TrainConfigs[TrainConfig];
  do {
    uVar24 = uVar10;
    pIVar23 = pIVar9 + 1;
    this = CVehicle::operator_new(0x8b8);
    CTrain(this,*pIVar9,'\x04');
    CMatrix::SetTranslate
              ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat,0.0,0.0,
               0.0);
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
    CVar3 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_info;
    CVar4 = this->m_nTrainFlags;
    (this->super_CVehicle).m_nVehicleFlags =
         (CVehicleFlags)((ulong)(this->super_CVehicle).m_nVehicleFlags | 8);
    this->CurrentNode = (UInt16)Node;
    this->PositionOnTrack = fVar26;
    (this->super_CVehicle).super_CPhysical.super_CEntity.m_info =
         (CEntityInfo)((byte)CVar3 & 7 | 0x20);
    this->m_nTrainFlags = (CTrainFlags)(uVar13 | (ushort)CVar4 & 0xff9f);
    this->TrainType = (UInt8)TrackType;
    if ((bIsMissionTrain) &&
       (this->m_nTrainFlags = (CTrainFlags)(uVar13 | (ushort)CVar4 & 0xff1f),
       pCVar12 == (CTrain *)0x0 && ((bIsMissionTrain ^ 1) & 1) == 0)) {
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
      pCVar15 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
      if (pCVar15 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
        (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
        m_translate.super_RwV3d.x = fVar25;
        (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
        m_translate.super_RwV3d.y = fVar5;
        (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
        m_translate.super_RwV3d.z = fVar6;
      }
      else {
        pCVar15->tx = fVar25;
        ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->ty = fVar5;
        ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->tz = fVar6;
      }
      FindPositionOnTrackFromCoors(this);
LAB_007a3254:
      this->OffsetFromLeader = 0.0;
      local_100[uVar24] = this;
      CVar4 = this->m_nTrainFlags;
      if (pCVar12 != (CTrain *)0x0) {
        bVar11 = false;
        goto LAB_007a326c;
      }
      this->m_nTrainFlags = (CTrainFlags)((ushort)CVar4 | 8);
      if (ppEngine == (CTrain **)0x0) {
        bVar11 = false;
      }
      else {
        bVar11 = false;
        *ppEngine = this;
      }
    }
    else {
      if (pCVar12 == (CTrain *)0x0) goto LAB_007a3254;
      if (bDirection) {
                    /* Begin: lexical_block_5
                       Unresolved local var: float Offset@[???]
                       Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
        fVar27 = (CModelInfo::ms_modelInfoPtrs
                  [(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex]->m_pColModel
                 ->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y -
                 (CModelInfo::ms_modelInfoPtrs
                  [(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex]->m_pColModel
                 ->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
        this->OffsetFromLeader = -fVar27;
        fVar26 = fVar26 - fVar27;
      }
      else {
                    /* Begin: lexical_block_6
                       Unresolved local var: float Offset@[???]
                       Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
        fVar27 = (CModelInfo::ms_modelInfoPtrs
                  [(pCVar12->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex]->
                  m_pColModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y -
                 (CModelInfo::ms_modelInfoPtrs
                  [(pCVar12->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex]->
                  m_pColModel->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
        fVar26 = fVar26 + fVar27;
        this->OffsetFromLeader = fVar27;
      }
      local_100[uVar24] = this;
      CVar4 = this->m_nTrainFlags;
      bVar11 = true;
LAB_007a326c:
      CVar18 = (this->super_CVehicle).m_nVehicleFlags;
      this->m_nTrainFlags = (CTrainFlags)((ushort)CVar4 & 0xfff7);
      (this->super_CVehicle).m_nVehicleFlags = (CVehicleFlags)((ulong)CVar18 | 0x20000);
      pCVar12->m_nTrainFlags = (CTrainFlags)((ushort)pCVar12->m_nTrainFlags & 0xffef);
    }
    this->m_nTrainFlags = (CTrainFlags)((ushort)this->m_nTrainFlags | 0x10);
    if (ppLastCarriage != (CTrain **)0x0) {
      *ppLastCarriage = this;
    }
    this->pLinkedToForward = pCVar12;
    if (bVar11) {
      CEntity::RegisterReference((CEntity *)pCVar12,(CEntity **)&this->pLinkedToForward);
      this->pLinkedToBackward = (CTrain *)0x0;
      pCVar12->pLinkedToBackward = this;
      CEntity::RegisterReference((CEntity *)this,(CEntity **)&pCVar12->pLinkedToBackward);
    }
    else {
      this->pLinkedToBackward = (CTrain *)0x0;
    }
    (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[0xb])
              (this);
    pCVar12 = this;
    uVar10 = uVar24 + 1;
    pIVar9 = pIVar23;
  } while (*pIVar23 != 0);
                    /* Begin: lexical_block_7
                       Unresolved local var: Int32 C@[???] */
  if (-1 < (int)uVar24) {
    lVar14 = (long)(int)uVar24;
    do {
      pEntity = (CEntity *)local_100[lVar14];
      CWorld::Remove(pEntity);
      CWorld::Add(pEntity);
      lVar14 = lVar14 + -1;
    } while (-1 < (int)lVar14);
  }
  pCVar12 = *ppEngine;
  if ((pCVar12->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex != 0x1c1) {
    CPopulation::AddPedInCar(&pCVar12->super_CVehicle,true,-1,0,false,false);
    if (*ppEngine != (CTrain *)0x0) {
      pCVar17 = ((*ppEngine)->super_CVehicle).pDriver;
      ppCVar16 = ppEngine;
      if (pCVar17 == (CPed *)0x0) goto LAB_007a33a4;
      CPedIntelligence::SetPedDecisionMakerType(pCVar17->m_pPedIntelligence,6);
      goto LAB_007a33a4;
    }
    pCVar12 = (CTrain *)0x0;
  }
  do {
    if (pCVar12 == (CTrain *)0x0) {
      uVar13 = 0;
      pCVar12 = *ppEngine;
joined_r0x007a3398:
      for (; pCVar12 != (CTrain *)0x0; pCVar12 = pCVar12->pLinkedToBackward) {
        pCVar12->m_nTrainFlags = (CTrainFlags)((ushort)pCVar12->m_nTrainFlags & 0xfbff | uVar13);
      }
      return;
    }
    if ((pCVar12->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex == 0x21a) {
      uVar13 = 0x400;
      pCVar12 = *ppEngine;
      goto joined_r0x007a3398;
    }
    ppCVar16 = &pCVar12->pLinkedToBackward;
LAB_007a33a4:
    pCVar12 = *ppCVar16;
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a2fa8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7a2fe0` | **SUBPIECE** | `(unique, 0x10000109, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7a2fe4` | **SUBPIECE** | `(unique, 0x1000009f, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7a2ff0` | **INT_ZEXT** | `(register, 0x4000, 2)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x7a2ff4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 5 | `0x7a2ff4` | **CBRANCH** | `` | `(ram, 0x7a309c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7a2ffc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x47c34ff3, 4)` | Direct copy/assignment of a value |
| 7 | `0x7a3010` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x7a3018` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x7a3018` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x7a3018` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x7a3018` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x7a3018` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x4028, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7a3018` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x4020, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x7a3018` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(const, 0x0, 8), (const, 0xdb3000, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7a3018` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000278, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x7a3020` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x4d100, 4)` | Signed integer less-than (<) |
| 17 | `0x7a3020` | **CBRANCH** | `` | `(ram, 0x7a3090, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7a3024` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x7a3024` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(const, 0x0, 8), (const, 0xdb3010, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7a3024` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000280, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x7a3028` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x7a302c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7a302c` | **COPY** | `(unique, 0x10000a72, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 24 | `0x7a302c` | **COPY** | `(unique, 0x10000a7a, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 25 | `0x7a3030` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 26 | `0x7a3030` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x7a3030` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x7a3030` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x7a3030` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x10000a72, 4), (unique, 0x10000a76, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x7a3030` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000a7a, 4), (unique, 0x10000a7e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x7a3030` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x7a3034` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0x10000896, 8)` | Load value from memory address |
| 33 | `0x7a3034` | **PTRADD** | `(unique, 0x10000a92, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x7a3034` | **PTRSUB** | `(unique, 0x10000896, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7a3034` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000a92, 8)` | Type cast without changing bit representation |
| 36 | `0x7a3038` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 37 | `0x7a303c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x7a3048` | **INT2FLOAT** | `(unique, 0x10000157, 4)` | `(unique, 0x10000133, 4)` | P-code operation |
| 39 | `0x7a3048` | **INT_SEXT** | `(unique, 0x10000133, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 40 | `0x7a3050` | **INT2FLOAT** | `(unique, 0x10000115, 4)` | `(unique, 0x100000c5, 4)` | P-code operation |
| 41 | `0x7a3050` | **INT_SEXT** | `(unique, 0x100000c5, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 42 | `0x7a3054` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x10000157, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 43 | `0x7a3054` | **FLOAT_SUB** | `(unique, 0x1000015b, 4)` | `(unique, 0x1000009f, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 44 | `0x7a3058` | **INT2FLOAT** | `(unique, 0x10000189, 4)` | `(unique, 0x10000169, 4)` | P-code operation |
| 45 | `0x7a3058` | **INT_SEXT** | `(unique, 0x10000169, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 46 | `0x7a305c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x10000115, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 47 | `0x7a305c` | **FLOAT_SUB** | `(unique, 0x10000119, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 48 | `0x7a3060` | **FLOAT_MULT** | `(unique, 0x1000015f, 4)` | `(unique, 0x1000015b, 4), (unique, 0x1000015b, 4)` | Floating-point multiplication |
| 49 | `0x7a3064` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x10000189, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 50 | `0x7a3064` | **FLOAT_SUB** | `(unique, 0x1000018d, 4)` | `(unique, 0x10000109, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 51 | `0x7a3068` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000119, 4), (unique, 0x10000119, 4)` | Floating-point multiplication |
| 52 | `0x7a3068` | **FLOAT_ADD** | `(unique, 0x1000011d, 4)` | `(unique, 0x1000015f, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 53 | `0x7a306c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000018d, 4), (unique, 0x1000018d, 4)` | Floating-point multiplication |
| 54 | `0x7a306c` | **FLOAT_ADD** | `(unique, 0x10000121, 4)` | `(unique, 0x1000011d, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 55 | `0x7a3070` | **FLOAT_SQRT** | `(unique, 0x10000125, 4)` | `(unique, 0x10000121, 4)` | Floating-point square root |
| 56 | `0x7a3074` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (unique, 0x10000125, 4)` | Floating-point less-than-or-equal |
| 57 | `0x7a3078` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 58 | `0x7a3078` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000a3e, 4), (unique, 0x10000a42, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x7a3078` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x7a3078` | **COPY** | `(unique, 0x10000a3e, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 61 | `0x7a3078` | **COPY** | `(unique, 0x10000a42, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 62 | `0x7a307c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 63 | `0x7a3080` | **CALLOTHER** | `(unique, 0x10000a9a, 4)` | `(const, 0xa9, 4), (unique, 0x10000125, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 64 | `0x7a3080` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000a9a, 4)` | Type cast without changing bit representation |
| 65 | `0x7a3084` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 66 | `0x7a3084` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000a36, 4), (unique, 0x10000a3a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x7a3084` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 68 | `0x7a3084` | **COPY** | `(unique, 0x10000a36, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 69 | `0x7a3084` | **COPY** | `(unique, 0x10000a3a, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 70 | `0x7a308c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 71 | `0x7a308c` | **CBRANCH** | `` | `(ram, 0x7a3030, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 72 | `0x7a308c` | **COPY** | `(unique, 0x10000a76, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 73 | `0x7a308c` | **COPY** | `(unique, 0x10000a7e, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 74 | `0x7a3090` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 75 | `0x7a3090` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x7a3090` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x7a3090` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x7a3094` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer inequality comparison (!=) |
| 79 | `0x7a3098` | **CBRANCH** | `` | `(ram, 0x7a3018, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x7a309c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x4028, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x7a309c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x4020, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x7a30a8` | **INT_ZEXT** | `(register, 0x40a0, 2)` | `(register, 0x4030, 1)` | Zero-extend integer to a larger bit-width |
| 83 | `0x7a30a8` | **INT_XOR** | `(unique, 0x3f800, 2)` | `(register, 0x40a0, 2), (const, 0x1, 2)` | Bitwise exclusive OR |
| 84 | `0x7a30b0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40a8, 4)` | Sign-extend integer to a larger bit-width |
| 85 | `0x7a30b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 86 | `0x7a30b0` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(const, 0x0, 8), (const, 0xdb3010, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7a30b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000288, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x7a30bc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 89 | `0x7a30c0` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x40c0, 4)` | Sign-extend integer to a larger bit-width |
| 90 | `0x7a30c4` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 91 | `0x7a30c4` | **PTRADD** | `(unique, 0x100008a6, 8)` | `(register, 0x4048, 8), (unique, 0x6db00, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x7a30c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100008a6, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7a30c8` | **INT_AND** | `(unique, 0x24300, 2)` | `(register, 0x4000, 2), (const, 0x1, 2)` | Bitwise AND |
| 94 | `0x7a30d4` | **INT_AND** | `(unique, 0x24300, 2)` | `(register, 0x40a0, 2), (const, 0x1, 2)` | Bitwise AND |
| 95 | `0x7a30d8` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(const, 0x0, 8), (const, 0x861ee8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7a30d8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000260, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x7a30dc` | **INT_LEFT** | `(unique, 0x4fd00, 2)` | `(unique, 0x24300, 2), (const, 0x6, 2)` | Left bit shift |
| 98 | `0x7a30e0` | **CALLOTHER** | `(unique, 0x10000a9e, 4)` | `(const, 0x10a, 4), (unique, 0x1000007f, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 99 | `0x7a30e0` | **INT_ZEXT** | `(unique, 0x1000007f, 4)` | `(register, 0x5020, 2)` | Zero-extend integer to a larger bit-width |
| 100 | `0x7a30e0` | **CAST** | `(unique, 0x100000ab, 4)` | `(unique, 0x10000a9e, 4)` | Type cast without changing bit representation |
| 101 | `0x7a30e4` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 102 | `0x7a30e8` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 103 | `0x7a30f0` | **INT_OR** | `(unique, 0x1000023b, 2)` | `(unique, 0x4fd00, 2), (unique, 0x28200, 2)` | Bitwise OR |
| 104 | `0x7a30f0` | **INT_LEFT** | `(unique, 0x28200, 2)` | `(unique, 0x24300, 2), (const, 0x5, 2)` | Left bit shift |
| 105 | `0x7a30f4` | **PTRADD** | `(register, 0x40d8, 8)` | `(unique, 0x100001ee, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x7a30f8` | **FLOAT_DIV** | `(register, 0x5160, 4)` | `(unique, 0x100000ab, 4), (const, 0x40400000, 4)` | Floating-point division |
| 107 | `0x7a30fc` | **BRANCH** | `` | `(ram, 0x7a3124, 1)` | Unconditional jump to target address |
| 108 | `0x7a30fc` | **COPY** | `(unique, 0x10000a56, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 109 | `0x7a30fc` | **COPY** | `(unique, 0x10000a66, 4)` | `(register, 0x40e0, 4)` | Direct copy/assignment of a value |
| 110 | `0x7a30fc` | **COPY** | `(unique, 0x10000a82, 8)` | `(unique, 0x10000aa2, 8)` | Direct copy/assignment of a value |
| 111 | `0x7a30fc` | **PTRSUB** | `(unique, 0x10000aa2, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 112 | `0x7a3100` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x10000adc, 2), (const, 0x8, 2)` | Bitwise OR |
| 113 | `0x7a3100` | **CAST** | `(unique, 0x10000adc, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 114 | `0x7a3104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000ade, 2)` | Store value to memory address |
| 115 | `0x7a3104` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7a3104` | **CAST** | `(unique, 0x10000ade, 2)` | `(unique, 0x74a00, 2)` | Type cast without changing bit representation |
| 117 | `0x7a310c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 118 | `0x7a310c` | **CBRANCH** | `` | `(ram, 0x7a311c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 119 | `0x7a3110` | **COPY** | `(unique, 0x1000024f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 120 | `0x7a3114` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4000, 8)` | Store value to memory address |
| 121 | `0x7a3118` | **BRANCH** | `` | `(ram, 0x7a3294, 1)` | Unconditional jump to target address |
| 122 | `0x7a311c` | **COPY** | `(unique, 0x1000024e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 123 | `0x7a3120` | **BRANCH** | `` | `(ram, 0x7a3294, 1)` | Unconditional jump to target address |
| 124 | `0x7a3124` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x10000a56, 8), (unique, 0x10000a5e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x7a3124` | **MULTIEQUAL** | `(unique, 0x10000a6e, 4)` | `(unique, 0x10000a66, 4), (unique, 0x10000a6a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x7a3124` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x7a3124` | **MULTIEQUAL** | `(unique, 0x100001ee, 8)` | `(unique, 0x10000a82, 8), (unique, 0x10000a8a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x7a3124` | **COPY** | `(register, 0x40e0, 4)` | `(unique, 0x10000a6e, 4)` | Direct copy/assignment of a value |
| 129 | `0x7a3128` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0x8b8, 8)` | Direct function call |
| 130 | `0x7a312c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ee, 8)` | Load value from memory address |
| 131 | `0x7a3138` | **CALL** | `` | `(ram, 0x79fdf8, 8), (register, 0x4000, 8), (unique, 0x49100, 4), (con...` | Direct function call |
| 132 | `0x7a313c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x7a313c` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7a313c` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(unique, 0x100002e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7a313c` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(unique, 0x100002f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7a313c` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(unique, 0x10000308, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7a313c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000318, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7a314c` | **CALL** | `` | `(ram, 0x31e220, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 139 | `0x7a3150` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 140 | `0x7a3150` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7a3150` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(unique, 0x10000330, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7a3150` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(unique, 0x10000340, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7a3150` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000350, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7a3154` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 145 | `0x7a3154` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7a3154` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000368, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7a3158` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 148 | `0x7a3158` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7a3160` | **INT_AND** | `(unique, 0x10000218, 1)` | `(unique, 0x10000aaa, 1), (const, 0x7, 1)` | Bitwise AND |
| 150 | `0x7a3160` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000218, 1), (const, 0x20, 1)` | Bitwise OR |
| 151 | `0x7a3160` | **CAST** | `(unique, 0x10000aaa, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 152 | `0x7a3164` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000aab, 8), (const, 0x8, 8)` | Bitwise OR |
| 153 | `0x7a3164` | **CAST** | `(unique, 0x10000aab, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 154 | `0x7a3168` | **INT_AND** | `(unique, 0x1000023d, 2)` | `(unique, 0x10000ab3, 2), (const, 0xff9f, 2)` | Bitwise AND |
| 155 | `0x7a3168` | **CAST** | `(unique, 0x10000ab3, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 156 | `0x7a316c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000ab5, 8)` | Store value to memory address |
| 157 | `0x7a316c` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7a316c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000388, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7a316c` | **CAST** | `(unique, 0x10000ab5, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 160 | `0x7a3170` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x1000023b, 2), (unique, 0x1000023d, 2)` | Bitwise OR |
| 161 | `0x7a3174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 162 | `0x7a3174` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x40c0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 163 | `0x7a3174` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7a3178` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5160, 4)` | Store value to memory address |
| 165 | `0x7a3178` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x760, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7a317c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000abd, 1)` | Store value to memory address |
| 167 | `0x7a317c` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7a317c` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(unique, 0x100003b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7a317c` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(unique, 0x100003c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7a317c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003d0, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7a317c` | **CAST** | `(unique, 0x10000abd, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 172 | `0x7a3180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000abe, 2)` | Store value to memory address |
| 173 | `0x7a3180` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7a3180` | **CAST** | `(unique, 0x10000abe, 2)` | `(unique, 0x74a00, 2)` | Type cast without changing bit representation |
| 175 | `0x7a3184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 176 | `0x7a3184` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 177 | `0x7a3184` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x778, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7a3188` | **CBRANCH** | `` | `(ram, 0x7a31ac, 1), (register, 0x4030, 1)` | Conditional branch based on boolean condition |
| 179 | `0x7a3194` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 180 | `0x7a3198` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x1000023b, 2), (unique, 0x1000025e, 2)` | Bitwise OR |
| 181 | `0x7a3198` | **INT_AND** | `(unique, 0x1000025e, 2)` | `(unique, 0x10000ac0, 2), (const, 0xff1f, 2)` | Bitwise AND |
| 182 | `0x7a3198` | **CAST** | `(unique, 0x10000ac0, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 183 | `0x7a31a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000ac2, 2)` | Store value to memory address |
| 184 | `0x7a31a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7a31a4` | **CAST** | `(unique, 0x10000ac2, 2)` | `(unique, 0x74a00, 2)` | Type cast without changing bit representation |
| 186 | `0x7a31a8` | **CBRANCH** | `` | `(ram, 0x7a31e8, 1), (unique, 0x10000247, 1)` | Conditional branch based on boolean condition |
| 187 | `0x7a31a8` | **INT_EQUAL** | `(unique, 0x1000022b, 1)` | `(unique, 0x10000226, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 188 | `0x7a31a8` | **BOOL_AND** | `(unique, 0x10000247, 1)` | `(register, 0x108, 1), (unique, 0x1000022b, 1)` | Boolean AND |
| 189 | `0x7a31a8` | **INT_AND** | `(unique, 0x10000226, 2)` | `(unique, 0x3f800, 2), (const, 0x1, 2)` | Bitwise AND |
| 190 | `0x7a31ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 191 | `0x7a31ac` | **CBRANCH** | `` | `(ram, 0x7a3254, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 192 | `0x7a31b4` | **CBRANCH** | `` | `(ram, 0x7a3208, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 193 | `0x7a31bc` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 194 | `0x7a31bc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 195 | `0x7a31bc` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7a31bc` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(unique, 0x10000400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x7a31bc` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(unique, 0x10000410, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7a31bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000420, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7a31c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 200 | `0x7a31c4` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7a31c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000268, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x7a31c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 203 | `0x7a31c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x7a31cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 205 | `0x7a31cc` | **PTRSUB** | `(unique, 0x100008be, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7a31cc` | **PTRSUB** | `(unique, 0x100008ce, 8)` | `(unique, 0x100008be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x7a31cc` | **PTRSUB** | `(unique, 0x100008de, 8)` | `(unique, 0x100008ce, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x7a31cc` | **PTRSUB** | `(unique, 0x100008ee, 8)` | `(unique, 0x100008de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x7a31cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008ee, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x7a31d0` | **LOAD** | `(unique, 0x100000b3, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 211 | `0x7a31d0` | **PTRSUB** | `(unique, 0x10000906, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x7a31d0` | **PTRSUB** | `(unique, 0x10000916, 8)` | `(unique, 0x10000906, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x7a31d0` | **PTRSUB** | `(unique, 0x10000926, 8)` | `(unique, 0x10000916, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x7a31d0` | **PTRSUB** | `(unique, 0x10000936, 8)` | `(unique, 0x10000926, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x7a31d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000936, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x7a31d4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x100000b3, 4)` | Floating-point subtraction |
| 217 | `0x7a31d8` | **FLOAT_NEG** | `(unique, 0x100000b7, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 218 | `0x7a31dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000b7, 4)` | Store value to memory address |
| 219 | `0x7a31dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x764, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7a31e0` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 221 | `0x7a31e4` | **BRANCH** | `` | `(ram, 0x7a3230, 1)` | Unconditional jump to target address |
| 222 | `0x7a31e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 223 | `0x7a31e8` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x7a31e8` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(unique, 0x10000448, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x7a31e8` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(unique, 0x10000458, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7a31e8` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(unique, 0x10000468, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x7a31e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000478, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x7a31ec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 229 | `0x7a31ec` | **CBRANCH** | `` | `(ram, 0x7a3244, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 230 | `0x7a31f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 231 | `0x7a31f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x7a31f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 233 | `0x7a31f4` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x7a31f4` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(unique, 0x10000498, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x7a31f4` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(unique, 0x100004a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x7a31f4` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(unique, 0x100004b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x7a31f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004c8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x7a31f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000009f, 4)` | Store value to memory address |
| 239 | `0x7a31f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x7a31fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 241 | `0x7a31fc` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x7a31fc` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(unique, 0x100004e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x7a31fc` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(unique, 0x100004f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x7a31fc` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(unique, 0x10000508, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x7a31fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000518, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x7a3200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000109, 4)` | Store value to memory address |
| 247 | `0x7a3200` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x7a3204` | **BRANCH** | `` | `(ram, 0x7a324c, 1)` | Unconditional jump to target address |
| 249 | `0x7a320c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 250 | `0x7a320c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 251 | `0x7a320c` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x7a320c` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(unique, 0x10000538, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x7a320c` | **PTRSUB** | `(unique, 0x10000558, 8)` | `(unique, 0x10000548, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x7a320c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000558, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x7a3214` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 256 | `0x7a3214` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x7a3214` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000270, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x7a3218` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 259 | `0x7a3218` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x7a321c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 261 | `0x7a321c` | **PTRSUB** | `(unique, 0x10000956, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x7a321c` | **PTRSUB** | `(unique, 0x10000966, 8)` | `(unique, 0x10000956, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x7a321c` | **PTRSUB** | `(unique, 0x10000976, 8)` | `(unique, 0x10000966, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x7a321c` | **PTRSUB** | `(unique, 0x10000986, 8)` | `(unique, 0x10000976, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x7a321c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000986, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x7a3220` | **LOAD** | `(unique, 0x100000bb, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 267 | `0x7a3220` | **PTRSUB** | `(unique, 0x1000099e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x7a3220` | **PTRSUB** | `(unique, 0x100009ae, 8)` | `(unique, 0x1000099e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x7a3220` | **PTRSUB** | `(unique, 0x100009be, 8)` | `(unique, 0x100009ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x7a3220` | **PTRSUB** | `(unique, 0x100009ce, 8)` | `(unique, 0x100009be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x7a3220` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009ce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x7a3224` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x100000bb, 4)` | Floating-point subtraction |
| 273 | `0x7a3228` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point addition |
| 274 | `0x7a322c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 275 | `0x7a322c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x764, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x7a3230` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40e0, 4)` | Zero-extend integer to a larger bit-width |
| 277 | `0x7a3230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 278 | `0x7a3230` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x7a3230` | **PTRSUB** | `(unique, 0x10000588, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x7a3230` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000588, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x7a3234` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 282 | `0x7a3234` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x7a323c` | **COPY** | `(unique, 0x10000252, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 284 | `0x7a3240` | **BRANCH** | `` | `(ram, 0x7a326c, 1)` | Unconditional jump to target address |
| 285 | `0x7a3244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 286 | `0x7a3244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x1000009f, 4)` | Store value to memory address |
| 287 | `0x7a3244` | **PTRSUB** | `(unique, 0x100005a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x7a3244` | **PTRSUB** | `(unique, 0x100005b8, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x7a3244` | **PTRSUB** | `(unique, 0x100005c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x7a3244` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(unique, 0x100005a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x7a3244` | **PTRSUB** | `(unique, 0x100005e0, 8)` | `(unique, 0x100005c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x7a3244` | **PTRSUB** | `(unique, 0x100005f0, 8)` | `(unique, 0x100005d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x7a3244` | **PTRSUB** | `(unique, 0x10000600, 8)` | `(unique, 0x100005e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x7a3244` | **PTRSUB** | `(unique, 0x10000610, 8)` | `(unique, 0x100005f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x7a3244` | **PTRSUB** | `(unique, 0x10000620, 8)` | `(unique, 0x10000600, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x7a3244` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000610, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x7a3244` | **PTRSUB** | `(unique, 0x10000638, 8)` | `(unique, 0x10000620, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x7a3244` | **PTRSUB** | `(unique, 0x10000648, 8)` | `(unique, 0x10000638, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x7a3244` | **PTRSUB** | `(unique, 0x10000658, 8)` | `(unique, 0x10000648, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x7a3244` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000658, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x7a3244` | **PTRSUB** | `(unique, 0x100009e6, 8)` | `(unique, 0x100005b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x7a3244` | **PTRSUB** | `(unique, 0x10000a00, 8)` | `(unique, 0x100009e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x7a3248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000109, 4)` | Store value to memory address |
| 304 | `0x7a3248` | **PTRSUB** | `(unique, 0x10000670, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x7a3248` | **PTRSUB** | `(unique, 0x10000680, 8)` | `(unique, 0x10000670, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x7a3248` | **PTRSUB** | `(unique, 0x10000690, 8)` | `(unique, 0x10000680, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x7a3248` | **PTRSUB** | `(unique, 0x100006a0, 8)` | `(unique, 0x10000690, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x7a3248` | **PTRSUB** | `(unique, 0x100006b0, 8)` | `(unique, 0x100006a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x7a3248` | **PTRSUB** | `(unique, 0x100006c0, 8)` | `(unique, 0x100006b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x7a3248` | **PTRSUB** | `(unique, 0x100006d0, 8)` | `(unique, 0x100006c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x7a3248` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x7a3250` | **CALL** | `` | `(ram, 0x7a3400, 8), (register, 0x4000, 8)` | Direct function call |
| 313 | `0x7a3254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 314 | `0x7a3254` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x764, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x7a3258` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40e0, 4)` | Zero-extend integer to a larger bit-width |
| 316 | `0x7a3258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 317 | `0x7a3258` | **PTRSUB** | `(unique, 0x100006f8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x7a3258` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100006f8, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x7a325c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 320 | `0x7a325c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x7a3264` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 322 | `0x7a3264` | **CBRANCH** | `` | `(ram, 0x7a3100, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 323 | `0x7a3268` | **COPY** | `(unique, 0x10000251, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 324 | `0x7a326c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 325 | `0x7a326c` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x7a326c` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x7a326c` | **MULTIEQUAL** | `(unique, 0x10000250, 1)` | `(unique, 0x10000252, 1), (unique, 0x10000251, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x7a326c` | **PTRSUB** | `(unique, 0x10000718, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x7a326c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000718, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x7a3274` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x10000ac4, 2), (const, 0xfff7, 2)` | Bitwise AND |
| 331 | `0x7a3274` | **CAST** | `(unique, 0x10000ac4, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 332 | `0x7a3278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000ac6, 2)` | Store value to memory address |
| 333 | `0x7a3278` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x7a3278` | **CAST** | `(unique, 0x10000ac6, 2)` | `(unique, 0x24900, 2)` | Type cast without changing bit representation |
| 335 | `0x7a327c` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x10000ac8, 8), (const, 0x20000, 8)` | Bitwise OR |
| 336 | `0x7a327c` | **CAST** | `(unique, 0x10000ac8, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 337 | `0x7a3280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000ad0, 8)` | Store value to memory address |
| 338 | `0x7a3280` | **PTRSUB** | `(unique, 0x10000738, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x7a3280` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000738, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x7a3280` | **CAST** | `(unique, 0x10000ad0, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 341 | `0x7a3284` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 342 | `0x7a3284` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40c8, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x7a328c` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x10000ad8, 2), (const, 0xffef, 2)` | Bitwise AND |
| 344 | `0x7a328c` | **CAST** | `(unique, 0x10000ad8, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 345 | `0x7a3290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000ada, 2)` | Store value to memory address |
| 346 | `0x7a3290` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40c8, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x7a3290` | **CAST** | `(unique, 0x10000ada, 2)` | `(unique, 0x24900, 2)` | Type cast without changing bit representation |
| 348 | `0x7a3294` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 349 | `0x7a3294` | **INT_ADD** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Integer addition |
| 350 | `0x7a3294` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x7a3294` | **MULTIEQUAL** | `(unique, 0x1000024c, 1)` | `(unique, 0x10000250, 1), (unique, 0x1000024f, 1), (unique, 0x1000024e...` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x7a3294` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x7a3298` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x10000ae0, 2), (const, 0x10, 2)` | Bitwise OR |
| 354 | `0x7a3298` | **CAST** | `(unique, 0x10000ae0, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 355 | `0x7a329c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000ae2, 2)` | Store value to memory address |
| 356 | `0x7a329c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x7a329c` | **CAST** | `(unique, 0x10000ae2, 2)` | `(unique, 0x59b00, 2)` | Type cast without changing bit representation |
| 358 | `0x7a32a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 359 | `0x7a32a0` | **CBRANCH** | `` | `(ram, 0x7a32a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 360 | `0x7a32a4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4000, 8)` | Store value to memory address |
| 361 | `0x7a32a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40c8, 8)` | Store value to memory address |
| 362 | `0x7a32a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x790, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x7a32ac` | **CBRANCH** | `` | `(ram, 0x7a32d4, 1), (unique, 0x1000024c, 1)` | Conditional branch based on boolean condition |
| 364 | `0x7a32b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x790, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x7a32b8` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000ae4, 8), (unique, 0x10000aec, 8)` | Direct function call |
| 366 | `0x7a32b8` | **CAST** | `(unique, 0x10000ae4, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 367 | `0x7a32b8` | **CAST** | `(unique, 0x10000aec, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 368 | `0x7a32bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x798, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x7a32c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 370 | `0x7a32c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x798, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x7a32c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 372 | `0x7a32c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x798, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x7a32cc` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000af4, 8), (unique, 0x10000afc, 8)` | Direct function call |
| 374 | `0x7a32cc` | **CAST** | `(unique, 0x10000af4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 375 | `0x7a32cc` | **CAST** | `(unique, 0x10000afc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 376 | `0x7a32d0` | **BRANCH** | `` | `(ram, 0x7a32d8, 1)` | Unconditional jump to target address |
| 377 | `0x7a32d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 378 | `0x7a32d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x798, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x7a32d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a25, 8)` | Load value from memory address |
| 380 | `0x7a32d8` | **PTRSUB** | `(unique, 0x100007a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x7a32d8` | **PTRSUB** | `(unique, 0x100009ee, 8)` | `(unique, 0x100007a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x7a32d8` | **PTRSUB** | `(unique, 0x10000a08, 8)` | `(unique, 0x100009ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x7a32d8` | **PTRSUB** | `(unique, 0x10000a1c, 8)` | `(unique, 0x10000a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x7a32d8` | **PTRSUB** | `(unique, 0x10000a25, 8)` | `(unique, 0x10000a1c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x7a32e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 386 | `0x7a32e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 387 | `0x7a32e4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 388 | `0x7a32e8` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 389 | `0x7a32f0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 390 | `0x7a32f0` | **CBRANCH** | `` | `(ram, 0x7a3124, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 391 | `0x7a32f0` | **COPY** | `(unique, 0x10000a5e, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 392 | `0x7a32f0` | **COPY** | `(unique, 0x10000a6a, 4)` | `(register, 0x40e0, 4)` | Direct copy/assignment of a value |
| 393 | `0x7a32f0` | **COPY** | `(unique, 0x10000a8a, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 394 | `0x7a32f8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000b04, 4)` | Signed integer less-than (<) |
| 395 | `0x7a32f8` | **CBRANCH** | `` | `(ram, 0x7a3320, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 396 | `0x7a32f8` | **CAST** | `(unique, 0x10000b04, 4)` | `(register, 0x40e0, 4)` | Type cast without changing bit representation |
| 397 | `0x7a32fc` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x10000b08, 4)` | Sign-extend integer to a larger bit-width |
| 398 | `0x7a32fc` | **CAST** | `(unique, 0x10000b08, 4)` | `(register, 0x40e0, 4)` | Type cast without changing bit representation |
| 399 | `0x7a3304` | **LOAD** | `(unique, 0x10000b0c, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 400 | `0x7a3304` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x7a3304` | **PTRSUB** | `(unique, 0x100007b8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x7a3304` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100007b8, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 403 | `0x7a3304` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000b0c, 8)` | Type cast without changing bit representation |
| 404 | `0x7a330c` | **CALL** | `` | `(ram, 0x32e6a0, 8), (register, 0x40a0, 8)` | Direct function call |
| 405 | `0x7a3314` | **CALL** | `` | `(ram, 0x32b1e0, 8), (register, 0x40a0, 8)` | Direct function call |
| 406 | `0x7a3318` | **INT_ADD** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 407 | `0x7a331c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4098, 4)` | Signed integer less-than (<) |
| 408 | `0x7a331c` | **CBRANCH** | `` | `(ram, 0x7a3304, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 409 | `0x7a331c` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 410 | `0x7a3324` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 411 | `0x7a3328` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 412 | `0x7a3328` | **PTRSUB** | `(unique, 0x100007d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x7a3328` | **PTRSUB** | `(unique, 0x100007e0, 8)` | `(unique, 0x100007d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x7a3328` | **PTRSUB** | `(unique, 0x100007f0, 8)` | `(unique, 0x100007e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x7a3328` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100007f0, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x7a332c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1c1, 2)` | Integer inequality comparison (!=) |
| 417 | `0x7a3330` | **CBRANCH** | `` | `(ram, 0x7a3380, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 418 | `0x7a3348` | **CALL** | `` | `(ram, 0x31d820, 8), (unique, 0x10000b14, 8), (const, 0x1, 1), (const,...` | Direct function call |
| 419 | `0x7a3348` | **PTRSUB** | `(unique, 0x10000b14, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 420 | `0x7a3350` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 421 | `0x7a3354` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 422 | `0x7a3354` | **CBRANCH** | `` | `(ram, 0x7a337c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 423 | `0x7a335c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 424 | `0x7a335c` | **PTRSUB** | `(unique, 0x10000808, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x7a335c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000808, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x7a3364` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 427 | `0x7a3364` | **CBRANCH** | `` | `(ram, 0x7a33a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 428 | `0x7a3364` | **COPY** | `(unique, 0x10000a46, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 429 | `0x7a3368` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 430 | `0x7a3368` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x7a3370` | **CALL** | `` | `(ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x6, 4)` | Direct function call |
| 432 | `0x7a3378` | **BRANCH** | `` | `(ram, 0x7a33a4, 1)` | Unconditional jump to target address |
| 433 | `0x7a337c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 434 | `0x7a3380` | **INT_EQUAL** | `(unique, 0x100009f6, 1)` | `(unique, 0x100009f7, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 435 | `0x7a3380` | **CBRANCH** | `` | `(ram, 0x7a33b0, 1), (unique, 0x100009f6, 1)` | Conditional branch based on boolean condition |
| 436 | `0x7a3380` | **MULTIEQUAL** | `(unique, 0x100009f7, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x7a3384` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 438 | `0x7a3384` | **PTRSUB** | `(unique, 0x10000828, 8)` | `(unique, 0x100009f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x7a3384` | **PTRSUB** | `(unique, 0x10000838, 8)` | `(unique, 0x10000828, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x7a3384` | **PTRSUB** | `(unique, 0x10000848, 8)` | `(unique, 0x10000838, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x7a3384` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000848, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x7a3388` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x21a, 2)` | Integer equality comparison (==) |
| 443 | `0x7a338c` | **CBRANCH** | `` | `(ram, 0x7a33a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 444 | `0x7a3390` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x400, 2)` | Direct copy/assignment of a value |
| 445 | `0x7a3394` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 446 | `0x7a3398` | **INT_NOTEQUAL** | `(unique, 0x10000a18, 1)` | `(unique, 0x10000a10, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 447 | `0x7a3398` | **CBRANCH** | `` | `(ram, 0x7a33bc, 1), (unique, 0x10000a18, 1)` | Conditional branch based on boolean condition |
| 448 | `0x7a3398` | **MULTIEQUAL** | `(unique, 0x10000a10, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x7a3398` | **MULTIEQUAL** | `(unique, 0x10000a19, 2)` | `(register, 0x4040, 2), (register, 0x4040, 2), (unique, 0x10000a19, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x7a33a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100009f7, 8), (const, 0x798, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x7a33a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 452 | `0x7a33a4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000a46, 8), (unique, 0x10000a46, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x7a33b0` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 454 | `0x7a33b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 455 | `0x7a33c0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 456 | `0x7a33c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a10, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x7a33c4` | **INT_AND** | `(unique, 0x1000022c, 2)` | `(unique, 0x10000b1c, 2), (const, 0xfbff, 2)` | Bitwise AND |
| 458 | `0x7a33c4` | **CAST** | `(unique, 0x10000b1c, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 459 | `0x7a33c8` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x1000022c, 2), (unique, 0x10000a19, 2)` | Bitwise OR |
| 460 | `0x7a33cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000b1e, 2)` | Store value to memory address |
| 461 | `0x7a33cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a10, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x7a33cc` | **CAST** | `(unique, 0x10000b1e, 2)` | `(unique, 0x74a00, 2)` | Type cast without changing bit representation |
| 463 | `0x7a33d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 464 | `0x7a33d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a10, 8), (const, 0x798, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x7a33fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ADD | Integer addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| BOOL_AND | Boolean AND |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pIVar1 | (unique, 0xcb00, 8) | ? | — | 125 | 4002 | 3877 |
| CVar3 | (unique, 0x4a100, 1) | ? | — | 393 | 4276 | 3883 |
| pCVar2 | (unique, 0xcb00, 8) | ? | — | 4197 | 4272 | 75 |
| fVar5 | (unique, 0x1000009f, 4) | ? | — | 181 | 2201 | 2020 |
| CVar4 | (unique, 0x4a500, 2) | ? | — | 398 | 4282 | 3884 |
| CVar4 | (unique, 0x4a500, 2) | ? | — | 3359 | 4284 | 925 |
| CVar4 | (unique, 0x4a500, 2) | ? | — | 523 | 3359 | 2836 |
| CVar4 | (unique, 0x4a500, 2) | ? | — | 866 | 4290 | 3424 |
| fVar7 | (unique, 0x1000015b, 4) | ? | — | 181 | 189 | 8 |
| fVar6 | (unique, 0x10000109, 4) | ? | — | 195 | 2389 | 2194 |
| bDirection | (register, 0x4000, 1) | ? | — | 472 | 1564 | 1092 |
| pIVar9 | (unique, 0x100001ee, 8) | ? | — | 364 | 4009 | 3645 |
| pIVar9 | (unique, 0x10000a82, 8) | ? | — | 3405 | 4270 | 865 |
| pIVar9 | (unique, 0x10000a8a, 8) | ? | — | 3405 | 4271 | 866 |
| StartCoors | (VARIABLE, 0x0, 12) | ? | — | 951 | 2389 | 1438 |
| fVar8 | (unique, 0x1000018d, 4) | ? | — | 195 | 198 | 3 |
| bVar11 | (unique, 0x1000024c, 1) | ? | — | 569 | 3964 | 3395 |
| bVar11 | (unique, 0x1000024e, 1) | ? | — | 3964 | 3966 | 2 |
| bVar11 | (unique, 0x1000024f, 1) | ? | — | 3964 | 3967 | 3 |
| bVar11 | (unique, 0x10000250, 1) | ? | — | 3964 | 3968 | 4 |
| bVar11 | (unique, 0x10000251, 1) | ? | — | 3968 | 3969 | 1 |
| bVar11 | (unique, 0x10000252, 1) | ? | — | 3968 | 3970 | 2 |
| bVar11 | (register, 0x100, 1) | ? | — | 219 | 3294 | 3075 |
| ppEngine | (register, 0x4010, 8) | ? | — | 646 | 4259 | 3613 |
| TrainConfig | (register, 0x4008, 4) | ? | — | 282 | 282 | 0 |
| uVar10 | (unique, 0x10000a66, 4) | ? | — | 3311 | 4263 | 952 |
| uVar10 | (unique, 0x10000a6a, 4) | ? | — | 3311 | 4264 | 953 |
| uVar10 | (unique, 0x10000a6e, 4) | ? | — | 3311 | 4265 | 954 |
| Node | (unique, 0x3b200, 4) | ? | — | 1222 | 4269 | 3047 |
| Node | (unique, 0x10000a3e, 4) | ? | — | 1222 | 4257 | 3035 |
| Node | (unique, 0x10000a42, 4) | ? | — | 1222 | 4258 | 3036 |
| Node | (register, 0x4020, 4) | ? | — | 71 | 3400 | 3329 |
| Node | (register, 0x40c0, 4) | ? | — | 3400 | 4268 | 868 |
| Node | (register, 0x40c0, 4) | ? | — | 283 | 3306 | 3023 |
| Node | (register, 0x40c0, 4) | ? | — | 3306 | 3403 | 97 |
| pCVar12 | (unique, 0x100009f7, 8) | ? | — | 814 | 4242 | 3428 |
| pCVar12 | (unique, 0x10000a10, 8) | ? | — | 803 | 4246 | 3443 |
| pCVar12 | (unique, 0x10000a56, 8) | ? | — | 1990 | 4261 | 2271 |
| pCVar12 | (unique, 0x10000a5e, 8) | ? | — | 1990 | 4262 | 2272 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 694 | 4242 | 3548 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 646 | 4301 | 3655 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 813 | 4242 | 3429 |
| pCVar12 | (register, 0x4048, 8) | ? | — | 802 | 4246 | 3444 |
| pCVar12 | (register, 0x4048, 8) | ? | — | 702 | 4246 | 3544 |
| pCVar12 | (register, 0x4048, 8) | ? | — | 717 | 4246 | 3529 |
| pCVar12 | (register, 0x40c8, 8) | ? | — | 444 | 4294 | 3850 |
| ppLastCarriage | (register, 0x4018, 8) | ? | — | 562 | 565 | 3 |
| this | (register, 0x4000, 8) | ? | — | 362 | 4296 | 3934 |
| bIsMissionTrain | (register, 0x4030, 1) | ? | — | 434 | 1967 | 1533 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 249 | 1796 | 1547 |
| lVar14 | (register, 0x4040, 8) | ? | — | 249 | 4001 | 3752 |
| lVar14 | (register, 0x4040, 8) | ? | — | 87 | 1796 | 1709 |
| lVar14 | (register, 0x4098, 8) | ? | — | 637 | 4167 | 3530 |
| lVar14 | (register, 0x4098, 8) | ? | — | 618 | 1966 | 1348 |
| lVar14 | (register, 0x4098, 8) | ? | — | 637 | 1966 | 1329 |
| TrackType | (unique, 0x3b200, 4) | ? | — | 1219 | 4267 | 3048 |
| TrackType | (unique, 0x10000a36, 4) | ? | — | 1219 | 4255 | 3036 |
| TrackType | (unique, 0x10000a3a, 4) | ? | — | 1219 | 4256 | 3037 |
| TrackType | (register, 0x4028, 4) | ? | — | 3303 | 3394 | 91 |
| TrackType | (register, 0x40a8, 4) | ? | — | 3394 | 4266 | 872 |
| TrackType | (register, 0x40a8, 4) | ? | — | 274 | 3303 | 3029 |
| TrackType | (register, 0x40a8, 4) | ? | — | 3303 | 3397 | 94 |
| uVar13 | (unique, 0x1000023b, 2) | ? | — | 345 | 449 | 104 |
| uVar13 | (unique, 0x10000a19, 2) | ? | — | 711 | 4248 | 3537 |
| uVar13 | (register, 0x4040, 2) | ? | — | 3980 | 4248 | 268 |
| uVar13 | (register, 0x4040, 2) | ? | — | 3979 | 4248 | 269 |
| ppCVar16 | (unique, 0x23700, 8) | ? | — | 1779 | 4186 | 2407 |
| ppCVar16 | (unique, 0x10000a46, 8) | ? | — | 1779 | 4259 | 2480 |
| ppCVar16 | (register, 0x4040, 8) | ? | — | 694 | 1779 | 1085 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 897 | 4064 | 3167 |
| CVar18 | (register, 0x4050, 8) | ? | — | 535 | 4286 | 3751 |
| pCVar17 | (register, 0x4048, 8) | ? | — | 679 | 4178 | 3499 |
| pIVar20 | (unique, 0x23700, 8) | ? | — | 1959 | 4196 | 2237 |
| pIVar20 | (unique, 0x23700, 8) | ? | — | 1959 | 4004 | 2045 |
| pIVar20 | (register, 0x4068, 8) | ? | — | 137 | 4004 | 3867 |
| lVar19 | (unique, 0x23700, 8) | ? | — | 225 | 1927 | 1702 |
| lVar19 | (register, 0x4060, 8) | ? | — | 225 | 1927 | 1702 |
| lVar19 | (register, 0x4060, 8) | ? | — | 116 | 1927 | 1811 |
| IVar21 | (unique, 0x10000a72, 4) | ? | — | 3395 | 4266 | 871 |
| IVar21 | (unique, 0x10000a76, 4) | ? | — | 3395 | 4267 | 872 |
| IVar21 | (register, 0x40a8, 4) | ? | — | 3395 | 4256 | 861 |
| pEntity | (register, 0x40a0, 8) | ? | — | 633 | 4300 | 3667 |
| pIVar23 | (register, 0x40d8, 8) | ? | — | 606 | 4271 | 3665 |
| IVar22 | (unique, 0x10000a7a, 4) | ? | — | 3401 | 4268 | 867 |
| IVar22 | (unique, 0x10000a7e, 4) | ? | — | 3401 | 4269 | 868 |
| IVar22 | (register, 0x40c0, 4) | ? | — | 3401 | 4258 | 857 |
| fVar25 | (register, 0x5000, 4) | ? | — | 188 | 951 | 763 |
| uVar24 | (register, 0x40e0, 4) | ? | — | 517 | 4299 | 3782 |
| fVar27 | (unique, 0x10000119, 4) | ? | — | 188 | 196 | 8 |
| fVar27 | (unique, 0x10000125, 4) | ? | — | 200 | 3294 | 3094 |
| fVar27 | (register, 0x5000, 4) | ? | — | 844 | 855 | 11 |
| fVar27 | (register, 0x5000, 4) | ? | — | 498 | 510 | 12 |
| fVar26 | (unique, 0x100000ab, 4) | ? | — | 354 | 4274 | 3920 |
| fVar26 | (register, 0x5000, 4) | ? | — | 229 | 3294 | 3065 |
| fVar26 | (register, 0x5000, 4) | ? | — | 2078 | 2087 | 9 |
| fVar26 | (register, 0x5000, 4) | ? | — | 2078 | 2087 | 9 |
| fVar26 | (register, 0x5000, 4) | ? | — | 2078 | 4273 | 2195 |
| fVar26 | (register, 0x5000, 4) | ? | — | 76 | 2087 | 2011 |
| fVar26 | (register, 0x5160, 4) | ? | — | 3323 | 3327 | 4 |
| fVar26 | (register, 0x5160, 4) | ? | — | 3323 | 3348 | 25 |
| fVar26 | (register, 0x5160, 4) | ? | — | 420 | 3327 | 2907 |
| fVar26 | (register, 0x5160, 4) | ? | — | 354 | 3322 | 2968 |
| fVar26 | (register, 0x5160, 4) | ? | — | 3322 | 3327 | 5 |
| fVar26 | (register, 0x5160, 4) | ? | — | 510 | 3348 | 2838 |
| fVar26 | (register, 0x5160, 4) | ? | — | 849 | 3348 | 2499 |
| sVar28 | (register, 0x5080, 2) | ? | — | 137 | 2770 | 2633 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bDirection | bool | 1 |
| StartCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| ppEngine | CTrain * * | 1 |
| TrainConfig | typedef UInt32 dword | 1 |
| Node | typedef Int32 sdword | 7 |
| ppLastCarriage | CTrain * * | 1 |
| bIsMissionTrain | bool | 1 |
| TrackType | typedef Int32 sdword | 7 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CVar4 | (unique, 0x4a500, 2) | 0x7a326c | CAST@0x7a3274 |
| pIVar9 | (unique, 0x100001ee, 8) | 0x7a3124 | PTRADD@0x7a30f4, LOAD@0x7a312c |
| bVar11 | (unique, 0x1000024c, 1) | 0x7a3294 | CBRANCH@0x7a32ac |
| bVar11 | (unique, 0x10000250, 1) | 0x7a326c | MULTIEQUAL@0x7a3294 |
| uVar10 | (unique, 0x10000a6e, 4) | 0x7a3124 | COPY@0x7a3124 |
| Node | (unique, 0x3b200, 4) | 0x7a3078 | COPY@0x7a308c, MULTIEQUAL@0x7a3090 |
| Node | (register, 0x40c0, 4) | 0x7a3018 | COPY@0x7a302c, MULTIEQUAL@0x7a3090 |
| Node | (register, 0x40c0, 4) | 0x7a309c | INT_SEXT@0x7a30c0, SUBPIECE@0x7a3174 |
| Node | (register, 0x40c0, 4) | 0x7a3090 | MULTIEQUAL@0x7a3018, MULTIEQUAL@0x7a309c |
| pCVar12 | (unique, 0x100009f7, 8) | 0x7a3380 | INT_EQUAL@0x7a3380, PTRSUB@0x7a3384, PTRSUB@0x7a33a0 |
| pCVar12 | (unique, 0x10000a10, 8) | 0x7a3398 | INT_NOTEQUAL@0x7a3398, PTRSUB@0x7a33c0, PTRSUB@0x7a33cc, PTRSUB@0x7a33d0 |
| pCVar12 | (register, 0x40c8, 8) | 0x7a3124 | INT_EQUAL@0x7a3194, INT_EQUAL@0x7a31ac, PTRSUB@0x7a320c, INT_NOTEQUAL@0x7a3264, PTRSUB@... |
| lVar14 | (register, 0x4040, 8) | 0x7a3018 | PTRADD@0x7a3018, PTRADD@0x7a3024, SUBPIECE@0x7a3084, INT_ADD@0x7a3090 |
| lVar14 | (register, 0x4098, 8) | 0x7a3304 | PTRADD@0x7a3304, INT_ADD@0x7a3318 |
| TrackType | (unique, 0x3b200, 4) | 0x7a3084 | COPY@0x7a308c, MULTIEQUAL@0x7a3090 |
| TrackType | (register, 0x40a8, 4) | 0x7a3018 | COPY@0x7a302c, MULTIEQUAL@0x7a3090 |
| TrackType | (register, 0x40a8, 4) | 0x7a309c | INT_SEXT@0x7a30b0, SUBPIECE@0x7a3184 |
| TrackType | (register, 0x40a8, 4) | 0x7a3090 | MULTIEQUAL@0x7a3018, MULTIEQUAL@0x7a309c |
| uVar13 | (unique, 0x10000a19, 2) | 0x7a3398 | MULTIEQUAL@0x7a3398, INT_OR@0x7a33c8 |
| ppCVar16 | (register, 0x4040, 8) | 0x7a33a4 | LOAD@0x7a33a4 |
| pIVar20 | (register, 0x4068, 8) | 0x7a3030 | PTRADD@0x7a3030, PTRADD@0x7a3034, LOAD@0x7a3038, PTRADD@0x7a303c |
| lVar19 | (register, 0x4060, 8) | 0x7a3030 | SUBPIECE@0x7a3078, INT_ADD@0x7a307c |
| IVar21 | (register, 0x40a8, 4) | 0x7a3030 | COPY@0x7a3084 |
| IVar22 | (register, 0x40c0, 4) | 0x7a3030 | COPY@0x7a3078 |
| fVar26 | (register, 0x5000, 4) | 0x7a3030 | FLOAT_LESSEQUAL@0x7a3074, CALLOTHER@0x7a3080 |
| fVar26 | (register, 0x5000, 4) | 0x7a3090 | MULTIEQUAL@0x7a3018 |
| fVar26 | (register, 0x5000, 4) | 0x7a3018 | MULTIEQUAL@0x7a3030, MULTIEQUAL@0x7a3090 |
| fVar26 | (register, 0x5160, 4) | 0x7a326c | MULTIEQUAL@0x7a3294 |
| fVar26 | (register, 0x5160, 4) | 0x7a3230 | MULTIEQUAL@0x7a326c |
| fVar26 | (register, 0x5160, 4) | 0x7a3124 | STORE@0x7a3178, FLOAT_ADD@0x7a3228, FLOAT_SUB@0x7a31e0, MULTIEQUAL@0x7a326c, MULTIEQUAL... |
| fVar26 | (register, 0x5160, 4) | 0x7a3294 | MULTIEQUAL@0x7a3124 |

### SSA Def-Use Graph

Nodes: 106 | Edges: 331

## Decompiler AST

Nodes: 984 | Edges: 983

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a2fa8 | — |
| block_1 | BlockNode | B1 | 0x7a2ff8 | — |
| block_2 | BlockNode | B2 | 0x7a3018 | — |
| block_3 | BlockNode | B3 | 0x7a3024 | — |
| block_4 | BlockNode | B4 | 0x7a3030 | — |
| block_5 | BlockNode | B5 | 0x7a3078 | — |
| block_6 | BlockNode | B6 | 0x7a3078 | — |
| block_7 | BlockNode | B7 | 0x7a3084 | — |
| block_8 | BlockNode | B8 | 0x7a3084 | — |
| block_9 | BlockNode | B9 | 0x7a3090 | — |
| block_10 | BlockNode | B10 | 0x7a309c | — |
| block_11 | BlockNode | B11 | 0x7a3124 | — |
| block_12 | BlockNode | B12 | 0x7a318c | — |
| block_13 | BlockNode | B13 | 0x7a31ac | — |
| block_14 | BlockNode | B14 | 0x7a31b0 | — |
| block_15 | BlockNode | B15 | 0x7a3208 | — |
| block_16 | BlockNode | B16 | 0x7a31b8 | — |
| block_17 | BlockNode | B17 | 0x7a3230 | — |
| block_18 | BlockNode | B18 | 0x7a31e8 | — |
| block_19 | BlockNode | B19 | 0x7a3244 | — |
| block_20 | BlockNode | B20 | 0x7a31f0 | — |
| block_21 | BlockNode | B21 | 0x7a324c | — |
| block_22 | BlockNode | B22 | 0x7a3254 | — |
| block_23 | BlockNode | B23 | 0x7a3268 | — |
| block_24 | BlockNode | B24 | 0x7a326c | — |
| block_25 | BlockNode | B25 | 0x7a3100 | — |
| block_26 | BlockNode | B26 | 0x7a311c | — |
| block_27 | BlockNode | B27 | 0x7a3110 | — |
| block_28 | BlockNode | B28 | 0x7a3294 | — |
| block_29 | BlockNode | B29 | 0x7a32a4 | — |
| block_30 | BlockNode | B30 | 0x7a32a8 | — |
| block_31 | BlockNode | B31 | 0x7a32d4 | — |
| block_32 | BlockNode | B32 | 0x7a32b0 | — |
| block_33 | BlockNode | B33 | 0x7a32d8 | — |
| block_34 | BlockNode | B34 | 0x7a32f4 | — |
| block_35 | BlockNode | B35 | 0x7a32fc | — |
| block_36 | BlockNode | B36 | 0x7a3304 | — |
| block_37 | BlockNode | B37 | 0x7a3320 | — |
| block_38 | BlockNode | B38 | 0x7a3334 | — |
| block_39 | BlockNode | B39 | 0x7a3358 | — |
| block_40 | BlockNode | B40 | 0x7a3368 | — |
| block_41 | BlockNode | B41 | 0x7a337c | — |
| block_42 | BlockNode | B42 | 0x7a3380 | — |
| block_43 | BlockNode | B43 | 0x7a33b0 | — |
| block_44 | BlockNode | B44 | 0x7a3384 | — |
| block_45 | BlockNode | B45 | 0x7a3390 | — |
| block_46 | BlockNode | B46 | 0x7a3398 | — |
| block_47 | BlockNode | B47 | 0x7a33c0 | — |
| block_48 | BlockNode | B48 | 0x7a33d8 | — |
| block_49 | BlockNode | B49 | 0x7a33a0 | — |
| block_50 | BlockNode | B50 | 0x7a33a4 | — |
| stmt_0 | StmtNode | assignment | 0x7a2fa8 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a2fe0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000109, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a2fe4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000009f, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a2ff0 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a2ff4 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x7a2ff4 | 5 |
| expr_11 | ExprNode | None (ram, 0x7a309c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a2ffc | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (const, 0x47c34ff3, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a3010 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x7a3018 | 8 |
| expr_17 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a3018 | 9 |
| expr_19 | ExprNode | (register, 0x4058, 8) (unique, 0x4d100, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a3018 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a3018 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a3018 | 12 |
| expr_25 | ExprNode | (register, 0x40a8, 4) (register, 0x4028, 4), (register, 0x40a8, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a3018 | 13 |
| expr_27 | ExprNode | (register, 0x40c0, 4) (register, 0x4020, 4), (register, 0x40c0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a3018 | 14 |
| expr_29 | ExprNode | (unique, 0x10000278, 8) (const, 0x0, 8), (const, 0xdb3000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a3018 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000278, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_32 | StmtNode | assignment | 0x7a3020 | 16 |
| expr_33 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x4d100, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x7a3020 | 17 |
| expr_35 | ExprNode | None (ram, 0x7a3090, 1), (unique, 0x2400, 1) | — | — |
| stmt_36 | StmtNode | load | 0x7a3024 | 18 |
| expr_37 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a3024 | 19 |
| expr_39 | ExprNode | (unique, 0x10000280, 8) (const, 0x0, 8), (const, 0xdb3010, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a3024 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000280, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_42 | StmtNode | assignment | 0x7a3028 | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a302c | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a302c | 23 |
| expr_47 | ExprNode | (unique, 0x10000a72, 4) (register, 0x40a8, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a302c | 24 |
| expr_49 | ExprNode | (unique, 0x10000a7a, 4) (register, 0x40c0, 4) | — | — |
| stmt_50 | StmtNode | load | 0x7a3030 | 25 |
| expr_51 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a3030 | 26 |
| expr_53 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a3030 | 27 |
| expr_55 | ExprNode | (register, 0x4068, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a3030 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7a3030 | 29 |
| expr_59 | ExprNode | (register, 0x40a8, 4) (unique, 0x10000a72, 4), (unique, 0x10000a76, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a3030 | 30 |
| expr_61 | ExprNode | (register, 0x40c0, 4) (unique, 0x10000a7a, 4), (unique, 0x10000a7e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a3030 | 31 |
| expr_63 | ExprNode | (unique, 0xcb00, 8) (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_64 | StmtNode | load | 0x7a3034 | 32 |
| expr_65 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0x10000896, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7a3034 | 33 |
| expr_67 | ExprNode | (unique, 0x10000a92, 8) (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_68 | StmtNode | assignment | 0x7a3034 | 34 |
| expr_69 | ExprNode | (unique, 0x10000896, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7a3034 | 35 |
| expr_71 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000a92, 8) | — | — |
| stmt_72 | StmtNode | load | 0x7a3038 | 36 |
| expr_73 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a303c | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x5, 8), (const, 0x2, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7a3048 | 38 |
| expr_77 | ExprNode | (unique, 0x10000157, 4) (unique, 0x10000133, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7a3048 | 39 |
| expr_79 | ExprNode | (unique, 0x10000133, 4) (register, 0x5060, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x7a3050 | 40 |
| expr_81 | ExprNode | (unique, 0x10000115, 4) (unique, 0x100000c5, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7a3050 | 41 |
| expr_83 | ExprNode | (unique, 0x100000c5, 4) (register, 0x5040, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x7a3054 | 42 |
| expr_85 | ExprNode | (unique, 0x190f00, 4) (unique, 0x10000157, 4), (const, 0x3e000000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7a3054 | 43 |
| expr_87 | ExprNode | (unique, 0x1000015b, 4) (unique, 0x1000009f, 4), (unique, 0x190f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7a3058 | 44 |
| expr_89 | ExprNode | (unique, 0x10000189, 4) (unique, 0x10000169, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7a3058 | 45 |
| expr_91 | ExprNode | (unique, 0x10000169, 4) (register, 0x5080, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x7a305c | 46 |
| expr_93 | ExprNode | (unique, 0x190f00, 4) (unique, 0x10000115, 4), (const, 0x3e000000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7a305c | 47 |
| expr_95 | ExprNode | (unique, 0x10000119, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7a3060 | 48 |
| expr_97 | ExprNode | (unique, 0x1000015f, 4) (unique, 0x1000015b, 4), (unique, 0x1000015b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7a3064 | 49 |
| expr_99 | ExprNode | (unique, 0x190f00, 4) (unique, 0x10000189, 4), (const, 0x3e000000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7a3064 | 50 |
| expr_101 | ExprNode | (unique, 0x1000018d, 4) (unique, 0x10000109, 4), (unique, 0x190f00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7a3068 | 51 |
| expr_103 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000119, 4), (unique, 0x10000119, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7a3068 | 52 |
| expr_105 | ExprNode | (unique, 0x1000011d, 4) (unique, 0x1000015f, 4), (unique, 0x176400, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7a306c | 53 |
| expr_107 | ExprNode | (unique, 0x176400, 4) (unique, 0x1000018d, 4), (unique, 0x1000018d, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7a306c | 54 |
| expr_109 | ExprNode | (unique, 0x10000121, 4) (unique, 0x1000011d, 4), (unique, 0x176400, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7a3070 | 55 |
| expr_111 | ExprNode | (unique, 0x10000125, 4) (unique, 0x10000121, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7a3074 | 56 |
| expr_113 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (unique, 0x10000125, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x7a3078 | 57 |
| expr_115 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x7a3078 | 58 |
| expr_117 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000a3e, 4), (unique, 0x10000a42, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7a3078 | 59 |
| expr_119 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7a3078 | 60 |
| expr_121 | ExprNode | (unique, 0x10000a3e, 4) (register, 0x4060, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7a3078 | 61 |
| expr_123 | ExprNode | (unique, 0x10000a42, 4) (register, 0x40c0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7a307c | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | call | 0x7a3080 | 63 |
| expr_127 | ExprNode | (unique, 0x10000a9a, 4) (const, 0xa9, 4), (unique, 0x10000125, 4), (register,... | — | — |
| stmt_128 | StmtNode | assignment | 0x7a3080 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (unique, 0x10000a9a, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x7a3084 | 65 |
| expr_131 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x7a3084 | 66 |
| expr_133 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000a36, 4), (unique, 0x10000a3a, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7a3084 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7a3084 | 68 |
| expr_137 | ExprNode | (unique, 0x10000a36, 4) (register, 0x4040, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7a3084 | 69 |
| expr_139 | ExprNode | (unique, 0x10000a3a, 4) (register, 0x40a8, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7a308c | 70 |
| expr_141 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x7a308c | 71 |
| expr_143 | ExprNode | None (ram, 0x7a3030, 1), (unique, 0x2400, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x7a308c | 72 |
| expr_145 | ExprNode | (unique, 0x10000a76, 4) (unique, 0x3b200, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7a308c | 73 |
| expr_147 | ExprNode | (unique, 0x10000a7e, 4) (unique, 0x3b200, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7a3090 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7a3090 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7a3090 | 76 |
| expr_153 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x3b200, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7a3090 | 77 |
| expr_155 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x3b200, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7a3094 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x7a3098 | 79 |
| expr_159 | ExprNode | None (ram, 0x7a3018, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x7a309c | 80 |
| expr_161 | ExprNode | (register, 0x40a8, 4) (register, 0x4028, 4), (register, 0x40a8, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7a309c | 81 |
| expr_163 | ExprNode | (register, 0x40c0, 4) (register, 0x4020, 4), (register, 0x40c0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7a30a8 | 82 |
| expr_165 | ExprNode | (register, 0x40a0, 2) (register, 0x4030, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x7a30a8 | 83 |
| expr_167 | ExprNode | (unique, 0x3f800, 2) (register, 0x40a0, 2), (const, 0x1, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x7a30b0 | 84 |
| expr_169 | ExprNode | (unique, 0xb700, 8) (register, 0x40a8, 4) | — | — |
| stmt_170 | StmtNode | load | 0x7a30b0 | 85 |
| expr_171 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7a30b0 | 86 |
| expr_173 | ExprNode | (unique, 0x10000288, 8) (const, 0x0, 8), (const, 0xdb3010, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7a30b0 | 87 |
| expr_175 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000288, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_176 | StmtNode | assignment | 0x7a30bc | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7a30c0 | 89 |
| expr_179 | ExprNode | (unique, 0x6db00, 8) (register, 0x40c0, 4) | — | — |
| stmt_180 | StmtNode | load | 0x7a30c4 | 90 |
| expr_181 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7a30c4 | 91 |
| expr_183 | ExprNode | (unique, 0x100008a6, 8) (register, 0x4048, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_184 | StmtNode | assignment | 0x7a30c4 | 92 |
| expr_185 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100008a6, 8), (const, 0x6, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7a30c8 | 93 |
| expr_187 | ExprNode | (unique, 0x24300, 2) (register, 0x4000, 2), (const, 0x1, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x7a30d4 | 94 |
| expr_189 | ExprNode | (unique, 0x24300, 2) (register, 0x40a0, 2), (const, 0x1, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x7a30d8 | 95 |
| expr_191 | ExprNode | (unique, 0x10000260, 8) (const, 0x0, 8), (const, 0x861ee8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7a30d8 | 96 |
| expr_193 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000260, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_194 | StmtNode | assignment | 0x7a30dc | 97 |
| expr_195 | ExprNode | (unique, 0x4fd00, 2) (unique, 0x24300, 2), (const, 0x6, 2) | — | — |
| stmt_196 | StmtNode | call | 0x7a30e0 | 98 |
| expr_197 | ExprNode | (unique, 0x10000a9e, 4) (const, 0x10a, 4), (unique, 0x1000007f, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7a30e0 | 99 |
| expr_199 | ExprNode | (unique, 0x1000007f, 4) (register, 0x5020, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x7a30e0 | 100 |
| expr_201 | ExprNode | (unique, 0x100000ab, 4) (unique, 0x10000a9e, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7a30e4 | 101 |
| expr_203 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7a30e8 | 102 |
| expr_205 | ExprNode | (register, 0x40e0, 4) (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7a30f0 | 103 |
| expr_207 | ExprNode | (unique, 0x1000023b, 2) (unique, 0x4fd00, 2), (unique, 0x28200, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x7a30f0 | 104 |
| expr_209 | ExprNode | (unique, 0x28200, 2) (unique, 0x24300, 2), (const, 0x5, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x7a30f4 | 105 |
| expr_211 | ExprNode | (register, 0x40d8, 8) (unique, 0x100001ee, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7a30f8 | 106 |
| expr_213 | ExprNode | (register, 0x5160, 4) (unique, 0x100000ab, 4), (const, 0x40400000, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x7a30fc | 107 |
| expr_215 | ExprNode | None (ram, 0x7a3124, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x7a30fc | 108 |
| expr_217 | ExprNode | (unique, 0x10000a56, 8) (register, 0x40c8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7a30fc | 109 |
| expr_219 | ExprNode | (unique, 0x10000a66, 4) (register, 0x40e0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7a30fc | 110 |
| expr_221 | ExprNode | (unique, 0x10000a82, 8) (unique, 0x10000aa2, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7a30fc | 111 |
| expr_223 | ExprNode | (unique, 0x10000aa2, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7a3100 | 112 |
| expr_225 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000adc, 2), (const, 0x8, 2) | — | — |
| stmt_226 | StmtNode | assignment | 0x7a3100 | 113 |
| expr_227 | ExprNode | (unique, 0x10000adc, 2) (unique, 0x4a500, 2) | — | — |
| stmt_228 | StmtNode | store | 0x7a3104 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000ade, 2) | — | — |
| stmt_230 | StmtNode | assignment | 0x7a3104 | 115 |
| expr_231 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7a3104 | 116 |
| expr_233 | ExprNode | (unique, 0x10000ade, 2) (unique, 0x74a00, 2) | — | — |
| stmt_234 | StmtNode | assignment | 0x7a310c | 117 |
| expr_235 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x7a310c | 118 |
| expr_237 | ExprNode | None (ram, 0x7a311c, 1), (unique, 0x31600, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x7a3110 | 119 |
| expr_239 | ExprNode | (unique, 0x1000024f, 1) (const, 0x0, 1) | — | — |
| stmt_240 | StmtNode | store | 0x7a3114 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4000, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x7a3118 | 121 |
| expr_243 | ExprNode | None (ram, 0x7a3294, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x7a311c | 122 |
| expr_245 | ExprNode | (unique, 0x1000024e, 1) (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | branch | 0x7a3120 | 123 |
| expr_247 | ExprNode | None (ram, 0x7a3294, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x7a3124 | 124 |
| expr_249 | ExprNode | (register, 0x40c8, 8) (unique, 0x10000a56, 8), (unique, 0x10000a5e, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7a3124 | 125 |
| expr_251 | ExprNode | (unique, 0x10000a6e, 4) (unique, 0x10000a66, 4), (unique, 0x10000a6a, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7a3124 | 126 |
| expr_253 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7a3124 | 127 |
| expr_255 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x10000a82, 8), (unique, 0x10000a8a, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7a3124 | 128 |
| expr_257 | ExprNode | (register, 0x40e0, 4) (unique, 0x10000a6e, 4) | — | — |
| stmt_258 | StmtNode | call | 0x7a3128 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (ram, 0x329490, 8), (const, 0x8b8, 8) | — | — |
| stmt_260 | StmtNode | load | 0x7a312c | 130 |
| expr_261 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100001ee, 8) | — | — |
| stmt_262 | StmtNode | call | 0x7a3138 | 131 |
| expr_263 | ExprNode | None (ram, 0x79fdf8, 8), (register, 0x4000, 8), (unique, 0x49100, 4), (const,... | — | — |
| stmt_264 | StmtNode | load | 0x7a313c | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7a313c | 133 |
| expr_267 | ExprNode | (unique, 0x100002e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7a313c | 134 |
| expr_269 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x100002e8, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7a313c | 135 |
| expr_271 | ExprNode | (unique, 0x10000308, 8) (unique, 0x100002f8, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7a313c | 136 |
| expr_273 | ExprNode | (unique, 0x10000318, 8) (unique, 0x10000308, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7a313c | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000318, 8), (const, 0x18, 8) | — | — |
| stmt_276 | StmtNode | call | 0x7a314c | 138 |
| expr_277 | ExprNode | None (ram, 0x31e220, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x0,... | — | — |
| stmt_278 | StmtNode | load | 0x7a3150 | 139 |
| expr_279 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7a3150 | 140 |
| expr_281 | ExprNode | (unique, 0x10000330, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7a3150 | 141 |
| expr_283 | ExprNode | (unique, 0x10000340, 8) (unique, 0x10000330, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7a3150 | 142 |
| expr_285 | ExprNode | (unique, 0x10000350, 8) (unique, 0x10000340, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7a3150 | 143 |
| expr_287 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000350, 8), (const, 0x5a, 8) | — | — |
| stmt_288 | StmtNode | load | 0x7a3154 | 144 |
| expr_289 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7a3154 | 145 |
| expr_291 | ExprNode | (unique, 0x10000368, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7a3154 | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000368, 8), (const, 0x568, 8) | — | — |
| stmt_294 | StmtNode | load | 0x7a3158 | 147 |
| expr_295 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7a3158 | 148 |
| expr_297 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7a3160 | 149 |
| expr_299 | ExprNode | (unique, 0x10000218, 1) (unique, 0x10000aaa, 1), (const, 0x7, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x7a3160 | 150 |
| expr_301 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000218, 1), (const, 0x20, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x7a3160 | 151 |
| expr_303 | ExprNode | (unique, 0x10000aaa, 1) (unique, 0x4a100, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x7a3164 | 152 |
| expr_305 | ExprNode | (register, 0x4040, 8) (unique, 0x10000aab, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7a3164 | 153 |
| expr_307 | ExprNode | (unique, 0x10000aab, 8) (register, 0x4050, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7a3168 | 154 |
| expr_309 | ExprNode | (unique, 0x1000023d, 2) (unique, 0x10000ab3, 2), (const, 0xff9f, 2) | — | — |
| stmt_310 | StmtNode | assignment | 0x7a3168 | 155 |
| expr_311 | ExprNode | (unique, 0x10000ab3, 2) (unique, 0x4a500, 2) | — | — |
| stmt_312 | StmtNode | store | 0x7a316c | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000ab5, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7a316c | 157 |
| expr_315 | ExprNode | (unique, 0x10000388, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7a316c | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000388, 8), (const, 0x568, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7a316c | 159 |
| expr_319 | ExprNode | (unique, 0x10000ab5, 8) (register, 0x4040, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7a3170 | 160 |
| expr_321 | ExprNode | (unique, 0x74a00, 2) (unique, 0x1000023b, 2), (unique, 0x1000023d, 2) | — | — |
| stmt_322 | StmtNode | store | 0x7a3174 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_324 | StmtNode | assignment | 0x7a3174 | 162 |
| expr_325 | ExprNode | (unique, 0x74a00, 2) (register, 0x40c0, 4), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7a3174 | 163 |
| expr_327 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x758, 8) | — | — |
| stmt_328 | StmtNode | store | 0x7a3178 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5160, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7a3178 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x760, 8) | — | — |
| stmt_332 | StmtNode | store | 0x7a317c | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000abd, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x7a317c | 167 |
| expr_335 | ExprNode | (unique, 0x100003b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7a317c | 168 |
| expr_337 | ExprNode | (unique, 0x100003c0, 8) (unique, 0x100003b0, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7a317c | 169 |
| expr_339 | ExprNode | (unique, 0x100003d0, 8) (unique, 0x100003c0, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7a317c | 170 |
| expr_341 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003d0, 8), (const, 0x5a, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7a317c | 171 |
| expr_343 | ExprNode | (unique, 0x10000abd, 1) (unique, 0x74700, 1) | — | — |
| stmt_344 | StmtNode | store | 0x7a3180 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000abe, 2) | — | — |
| stmt_346 | StmtNode | assignment | 0x7a3180 | 173 |
| expr_347 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7a3180 | 174 |
| expr_349 | ExprNode | (unique, 0x10000abe, 2) (unique, 0x74a00, 2) | — | — |
| stmt_350 | StmtNode | store | 0x7a3184 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x7a3184 | 176 |
| expr_353 | ExprNode | (unique, 0x74700, 1) (register, 0x40a8, 4), (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7a3184 | 177 |
| expr_355 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x778, 8) | — | — |
| stmt_356 | StmtNode | branch | 0x7a3188 | 178 |
| expr_357 | ExprNode | None (ram, 0x7a31ac, 1), (register, 0x4030, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x7a3194 | 179 |
| expr_359 | ExprNode | (register, 0x108, 1) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7a3198 | 180 |
| expr_361 | ExprNode | (unique, 0x74a00, 2) (unique, 0x1000023b, 2), (unique, 0x1000025e, 2) | — | — |
| stmt_362 | StmtNode | assignment | 0x7a3198 | 181 |
| expr_363 | ExprNode | (unique, 0x1000025e, 2) (unique, 0x10000ac0, 2), (const, 0xff1f, 2) | — | — |
| stmt_364 | StmtNode | assignment | 0x7a3198 | 182 |
| expr_365 | ExprNode | (unique, 0x10000ac0, 2) (unique, 0x4a500, 2) | — | — |
| stmt_366 | StmtNode | store | 0x7a31a4 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000ac2, 2) | — | — |
| stmt_368 | StmtNode | assignment | 0x7a31a4 | 184 |
| expr_369 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7a31a4 | 185 |
| expr_371 | ExprNode | (unique, 0x10000ac2, 2) (unique, 0x74a00, 2) | — | — |
| stmt_372 | StmtNode | branch | 0x7a31a8 | 186 |
| expr_373 | ExprNode | None (ram, 0x7a31e8, 1), (unique, 0x10000247, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x7a31a8 | 187 |
| expr_375 | ExprNode | (unique, 0x1000022b, 1) (unique, 0x10000226, 2), (const, 0x0, 2) | — | — |
| stmt_376 | StmtNode | assignment | 0x7a31a8 | 188 |
| expr_377 | ExprNode | (unique, 0x10000247, 1) (register, 0x108, 1), (unique, 0x1000022b, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x7a31a8 | 189 |
| expr_379 | ExprNode | (unique, 0x10000226, 2) (unique, 0x3f800, 2), (const, 0x1, 2) | — | — |
| stmt_380 | StmtNode | assignment | 0x7a31ac | 190 |
| expr_381 | ExprNode | (unique, 0x31600, 1) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | branch | 0x7a31ac | 191 |
| expr_383 | ExprNode | None (ram, 0x7a3254, 1), (unique, 0x31600, 1) | — | — |
| stmt_384 | StmtNode | branch | 0x7a31b4 | 192 |
| expr_385 | ExprNode | None (ram, 0x7a3208, 1), (register, 0x4000, 1) | — | — |
| stmt_386 | StmtNode | load | 0x7a31bc | 193 |
| expr_387 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7a31bc | 194 |
| expr_389 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_390 | StmtNode | assignment | 0x7a31bc | 195 |
| expr_391 | ExprNode | (unique, 0x10000400, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7a31bc | 196 |
| expr_393 | ExprNode | (unique, 0x10000410, 8) (unique, 0x10000400, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7a31bc | 197 |
| expr_395 | ExprNode | (unique, 0x10000420, 8) (unique, 0x10000410, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7a31bc | 198 |
| expr_397 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000420, 8), (const, 0x32, 8) | — | — |
| stmt_398 | StmtNode | load | 0x7a31c4 | 199 |
| expr_399 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7a31c4 | 200 |
| expr_401 | ExprNode | (unique, 0x10000268, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7a31c4 | 201 |
| expr_403 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000268, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_404 | StmtNode | load | 0x7a31c8 | 202 |
| expr_405 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7a31c8 | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_408 | StmtNode | load | 0x7a31cc | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7a31cc | 205 |
| expr_411 | ExprNode | (unique, 0x100008be, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7a31cc | 206 |
| expr_413 | ExprNode | (unique, 0x100008ce, 8) (unique, 0x100008be, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7a31cc | 207 |
| expr_415 | ExprNode | (unique, 0x100008de, 8) (unique, 0x100008ce, 8), (const, 0xc, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7a31cc | 208 |
| expr_417 | ExprNode | (unique, 0x100008ee, 8) (unique, 0x100008de, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7a31cc | 209 |
| expr_419 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008ee, 8), (const, 0x4, 8) | — | — |
| stmt_420 | StmtNode | load | 0x7a31d0 | 210 |
| expr_421 | ExprNode | (unique, 0x100000b3, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7a31d0 | 211 |
| expr_423 | ExprNode | (unique, 0x10000906, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7a31d0 | 212 |
| expr_425 | ExprNode | (unique, 0x10000916, 8) (unique, 0x10000906, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7a31d0 | 213 |
| expr_427 | ExprNode | (unique, 0x10000926, 8) (unique, 0x10000916, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7a31d0 | 214 |
| expr_429 | ExprNode | (unique, 0x10000936, 8) (unique, 0x10000926, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x7a31d0 | 215 |
| expr_431 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000936, 8), (const, 0x4, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7a31d4 | 216 |
| expr_433 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x100000b3, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7a31d8 | 217 |
| expr_435 | ExprNode | (unique, 0x100000b7, 4) (register, 0x5000, 4) | — | — |
| stmt_436 | StmtNode | store | 0x7a31dc | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000b7, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7a31dc | 219 |
| expr_439 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x764, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7a31e0 | 220 |
| expr_441 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_442 | StmtNode | branch | 0x7a31e4 | 221 |
| expr_443 | ExprNode | None (ram, 0x7a3230, 1) | — | — |
| stmt_444 | StmtNode | load | 0x7a31e8 | 222 |
| expr_445 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7a31e8 | 223 |
| expr_447 | ExprNode | (unique, 0x10000448, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a2fa8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 1 | 0x7a2fe0 | (unique, 0x10000109, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (unique, 0x10000109, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 2 | 0x7a2fe4 | (unique, 0x1000009f, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (unique, 0x1000009f, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 3 | 0x7a2ff0 | (register, 0x4000, 2) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 2) | (register, 0x4000, 1) | inferred |
| 4 | 0x7a2ff4 | (unique, 0x30c00, 1) = int_sless((register, 0x4020, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 5 | 0x7a2ff4 | if ((unique, 0x30c00, 1)) goto (ram, 0x7a309c, 1) |  | (ram, 0x7a309c, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x7a2ffc | (register, 0x5000, 4) = copy((const, 0x47c34ff3, 4)) | (register, 0x5000, 4) | (const, 0x47c34ff3, 4) | inferred |
| 7 | 0x7a3010 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x7a3018 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x7a3018 | (register, 0x4058, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4058, 8) | (unique, 0x4d100, 4) | inferred |
| 10 | 0x7a3018 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x7a3018 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 12 | 0x7a3018 | (register, 0x40a8, 4) = phi((register, 0x4028, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x4028, 4), (register, 0x40a8, 4) | inferred |
| 13 | 0x7a3018 | (register, 0x40c0, 4) = phi((register, 0x4020, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x4020, 4), (register, 0x40c0, 4) | inferred |
| 14 | 0x7a3018 | (unique, 0x10000278, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3000, 8)) | (unique, 0x10000278, 8) | (const, 0x0, 8), (const, 0xdb3000, 8) | inferred |
| 15 | 0x7a3018 | (unique, 0xe300, 8) = ptradd((unique, 0x10000278, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000278, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 16 | 0x7a3020 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x4d100, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x4d100, 4) | inferred |
| 17 | 0x7a3020 | if ((unique, 0x2400, 1)) goto (ram, 0x7a3090, 1) |  | (ram, 0x7a3090, 1), (unique, 0x2400, 1) | inferred |
| 18 | 0x7a3024 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x7a3024 | (unique, 0x10000280, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3010, 8)) | (unique, 0x10000280, 8) | (const, 0x0, 8), (const, 0xdb3010, 8) | inferred |
| 20 | 0x7a3024 | (unique, 0xe300, 8) = ptradd((unique, 0x10000280, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000280, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 21 | 0x7a3028 | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x7a302c | (unique, 0x23700, 8) = ptrsub((register, 0x4068, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x4, 8) | inferred |
| 23 | 0x7a302c | (unique, 0x10000a72, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000a72, 4) | (register, 0x40a8, 4) | inferred |
| 24 | 0x7a302c | (unique, 0x10000a7a, 4) = copy((register, 0x40c0, 4)) | (unique, 0x10000a7a, 4) | (register, 0x40c0, 4) | inferred |
| 25 | 0x7a3030 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 26 | 0x7a3030 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x23700, 8) | inferred |
| 27 | 0x7a3030 | (register, 0x4068, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 28 | 0x7a3030 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 29 | 0x7a3030 | (register, 0x40a8, 4) = phi((unique, 0x10000a72, 4), (unique, 0x10000a76, 4)) | (register, 0x40a8, 4) | (unique, 0x10000a72, 4), (unique, 0x10000a76, 4) | inferred |
| 30 | 0x7a3030 | (register, 0x40c0, 4) = phi((unique, 0x10000a7a, 4), (unique, 0x10000a7e, 4)) | (register, 0x40c0, 4) | (unique, 0x10000a7a, 4), (unique, 0x10000a7e, 4) | inferred |
| 31 | 0x7a3030 | (unique, 0xcb00, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 32 | 0x7a3034 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0x10000896, 8) | exact |
| 33 | 0x7a3034 | (unique, 0x10000a92, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)) | (unique, 0x10000a92, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8) | inferred |
| 34 | 0x7a3034 | (unique, 0x10000896, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000896, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7a3034 | (unique, 0xcb00, 8) = cast((unique, 0x10000a92, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000a92, 8) | inferred |
| 36 | 0x7a3038 | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 37 | 0x7a303c | (unique, 0x23700, 8) = ptradd((register, 0x4068, 8), (const, 0x5, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 38 | 0x7a3048 | (unique, 0x10000157, 4) = int2float((unique, 0x10000133, 4)) | (unique, 0x10000157, 4) | (unique, 0x10000133, 4) | inferred |
| 39 | 0x7a3048 | (unique, 0x10000133, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x10000133, 4) | (register, 0x5060, 2) | inferred |
| 40 | 0x7a3050 | (unique, 0x10000115, 4) = int2float((unique, 0x100000c5, 4)) | (unique, 0x10000115, 4) | (unique, 0x100000c5, 4) | inferred |
| 41 | 0x7a3050 | (unique, 0x100000c5, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x100000c5, 4) | (register, 0x5040, 2) | inferred |
| 42 | 0x7a3054 | (unique, 0x190f00, 4) = float_mult((unique, 0x10000157, 4), (const, 0x3e000000, 4)) | (unique, 0x190f00, 4) | (unique, 0x10000157, 4), (const, 0x3e000000, 4) | inferred |
| 43 | 0x7a3054 | (unique, 0x1000015b, 4) = float_sub((unique, 0x1000009f, 4), (unique, 0x190f00, 4)) | (unique, 0x1000015b, 4) | (unique, 0x1000009f, 4), (unique, 0x190f00, 4) | inferred |
| 44 | 0x7a3058 | (unique, 0x10000189, 4) = int2float((unique, 0x10000169, 4)) | (unique, 0x10000189, 4) | (unique, 0x10000169, 4) | inferred |
| 45 | 0x7a3058 | (unique, 0x10000169, 4) = int_sext((register, 0x5080, 2)) | (unique, 0x10000169, 4) | (register, 0x5080, 2) | inferred |
| 46 | 0x7a305c | (unique, 0x190f00, 4) = float_mult((unique, 0x10000115, 4), (const, 0x3e000000, 4)) | (unique, 0x190f00, 4) | (unique, 0x10000115, 4), (const, 0x3e000000, 4) | inferred |
| 47 | 0x7a305c | (unique, 0x10000119, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (unique, 0x10000119, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 48 | 0x7a3060 | (unique, 0x1000015f, 4) = float_mult((unique, 0x1000015b, 4), (unique, 0x1000015b, 4)) | (unique, 0x1000015f, 4) | (unique, 0x1000015b, 4), (unique, 0x1000015b, 4) | inferred |
| 49 | 0x7a3064 | (unique, 0x190f00, 4) = float_mult((unique, 0x10000189, 4), (const, 0x3e000000, 4)) | (unique, 0x190f00, 4) | (unique, 0x10000189, 4), (const, 0x3e000000, 4) | inferred |
| 50 | 0x7a3064 | (unique, 0x1000018d, 4) = float_sub((unique, 0x10000109, 4), (unique, 0x190f00, 4)) | (unique, 0x1000018d, 4) | (unique, 0x10000109, 4), (unique, 0x190f00, 4) | inferred |
| 51 | 0x7a3068 | (unique, 0x176400, 4) = float_mult((unique, 0x10000119, 4), (unique, 0x10000119, 4)) | (unique, 0x176400, 4) | (unique, 0x10000119, 4), (unique, 0x10000119, 4) | inferred |
| 52 | 0x7a3068 | (unique, 0x1000011d, 4) = float_add((unique, 0x1000015f, 4), (unique, 0x176400, 4)) | (unique, 0x1000011d, 4) | (unique, 0x1000015f, 4), (unique, 0x176400, 4) | inferred |
| 53 | 0x7a306c | (unique, 0x176400, 4) = float_mult((unique, 0x1000018d, 4), (unique, 0x1000018d, 4)) | (unique, 0x176400, 4) | (unique, 0x1000018d, 4), (unique, 0x1000018d, 4) | inferred |
| 54 | 0x7a306c | (unique, 0x10000121, 4) = float_add((unique, 0x1000011d, 4), (unique, 0x176400, 4)) | (unique, 0x10000121, 4) | (unique, 0x1000011d, 4), (unique, 0x176400, 4) | inferred |
| 55 | 0x7a3070 | (unique, 0x10000125, 4) = float_sqrt((unique, 0x10000121, 4)) | (unique, 0x10000125, 4) | (unique, 0x10000121, 4) | inferred |
| 56 | 0x7a3074 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (unique, 0x10000125, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (unique, 0x10000125, 4) | inferred |
| 57 | 0x7a3078 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 58 | 0x7a3078 | (unique, 0x3b200, 4) = phi((unique, 0x10000a3e, 4), (unique, 0x10000a42, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000a3e, 4), (unique, 0x10000a42, 4) | inferred |
| 59 | 0x7a3078 | (register, 0x4060, 4) = subpiece((register, 0x4060, 8), (const, 0x0, 4)) | (register, 0x4060, 4) | (register, 0x4060, 8), (const, 0x0, 4) | inferred |
| 60 | 0x7a3078 | (unique, 0x10000a3e, 4) = copy((register, 0x4060, 4)) | (unique, 0x10000a3e, 4) | (register, 0x4060, 4) | inferred |
| 61 | 0x7a3078 | (unique, 0x10000a42, 4) = copy((register, 0x40c0, 4)) | (unique, 0x10000a42, 4) | (register, 0x40c0, 4) | inferred |
| 62 | 0x7a307c | (unique, 0x23700, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 63 | 0x7a3080 | (unique, 0x10000a9a, 4) = (const, 0xa9, 4)((unique, 0x10000125, 4), (register, 0x5000, 4)) | (unique, 0x10000a9a, 4) | (const, 0xa9, 4), (unique, 0x10000125, 4), (register, 0x5000, 4) | inferred |
| 64 | 0x7a3080 | (register, 0x5000, 4) = cast((unique, 0x10000a9a, 4)) | (register, 0x5000, 4) | (unique, 0x10000a9a, 4) | inferred |
| 65 | 0x7a3084 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 66 | 0x7a3084 | (unique, 0x3b200, 4) = phi((unique, 0x10000a36, 4), (unique, 0x10000a3a, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000a36, 4), (unique, 0x10000a3a, 4) | inferred |
| 67 | 0x7a3084 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 68 | 0x7a3084 | (unique, 0x10000a36, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000a36, 4) | (register, 0x4040, 4) | inferred |
| 69 | 0x7a3084 | (unique, 0x10000a3a, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000a3a, 4) | (register, 0x40a8, 4) | inferred |
| 70 | 0x7a308c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4058, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 71 | 0x7a308c | if ((unique, 0x2400, 1)) goto (ram, 0x7a3030, 1) |  | (ram, 0x7a3030, 1), (unique, 0x2400, 1) | inferred |
| 72 | 0x7a308c | (unique, 0x10000a76, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000a76, 4) | (unique, 0x3b200, 4) | inferred |
| 73 | 0x7a308c | (unique, 0x10000a7e, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000a7e, 4) | (unique, 0x3b200, 4) | inferred |
| 74 | 0x7a3090 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 75 | 0x7a3090 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 76 | 0x7a3090 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x3b200, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x3b200, 4) | inferred |
| 77 | 0x7a3090 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x3b200, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x3b200, 4) | inferred |
| 78 | 0x7a3094 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x4, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x4, 8) | inferred |
| 79 | 0x7a3098 | if ((register, 0x108, 1)) goto (ram, 0x7a3018, 1) |  | (ram, 0x7a3018, 1), (register, 0x108, 1) | inferred |
| 80 | 0x7a309c | (register, 0x40a8, 4) = phi((register, 0x4028, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x4028, 4), (register, 0x40a8, 4) | inferred |
| 81 | 0x7a309c | (register, 0x40c0, 4) = phi((register, 0x4020, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x4020, 4), (register, 0x40c0, 4) | inferred |
| 82 | 0x7a30a8 | (register, 0x40a0, 2) = int_zext((register, 0x4030, 1)) | (register, 0x40a0, 2) | (register, 0x4030, 1) | inferred |
| 83 | 0x7a30a8 | (unique, 0x3f800, 2) = int_xor((register, 0x40a0, 2), (const, 0x1, 2)) | (unique, 0x3f800, 2) | (register, 0x40a0, 2), (const, 0x1, 2) | inferred |
| 84 | 0x7a30b0 | (unique, 0xb700, 8) = int_sext((register, 0x40a8, 4)) | (unique, 0xb700, 8) | (register, 0x40a8, 4) | inferred |
| 85 | 0x7a30b0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 86 | 0x7a30b0 | (unique, 0x10000288, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3010, 8)) | (unique, 0x10000288, 8) | (const, 0x0, 8), (const, 0xdb3010, 8) | inferred |
| 87 | 0x7a30b0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000288, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000288, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 88 | 0x7a30bc | (register, 0x4040, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 89 | 0x7a30c0 | (unique, 0x6db00, 8) = int_sext((register, 0x40c0, 4)) | (unique, 0x6db00, 8) | (register, 0x40c0, 4) | inferred |
| 90 | 0x7a30c4 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 91 | 0x7a30c4 | (unique, 0x100008a6, 8) = ptradd((register, 0x4048, 8), (unique, 0x6db00, 8), (const, 0xa, 8)) | (unique, 0x100008a6, 8) | (register, 0x4048, 8), (unique, 0x6db00, 8), (const, 0xa, 8) | inferred |
| 92 | 0x7a30c4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100008a6, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (unique, 0x100008a6, 8), (const, 0x6, 8) | inferred |
| 93 | 0x7a30c8 | (unique, 0x24300, 2) = int_and((register, 0x4000, 2), (const, 0x1, 2)) | (unique, 0x24300, 2) | (register, 0x4000, 2), (const, 0x1, 2) | inferred |
| 94 | 0x7a30d4 | (unique, 0x24300, 2) = int_and((register, 0x40a0, 2), (const, 0x1, 2)) | (unique, 0x24300, 2) | (register, 0x40a0, 2), (const, 0x1, 2) | inferred |
| 95 | 0x7a30d8 | (unique, 0x10000260, 8) = ptrsub((const, 0x0, 8), (const, 0x861ee8, 8)) | (unique, 0x10000260, 8) | (const, 0x0, 8), (const, 0x861ee8, 8) | inferred |
| 96 | 0x7a30d8 | (unique, 0x24100, 8) = ptradd((unique, 0x10000260, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (unique, 0x10000260, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 97 | 0x7a30dc | (unique, 0x4fd00, 2) = int_left((unique, 0x24300, 2), (const, 0x6, 2)) | (unique, 0x4fd00, 2) | (unique, 0x24300, 2), (const, 0x6, 2) | inferred |
| 98 | 0x7a30e0 | (unique, 0x10000a9e, 4) = (const, 0x10a, 4)((unique, 0x1000007f, 4)) | (unique, 0x10000a9e, 4) | (const, 0x10a, 4), (unique, 0x1000007f, 4) | inferred |
| 99 | 0x7a30e0 | (unique, 0x1000007f, 4) = int_zext((register, 0x5020, 2)) | (unique, 0x1000007f, 4) | (register, 0x5020, 2) | inferred |
| 100 | 0x7a30e0 | (unique, 0x100000ab, 4) = cast((unique, 0x10000a9e, 4)) | (unique, 0x100000ab, 4) | (unique, 0x10000a9e, 4) | inferred |
| 101 | 0x7a30e4 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 102 | 0x7a30e8 | (register, 0x40e0, 4) = copy((const, 0x0, 4)) | (register, 0x40e0, 4) | (const, 0x0, 4) | inferred |
| 103 | 0x7a30f0 | (unique, 0x1000023b, 2) = int_or((unique, 0x4fd00, 2), (unique, 0x28200, 2)) | (unique, 0x1000023b, 2) | (unique, 0x4fd00, 2), (unique, 0x28200, 2) | inferred |
| 104 | 0x7a30f0 | (unique, 0x28200, 2) = int_left((unique, 0x24300, 2), (const, 0x5, 2)) | (unique, 0x28200, 2) | (unique, 0x24300, 2), (const, 0x5, 2) | inferred |
| 105 | 0x7a30f4 | (register, 0x40d8, 8) = ptradd((unique, 0x100001ee, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x40d8, 8) | (unique, 0x100001ee, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 106 | 0x7a30f8 | (register, 0x5160, 4) = float_div((unique, 0x100000ab, 4), (const, 0x40400000, 4)) | (register, 0x5160, 4) | (unique, 0x100000ab, 4), (const, 0x40400000, 4) | inferred |
| 107 | 0x7a30fc | branch((ram, 0x7a3124, 1)) |  | (ram, 0x7a3124, 1) | inferred |
| 108 | 0x7a30fc | (unique, 0x10000a56, 8) = copy((register, 0x40c8, 8)) | (unique, 0x10000a56, 8) | (register, 0x40c8, 8) | inferred |
| 109 | 0x7a30fc | (unique, 0x10000a66, 4) = copy((register, 0x40e0, 4)) | (unique, 0x10000a66, 4) | (register, 0x40e0, 4) | inferred |
| 110 | 0x7a30fc | (unique, 0x10000a82, 8) = copy((unique, 0x10000aa2, 8)) | (unique, 0x10000a82, 8) | (unique, 0x10000aa2, 8) | inferred |
| 111 | 0x7a30fc | (unique, 0x10000aa2, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x10000aa2, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 112 | 0x7a3100 | (unique, 0x74a00, 2) = int_or((unique, 0x10000adc, 2), (const, 0x8, 2)) | (unique, 0x74a00, 2) | (unique, 0x10000adc, 2), (const, 0x8, 2) | inferred |
| 113 | 0x7a3100 | (unique, 0x10000adc, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000adc, 2) | (unique, 0x4a500, 2) | inferred |
| 114 | 0x7a3104 | *((unique, 0xbe00, 8)) = (unique, 0x10000ade, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000ade, 2) | exact |
| 115 | 0x7a3104 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 116 | 0x7a3104 | (unique, 0x10000ade, 2) = cast((unique, 0x74a00, 2)) | (unique, 0x10000ade, 2) | (unique, 0x74a00, 2) | inferred |
| 117 | 0x7a310c | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 118 | 0x7a310c | if ((unique, 0x31600, 1)) goto (ram, 0x7a311c, 1) |  | (ram, 0x7a311c, 1), (unique, 0x31600, 1) | inferred |
| 119 | 0x7a3110 | (unique, 0x1000024f, 1) = copy((const, 0x0, 1)) | (unique, 0x1000024f, 1) | (const, 0x0, 1) | inferred |
| 120 | 0x7a3114 | *((register, 0x4010, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4000, 8) | exact |
| 121 | 0x7a3118 | branch((ram, 0x7a3294, 1)) |  | (ram, 0x7a3294, 1) | inferred |
| 122 | 0x7a311c | (unique, 0x1000024e, 1) = copy((const, 0x0, 1)) | (unique, 0x1000024e, 1) | (const, 0x0, 1) | inferred |
| 123 | 0x7a3120 | branch((ram, 0x7a3294, 1)) |  | (ram, 0x7a3294, 1) | inferred |
| 124 | 0x7a3124 | (register, 0x40c8, 8) = phi((unique, 0x10000a56, 8), (unique, 0x10000a5e, 8)) | (register, 0x40c8, 8) | (unique, 0x10000a56, 8), (unique, 0x10000a5e, 8) | inferred |
| 125 | 0x7a3124 | (unique, 0x10000a6e, 4) = phi((unique, 0x10000a66, 4), (unique, 0x10000a6a, 4)) | (unique, 0x10000a6e, 4) | (unique, 0x10000a66, 4), (unique, 0x10000a6a, 4) | inferred |
| 126 | 0x7a3124 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 127 | 0x7a3124 | (unique, 0x100001ee, 8) = phi((unique, 0x10000a82, 8), (unique, 0x10000a8a, 8)) | (unique, 0x100001ee, 8) | (unique, 0x10000a82, 8), (unique, 0x10000a8a, 8) | inferred |
| 128 | 0x7a3124 | (register, 0x40e0, 4) = copy((unique, 0x10000a6e, 4)) | (register, 0x40e0, 4) | (unique, 0x10000a6e, 4) | inferred |
| 129 | 0x7a3128 | (register, 0x4000, 8) = (ram, 0x329490, 8)((const, 0x8b8, 8)) | (register, 0x4000, 8) | (ram, 0x329490, 8), (const, 0x8b8, 8) | inferred |
| 130 | 0x7a312c | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100001ee, 8) | exact |
| 131 | 0x7a3138 | (ram, 0x79fdf8, 8)((register, 0x4000, 8), (unique, 0x49100, 4), (const, 0x4, 1)) |  | (ram, 0x79fdf8, 8), (register, 0x4000, 8), (unique, 0x49100, 4), (c... | inferred |
| 132 | 0x7a313c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x7a313c | (unique, 0x100002e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x7a313c | (unique, 0x100002f8, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x0, 8)) | (unique, 0x100002f8, 8) | (unique, 0x100002e8, 8), (const, 0x0, 8) | inferred |
| 135 | 0x7a313c | (unique, 0x10000308, 8) = ptrsub((unique, 0x100002f8, 8), (const, 0x0, 8)) | (unique, 0x10000308, 8) | (unique, 0x100002f8, 8), (const, 0x0, 8) | inferred |
| 136 | 0x7a313c | (unique, 0x10000318, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x0, 8)) | (unique, 0x10000318, 8) | (unique, 0x10000308, 8), (const, 0x0, 8) | inferred |
| 137 | 0x7a313c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000318, 8), (const, 0x18, 8) | inferred |
| 138 | 0x7a314c | (ram, 0x31e220, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x31e220, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 139 | 0x7a3150 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 140 | 0x7a3150 | (unique, 0x10000330, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000330, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x7a3150 | (unique, 0x10000340, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x0, 8)) | (unique, 0x10000340, 8) | (unique, 0x10000330, 8), (const, 0x0, 8) | inferred |
| 142 | 0x7a3150 | (unique, 0x10000350, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (unique, 0x10000340, 8), (const, 0x0, 8) | inferred |
| 143 | 0x7a3150 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000350, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000350, 8), (const, 0x5a, 8) | inferred |
| 144 | 0x7a3154 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 145 | 0x7a3154 | (unique, 0x10000368, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000368, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x7a3154 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000368, 8), (const, 0x568, 8) | inferred |
| 147 | 0x7a3158 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 148 | 0x7a3158 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 149 | 0x7a3160 | (unique, 0x10000218, 1) = int_and((unique, 0x10000aaa, 1), (const, 0x7, 1)) | (unique, 0x10000218, 1) | (unique, 0x10000aaa, 1), (const, 0x7, 1) | inferred |
| 150 | 0x7a3160 | (unique, 0x74700, 1) = int_or((unique, 0x10000218, 1), (const, 0x20, 1)) | (unique, 0x74700, 1) | (unique, 0x10000218, 1), (const, 0x20, 1) | inferred |
| 151 | 0x7a3160 | (unique, 0x10000aaa, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000aaa, 1) | (unique, 0x4a100, 1) | inferred |
| 152 | 0x7a3164 | (register, 0x4040, 8) = int_or((unique, 0x10000aab, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x10000aab, 8), (const, 0x8, 8) | inferred |
| 153 | 0x7a3164 | (unique, 0x10000aab, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000aab, 8) | (register, 0x4050, 8) | inferred |
| 154 | 0x7a3168 | (unique, 0x1000023d, 2) = int_and((unique, 0x10000ab3, 2), (const, 0xff9f, 2)) | (unique, 0x1000023d, 2) | (unique, 0x10000ab3, 2), (const, 0xff9f, 2) | inferred |
| 155 | 0x7a3168 | (unique, 0x10000ab3, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000ab3, 2) | (unique, 0x4a500, 2) | inferred |
| 156 | 0x7a316c | *((unique, 0xc200, 8)) = (unique, 0x10000ab5, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000ab5, 8) | exact |
| 157 | 0x7a316c | (unique, 0x10000388, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000388, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x7a316c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000388, 8), (const, 0x568, 8) | inferred |
| 159 | 0x7a316c | (unique, 0x10000ab5, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000ab5, 8) | (register, 0x4040, 8) | inferred |
| 160 | 0x7a3170 | (unique, 0x74a00, 2) = int_or((unique, 0x1000023b, 2), (unique, 0x1000023d, 2)) | (unique, 0x74a00, 2) | (unique, 0x1000023b, 2), (unique, 0x1000023d, 2) | inferred |
| 161 | 0x7a3174 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 162 | 0x7a3174 | (unique, 0x74a00, 2) = subpiece((register, 0x40c0, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x40c0, 4), (const, 0x0, 4) | inferred |
| 163 | 0x7a3174 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x758, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x758, 8) | inferred |
| 164 | 0x7a3178 | *((unique, 0xc000, 8)) = (register, 0x5160, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5160, 4) | exact |
| 165 | 0x7a3178 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x760, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x760, 8) | inferred |
| 166 | 0x7a317c | *((unique, 0xbc00, 8)) = (unique, 0x10000abd, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000abd, 1) | exact |
| 167 | 0x7a317c | (unique, 0x100003b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 168 | 0x7a317c | (unique, 0x100003c0, 8) = ptrsub((unique, 0x100003b0, 8), (const, 0x0, 8)) | (unique, 0x100003c0, 8) | (unique, 0x100003b0, 8), (const, 0x0, 8) | inferred |
| 169 | 0x7a317c | (unique, 0x100003d0, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x0, 8)) | (unique, 0x100003d0, 8) | (unique, 0x100003c0, 8), (const, 0x0, 8) | inferred |
| 170 | 0x7a317c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003d0, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003d0, 8), (const, 0x5a, 8) | inferred |
| 171 | 0x7a317c | (unique, 0x10000abd, 1) = cast((unique, 0x74700, 1)) | (unique, 0x10000abd, 1) | (unique, 0x74700, 1) | inferred |
| 172 | 0x7a3180 | *((unique, 0xbe00, 8)) = (unique, 0x10000abe, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000abe, 2) | exact |
| 173 | 0x7a3180 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 174 | 0x7a3180 | (unique, 0x10000abe, 2) = cast((unique, 0x74a00, 2)) | (unique, 0x10000abe, 2) | (unique, 0x74a00, 2) | inferred |
| 175 | 0x7a3184 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 176 | 0x7a3184 | (unique, 0x74700, 1) = subpiece((register, 0x40a8, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x40a8, 4), (const, 0x0, 4) | inferred |
| 177 | 0x7a3184 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x778, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x778, 8) | inferred |
| 178 | 0x7a3188 | if ((register, 0x4030, 1)) goto (ram, 0x7a31ac, 1) |  | (ram, 0x7a31ac, 1), (register, 0x4030, 1) | inferred |
| 179 | 0x7a3194 | (register, 0x108, 1) = int_equal((register, 0x40c8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 180 | 0x7a3198 | (unique, 0x74a00, 2) = int_or((unique, 0x1000023b, 2), (unique, 0x1000025e, 2)) | (unique, 0x74a00, 2) | (unique, 0x1000023b, 2), (unique, 0x1000025e, 2) | inferred |
| 181 | 0x7a3198 | (unique, 0x1000025e, 2) = int_and((unique, 0x10000ac0, 2), (const, 0xff1f, 2)) | (unique, 0x1000025e, 2) | (unique, 0x10000ac0, 2), (const, 0xff1f, 2) | inferred |
| 182 | 0x7a3198 | (unique, 0x10000ac0, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000ac0, 2) | (unique, 0x4a500, 2) | inferred |
| 183 | 0x7a31a4 | *((unique, 0xbe00, 8)) = (unique, 0x10000ac2, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000ac2, 2) | exact |
| 184 | 0x7a31a4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 185 | 0x7a31a4 | (unique, 0x10000ac2, 2) = cast((unique, 0x74a00, 2)) | (unique, 0x10000ac2, 2) | (unique, 0x74a00, 2) | inferred |
| 186 | 0x7a31a8 | if ((unique, 0x10000247, 1)) goto (ram, 0x7a31e8, 1) |  | (ram, 0x7a31e8, 1), (unique, 0x10000247, 1) | inferred |
| 187 | 0x7a31a8 | (unique, 0x1000022b, 1) = int_equal((unique, 0x10000226, 2), (const, 0x0, 2)) | (unique, 0x1000022b, 1) | (unique, 0x10000226, 2), (const, 0x0, 2) | inferred |
| 188 | 0x7a31a8 | (unique, 0x10000247, 1) = bool_and((register, 0x108, 1), (unique, 0x1000022b, 1)) | (unique, 0x10000247, 1) | (register, 0x108, 1), (unique, 0x1000022b, 1) | inferred |
| 189 | 0x7a31a8 | (unique, 0x10000226, 2) = int_and((unique, 0x3f800, 2), (const, 0x1, 2)) | (unique, 0x10000226, 2) | (unique, 0x3f800, 2), (const, 0x1, 2) | inferred |
| 190 | 0x7a31ac | (unique, 0x31600, 1) = int_equal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 191 | 0x7a31ac | if ((unique, 0x31600, 1)) goto (ram, 0x7a3254, 1) |  | (ram, 0x7a3254, 1), (unique, 0x31600, 1) | inferred |
| 192 | 0x7a31b4 | if ((register, 0x4000, 1)) goto (ram, 0x7a3208, 1) |  | (ram, 0x7a3208, 1), (register, 0x4000, 1) | inferred |
| 193 | 0x7a31bc | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 194 | 0x7a31bc | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 195 | 0x7a31bc | (unique, 0x10000400, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000400, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 196 | 0x7a31bc | (unique, 0x10000410, 8) = ptrsub((unique, 0x10000400, 8), (const, 0x0, 8)) | (unique, 0x10000410, 8) | (unique, 0x10000400, 8), (const, 0x0, 8) | inferred |
| 197 | 0x7a31bc | (unique, 0x10000420, 8) = ptrsub((unique, 0x10000410, 8), (const, 0x0, 8)) | (unique, 0x10000420, 8) | (unique, 0x10000410, 8), (const, 0x0, 8) | inferred |
| 198 | 0x7a31bc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000420, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000420, 8), (const, 0x32, 8) | inferred |
| 199 | 0x7a31c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 200 | 0x7a31c4 | (unique, 0x10000268, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000268, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 201 | 0x7a31c4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000268, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000268, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 202 | 0x7a31c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 203 | 0x7a31c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 204 | 0x7a31cc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 205 | 0x7a31cc | (unique, 0x100008be, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100008be, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 206 | 0x7a31cc | (unique, 0x100008ce, 8) = ptrsub((unique, 0x100008be, 8), (const, 0x0, 8)) | (unique, 0x100008ce, 8) | (unique, 0x100008be, 8), (const, 0x0, 8) | inferred |
| 207 | 0x7a31cc | (unique, 0x100008de, 8) = ptrsub((unique, 0x100008ce, 8), (const, 0xc, 8)) | (unique, 0x100008de, 8) | (unique, 0x100008ce, 8), (const, 0xc, 8) | inferred |
| 208 | 0x7a31cc | (unique, 0x100008ee, 8) = ptrsub((unique, 0x100008de, 8), (const, 0x0, 8)) | (unique, 0x100008ee, 8) | (unique, 0x100008de, 8), (const, 0x0, 8) | inferred |
| 209 | 0x7a31cc | (unique, 0xc000, 8) = ptrsub((unique, 0x100008ee, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100008ee, 8), (const, 0x4, 8) | inferred |
| 210 | 0x7a31d0 | (unique, 0x100000b3, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000b3, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 211 | 0x7a31d0 | (unique, 0x10000906, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000906, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 212 | 0x7a31d0 | (unique, 0x10000916, 8) = ptrsub((unique, 0x10000906, 8), (const, 0x0, 8)) | (unique, 0x10000916, 8) | (unique, 0x10000906, 8), (const, 0x0, 8) | inferred |
| 213 | 0x7a31d0 | (unique, 0x10000926, 8) = ptrsub((unique, 0x10000916, 8), (const, 0x0, 8)) | (unique, 0x10000926, 8) | (unique, 0x10000916, 8), (const, 0x0, 8) | inferred |
| 214 | 0x7a31d0 | (unique, 0x10000936, 8) = ptrsub((unique, 0x10000926, 8), (const, 0x0, 8)) | (unique, 0x10000936, 8) | (unique, 0x10000926, 8), (const, 0x0, 8) | inferred |
| 215 | 0x7a31d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000936, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000936, 8), (const, 0x4, 8) | inferred |
| 216 | 0x7a31d4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x100000b3, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x100000b3, 4) | inferred |
| 217 | 0x7a31d8 | (unique, 0x100000b7, 4) = float_neg((register, 0x5000, 4)) | (unique, 0x100000b7, 4) | (register, 0x5000, 4) | inferred |
| 218 | 0x7a31dc | *((unique, 0xc000, 8)) = (unique, 0x100000b7, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000b7, 4) | exact |
| 219 | 0x7a31dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x764, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x764, 8) | inferred |
| 220 | 0x7a31e0 | (register, 0x5160, 4) = float_sub((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 221 | 0x7a31e4 | branch((ram, 0x7a3230, 1)) |  | (ram, 0x7a3230, 1) | inferred |
| 222 | 0x7a31e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 223 | 0x7a31e8 | (unique, 0x10000448, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000448, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 224 | 0x7a31e8 | (unique, 0x10000458, 8) = ptrsub((unique, 0x10000448, 8), (const, 0x0, 8)) | (unique, 0x10000458, 8) | (unique, 0x10000448, 8), (const, 0x0, 8) | inferred |
| 225 | 0x7a31e8 | (unique, 0x10000468, 8) = ptrsub((unique, 0x10000458, 8), (const, 0x0, 8)) | (unique, 0x10000468, 8) | (unique, 0x10000458, 8), (const, 0x0, 8) | inferred |
| 226 | 0x7a31e8 | (unique, 0x10000478, 8) = ptrsub((unique, 0x10000468, 8), (const, 0x0, 8)) | (unique, 0x10000478, 8) | (unique, 0x10000468, 8), (const, 0x0, 8) | inferred |
| 227 | 0x7a31e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000478, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000478, 8), (const, 0x18, 8) | inferred |
| 228 | 0x7a31ec | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 229 | 0x7a31ec | if ((unique, 0x31600, 1)) goto (ram, 0x7a3244, 1) |  | (ram, 0x7a3244, 1), (unique, 0x31600, 1) | inferred |
| 230 | 0x7a31f0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 231 | 0x7a31f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 232 | 0x7a31f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 233 | 0x7a31f4 | (unique, 0x10000498, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000498, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 234 | 0x7a31f4 | (unique, 0x100004a8, 8) = ptrsub((unique, 0x10000498, 8), (const, 0x0, 8)) | (unique, 0x100004a8, 8) | (unique, 0x10000498, 8), (const, 0x0, 8) | inferred |
| 235 | 0x7a31f4 | (unique, 0x100004b8, 8) = ptrsub((unique, 0x100004a8, 8), (const, 0x0, 8)) | (unique, 0x100004b8, 8) | (unique, 0x100004a8, 8), (const, 0x0, 8) | inferred |
| 236 | 0x7a31f4 | (unique, 0x100004c8, 8) = ptrsub((unique, 0x100004b8, 8), (const, 0x0, 8)) | (unique, 0x100004c8, 8) | (unique, 0x100004b8, 8), (const, 0x0, 8) | inferred |
| 237 | 0x7a31f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004c8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004c8, 8), (const, 0x18, 8) | inferred |
| 238 | 0x7a31f8 | *((unique, 0xc000, 8)) = (unique, 0x1000009f, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000009f, 4) | exact |
| 239 | 0x7a31f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 240 | 0x7a31fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 241 | 0x7a31fc | (unique, 0x100004e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 242 | 0x7a31fc | (unique, 0x100004f8, 8) = ptrsub((unique, 0x100004e8, 8), (const, 0x0, 8)) | (unique, 0x100004f8, 8) | (unique, 0x100004e8, 8), (const, 0x0, 8) | inferred |
| 243 | 0x7a31fc | (unique, 0x10000508, 8) = ptrsub((unique, 0x100004f8, 8), (const, 0x0, 8)) | (unique, 0x10000508, 8) | (unique, 0x100004f8, 8), (const, 0x0, 8) | inferred |
| 244 | 0x7a31fc | (unique, 0x10000518, 8) = ptrsub((unique, 0x10000508, 8), (const, 0x0, 8)) | (unique, 0x10000518, 8) | (unique, 0x10000508, 8), (const, 0x0, 8) | inferred |
| 245 | 0x7a31fc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000518, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000518, 8), (const, 0x18, 8) | inferred |
| 246 | 0x7a3200 | *((unique, 0xc000, 8)) = (unique, 0x10000109, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000109, 4) | exact |
| 247 | 0x7a3200 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 248 | 0x7a3204 | branch((ram, 0x7a324c, 1)) |  | (ram, 0x7a324c, 1) | inferred |
| 249 | 0x7a320c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 250 | 0x7a320c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 251 | 0x7a320c | (unique, 0x10000538, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x10000538, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 252 | 0x7a320c | (unique, 0x10000548, 8) = ptrsub((unique, 0x10000538, 8), (const, 0x0, 8)) | (unique, 0x10000548, 8) | (unique, 0x10000538, 8), (const, 0x0, 8) | inferred |
| 253 | 0x7a320c | (unique, 0x10000558, 8) = ptrsub((unique, 0x10000548, 8), (const, 0x0, 8)) | (unique, 0x10000558, 8) | (unique, 0x10000548, 8), (const, 0x0, 8) | inferred |
| 254 | 0x7a320c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000558, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000558, 8), (const, 0x32, 8) | inferred |
| 255 | 0x7a3214 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 256 | 0x7a3214 | (unique, 0x10000270, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000270, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 257 | 0x7a3214 | (unique, 0xe300, 8) = ptradd((unique, 0x10000270, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000270, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 258 | 0x7a3218 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 259 | 0x7a3218 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 260 | 0x7a321c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 261 | 0x7a321c | (unique, 0x10000956, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000956, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 262 | 0x7a321c | (unique, 0x10000966, 8) = ptrsub((unique, 0x10000956, 8), (const, 0x0, 8)) | (unique, 0x10000966, 8) | (unique, 0x10000956, 8), (const, 0x0, 8) | inferred |
| 263 | 0x7a321c | (unique, 0x10000976, 8) = ptrsub((unique, 0x10000966, 8), (const, 0xc, 8)) | (unique, 0x10000976, 8) | (unique, 0x10000966, 8), (const, 0xc, 8) | inferred |
| 264 | 0x7a321c | (unique, 0x10000986, 8) = ptrsub((unique, 0x10000976, 8), (const, 0x0, 8)) | (unique, 0x10000986, 8) | (unique, 0x10000976, 8), (const, 0x0, 8) | inferred |
| 265 | 0x7a321c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000986, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000986, 8), (const, 0x4, 8) | inferred |
| 266 | 0x7a3220 | (unique, 0x100000bb, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000bb, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 267 | 0x7a3220 | (unique, 0x1000099e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000099e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 268 | 0x7a3220 | (unique, 0x100009ae, 8) = ptrsub((unique, 0x1000099e, 8), (const, 0x0, 8)) | (unique, 0x100009ae, 8) | (unique, 0x1000099e, 8), (const, 0x0, 8) | inferred |
| 269 | 0x7a3220 | (unique, 0x100009be, 8) = ptrsub((unique, 0x100009ae, 8), (const, 0x0, 8)) | (unique, 0x100009be, 8) | (unique, 0x100009ae, 8), (const, 0x0, 8) | inferred |
| 270 | 0x7a3220 | (unique, 0x100009ce, 8) = ptrsub((unique, 0x100009be, 8), (const, 0x0, 8)) | (unique, 0x100009ce, 8) | (unique, 0x100009be, 8), (const, 0x0, 8) | inferred |
| 271 | 0x7a3220 | (unique, 0xc000, 8) = ptrsub((unique, 0x100009ce, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100009ce, 8), (const, 0x4, 8) | inferred |
| 272 | 0x7a3224 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x100000bb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x100000bb, 4) | inferred |
| 273 | 0x7a3228 | (register, 0x5160, 4) = float_add((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 274 | 0x7a322c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 275 | 0x7a322c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x764, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x764, 8) | inferred |
| 276 | 0x7a3230 | (unique, 0xab00, 8) = int_zext((register, 0x40e0, 4)) | (unique, 0xab00, 8) | (register, 0x40e0, 4) | inferred |
| 277 | 0x7a3230 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 278 | 0x7a3230 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 279 | 0x7a3230 | (unique, 0x10000588, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (unique, 0x10000588, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 280 | 0x7a3230 | (unique, 0xe300, 8) = ptradd((unique, 0x10000588, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000588, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 281 | 0x7a3234 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 282 | 0x7a3234 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 283 | 0x7a323c | (unique, 0x10000252, 1) = copy((const, 0x1, 1)) | (unique, 0x10000252, 1) | (const, 0x1, 1) | inferred |
| 284 | 0x7a3240 | branch((ram, 0x7a326c, 1)) |  | (ram, 0x7a326c, 1) | inferred |
| 285 | 0x7a3244 | *((unique, 0x10000a00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a00, 8), (register, 0x5000, 4) | exact |
| 286 | 0x7a3244 | *((unique, 0x282500, 8)) = (unique, 0x1000009f, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x1000009f, 4) | exact |
| 287 | 0x7a3244 | (unique, 0x100005a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 288 | 0x7a3244 | (unique, 0x100005b8, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100005b8, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 289 | 0x7a3244 | (unique, 0x100005c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 290 | 0x7a3244 | (unique, 0x100005d0, 8) = ptrsub((unique, 0x100005a8, 8), (const, 0x0, 8)) | (unique, 0x100005d0, 8) | (unique, 0x100005a8, 8), (const, 0x0, 8) | inferred |
| 291 | 0x7a3244 | (unique, 0x100005e0, 8) = ptrsub((unique, 0x100005c0, 8), (const, 0x0, 8)) | (unique, 0x100005e0, 8) | (unique, 0x100005c0, 8), (const, 0x0, 8) | inferred |
| 292 | 0x7a3244 | (unique, 0x100005f0, 8) = ptrsub((unique, 0x100005d0, 8), (const, 0x0, 8)) | (unique, 0x100005f0, 8) | (unique, 0x100005d0, 8), (const, 0x0, 8) | inferred |
| 293 | 0x7a3244 | (unique, 0x10000600, 8) = ptrsub((unique, 0x100005e0, 8), (const, 0x0, 8)) | (unique, 0x10000600, 8) | (unique, 0x100005e0, 8), (const, 0x0, 8) | inferred |
| 294 | 0x7a3244 | (unique, 0x10000610, 8) = ptrsub((unique, 0x100005f0, 8), (const, 0x0, 8)) | (unique, 0x10000610, 8) | (unique, 0x100005f0, 8), (const, 0x0, 8) | inferred |
| 295 | 0x7a3244 | (unique, 0x10000620, 8) = ptrsub((unique, 0x10000600, 8), (const, 0x0, 8)) | (unique, 0x10000620, 8) | (unique, 0x10000600, 8), (const, 0x0, 8) | inferred |
| 296 | 0x7a3244 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000610, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000610, 8), (const, 0x8, 8) | inferred |
| 297 | 0x7a3244 | (unique, 0x10000638, 8) = ptrsub((unique, 0x10000620, 8), (const, 0x8, 8)) | (unique, 0x10000638, 8) | (unique, 0x10000620, 8), (const, 0x8, 8) | inferred |
| 298 | 0x7a3244 | (unique, 0x10000648, 8) = ptrsub((unique, 0x10000638, 8), (const, 0x0, 8)) | (unique, 0x10000648, 8) | (unique, 0x10000638, 8), (const, 0x0, 8) | inferred |
| 299 | 0x7a3244 | (unique, 0x10000658, 8) = ptrsub((unique, 0x10000648, 8), (const, 0x0, 8)) | (unique, 0x10000658, 8) | (unique, 0x10000648, 8), (const, 0x0, 8) | inferred |
| 300 | 0x7a3244 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000658, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000658, 8), (const, 0x4, 8) | inferred |
| 301 | 0x7a3244 | (unique, 0x100009e6, 8) = ptrsub((unique, 0x100005b8, 8), (const, 0x0, 8)) | (unique, 0x100009e6, 8) | (unique, 0x100005b8, 8), (const, 0x0, 8) | inferred |
| 302 | 0x7a3244 | (unique, 0x10000a00, 8) = ptrsub((unique, 0x100009e6, 8), (const, 0x0, 8)) | (unique, 0x10000a00, 8) | (unique, 0x100009e6, 8), (const, 0x0, 8) | inferred |
| 303 | 0x7a3248 | *((unique, 0xc000, 8)) = (unique, 0x10000109, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000109, 4) | exact |
| 304 | 0x7a3248 | (unique, 0x10000670, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000670, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 305 | 0x7a3248 | (unique, 0x10000680, 8) = ptrsub((unique, 0x10000670, 8), (const, 0x0, 8)) | (unique, 0x10000680, 8) | (unique, 0x10000670, 8), (const, 0x0, 8) | inferred |
| 306 | 0x7a3248 | (unique, 0x10000690, 8) = ptrsub((unique, 0x10000680, 8), (const, 0x0, 8)) | (unique, 0x10000690, 8) | (unique, 0x10000680, 8), (const, 0x0, 8) | inferred |
| 307 | 0x7a3248 | (unique, 0x100006a0, 8) = ptrsub((unique, 0x10000690, 8), (const, 0x0, 8)) | (unique, 0x100006a0, 8) | (unique, 0x10000690, 8), (const, 0x0, 8) | inferred |
| 308 | 0x7a3248 | (unique, 0x100006b0, 8) = ptrsub((unique, 0x100006a0, 8), (const, 0x8, 8)) | (unique, 0x100006b0, 8) | (unique, 0x100006a0, 8), (const, 0x8, 8) | inferred |
| 309 | 0x7a3248 | (unique, 0x100006c0, 8) = ptrsub((unique, 0x100006b0, 8), (const, 0x0, 8)) | (unique, 0x100006c0, 8) | (unique, 0x100006b0, 8), (const, 0x0, 8) | inferred |
| 310 | 0x7a3248 | (unique, 0x100006d0, 8) = ptrsub((unique, 0x100006c0, 8), (const, 0x0, 8)) | (unique, 0x100006d0, 8) | (unique, 0x100006c0, 8), (const, 0x0, 8) | inferred |
| 311 | 0x7a3248 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006d0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006d0, 8), (const, 0x8, 8) | inferred |
| 312 | 0x7a3250 | (ram, 0x7a3400, 8)((register, 0x4000, 8)) |  | (ram, 0x7a3400, 8), (register, 0x4000, 8) | inferred |
| 313 | 0x7a3254 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 314 | 0x7a3254 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x764, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x764, 8) | inferred |
| 315 | 0x7a3258 | (unique, 0xab00, 8) = int_zext((register, 0x40e0, 4)) | (unique, 0xab00, 8) | (register, 0x40e0, 4) | inferred |
| 316 | 0x7a3258 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 317 | 0x7a3258 | (unique, 0x100006f8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (unique, 0x100006f8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 318 | 0x7a3258 | (unique, 0xe300, 8) = ptradd((unique, 0x100006f8, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100006f8, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 319 | 0x7a325c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 320 | 0x7a325c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 321 | 0x7a3264 | (unique, 0x31600, 1) = int_notequal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 322 | 0x7a3264 | if ((unique, 0x31600, 1)) goto (ram, 0x7a3100, 1) |  | (ram, 0x7a3100, 1), (unique, 0x31600, 1) | inferred |
| 323 | 0x7a3268 | (unique, 0x10000251, 1) = copy((const, 0x0, 1)) | (unique, 0x10000251, 1) | (const, 0x0, 1) | inferred |
| 324 | 0x7a326c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 325 | 0x7a326c | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 326 | 0x7a326c | (unique, 0x4a500, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x4a500, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 327 | 0x7a326c | (unique, 0x10000250, 1) = phi((unique, 0x10000252, 1), (unique, 0x10000251, 1)) | (unique, 0x10000250, 1) | (unique, 0x10000252, 1), (unique, 0x10000251, 1) | inferred |
| 328 | 0x7a326c | (unique, 0x10000718, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000718, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 329 | 0x7a326c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000718, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000718, 8), (const, 0x568, 8) | inferred |
| 330 | 0x7a3274 | (unique, 0x24900, 2) = int_and((unique, 0x10000ac4, 2), (const, 0xfff7, 2)) | (unique, 0x24900, 2) | (unique, 0x10000ac4, 2), (const, 0xfff7, 2) | inferred |
| 331 | 0x7a3274 | (unique, 0x10000ac4, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000ac4, 2) | (unique, 0x4a500, 2) | inferred |
| 332 | 0x7a3278 | *((unique, 0xbe00, 8)) = (unique, 0x10000ac6, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000ac6, 2) | exact |
| 333 | 0x7a3278 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 334 | 0x7a3278 | (unique, 0x10000ac6, 2) = cast((unique, 0x24900, 2)) | (unique, 0x10000ac6, 2) | (unique, 0x24900, 2) | inferred |
| 335 | 0x7a327c | (register, 0x4048, 8) = int_or((unique, 0x10000ac8, 8), (const, 0x20000, 8)) | (register, 0x4048, 8) | (unique, 0x10000ac8, 8), (const, 0x20000, 8) | inferred |
| 336 | 0x7a327c | (unique, 0x10000ac8, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000ac8, 8) | (register, 0x4050, 8) | inferred |
| 337 | 0x7a3280 | *((unique, 0xc200, 8)) = (unique, 0x10000ad0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000ad0, 8) | exact |
| 338 | 0x7a3280 | (unique, 0x10000738, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000738, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 339 | 0x7a3280 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000738, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000738, 8), (const, 0x568, 8) | inferred |
| 340 | 0x7a3280 | (unique, 0x10000ad0, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000ad0, 8) | (register, 0x4048, 8) | inferred |
| 341 | 0x7a3284 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 342 | 0x7a3284 | (unique, 0xbe00, 8) = ptrsub((register, 0x40c8, 8), (const, 0x770, 8)) | (unique, 0xbe00, 8) | (register, 0x40c8, 8), (const, 0x770, 8) | inferred |
| 343 | 0x7a328c | (unique, 0x24900, 2) = int_and((unique, 0x10000ad8, 2), (const, 0xffef, 2)) | (unique, 0x24900, 2) | (unique, 0x10000ad8, 2), (const, 0xffef, 2) | inferred |
| 344 | 0x7a328c | (unique, 0x10000ad8, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000ad8, 2) | (unique, 0x4a500, 2) | inferred |
| 345 | 0x7a3290 | *((unique, 0xbe00, 8)) = (unique, 0x10000ada, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000ada, 2) | exact |
| 346 | 0x7a3290 | (unique, 0xbe00, 8) = ptrsub((register, 0x40c8, 8), (const, 0x770, 8)) | (unique, 0xbe00, 8) | (register, 0x40c8, 8), (const, 0x770, 8) | inferred |
| 347 | 0x7a3290 | (unique, 0x10000ada, 2) = cast((unique, 0x24900, 2)) | (unique, 0x10000ada, 2) | (unique, 0x24900, 2) | inferred |
| 348 | 0x7a3294 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 349 | 0x7a3294 | (register, 0x40e0, 4) = (register, 0x40e0, 4) + (const, 0x1, 4) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (const, 0x1, 4) | exact |
| 350 | 0x7a3294 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 351 | 0x7a3294 | (unique, 0x1000024c, 1) = phi((unique, 0x10000250, 1), (unique, 0x1000024f, 1), (unique, 0x1000024e, 1)) | (unique, 0x1000024c, 1) | (unique, 0x10000250, 1), (unique, 0x1000024f, 1), (unique, 0x100002... | inferred |
| 352 | 0x7a3294 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 353 | 0x7a3298 | (unique, 0x59b00, 2) = int_or((unique, 0x10000ae0, 2), (const, 0x10, 2)) | (unique, 0x59b00, 2) | (unique, 0x10000ae0, 2), (const, 0x10, 2) | inferred |
| 354 | 0x7a3298 | (unique, 0x10000ae0, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000ae0, 2) | (unique, 0x4a500, 2) | inferred |
| 355 | 0x7a329c | *((unique, 0xbe00, 8)) = (unique, 0x10000ae2, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000ae2, 2) | exact |
| 356 | 0x7a329c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 357 | 0x7a329c | (unique, 0x10000ae2, 2) = cast((unique, 0x59b00, 2)) | (unique, 0x10000ae2, 2) | (unique, 0x59b00, 2) | inferred |
| 358 | 0x7a32a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 359 | 0x7a32a0 | if ((unique, 0x31600, 1)) goto (ram, 0x7a32a8, 1) |  | (ram, 0x7a32a8, 1), (unique, 0x31600, 1) | inferred |
| 360 | 0x7a32a4 | *((register, 0x4018, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4000, 8) | exact |
| 361 | 0x7a32a8 | *((unique, 0xc200, 8)) = (register, 0x40c8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40c8, 8) | exact |
| 362 | 0x7a32a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x790, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x790, 8) | inferred |
| 363 | 0x7a32ac | if ((unique, 0x1000024c, 1)) goto (ram, 0x7a32d4, 1) |  | (ram, 0x7a32d4, 1), (unique, 0x1000024c, 1) | inferred |
| 364 | 0x7a32b0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x790, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x790, 8) | inferred |
| 365 | 0x7a32b8 | (ram, 0x325aa0, 8)((unique, 0x10000ae4, 8), (unique, 0x10000aec, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000ae4, 8), (unique, 0x10000aec, 8) | inferred |
| 366 | 0x7a32b8 | (unique, 0x10000ae4, 8) = cast((register, 0x40c8, 8)) | (unique, 0x10000ae4, 8) | (register, 0x40c8, 8) | inferred |
| 367 | 0x7a32b8 | (unique, 0x10000aec, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000aec, 8) | (unique, 0x23700, 8) | inferred |
| 368 | 0x7a32bc | (unique, 0x23700, 8) = ptrsub((register, 0x40c8, 8), (const, 0x798, 8)) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x798, 8) | inferred |
| 369 | 0x7a32c4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 370 | 0x7a32c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x798, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x798, 8) | inferred |
| 371 | 0x7a32c8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 372 | 0x7a32c8 | (unique, 0xc200, 8) = ptrsub((register, 0x40c8, 8), (const, 0x798, 8)) | (unique, 0xc200, 8) | (register, 0x40c8, 8), (const, 0x798, 8) | inferred |
| 373 | 0x7a32cc | (ram, 0x325aa0, 8)((unique, 0x10000af4, 8), (unique, 0x10000afc, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000af4, 8), (unique, 0x10000afc, 8) | inferred |
| 374 | 0x7a32cc | (unique, 0x10000af4, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000af4, 8) | (register, 0x4000, 8) | inferred |
| 375 | 0x7a32cc | (unique, 0x10000afc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000afc, 8) | (unique, 0x23700, 8) | inferred |
| 376 | 0x7a32d0 | branch((ram, 0x7a32d8, 1)) |  | (ram, 0x7a32d8, 1) | inferred |
| 377 | 0x7a32d4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 378 | 0x7a32d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x798, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x798, 8) | inferred |
| 379 | 0x7a32d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000a25, 8) | exact |
| 380 | 0x7a32d8 | (unique, 0x100007a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 381 | 0x7a32d8 | (unique, 0x100009ee, 8) = ptrsub((unique, 0x100007a0, 8), (const, 0x0, 8)) | (unique, 0x100009ee, 8) | (unique, 0x100007a0, 8), (const, 0x0, 8) | inferred |
| 382 | 0x7a32d8 | (unique, 0x10000a08, 8) = ptrsub((unique, 0x100009ee, 8), (const, 0x0, 8)) | (unique, 0x10000a08, 8) | (unique, 0x100009ee, 8), (const, 0x0, 8) | inferred |
| 383 | 0x7a32d8 | (unique, 0x10000a1c, 8) = ptrsub((unique, 0x10000a08, 8), (const, 0x0, 8)) | (unique, 0x10000a1c, 8) | (unique, 0x10000a08, 8), (const, 0x0, 8) | inferred |
| 384 | 0x7a32d8 | (unique, 0x10000a25, 8) = ptrsub((unique, 0x10000a1c, 8), (const, 0x0, 8)) | (unique, 0x10000a25, 8) | (unique, 0x10000a1c, 8), (const, 0x0, 8) | inferred |
| 385 | 0x7a32e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 386 | 0x7a32e0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 387 | 0x7a32e4 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 388 | 0x7a32e8 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 389 | 0x7a32f0 | (unique, 0x31300, 1) = int_notequal((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 390 | 0x7a32f0 | if ((unique, 0x31300, 1)) goto (ram, 0x7a3124, 1) |  | (ram, 0x7a3124, 1), (unique, 0x31300, 1) | inferred |
| 391 | 0x7a32f0 | (unique, 0x10000a5e, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000a5e, 8) | (register, 0x4000, 8) | inferred |
| 392 | 0x7a32f0 | (unique, 0x10000a6a, 4) = copy((register, 0x40e0, 4)) | (unique, 0x10000a6a, 4) | (register, 0x40e0, 4) | inferred |
| 393 | 0x7a32f0 | (unique, 0x10000a8a, 8) = copy((register, 0x40d8, 8)) | (unique, 0x10000a8a, 8) | (register, 0x40d8, 8) | inferred |
| 394 | 0x7a32f8 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x10000b04, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x10000b04, 4) | inferred |
| 395 | 0x7a32f8 | if ((unique, 0x30c00, 1)) goto (ram, 0x7a3320, 1) |  | (ram, 0x7a3320, 1), (unique, 0x30c00, 1) | inferred |
| 396 | 0x7a32f8 | (unique, 0x10000b04, 4) = cast((register, 0x40e0, 4)) | (unique, 0x10000b04, 4) | (register, 0x40e0, 4) | inferred |
| 397 | 0x7a32fc | (register, 0x4098, 8) = int_sext((unique, 0x10000b08, 4)) | (register, 0x4098, 8) | (unique, 0x10000b08, 4) | inferred |
| 398 | 0x7a32fc | (unique, 0x10000b08, 4) = cast((register, 0x40e0, 4)) | (unique, 0x10000b08, 4) | (register, 0x40e0, 4) | inferred |
| 399 | 0x7a3304 | (unique, 0x10000b0c, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000b0c, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 400 | 0x7a3304 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 401 | 0x7a3304 | (unique, 0x100007b8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (unique, 0x100007b8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 402 | 0x7a3304 | (unique, 0xe300, 8) = ptradd((unique, 0x100007b8, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100007b8, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 403 | 0x7a3304 | (register, 0x40a0, 8) = cast((unique, 0x10000b0c, 8)) | (register, 0x40a0, 8) | (unique, 0x10000b0c, 8) | inferred |
| 404 | 0x7a330c | (ram, 0x32e6a0, 8)((register, 0x40a0, 8)) |  | (ram, 0x32e6a0, 8), (register, 0x40a0, 8) | inferred |
| 405 | 0x7a3314 | (ram, 0x32b1e0, 8)((register, 0x40a0, 8)) |  | (ram, 0x32b1e0, 8), (register, 0x40a0, 8) | inferred |
| 406 | 0x7a3318 | (register, 0x4098, 8) = (register, 0x4098, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4098, 8) | (register, 0x4098, 8), (const, 0xffffffffffffffff, 8) | exact |
| 407 | 0x7a331c | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4098, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4098, 4) | inferred |
| 408 | 0x7a331c | if ((unique, 0x30c00, 1)) goto (ram, 0x7a3304, 1) |  | (ram, 0x7a3304, 1), (unique, 0x30c00, 1) | inferred |
| 409 | 0x7a331c | (register, 0x4098, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 410 | 0x7a3324 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 411 | 0x7a3328 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 412 | 0x7a3328 | (unique, 0x100007d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 413 | 0x7a3328 | (unique, 0x100007e0, 8) = ptrsub((unique, 0x100007d0, 8), (const, 0x0, 8)) | (unique, 0x100007e0, 8) | (unique, 0x100007d0, 8), (const, 0x0, 8) | inferred |
| 414 | 0x7a3328 | (unique, 0x100007f0, 8) = ptrsub((unique, 0x100007e0, 8), (const, 0x0, 8)) | (unique, 0x100007f0, 8) | (unique, 0x100007e0, 8), (const, 0x0, 8) | inferred |
| 415 | 0x7a3328 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100007f0, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100007f0, 8), (const, 0x32, 8) | inferred |
| 416 | 0x7a332c | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x1c1, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1c1, 2) | inferred |
| 417 | 0x7a3330 | if ((register, 0x108, 1)) goto (ram, 0x7a3380, 1) |  | (ram, 0x7a3380, 1), (register, 0x108, 1) | inferred |
| 418 | 0x7a3348 | (ram, 0x31d820, 8)((unique, 0x10000b14, 8), (const, 0x1, 1), (const, 0xffffffff, 4), (const, 0x0, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31d820, 8), (unique, 0x10000b14, 8), (const, 0x1, 1), (cons... | inferred |
| 419 | 0x7a3348 | (unique, 0x10000b14, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000b14, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 420 | 0x7a3350 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 421 | 0x7a3354 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 422 | 0x7a3354 | if ((unique, 0x31600, 1)) goto (ram, 0x7a337c, 1) |  | (ram, 0x7a337c, 1), (unique, 0x31600, 1) | inferred |
| 423 | 0x7a335c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 424 | 0x7a335c | (unique, 0x10000808, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000808, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 425 | 0x7a335c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000808, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000808, 8), (const, 0x5a0, 8) | inferred |
| 426 | 0x7a3364 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 427 | 0x7a3364 | if ((unique, 0x31600, 1)) goto (ram, 0x7a33a4, 1) |  | (ram, 0x7a33a4, 1), (unique, 0x31600, 1) | inferred |
| 428 | 0x7a3364 | (unique, 0x10000a46, 8) = copy((register, 0x4010, 8)) | (unique, 0x10000a46, 8) | (register, 0x4010, 8) | inferred |
| 429 | 0x7a3368 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 430 | 0x7a3368 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x538, 8) | inferred |
| 431 | 0x7a3370 | (ram, 0x32f0c0, 8)((register, 0x4000, 8), (const, 0x6, 4)) |  | (ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x6, 4) | inferred |
| 432 | 0x7a3378 | branch((ram, 0x7a33a4, 1)) |  | (ram, 0x7a33a4, 1) | inferred |
| 433 | 0x7a337c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 434 | 0x7a3380 | (unique, 0x100009f6, 1) = int_equal((unique, 0x100009f7, 8), (const, 0x0, 8)) | (unique, 0x100009f6, 1) | (unique, 0x100009f7, 8), (const, 0x0, 8) | inferred |
| 435 | 0x7a3380 | if ((unique, 0x100009f6, 1)) goto (ram, 0x7a33b0, 1) |  | (ram, 0x7a33b0, 1), (unique, 0x100009f6, 1) | inferred |
| 436 | 0x7a3380 | (unique, 0x100009f7, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100009f7, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 437 | 0x7a3384 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 438 | 0x7a3384 | (unique, 0x10000828, 8) = ptrsub((unique, 0x100009f7, 8), (const, 0x0, 8)) | (unique, 0x10000828, 8) | (unique, 0x100009f7, 8), (const, 0x0, 8) | inferred |
| 439 | 0x7a3384 | (unique, 0x10000838, 8) = ptrsub((unique, 0x10000828, 8), (const, 0x0, 8)) | (unique, 0x10000838, 8) | (unique, 0x10000828, 8), (const, 0x0, 8) | inferred |
| 440 | 0x7a3384 | (unique, 0x10000848, 8) = ptrsub((unique, 0x10000838, 8), (const, 0x0, 8)) | (unique, 0x10000848, 8) | (unique, 0x10000838, 8), (const, 0x0, 8) | inferred |
| 441 | 0x7a3384 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000848, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000848, 8), (const, 0x32, 8) | inferred |
| 442 | 0x7a3388 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x21a, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x21a, 2) | inferred |
| 443 | 0x7a338c | if ((register, 0x108, 1)) goto (ram, 0x7a33a0, 1) |  | (ram, 0x7a33a0, 1), (register, 0x108, 1) | inferred |
| 444 | 0x7a3390 | (register, 0x4040, 2) = copy((const, 0x400, 2)) | (register, 0x4040, 2) | (const, 0x400, 2) | inferred |
| 445 | 0x7a3394 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 446 | 0x7a3398 | (unique, 0x10000a18, 1) = int_notequal((unique, 0x10000a10, 8), (const, 0x0, 8)) | (unique, 0x10000a18, 1) | (unique, 0x10000a10, 8), (const, 0x0, 8) | inferred |
| 447 | 0x7a3398 | if ((unique, 0x10000a18, 1)) goto (ram, 0x7a33bc, 1) |  | (ram, 0x7a33bc, 1), (unique, 0x10000a18, 1) | inferred |
| 448 | 0x7a3398 | (unique, 0x10000a10, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (unique, 0x10000a10, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 449 | 0x7a3398 | (unique, 0x10000a19, 2) = phi((register, 0x4040, 2), (register, 0x4040, 2), (unique, 0x10000a19, 2)) | (unique, 0x10000a19, 2) | (register, 0x4040, 2), (register, 0x4040, 2), (unique, 0x10000a19, 2) | inferred |
| 450 | 0x7a33a0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100009f7, 8), (const, 0x798, 8)) | (unique, 0x23700, 8) | (unique, 0x100009f7, 8), (const, 0x798, 8) | inferred |
| 451 | 0x7a33a4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 452 | 0x7a33a4 | (register, 0x4040, 8) = phi((unique, 0x10000a46, 8), (unique, 0x10000a46, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x10000a46, 8), (unique, 0x10000a46, 8), (unique, 0x23700, 8) | inferred |
| 453 | 0x7a33b0 | (register, 0x4040, 2) = copy((const, 0x0, 2)) | (register, 0x4040, 2) | (const, 0x0, 2) | inferred |
| 454 | 0x7a33b4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 455 | 0x7a33c0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 456 | 0x7a33c0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000a10, 8), (const, 0x770, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000a10, 8), (const, 0x770, 8) | inferred |
| 457 | 0x7a33c4 | (unique, 0x1000022c, 2) = int_and((unique, 0x10000b1c, 2), (const, 0xfbff, 2)) | (unique, 0x1000022c, 2) | (unique, 0x10000b1c, 2), (const, 0xfbff, 2) | inferred |
| 458 | 0x7a33c4 | (unique, 0x10000b1c, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000b1c, 2) | (unique, 0x4a500, 2) | inferred |
| 459 | 0x7a33c8 | (unique, 0x74a00, 2) = int_or((unique, 0x1000022c, 2), (unique, 0x10000a19, 2)) | (unique, 0x74a00, 2) | (unique, 0x1000022c, 2), (unique, 0x10000a19, 2) | inferred |
| 460 | 0x7a33cc | *((unique, 0xbe00, 8)) = (unique, 0x10000b1e, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000b1e, 2) | exact |
| 461 | 0x7a33cc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000a10, 8), (const, 0x770, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000a10, 8), (const, 0x770, 8) | inferred |
| 462 | 0x7a33cc | (unique, 0x10000b1e, 2) = cast((unique, 0x74a00, 2)) | (unique, 0x10000b1e, 2) | (unique, 0x74a00, 2) | inferred |
| 463 | 0x7a33d0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 464 | 0x7a33d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000a10, 8), (const, 0x798, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a10, 8), (const, 0x798, 8) | inferred |
| 465 | 0x7a33fc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -272 | local_110 | undefined8 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -260 | local_104 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 51 | **Edges:** 74

```mermaid
flowchart TD
    BB0["Block 0\n0x7a2fa8\n0x7a2ff4"]
    BB1["Block 1\n0x7a2ff8\n0x7a3014"]
    BB2["Block 2\n0x7a3018\n0x7a3020"]
    BB3["Block 3\n0x7a3024\n0x7a302c"]
    BB4["Block 4\n0x7a3030\n0x7a3078"]
    BB5["Block 5\n0x7a3078\n0x7a3078"]
    BB6["Block 6\n0x7a3078\n0x7a3084"]
    BB7["Block 7\n0x7a3084\n0x7a3084"]
    BB8["Block 8\n0x7a3084\n0x7a308c"]
    BB9["Block 9\n0x7a3090\n0x7a3098"]
    BB10["Block 10\n0x7a309c\n0x7a30fc"]
    BB11["Block 11\n0x7a3124\n0x7a3188"]
    BB12["Block 12\n0x7a318c\n0x7a31a8"]
    BB13["Block 13\n0x7a31ac\n0x7a31ac"]
    BB14["Block 14\n0x7a31b0\n0x7a31b4"]
    BB15["Block 15\n0x7a3208\n0x7a322c"]
    BB16["Block 16\n0x7a31b8\n0x7a31e4"]
    BB17["Block 17\n0x7a3230\n0x7a3240"]
    BB18["Block 18\n0x7a31e8\n0x7a31ec"]
    BB19["Block 19\n0x7a3244\n0x7a3248"]
    BB20["Block 20\n0x7a31f0\n0x7a3204"]
    BB21["Block 21\n0x7a324c\n0x7a3250"]
    BB22["Block 22\n0x7a3254\n0x7a3264"]
    BB23["Block 23\n0x7a3268\n0x7a3268"]
    BB24["Block 24\n0x7a326c\n0x7a3290"]
    BB25["Block 25\n0x7a3100\n0x7a310c"]
    BB26["Block 26\n0x7a311c\n0x7a3120"]
    BB27["Block 27\n0x7a3110\n0x7a3118"]
    BB28["Block 28\n0x7a3294\n0x7a32a0"]
    BB29["Block 29\n0x7a32a4\n0x7a32a4"]
    BB30["Block 30\n0x7a32a8\n0x7a32ac"]
    BB31["Block 31\n0x7a32d4\n0x7a32d4"]
    BB32["Block 32\n0x7a32b0\n0x7a32d0"]
    BB33["Block 33\n0x7a32d8\n0x7a32f0"]
    BB34["Block 34\n0x7a32f4\n0x7a32f8"]
    BB35["Block 35\n0x7a32fc\n0x7a3300"]
    BB36["Block 36\n0x7a3304\n0x7a331c"]
    BB37["Block 37\n0x7a3320\n0x7a3330"]
    BB38["Block 38\n0x7a3334\n0x7a3354"]
    BB39["Block 39\n0x7a3358\n0x7a3364"]
    BB40["Block 40\n0x7a3368\n0x7a3378"]
    BB41["Block 41\n0x7a337c\n0x7a337c"]
    BB42["Block 42\n0x7a3380\n0x7a3380"]
    BB43["Block 43\n0x7a33b0\n0x7a33b8"]
    BB44["Block 44\n0x7a3384\n0x7a338c"]
    BB45["Block 45\n0x7a3390\n0x7a3398"]
    BB46["Block 46\n0x7a3398\n0x7a3398"]
    BB47["Block 47\n0x7a33c0\n0x7a33d4"]
    BB48["Block 48\n0x7a33d8\n0x7a33fc"]
    BB49["Block 49\n0x7a33a0\n0x7a33a0"]
    BB50["Block 50\n0x7a33a4\n0x7a33ac"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB4
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB2
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB18
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB22
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB24
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB28
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB11
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB36
    BB37 -->|"branch false"| BB42
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB50
    BB40 -->|"fallthrough"| BB50
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB46
    BB44 -->|"branch false"| BB49
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB46
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"fallthrough"| BB42
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a2fa8 | 0x7a2ff4 | 0 | 2 |
| 1 | 0x7a2ff8 | 0x7a3014 | 1 | 1 |
| 2 | 0x7a3018 | 0x7a3020 | 2 | 2 |
| 3 | 0x7a3024 | 0x7a302c | 1 | 1 |
| 4 | 0x7a3030 | 0x7a3078 | 2 | 2 |
| 5 | 0x7a3078 | 0x7a3078 | 1 | 1 |
| 6 | 0x7a3078 | 0x7a3084 | 2 | 2 |
| 7 | 0x7a3084 | 0x7a3084 | 1 | 1 |
| 8 | 0x7a3084 | 0x7a308c | 2 | 2 |
| 9 | 0x7a3090 | 0x7a3098 | 2 | 2 |
| 10 | 0x7a309c | 0x7a30fc | 2 | 1 |
| 11 | 0x7a3124 | 0x7a3188 | 2 | 2 |
| 12 | 0x7a318c | 0x7a31a8 | 1 | 2 |
| 13 | 0x7a31ac | 0x7a31ac | 2 | 2 |
| 14 | 0x7a31b0 | 0x7a31b4 | 1 | 2 |
| 15 | 0x7a3208 | 0x7a322c | 1 | 1 |
| 16 | 0x7a31b8 | 0x7a31e4 | 1 | 1 |
| 17 | 0x7a3230 | 0x7a3240 | 2 | 1 |
| 18 | 0x7a31e8 | 0x7a31ec | 1 | 2 |
| 19 | 0x7a3244 | 0x7a3248 | 1 | 1 |
| 20 | 0x7a31f0 | 0x7a3204 | 1 | 1 |
| 21 | 0x7a324c | 0x7a3250 | 2 | 1 |
| 22 | 0x7a3254 | 0x7a3264 | 2 | 2 |
| 23 | 0x7a3268 | 0x7a3268 | 1 | 1 |
| 24 | 0x7a326c | 0x7a3290 | 2 | 1 |
| 25 | 0x7a3100 | 0x7a310c | 1 | 2 |
| 26 | 0x7a311c | 0x7a3120 | 1 | 1 |
| 27 | 0x7a3110 | 0x7a3118 | 1 | 1 |
| 28 | 0x7a3294 | 0x7a32a0 | 3 | 2 |
| 29 | 0x7a32a4 | 0x7a32a4 | 1 | 1 |
| 30 | 0x7a32a8 | 0x7a32ac | 2 | 2 |
| 31 | 0x7a32d4 | 0x7a32d4 | 1 | 1 |
| 32 | 0x7a32b0 | 0x7a32d0 | 1 | 1 |
| 33 | 0x7a32d8 | 0x7a32f0 | 2 | 2 |
| 34 | 0x7a32f4 | 0x7a32f8 | 1 | 2 |
| 35 | 0x7a32fc | 0x7a3300 | 1 | 1 |
| 36 | 0x7a3304 | 0x7a331c | 2 | 2 |
| 37 | 0x7a3320 | 0x7a3330 | 2 | 2 |
| 38 | 0x7a3334 | 0x7a3354 | 1 | 2 |
| 39 | 0x7a3358 | 0x7a3364 | 1 | 2 |
| 40 | 0x7a3368 | 0x7a3378 | 1 | 1 |
| 41 | 0x7a337c | 0x7a337c | 1 | 1 |
| 42 | 0x7a3380 | 0x7a3380 | 3 | 2 |
| 43 | 0x7a33b0 | 0x7a33b8 | 1 | 1 |
| 44 | 0x7a3384 | 0x7a338c | 1 | 2 |
| 45 | 0x7a3390 | 0x7a3398 | 1 | 1 |
| 46 | 0x7a3398 | 0x7a3398 | 3 | 2 |
| 47 | 0x7a33c0 | 0x7a33d4 | 1 | 1 |
| 48 | 0x7a33d8 | 0x7a33fc | 1 | 0 |
| 49 | 0x7a33a0 | 0x7a33a0 | 1 | 1 |
| 50 | 0x7a33a4 | 0x7a33ac | 3 | 1 |

## Assembly CFG

**Basic Blocks:** 48 | **Edges:** 72

```mermaid
flowchart TD
    BB0["Block 0\n0x7a2fa8\n0x7a2ff7"]
    BB1["Block 1\n0x7a2ff8\n0x7a3017"]
    BB2["Block 2\n0x7a3018\n0x7a3023"]
    BB3["Block 3\n0x7a3024\n0x7a302f"]
    BB4["Block 4\n0x7a3030\n0x7a308f"]
    BB5["Block 5\n0x7a3090\n0x7a309b"]
    BB6["Block 6\n0x7a309c\n0x7a30ff"]
    BB7["Block 7\n0x7a3100\n0x7a310f"]
    BB8["Block 8\n0x7a3110\n0x7a311b"]
    BB9["Block 9\n0x7a311c\n0x7a3123"]
    BB10["Block 10\n0x7a3124\n0x7a318b"]
    BB11["Block 11\n0x7a318c\n0x7a31ab"]
    BB12["Block 12\n0x7a31ac\n0x7a31af"]
    BB13["Block 13\n0x7a31b0\n0x7a31b7"]
    BB14["Block 14\n0x7a31b8\n0x7a31e7"]
    BB15["Block 15\n0x7a31e8\n0x7a31ef"]
    BB16["Block 16\n0x7a31f0\n0x7a3207"]
    BB17["Block 17\n0x7a3208\n0x7a322f"]
    BB18["Block 18\n0x7a3230\n0x7a3243"]
    BB19["Block 19\n0x7a3244\n0x7a324b"]
    BB20["Block 20\n0x7a324c\n0x7a3253"]
    BB21["Block 21\n0x7a3254\n0x7a3267"]
    BB22["Block 22\n0x7a3268\n0x7a326b"]
    BB23["Block 23\n0x7a326c\n0x7a3293"]
    BB24["Block 24\n0x7a3294\n0x7a32a3"]
    BB25["Block 25\n0x7a32a4\n0x7a32a7"]
    BB26["Block 26\n0x7a32a8\n0x7a32af"]
    BB27["Block 27\n0x7a32b0\n0x7a32d3"]
    BB28["Block 28\n0x7a32d4\n0x7a32d7"]
    BB29["Block 29\n0x7a32d8\n0x7a32f3"]
    BB30["Block 30\n0x7a32f4\n0x7a32fb"]
    BB31["Block 31\n0x7a32fc\n0x7a3303"]
    BB32["Block 32\n0x7a3304\n0x7a331f"]
    BB33["Block 33\n0x7a3320\n0x7a3333"]
    BB34["Block 34\n0x7a3334\n0x7a3357"]
    BB35["Block 35\n0x7a3358\n0x7a3367"]
    BB36["Block 36\n0x7a3368\n0x7a337b"]
    BB37["Block 37\n0x7a337c\n0x7a337f"]
    BB38["Block 38\n0x7a3380\n0x7a3383"]
    BB39["Block 39\n0x7a3384\n0x7a338f"]
    BB40["Block 40\n0x7a3390\n0x7a339b"]
    BB41["Block 41\n0x7a339c\n0x7a339f"]
    BB42["Block 42\n0x7a33a0\n0x7a33a3"]
    BB43["Block 43\n0x7a33a4\n0x7a33af"]
    BB44["Block 44\n0x7a33b0\n0x7a33bb"]
    BB45["Block 45\n0x7a33bc\n0x7a33bf"]
    BB46["Block 46\n0x7a33c0\n0x7a33d7"]
    BB47["Block 47\n0x7a33d8\n0x7a33ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB24
    BB9 -->|"UNCONDITIONAL JUMP"| BB24
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB21
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB18
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB7
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB29
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB10
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB38
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB43
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB43
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB44
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB45
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB47
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB39
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB47
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB46
    BB46 -->|"FALL THROUGH"| BB47
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a2fa8 | 0x7a2ff7 | 20 |
| 1 | 0x7a2ff8 | 0x7a3017 | 8 |
| 2 | 0x7a3018 | 0x7a3023 | 3 |
| 3 | 0x7a3024 | 0x7a302f | 3 |
| 4 | 0x7a3030 | 0x7a308f | 24 |
| 5 | 0x7a3090 | 0x7a309b | 3 |
| 6 | 0x7a309c | 0x7a30ff | 25 |
| 7 | 0x7a3100 | 0x7a310f | 4 |
| 8 | 0x7a3110 | 0x7a311b | 3 |
| 9 | 0x7a311c | 0x7a3123 | 2 |
| 10 | 0x7a3124 | 0x7a318b | 26 |
| 11 | 0x7a318c | 0x7a31ab | 8 |
| 12 | 0x7a31ac | 0x7a31af | 1 |
| 13 | 0x7a31b0 | 0x7a31b7 | 2 |
| 14 | 0x7a31b8 | 0x7a31e7 | 12 |
| 15 | 0x7a31e8 | 0x7a31ef | 2 |
| 16 | 0x7a31f0 | 0x7a3207 | 6 |
| 17 | 0x7a3208 | 0x7a322f | 10 |
| 18 | 0x7a3230 | 0x7a3243 | 5 |
| 19 | 0x7a3244 | 0x7a324b | 2 |
| 20 | 0x7a324c | 0x7a3253 | 2 |
| 21 | 0x7a3254 | 0x7a3267 | 5 |
| 22 | 0x7a3268 | 0x7a326b | 1 |
| 23 | 0x7a326c | 0x7a3293 | 10 |
| 24 | 0x7a3294 | 0x7a32a3 | 4 |
| 25 | 0x7a32a4 | 0x7a32a7 | 1 |
| 26 | 0x7a32a8 | 0x7a32af | 2 |
| 27 | 0x7a32b0 | 0x7a32d3 | 9 |
| 28 | 0x7a32d4 | 0x7a32d7 | 1 |
| 29 | 0x7a32d8 | 0x7a32f3 | 7 |
| 30 | 0x7a32f4 | 0x7a32fb | 2 |
| 31 | 0x7a32fc | 0x7a3303 | 2 |
| 32 | 0x7a3304 | 0x7a331f | 7 |
| 33 | 0x7a3320 | 0x7a3333 | 5 |
| 34 | 0x7a3334 | 0x7a3357 | 9 |
| 35 | 0x7a3358 | 0x7a3367 | 4 |
| 36 | 0x7a3368 | 0x7a337b | 5 |
| 37 | 0x7a337c | 0x7a337f | 1 |
| 38 | 0x7a3380 | 0x7a3383 | 1 |
| 39 | 0x7a3384 | 0x7a338f | 3 |
| 40 | 0x7a3390 | 0x7a339b | 3 |
| 41 | 0x7a339c | 0x7a339f | 1 |
| 42 | 0x7a33a0 | 0x7a33a3 | 1 |
| 43 | 0x7a33a4 | 0x7a33af | 3 |
| 44 | 0x7a33b0 | 0x7a33bb | 3 |
| 45 | 0x7a33bc | 0x7a33bf | 1 |
| 46 | 0x7a33c0 | 0x7a33d7 | 6 |
| 47 | 0x7a33d8 | 0x7a33ff | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 14 | 17 |
| 12 | 18 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 11 | 22 |
| 22 | 23 |
| 11 | 24 |
| 22 | 25 |
| 25 | 26 |
| 25 | 27 |
| 11 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 30 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 34 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 38 | 41 |
| 37 | 42 |
| 42 | 43 |
| 42 | 44 |
| 44 | 45 |
| 42 | 46 |
| 46 | 47 |
| 46 | 48 |
| 44 | 49 |
| 37 | 50 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bDirection | bool |
| parameter | StartCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | ppEngine | CTrain * * |
| parameter | TrainConfig | typedef UInt32 dword |
| parameter | Node | typedef Int32 sdword |
| parameter | ppLastCarriage | CTrain * * |
| parameter | bIsMissionTrain | bool |
| parameter | TrackType | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x329490, 8) |
| call_arg | callee: (ram, 0x79fdf8, 8) |
| call_arg | callee: (ram, 0x31e220, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000a00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x7a3400, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateMissionTrain["CreateMissionTrain"]
    CreateMissionTrain_caller["CreateMissionTrain"]
    CreateMissionTrain_caller --> CreateMissionTrain
    DoTrainGenerationAndRemoval_caller["DoTrainGenerationAndRemoval"]
    DoTrainGenerationAndRemoval_caller --> CreateMissionTrain
    None_callee[""]
    CreateMissionTrain -->|"call"| None_callee
    None_callee[""]
    CreateMissionTrain -->|"call"| None_callee
    operator_new_callee["operator_new"]
    CreateMissionTrain -->|"call"| operator_new_callee
    CTrain_callee["CTrain"]
    CreateMissionTrain -->|"call"| CTrain_callee
    SetTranslate_callee["SetTranslate"]
    CreateMissionTrain -->|"call"| SetTranslate_callee
    FindPositionOnTrackFromCoors_callee["FindPositionOnTrackFromCoors"]
    CreateMissionTrain -->|"call"| FindPositionOnTrackFromCoors_callee
    RegisterReference_callee["RegisterReference"]
    CreateMissionTrain -->|"call"| RegisterReference_callee
    RegisterReference_callee["RegisterReference"]
    CreateMissionTrain -->|"call"| RegisterReference_callee
    None_callee[""]
    CreateMissionTrain --->|"indirect"| None_callee
    Remove_callee["Remove"]
    CreateMissionTrain -->|"call"| Remove_callee
    Add_callee["Add"]
    CreateMissionTrain -->|"call"| Add_callee
    AddPedInCar_callee["AddPedInCar"]
    CreateMissionTrain -->|"call"| AddPedInCar_callee
    SetPedDecisionMakerType_callee["SetPedDecisionMakerType"]
    CreateMissionTrain -->|"call"| SetPedDecisionMakerType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateMissionTrain` | `CTrain` | `0x328510` |
| `DoTrainGenerationAndRemoval` | `CTrain` | `0x7a3b94` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7a3080` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7a30e0` | No | No |  |
| `operator_new` | `CVehicle` | `0x329490` | `0x7a3128` | No | Yes | operator_new |
| `CTrain` | `CTrain` | `0x79fdf8` | `0x7a3138` | No | No |  |
| `SetTranslate` | `CMatrix` | `0x31e220` | `0x7a314c` | No | Yes | SetTranslate |
| `FindPositionOnTrackFromCoors` | `CTrain` | `0x7a3400` | `0x7a3250` | No | No |  |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7a32b8` | No | Yes | RegisterReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7a32cc` | No | Yes | RegisterReference |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7a32e4` | Yes | No |  |
| `Remove` | `CWorld` | `0x32e6a0` | `0x7a330c` | No | Yes | Remove |
| `Add` | `CWorld` | `0x32b1e0` | `0x7a3314` | No | Yes | Add |
| `AddPedInCar` | `CPopulation` | `0x31d820` | `0x7a3348` | No | Yes | AddPedInCar |
| `SetPedDecisionMakerType` | `CPedIntelligence` | `0x32f0c0` | `0x7a3370` | No | Yes | SetPedDecisionMakerType |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945338` | — | — | DATA | No | Yes |
| `0x32851c` | CTrain::CreateMissionTrain | CTrain | COMPUTED_CALL | Yes | Yes |
| `0x885660` | — | — | INDIRECTION | No | Yes |
| `0x906208` | — | — | DATA | No | Yes |
| `0x7a4378` | CTrain::DoTrainGenerationAndRemoval | CTrain | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTrain`

```mermaid
classDiagram
    class CTrain {
        CVehicle super_CVehicle
        UInt16 CurrentNode
        undefined ?
        undefined ?
        float LinearSpeed
        CTrain()
        RemoveMissionTrains()
        InitTrains()
        Shutdown()
        SkipToNextAllowedStation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d048`
