# Function: `DoInternalProcessing`

> **Qualified Name:** `CCarGenerator::DoInternalProcessing`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78f560` |
| **Signature** | `void DoInternalProcessing(CCarGenerator * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCarGenerator` |
| **Class** | `CCarGenerator` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 625 |
| **Body Range** | `0x78f560` .. `0x78ff23` |

## Function Metadata

**Comment:**

cargen.cpp:141
DWARF DIE: 1116570
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DoInternalProcessing(CCarGenerator * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78f560
 * Qualified namespace: CCarGenerator
 * Class / struct (namespace): CCarGenerator
 * Signature: void DoInternalProcessing(CCarGenerator * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: CheckForBlockage @ 0x78ff24 | CCarGenerator
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: GetZoneInfo @ 0x3287e0 | CTheZones
 * CALLEE: PickRandomCar @ 0x32ca10 | CLoadedCarGroup
 * CALLEE: IsBoatModel @ 0x327e00 | CModelInfo
 * CALLEE: operator_new @ 0x329490 | CVehicle
 * CALLEE: CHeli @ 0x31c800 | CHeli
 * CALLEE: CBoat @ 0x329570 | CBoat
 * CALLEE: CPlane @ 0x31b6e0 | CPlane
 * CALLEE: FindGroundZForCoord @ 0x31ab70 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetDistanceFromCentreOfMassToBaseOfModel @ 0x325e20 | CEntity
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: SetRotate @ 0x319cb0 | CMatrix
 * CALLEE: FindNodeClosestToCoors @ 0x31ed20 | CPathFind
 * CALLEE: SetVehicleCreatedBy @ 0x31d660 | CVehicle
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * CALLEE: SetUpDriverAndPassengersForVehicle @ 0x329240 | CCarCtrl
 * CALLEE: AddPed @ 0x329540 | CPopulation
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: AttachPedToEntity @ 0x32d870 | CPed
 * CALLEE: CheckIfNewEntityNeedsScript @ 0x32b740 | CScriptsForBrains
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: SetClumpAlpha @ 0x320650 | CVisibilityPlugins
 * CALLEE: ProcessVerticalLine @ 0x31fe60 | CWorld
 * CALLEE: Find @ 0x78f2ec | CSpecialPlateHandler
 * CALLEE: SetCustomCarPlateText @ 0x32dc10 | CVehicleModelInfo
 * CALLEE: CMonsterTruck @ 0x3313a0 | CMonsterTruck
 * CALLEE: CQuadBike @ 0x329100 | CQuadBike
 * TYPE: float | float
 * TYPE: undefined2 | undefined2
 * TYPE: undefined1 | undefined1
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
 * TYPE: int | int
 * TYPE: long | long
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: CColModel * | CColModel
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CPed * | CPed
 * TYPE: CPlane * | CPlane
 * TYPE: uint | uint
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
 * TYPE: bool | bool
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
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: short | short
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
 * TYPE: undefined4 | undefined4
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: RwV3d * | RwV3d
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cargen.cpp:141
   DWARF DIE: 1116570
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DoInternalProcessing(CCarGenerator * this) */

void __thiscall CCarGenerator::DoInternalProcessing(CCarGenerator *this)

{
  RwV3d *pRVar1;
  CSimpleTransform *pCVar2;
  int iVar3;
  undefined4 uVar4;
  CNodeAddress CVar5;
  CEntityInfo CVar6;
  short sVar7;
  long lVar8;
  uint8 uVar9;
  Bool8 BVar10;
  bool bVar11;
  CNodeAddress CVar12;
  uint uVar13;
  CPlane *this_00;
  CPed *this_01;
  uint32 uVar14;
  CColModel *pCVar15;
  CBaseModelInfo *pCVar16;
  CMatrix *pCVar17;
  CVehicleFlags CVar18;
  long lVar19;
  int iVar20;
  undefined1 uVar21;
  undefined1 uVar22;
  undefined2 uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  CVector CVar28;
  CEntity *pCStack_d0;
  CColPoint local_c8;
  CVector local_98;
  CVector local_88;
  long local_78;
  
                    /* Unresolved local var: float fCarLength@[???]
                       Unresolved local var: bool bAtNight@[???]
                       Unresolved local var: int32 CarModelToUse@[???]
                       Unresolved local var: CBaseModelInfo * pBaseModelInfo@[???]
                       Unresolved local var: CVehicle * pNewVehicle@[???]
                       Unresolved local var: float NewZ@[???]
                       Unresolved local var: float ZOffset@[???]
                       Unresolved local var: int32 iSetDriver@[???]
                       Unresolved local var: bool ZFound@[???]
                       Unresolved local var: CEntity * TestEntity@[???]
                       Unresolved local var: CColPoint TestColPoint@[???]
                       Unresolved local var: CVector TestCoors@[???]
                       Unresolved local var: CZoneInfo * pCurrZoneInfo@[???] */
  uVar9 = CClock::ms_nGameClockHours;
  lVar8 = tpidr_el0;
  local_78 = *(long *)(lVar8 + 0x28);
                    /* Begin: inline uint8 GetGameClockHours(void) */
  if (((byte)this->field_0xd >> 4 & 1) == 0) {
    if ((byte)(CClock::ms_nGameClockHours - 7) < 0xf) {
      if (4 < CCarCtrl::NumParkedCars) goto LAB_0078f724;
    }
    else if (9 < CCarCtrl::NumParkedCars) goto LAB_0078f724;
  }
  sVar7 = this->VisibleModel;
  if (-1 < sVar7) {
    BVar10 = CheckForBlockage(this,(int)sVar7);
    if (BVar10 == '\0') {
      CStreaming::RequestModel((int)this->VisibleModel,8);
      iVar20 = (int)this->VisibleModel;
      if (this->VisibleModel == 0x24c) {
        CStreaming::RequestModel(0xa8,8);
      }
      goto LAB_0078f6e4;
    }
LAB_0078f6c8:
    uVar14 = this->NextGen;
    goto LAB_0078f6cc;
  }
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
  if ((sVar7 == -1) ||
     (iVar20 = -(int)sVar7, CStreaming::ms_aInfoForModel[iVar20].m_status != '\x01')) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CVector playerPosn@[???] */
    CVar28 = FindPlayerCoors(-1);
    local_c8.m_vecPosition.super_RwV3d.x = CVar28.super_RwV3d.x;
    local_c8.m_vecPosition.super_RwV3d.y = CVar28.super_RwV3d.y;
    local_c8.m_vecPosition.super_RwV3d.z = CVar28.super_RwV3d.z;
    CTheZones::GetZoneInfo(&local_c8.m_vecPosition,(CZone **)0x0);
    iVar20 = CLoadedCarGroup::PickRandomCar(&CPopulation::m_AppropriateLoadedCars,true,true);
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: lexical_block_2_3
                       Unresolved local var: CColModel * colModel@[???] */
    if (((iVar20 < 0) ||
        (*(char *)((long)&CModelInfo::ms_modelInfoPtrs[iVar20][1].m_pColModel + 5) == '\x05')) ||
       ((pCVar15 = CModelInfo::ms_modelInfoPtrs[iVar20]->m_pColModel, pCVar15 != (CColModel *)0x0 &&
        (8.0 < (pCVar15->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y -
               (pCVar15->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y))))
    goto LAB_0078f724;
    this->VisibleModel = -(short)iVar20;
    this->car_remap1 = 0xff;
    this->car_remap2 = 0xff;
  }
  BVar10 = CheckForBlockage(this,iVar20);
  if (BVar10 != '\0') goto LAB_0078f6c8;
LAB_0078f6e4:
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
  if ((CStreaming::ms_aInfoForModel[iVar20].m_status != '\x01') ||
     (((iVar20 == 0x24c && (this->VisibleModel == 0x24c)) &&
      (CStreaming::ms_aInfoForModel[0xa8].m_status != '\x01')))) goto LAB_0078f724;
  BVar10 = CModelInfo::IsBoatModel(iVar20);
  if ((BVar10 != '\0') ||
     ((iVar20 - 0x1a1U < 0x2c && ((1L << ((ulong)(iVar20 - 0x1a1U) & 0x3f) & 0x80040000001U) != 0)))
     ) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    pCVar16 = CModelInfo::ms_modelInfoPtrs[iVar20];
    iVar3._0_2_ = pCVar16[1].m_txdIndex;
    iVar3._2_1_ = pCVar16[1].m_alpha;
    iVar3._3_1_ = pCVar16[1].m_num2dEffects;
    if (iVar3 == 5) {
      this_00 = CVehicle::operator_new(0x9e0);
      CBoat::CBoat((CBoat *)this_00,iVar20,'\x03');
    }
    else if (iVar3 == 4) {
      this_00 = CVehicle::operator_new(0xc68);
      CPlane::CPlane(this_00,iVar20,'\x03');
    }
    else if (iVar3 == 3) {
      this_00 = CVehicle::operator_new(0xc60);
      CHeli::CHeli((CHeli *)this_00,iVar20,'\x03');
    }
    else {
      this_00 = (CPlane *)0x0;
    }
                    /* Begin: inline float GetZ(CCarGenerator * this) */
    fVar24 = (float)(int)this->nZ * 0.125;
                    /* Begin: inline float GetX(CCarGenerator * this) */
    if (fVar24 <= -100.0) {
                    /* Begin: inline float GetY(CCarGenerator * this) */
                    /* Begin: inline float GetX(CCarGenerator * this) */
      fVar24 = CWorld::FindGroundZForCoord
                         ((float)(int)this->nX * 0.125,(float)(int)this->nY * 0.125);
    }
    (this_00->super_CAutomobile).super_CVehicle.ExtendedRemovalRange = 0xff;
    goto LAB_0078f870;
  }
                    /* Begin: inline float GetX(CCarGenerator * this) */
                    /* Begin: inline float GetZ(CCarGenerator * this) */
  local_98.super_RwV3d.x = (float)(int)this->nX * 0.125;
                    /* Begin: inline float GetY(CCarGenerator * this) */
  fVar24 = (float)(int)this->nZ * 0.125;
  fVar25 = fVar24 + 2.0;
  uVar21 = 0;
  uVar22 = 0;
  uVar23 = 0x447a;
  if (-100.0 < fVar24) {
    uVar21 = SUB41(fVar25,0);
    uVar22 = (undefined1)((uint)fVar25 >> 8);
    uVar23 = (undefined2)((uint)fVar25 >> 0x10);
  }
  local_98.super_RwV3d.y = (float)(int)this->nY * 0.125;
  local_98.super_RwV3d.z = (RwReal)CONCAT22(uVar23,CONCAT11(uVar22,uVar21));
  bVar11 = CWorld::ProcessVerticalLine
                     (&local_98,-1000.0,&local_c8,&pCStack_d0,true,false,false,false,false,false,
                      (CStoredCollPoly *)0x0);
  fVar24 = local_c8.m_vecPosition.super_RwV3d.z;
  if (!bVar11) goto LAB_0078f724;
                    /* Begin: lexical_block_12
                       Unresolved local var: char[9] str@[DW_OP_breg31(sp): +88]
                       Unresolved local var: uint32 nIndex@[???] */
  CSpecialPlateHandler::Find
            (&CTheCarGenerators::m_SpecialPlateHandler,(int32)((ulong)&this[-0x6d13e].MaxDelay >> 5)
             ,(char *)&local_88);
                    /* Begin: lexical_block_12_0
                       Unresolved local var: CVehicleModelInfo * pVehicleModelInfo@[???]
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  if ((local_88.super_RwV3d.x._0_1_ != '\0') &&
     (((CVehicleModelInfo *)CModelInfo::ms_modelInfoPtrs[iVar20])->pCustomPlateMaterial !=
      (RpMaterial *)0x0)) {
    CVehicleModelInfo::SetCustomCarPlateText
              ((CVehicleModelInfo *)CModelInfo::ms_modelInfoPtrs[iVar20],(char *)&local_88);
  }
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pCVar16 = CModelInfo::ms_modelInfoPtrs[iVar20];
  uVar4._0_2_ = pCVar16[1].m_txdIndex;
  uVar4._2_1_ = pCVar16[1].m_alpha;
  uVar4._3_1_ = pCVar16[1].m_num2dEffects;
  switch(uVar4) {
  case 1:
    this_00 = CVehicle::operator_new(0xbe0);
    CMonsterTruck::CMonsterTruck((CMonsterTruck *)this_00,iVar20,'\x03');
    break;
  case 2:
    this_00 = CVehicle::operator_new(0xc00);
    CQuadBike::CQuadBike((CQuadBike *)this_00,iVar20,'\x03');
    break;
  case 3:
    this_00 = CVehicle::operator_new(0xc60);
    CHeli::CHeli((CHeli *)this_00,iVar20,'\x03');
    break;
  case 4:
    this_00 = CVehicle::operator_new(0xc68);
    CPlane::CPlane(this_00,iVar20,'\x03');
    break;
  default:
    this_00 = CVehicle::operator_new(0xbc8);
    CAutomobile::CAutomobile(&this_00->super_CAutomobile,iVar20,'\x03','\x01');
    break;
  case 6:
    this_00 = CVehicle::operator_new(0x8b8);
    CTrain::CTrain((CTrain *)this_00,iVar20,'\x03');
    break;
  case 9:
    this_00 = CVehicle::operator_new(0xa18);
    CBike::CBike((CBike *)this_00,iVar20,'\x03');
    goto LAB_0078fec4;
  case 10:
    this_00 = CVehicle::operator_new(0xa40);
    CBmx::CBmx((CBmx *)this_00,iVar20,'\x03');
LAB_0078fec4:
    *(byte *)(this_00->super_CAutomobile).m_aCarNodes =
         *(byte *)(this_00->super_CAutomobile).m_aCarNodes | 0x10;
    break;
  case 0xb:
    this_00 = CVehicle::operator_new(0xc38);
    CTrailer::CTrailer((CTrailer *)this_00,iVar20,'\x03');
  }
  CEntity::GetDistanceFromCentreOfMassToBaseOfModel((CEntity *)this_00);
  CVar18 = (this_00->super_CAutomobile).super_CVehicle.m_nVehicleFlags;
  (this_00->super_CAutomobile).super_CVehicle.field_0x61a =
       (this_00->super_CAutomobile).super_CVehicle.field_0x61a & 0xe7;
  (this_00->super_CAutomobile).super_CVehicle.m_nVehicleFlags =
       (CVehicleFlags)((ulong)CVar18 & 0xffffffffffffffbf);
  CVehicle::SetCollisionLighting((CVehicle *)this_00,local_c8.m_dataB.m_lighting);
LAB_0078f870:
  (*(this_00->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
    _vptr_CPlaceable[5])(this_00,0);
  (this_00->super_CAutomobile).super_CVehicle.m_nVehicleFlags =
       (CVehicleFlags)
       ((ulong)(this_00->super_CAutomobile).super_CVehicle.m_nVehicleFlags & 0xffffffffffffffef);
  fVar25 = CEntity::GetDistanceFromCentreOfMassToBaseOfModel((CEntity *)this_00);
                    /* Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
  pCVar17 = (this_00->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
            super_CPlaceable.m_pMat;
  fVar27 = (float)(int)this->nX * 0.125;
  fVar26 = (float)(int)this->nY * 0.125;
  if (pCVar17 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
    (this_00->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
    m_transform.m_translate.super_RwV3d.x = fVar27;
    (this_00->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
    m_transform.m_translate.super_RwV3d.y = fVar26;
    (this_00->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
    m_transform.m_translate.super_RwV3d.z = fVar24 + fVar25;
    fVar24 = (float)NEON_ucvtf((uint)this->rot);
    fVar24 = fVar24 * 0.024543693;
LAB_0078f94c:
    (this_00->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
    m_transform.m_heading = fVar24;
  }
  else {
    pCVar17->tx = fVar27;
    ((this_00->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
    m_pMat)->ty = fVar26;
    ((this_00->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
    m_pMat)->tz = fVar24 + fVar25;
                    /* Begin: inline float GetRot(CCarGenerator * this) */
    pCVar17 = (this_00->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
              super_CPlaceable.m_pMat;
    fVar24 = (float)NEON_ucvtf((uint)this->rot);
    fVar24 = fVar24 * 0.024543693;
                    /* Begin: inline void SetOrientation(CPlaceable * this, float ax, float ay,
                       float az) */
    if (pCVar17 == (CMatrix *)0x0) goto LAB_0078f94c;
                    /* Begin: lexical_block_17_0
                       Unresolved local var: CVector vec@[???] */
    fVar25 = pCVar17->tx;
    fVar26 = pCVar17->ty;
    fVar27 = pCVar17->tz;
    CMatrix::SetRotate(pCVar17,0.0,0.0,fVar24);
    pCVar17 = (this_00->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
              super_CPlaceable.m_pMat;
                    /* Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
    pCVar17->tx = fVar25 + pCVar17->tx;
    pCVar17->ty = fVar26 + pCVar17->ty;
    pCVar17->tz = fVar27 + pCVar17->tz;
  }
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
  CVar6 = (this_00->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_info;
  (this_00->super_CAutomobile).super_CVehicle.m_eDoorLockState = CARLOCK_UNLOCKED;
  (this_00->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_info =
       (CEntityInfo)((byte)CVar6 & 7 | 0x20);
  CVar18 = (this_00->super_CAutomobile).super_CVehicle.m_nVehicleFlags;
  (this_00->super_CAutomobile).super_CVehicle.m_nVehicleFlags =
       (CVehicleFlags)
       ((ulong)CVar18 & 0xfffffffffffc0000 |
       (ulong)CVar18 & 0x1ffff | (ulong)((byte)this->field_0xd >> 3 & 1) << 0x11);
  if (((byte)(uVar9 - 7) < 0xf) &&
     ((int)(this_00->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex -
      0x213U < 2)) {
                    /* Begin: lexical_block_20 - Disjoint
                       Unresolved local var: CNodeAddress NearestNode@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar17 = (this_00->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
              super_CPlaceable.m_pMat;
    pRVar1 = (RwV3d *)&(this_00->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                       super_CPlaceable.m_transform;
    if (pCVar17 != (CMatrix *)0x0) {
      pRVar1 = (RwV3d *)&pCVar17->tx;
    }
    CVar12 = CPathFind::FindNodeClosestToCoors
                       (&ThePaths,(CVector)*pRVar1,'\0',20.0,false,false,false,false,true);
    if ((~(uint)CVar12 & 0xffff) == 0) goto LAB_0078fabc;
                    /* Begin: lexical_block_20_1 - Disjoint
                       Unresolved local var: CPathNode * pNode@[???]
                       Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
                    /* Begin: lexical_block_20_1_1 - Disjoint
                       Unresolved local var: CNodeAddress OtherNode@[???] */
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
    if (((*(ushort *)&ThePaths.pNodes[CVar12.Region][(uint)CVar12 >> 0x10].field_0x20 & 0xf) == 0)
       || (CVar5 = ThePaths.pAdjacentNodes[CVar12.Region]
                   [ThePaths.pNodes[CVar12.Region][(uint)CVar12 >> 0x10].IndexAdjacentNodes],
          ThePaths.pNodes[CVar5.Region] == (CPathNode *)0x0)) goto LAB_0078fabc;
    CVehicle::SetVehicleCreatedBy((CVehicle *)this_00,1,false);
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
    CVar6 = (this_00->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_info;
    CVar18 = (this_00->super_CAutomobile).super_CVehicle.m_nVehicleFlags;
    (this_00->super_CAutomobile).super_CVehicle.AutoPilot.CruiseSpeed = '\a';
    (this_00->super_CAutomobile).super_CVehicle.AutoPilot.Mission = '\x01';
    (this_00->super_CAutomobile).super_CVehicle.AutoPilot.OldNode = CVar12;
    (this_00->super_CAutomobile).super_CVehicle.AutoPilot.NewNode = CVar5;
    (this_00->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_info =
         (CEntityInfo)((byte)CVar6 & 7 | 0x18);
    (this_00->super_CAutomobile).super_CVehicle.m_nVehicleFlags =
         (CVehicleFlags)((ulong)CVar18 | 0x4000000000);
    (this_00->super_CAutomobile).super_CVehicle.ExtendedRemovalRange = 0xff;
    this->field_0xd = this->field_0xd | 1;
    CWorld::Add((CEntity *)this_00);
    CCarCtrl::SetUpDriverAndPassengersForVehicle((CVehicle *)this_00,4,0,false,false,99);
  }
  else {
LAB_0078fabc:
    CWorld::Add((CEntity *)this_00);
  }
  if (((iVar20 == 0x24c) && (this->VisibleModel == 0x24c)) &&
     (CStreaming::ms_aInfoForModel[0xa8].m_status == '\x01')) {
                    /* Begin: lexical_block_21
                       Unresolved local var: CPed * pPed@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar17 = (this_00->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
              super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    pCVar2 = &(this_00->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
              super_CPlaceable.m_transform;
    if (pCVar17 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar17->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_88.super_RwV3d.x = (pCVar2->m_translate).super_RwV3d.x - pCVar17->xx * 3.0;
    local_88.super_RwV3d.y = (pCVar2->m_translate).super_RwV3d.y - pCVar17->yx * 3.0;
    local_88.super_RwV3d.z = (pCVar2->m_translate).super_RwV3d.z - pCVar17->zx * 3.0;
    this_01 = CPopulation::AddPed(PEDTYPE_CIVMALE,0xa8,&local_88,false);
    if (this_01 != (CPed *)0x0) {
      if (((DoInternalProcessing()::vecHotDogPedOffset & 1) == 0) &&
         (iVar20 = __cxa_guard_acquire(&DoInternalProcessing()::vecHotDogPedOffset), iVar20 != 0)) {
        DoInternalProcessing::vecHotDogPedOffset.super_RwV3d.x = 0.0;
        DoInternalProcessing::vecHotDogPedOffset.super_RwV3d.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
        DoInternalProcessing::vecHotDogPedOffset.super_RwV3d.z = 0.6;
        __cxa_guard_release(&DoInternalProcessing()::vecHotDogPedOffset);
      }
      CVar28.super_RwV3d.z = DoInternalProcessing::vecHotDogPedOffset.super_RwV3d.z;
      CVar28.super_RwV3d.x = DoInternalProcessing::vecHotDogPedOffset.super_RwV3d.x;
      CVar28.super_RwV3d.y = DoInternalProcessing::vecHotDogPedOffset.super_RwV3d.y;
      CPed::AttachPedToEntity(this_01,(CEntity *)this_00,CVar28,3,0.0,WEAPONTYPE_UNARMED);
      CScriptsForBrains::CheckIfNewEntityNeedsScript
                (&CTheScripts::ScriptsForBrains,(CEntity *)this_01,'\0',(CPedGenerator *)0x0);
    }
  }
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar13 = rand();
  if ((int)((float)(uVar13 & 0xffff) * 1.5258789e-05 * 100.0) < (int)(uint)this->ChanceOfCarAlarm) {
    (this_00->super_CAutomobile).super_CVehicle.CarAlarmState = 0xffff;
  }
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar13 = rand();
  if ((int)((float)(uVar13 & 0xffff) * 1.5258789e-05 * 100.0) < (int)(uint)this->ChanceOfCarLocked)
  {
    (this_00->super_CAutomobile).super_CVehicle.m_eDoorLockState = CARLOCK_LOCKED;
  }
  if ((this->car_remap1 == 0xff) || (this->car_remap2 == 0xff)) {
    if (this->VisibleModel < -1) {
      this->car_remap1 = (this_00->super_CAutomobile).super_CVehicle.m_colour1;
      this->car_remap2 = (this_00->super_CAutomobile).super_CVehicle.m_colour2;
    }
  }
  else {
    (this_00->super_CAutomobile).super_CVehicle.m_colour1 = this->car_remap1;
    (this_00->super_CAutomobile).super_CVehicle.m_colour2 = this->car_remap2;
  }
  CVisibilityPlugins::SetClumpAlpha
            ((RpClump *)
             (this_00->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_pRwObject,0
            );
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline int32 GetIndex(CPool<CVehicle,_CPlane> * this, CVehicle * pT)
                       Unresolved local var: int32 index@[???] */
  lVar19 = (long)this_00 - (long)CPools::ms_pVehiclePool->m_aStorage >> 3;
  this->LatestCarID =
       (ushort)CPools::ms_pVehiclePool->m_aFlags[(int)lVar19 * -0x513fd6bb] | (short)lVar19 * 0x4500
  ;
  uVar14 = CTimer::m_snTimeInMilliseconds;
  if (this->GenerateCount != 0xffff) {
    this->GenerateCount = this->GenerateCount - 1;
    uVar14 = CTimer::m_snTimeInMilliseconds;
  }
LAB_0078f6cc:
  this->NextGen = uVar14 + 4;
LAB_0078f724:
  if (*(long *)(lVar8 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78f560` | **COPY** | `(unique, 0x10001805, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 1 | `0x78f584` | **CALLOTHER** | `(unique, 0x100001ff, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2 | `0x78f588` | **INT_ADD** | `(unique, 0x10001836, 8)` | `(unique, 0x100001ff, 8), (const, 0x28, 8)` | Integer addition |
| 3 | `0x78f588` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x78f588` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001836, 8)` | Type cast without changing bit representation |
| 5 | `0x78f5a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x78f5a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x78f5a8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100006aa, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x78f5a8` | **CBRANCH** | `` | `(ram, 0x78f5cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x78f5a8` | **INT_RIGHT** | `(unique, 0x100006a9, 1)` | `(unique, 0x1000183e, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x78f5a8` | **INT_AND** | `(unique, 0x100006aa, 1)` | `(unique, 0x100006a9, 1), (const, 0x1, 1)` | Bitwise AND |
| 11 | `0x78f5a8` | **CAST** | `(unique, 0x1000183e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 12 | `0x78f5b4` | **INT_SUB** | `(unique, 0x24300, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x7, 1)` | Integer subtraction |
| 13 | `0x78f5b8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x1000183f, 1), (const, 0xf, 1)` | Unsigned integer less-than (<) |
| 14 | `0x78f5b8` | **CAST** | `(unique, 0x1000183f, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 15 | `0x78f5c0` | **CBRANCH** | `` | `(ram, 0x78f6d8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 16 | `0x78f5c8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x9, 4), (ram, 0xa7682c, 4)` | Signed integer less-than (<) |
| 17 | `0x78f5c8` | **CBRANCH** | `` | `(ram, 0x78f724, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 18 | `0x78f5cc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000819, 8)` | Load value from memory address |
| 19 | `0x78f5cc` | **PTRSUB** | `(unique, 0x10000819, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x78f5d0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 21 | `0x78f5d0` | **CBRANCH** | `` | `(ram, 0x78f60c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x78f5d0` | **INT_SEXT** | `(register, 0x4008, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 23 | `0x78f5d8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x78ff24, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 24 | `0x78f5d8` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x78f5d8` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x78f5d8` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x78f5d8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x78f5d8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x78f5d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x78f5d8` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x78f5d8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x78f5d8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x78f5d8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x78f5d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x78f5d8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x78f5d8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x78f5d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4040, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x78f5d8` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x78f5d8` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x78f5d8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x78f5d8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x78f5d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x78f5e0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 44 | `0x78f5e0` | **CBRANCH** | `` | `(ram, 0x78f6c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 45 | `0x78f5e4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000821, 8)` | Load value from memory address |
| 46 | `0x78f5e4` | **PTRSUB** | `(unique, 0x10000821, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x78f5ec` | **CALL** | `` | `(ram, 0x322000, 8), (register, 0x4000, 4), (const, 0x8, 4)` | Direct function call |
| 48 | `0x78f5ec` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 49 | `0x78f5ec` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x78f5ec` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x78f5ec` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x78f5ec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x78f5ec` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x78f5ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x78f5ec` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x78f5ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x78f5ec` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x78f5ec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x78f5ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x78f5ec` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x78f5ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x78f5ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x78f5ec` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x78f5ec` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x78f5ec` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x78f5ec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x78f5ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x78f5f0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000829, 8)` | Load value from memory address |
| 69 | `0x78f5f0` | **INT_SEXT** | `(register, 0x40a0, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 70 | `0x78f5f0` | **PTRSUB** | `(unique, 0x10000829, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x78f5f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x24c, 2)` | Integer equality comparison (==) |
| 72 | `0x78f5f8` | **CBRANCH** | `` | `(ram, 0x78f6e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x78f604` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0xa8, 4), (const, 0x8, 4)` | Direct function call |
| 74 | `0x78f604` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x78f604` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x78f604` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x78f604` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x78f604` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x78f604` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x78f604` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x78f604` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x78f604` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x78f604` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x78f604` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x78f604` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x78f604` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x78f604` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x78f604` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x78f604` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x78f604` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x78f604` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x78f604` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x78f608` | **BRANCH** | `` | `(ram, 0x78f6e4, 1)` | Unconditional jump to target address |
| 94 | `0x78f60c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 95 | `0x78f610` | **CBRANCH** | `` | `(ram, 0x78f634, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x78f61c` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4008, 4)` | Two's complement negation (unary minus) |
| 97 | `0x78f624` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x56900, 4)` | Sign-extend integer to a larger bit-width |
| 98 | `0x78f628` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 99 | `0x78f628` | **PTRSUB** | `(unique, 0x10000771, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x78f628` | **PTRADD** | `(unique, 0x10001549, 8)` | `(unique, 0x10000771, 8), (unique, 0x6db00, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x78f628` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001549, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x78f62c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 103 | `0x78f630` | **CBRANCH** | `` | `(ram, 0x78f6b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x78f638` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 105 | `0x78f638` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x78f638` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x78f638` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x78f638` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x78f638` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x78f638` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x78f638` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x78f638` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x78f638` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x78f638` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x78f638` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4040, 8), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x78f638` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x78f638` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x78f638` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x78f638` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x78f638` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x78f63c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x78f644` | **SUBPIECE** | `(unique, 0x100002e3, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 123 | `0x78f644` | **SUBPIECE** | `(unique, 0x10000457, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 124 | `0x78f648` | **SUBPIECE** | `(unique, 0x10000531, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 125 | `0x78f64c` | **CALL** | `` | `(ram, 0x3287e0, 8), (unique, 0x10001840, 8), (const, 0x0, 8)` | Direct function call |
| 126 | `0x78f64c` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x78f64c` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x78f64c` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x78f64c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x100002e3, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x78f64c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x10000457, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x78f64c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000531, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x78f64c` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x78f64c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x78f64c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x78f64c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x78f64c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x78f64c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x78f64c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x78f64c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x78f64c` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x78f64c` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x78f64c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x78f64c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x78f64c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x78f64c` | **PTRSUB** | `(unique, 0x10001840, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 146 | `0x78f660` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32ca10, 8), (unique, 0x100007f1, 8), (const, 0x1, 1), (const,...` | Direct function call |
| 147 | `0x78f660` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x78f660` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x78f660` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x78f660` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x78f660` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x78f660` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x78f660` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x78f660` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x78f660` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x78f660` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x78f660` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x78f660` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x78f660` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x78f660` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x78f660` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x78f660` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x78f660` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x78f660` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x78f660` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x78f660` | **PTRSUB** | `(unique, 0x100007f1, 8)` | `(const, 0x0, 8), (const, 0xd91d0e, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x78f668` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 168 | `0x78f668` | **CBRANCH** | `` | `(ram, 0x78f724, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 169 | `0x78f674` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 170 | `0x78f674` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 171 | `0x78f674` | **PTRSUB** | `(unique, 0x100007d1, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x78f674` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100007d1, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x78f678` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 174 | `0x78f678` | **PTRADD** | `(unique, 0x10001619, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x78f678` | **PTRSUB** | `(unique, 0x10001621, 8)` | `(unique, 0x10001619, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x78f678` | **INT_ADD** | `(unique, 0x10001850, 8)` | `(unique, 0x10001848, 8), (const, 0x5, 8)` | Integer addition |
| 177 | `0x78f678` | **CAST** | `(unique, 0x10001848, 8)` | `(unique, 0x10001621, 8)` | Type cast without changing bit representation |
| 178 | `0x78f678` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001850, 8)` | Type cast without changing bit representation |
| 179 | `0x78f67c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 180 | `0x78f680` | **CBRANCH** | `` | `(ram, 0x78f724, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 181 | `0x78f684` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 182 | `0x78f684` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x78f688` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 184 | `0x78f688` | **CBRANCH** | `` | `(ram, 0x78f6a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 185 | `0x78f68c` | **LOAD** | `(unique, 0x10000367, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 186 | `0x78f68c` | **PTRSUB** | `(unique, 0x10001639, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x78f68c` | **PTRSUB** | `(unique, 0x10001649, 8)` | `(unique, 0x10001639, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x78f68c` | **PTRSUB** | `(unique, 0x10001659, 8)` | `(unique, 0x10001649, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x78f68c` | **PTRSUB** | `(unique, 0x10001669, 8)` | `(unique, 0x10001659, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x78f68c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001669, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x78f690` | **LOAD** | `(unique, 0x1000048f, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 192 | `0x78f690` | **PTRSUB** | `(unique, 0x10001681, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x78f690` | **PTRSUB** | `(unique, 0x10001691, 8)` | `(unique, 0x10001681, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x78f690` | **PTRSUB** | `(unique, 0x100016a1, 8)` | `(unique, 0x10001691, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x78f690` | **PTRSUB** | `(unique, 0x100016b1, 8)` | `(unique, 0x100016a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x78f690` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x78f694` | **FLOAT_SUB** | `(unique, 0x1000036b, 4)` | `(unique, 0x10000367, 4), (unique, 0x1000048f, 4)` | Floating-point subtraction |
| 198 | `0x78f6a0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41000000, 4), (unique, 0x1000036b, 4)` | Floating-point less-than |
| 199 | `0x78f6a0` | **CBRANCH** | `` | `(ram, 0x78f724, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 200 | `0x78f6a4` | **INT_2COMP** | `(unique, 0x74a00, 2)` | `(unique, 0x100006e5, 2)` | Two's complement negation (unary minus) |
| 201 | `0x78f6ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000849, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 202 | `0x78f6ac` | **SUBPIECE** | `(unique, 0x100006e5, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 203 | `0x78f6ac` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x78f6ac` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x78f6ac` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x78f6ac` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x78f6ac` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x78f6ac` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x78f6ac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x78f6ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x78f6ac` | **PTRSUB** | `(unique, 0x10000849, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x78f6b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000177d, 8), (const, 0xff, 1)` | Store value to memory address |
| 213 | `0x78f6b0` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x78f6b0` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x78f6b0` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x78f6b0` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x78f6b0` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x78f6b0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x78f6b0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x78f6b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x78f6b0` | **PTRSUB** | `(unique, 0x1000177d, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x78f6b0` | **PTRSUB** | `(unique, 0x10001785, 8)` | `(register, 0x4000, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x78f6b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001785, 8), (const, 0xff, 1)` | Store value to memory address |
| 224 | `0x78f6b4` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x56900, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x78f6b4` | **MULTIEQUAL** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (ram, 0xda672c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x78f6b4` | **MULTIEQUAL** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (ram, 0xda6734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x78f6b4` | **MULTIEQUAL** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (ram, 0xda6738, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x78f6b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x78f6b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x78f6b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x78f6b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (stack, 0xffffffffffffff5d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x78f6b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x78f6b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x78f6b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x78f6b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x78f6b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x78f6b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x78f6b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x78f6b4` | **MULTIEQUAL** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (ram, 0x9f2eb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x78f6b4` | **MULTIEQUAL** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (ram, 0xa7682c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x78f6b4` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x78f6b4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x78f6b4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x78f6bc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x78ff24, 8), (register, 0x4000, 8), (register, 0x40a0, 4)` | Direct function call |
| 245 | `0x78f6bc` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x78f6bc` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x78f6bc` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x78f6bc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x78f6bc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x78f6bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x78f6bc` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x78f6bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x78f6bc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x78f6bc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x78f6bc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x78f6bc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x78f6bc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x78f6bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x78f6bc` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x78f6bc` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x78f6bc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x78f6bc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x78f6bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x78f6c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 265 | `0x78f6c4` | **CBRANCH** | `` | `(ram, 0x78f6e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 266 | `0x78f6c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 267 | `0x78f6c8` | **MULTIEQUAL** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (ram, 0xda672c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x78f6c8` | **MULTIEQUAL** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (ram, 0xda6734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x78f6c8` | **MULTIEQUAL** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (ram, 0xda6738, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x78f6c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x78f6c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x78f6c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x78f6c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x78f6c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x78f6c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x78f6c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x78f6c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x78f6c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x78f6c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x78f6c8` | **MULTIEQUAL** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (ram, 0x9f2eb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x78f6c8` | **MULTIEQUAL** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (ram, 0xa7682c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x78f6c8` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x78f6c8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x78f6c8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x78f6c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x78f6c8` | **COPY** | `(unique, 0x1000182a, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 287 | `0x78f6cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Integer addition |
| 288 | `0x78f6cc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000182a, 4), (unique, 0x1000182e, 4), (unique, 0x10001832...` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x78f6cc` | **MULTIEQUAL** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (ram, 0xda672c, 8), (ram, 0xda672c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x78f6cc` | **MULTIEQUAL** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (ram, 0xda6734, 4), (ram, 0xda6734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x78f6cc` | **MULTIEQUAL** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (ram, 0xda6738, 1), (ram, 0xda6738, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x78f6cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x78f6cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x78f6cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x78f6cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x78f6cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x78f6cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x78f6cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x78f6cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x78f6cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x78f6cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x78f6cc` | **MULTIEQUAL** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (ram, 0x9f2eb4, 1), (ram, 0x9f2eb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x78f6cc` | **MULTIEQUAL** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa7682c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x78f6cc` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x78f6cc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x78f6cc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x78f6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 308 | `0x78f6d0` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x78f6d0` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x78f6d0` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x78f6d0` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x78f6d0` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x78f6d0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x78f6d0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x78f6d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x78f6d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x78f6d4` | **BRANCH** | `` | `(ram, 0x78f724, 1)` | Unconditional jump to target address |
| 318 | `0x78f6dc` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x4, 4), (ram, 0xa7682c, 4)` | Signed integer less-than (<) |
| 319 | `0x78f6dc` | **CBRANCH** | `` | `(ram, 0x78f5cc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 320 | `0x78f6e4` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x78f6e4` | **MULTIEQUAL** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (ram, 0xda672c, 8), (ram, 0xda672c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x78f6e4` | **MULTIEQUAL** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (ram, 0xda6734, 4), (ram, 0xda6734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x78f6e4` | **MULTIEQUAL** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (ram, 0xda6738, 1), (ram, 0xda6738, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x78f6e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x78f6e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x78f6e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x78f6e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (stack, 0xffffffffffffff5d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x78f6e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x78f6e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x78f6e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x78f6e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x78f6e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x78f6e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x78f6e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x78f6e4` | **MULTIEQUAL** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (ram, 0x9f2eb4, 1), (ram, 0x9f2eb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x78f6e4` | **MULTIEQUAL** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa7682c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x78f6e4` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x78f6e4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x78f6e4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x78f6f0` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x40a0, 4)` | Sign-extend integer to a larger bit-width |
| 341 | `0x78f6f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 342 | `0x78f6f4` | **PTRSUB** | `(unique, 0x10000781, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x78f6f4` | **PTRADD** | `(unique, 0x10001559, 8)` | `(unique, 0x10000781, 8), (unique, 0x6db00, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x78f6f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001559, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x78f6f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 346 | `0x78f6fc` | **CBRANCH** | `` | `(ram, 0x78f724, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 347 | `0x78f700` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 4)` | Sign-extend integer to a larger bit-width |
| 348 | `0x78f700` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 4)` | Sign-extend integer to a larger bit-width |
| 349 | `0x78f700` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 4)` | Sign-extend integer to a larger bit-width |
| 350 | `0x78f704` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 4), (const, 0x24c, 4)` | Integer equality comparison (==) |
| 351 | `0x78f708` | **CBRANCH** | `` | `(ram, 0x78f758, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 352 | `0x78f70c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000871, 8)` | Load value from memory address |
| 353 | `0x78f70c` | **PTRSUB** | `(unique, 0x10000871, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x78f710` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x24c, 2)` | Integer equality comparison (==) |
| 355 | `0x78f714` | **CBRANCH** | `` | `(ram, 0x78f758, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 356 | `0x78f71c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 357 | `0x78f720` | **CBRANCH** | `` | `(ram, 0x78f758, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 358 | `0x78f724` | **INT_ADD** | `(unique, 0x100019d6, 8)` | `(unique, 0x100001ff, 8), (const, 0x28, 8)` | Integer addition |
| 359 | `0x78f724` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 360 | `0x78f724` | **MULTIEQUAL** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (ram, 0xda672c, 8), (ram, 0xda672c, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x78f724` | **MULTIEQUAL** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (ram, 0xda6734, 4), (ram, 0xda6734, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x78f724` | **MULTIEQUAL** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (ram, 0xda6738, 1), (ram, 0xda6738, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x78f724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x78f724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x78f724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x78f724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x78f724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x78f724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x78f724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x78f724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x78f724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x78f724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x78f724` | **MULTIEQUAL** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (ram, 0x9f2eb4, 1), (ram, 0x9f2eb4, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x78f724` | **MULTIEQUAL** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x78f724` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x78f724` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x78f724` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x78f724` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100019d6, 8)` | Type cast without changing bit representation |
| 379 | `0x78f72c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff88, 8)` | Integer equality comparison (==) |
| 380 | `0x78f730` | **CBRANCH** | `` | `(ram, 0x78ff20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 381 | `0x78f754` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 382 | `0x78f754` | **COPY** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8)` | Direct copy/assignment of a value |
| 383 | `0x78f754` | **COPY** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4)` | Direct copy/assignment of a value |
| 384 | `0x78f754` | **COPY** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1)` | Direct copy/assignment of a value |
| 385 | `0x78f754` | **COPY** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1)` | Direct copy/assignment of a value |
| 386 | `0x78f754` | **COPY** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4)` | Direct copy/assignment of a value |
| 387 | `0x78f754` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 388 | `0x78f754` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 389 | `0x78f754` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 390 | `0x78f75c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x327e00, 8), (register, 0x40a0, 4)` | Direct function call |
| 391 | `0x78f75c` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x78f75c` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x78f75c` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x78f75c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x78f75c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x78f75c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x78f75c` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x78f75c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x78f75c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x78f75c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x78f75c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x78f75c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x78f75c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x78f75c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x78f75c` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x78f75c` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x78f75c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x78f75c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x78f75c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x78f764` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 411 | `0x78f764` | **CBRANCH** | `` | `(ram, 0x78f790, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 412 | `0x78f768` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0x1a1, 4)` | Integer subtraction |
| 413 | `0x78f768` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 414 | `0x78f770` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2c, 4)` | Unsigned integer less-than (<) |
| 415 | `0x78f770` | **CBRANCH** | `` | `(ram, 0x78fcd8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 416 | `0x78f778` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 417 | `0x78f778` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 418 | `0x78f788` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x80040000001, 8)` | Bitwise AND |
| 419 | `0x78f78c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 420 | `0x78f78c` | **CBRANCH** | `` | `(ram, 0x78fcd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 421 | `0x78f798` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 422 | `0x78f798` | **PTRSUB** | `(unique, 0x100007d9, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x78f798` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100007d9, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 424 | `0x78f79c` | **PTRADD** | `(unique, 0x1000178d, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 425 | `0x78f79c` | **PTRSUB** | `(unique, 0x10001795, 8)` | `(unique, 0x1000178d, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x78f79c` | **PTRADD** | `(unique, 0x1000179d, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 427 | `0x78f79c` | **PTRSUB** | `(unique, 0x100017a5, 8)` | `(unique, 0x1000179d, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x78f79c` | **PTRADD** | `(unique, 0x100017ad, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 429 | `0x78f79c` | **PTRSUB** | `(unique, 0x100017b5, 8)` | `(unique, 0x100017ad, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x78f79c` | **PIECE** | `(unique, 0x48f02, 2)` | `(unique, 0x48f03, 1), (unique, 0x48f02, 1)` | Concatenate two values into a larger one |
| 431 | `0x78f79c` | **PIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x48f02, 2), (unique, 0x48f00, 2)` | Concatenate two values into a larger one |
| 432 | `0x78f79c` | **LOAD** | `(unique, 0x48f00, 2)` | `(const, 0x1b1, 4), (unique, 0x10001795, 8)` | Load value from memory address |
| 433 | `0x78f79c` | **LOAD** | `(unique, 0x48f02, 1)` | `(const, 0x1b1, 4), (unique, 0x100017a5, 8)` | Load value from memory address |
| 434 | `0x78f79c` | **LOAD** | `(unique, 0x48f03, 1)` | `(const, 0x1b1, 4), (unique, 0x100017b5, 8)` | Load value from memory address |
| 435 | `0x78f7a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 436 | `0x78f7a4` | **CBRANCH** | `` | `(ram, 0x78f7d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 437 | `0x78f7a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 438 | `0x78f7ac` | **CBRANCH** | `` | `(ram, 0x78f7f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 439 | `0x78f7b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 440 | `0x78f7b4` | **CBRANCH** | `` | `(ram, 0x78f80c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 441 | `0x78f7bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0xc60, 8)` | Direct function call |
| 442 | `0x78f7bc` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x78f7bc` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x78f7bc` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x78f7bc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x78f7bc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x78f7bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x78f7bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x78f7bc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x78f7bc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x78f7bc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x78f7bc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x78f7bc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x78f7bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x78f7bc` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x78f7bc` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x78f7bc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x78f7bc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x78f7bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x78f7cc` | **CALL** | `` | `(ram, 0x31c800, 8), (unique, 0x10001860, 8), (register, 0x40a0, 4), (...` | Direct function call |
| 461 | `0x78f7cc` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x78f7cc` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x78f7cc` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x78f7cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x78f7cc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x78f7cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x78f7cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x78f7cc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x78f7cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x78f7cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x78f7cc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x78f7cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x78f7cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x78f7cc` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x78f7cc` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x78f7cc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x78f7cc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x78f7cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x78f7cc` | **CAST** | `(unique, 0x10001860, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 480 | `0x78f7d0` | **BRANCH** | `` | `(ram, 0x78f810, 1)` | Unconditional jump to target address |
| 481 | `0x78f7d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0x9e0, 8)` | Direct function call |
| 482 | `0x78f7d8` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x78f7d8` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x78f7d8` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x78f7d8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x78f7d8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x78f7d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x78f7d8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x78f7d8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x78f7d8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x78f7d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x78f7d8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x78f7d8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x78f7d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x78f7d8` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x78f7d8` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x78f7d8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x78f7d8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x78f7d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x78f7e8` | **CALL** | `` | `(ram, 0x329570, 8), (unique, 0x10001858, 8), (register, 0x40a0, 4), (...` | Direct function call |
| 501 | `0x78f7e8` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x78f7e8` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x78f7e8` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x78f7e8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x78f7e8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x78f7e8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x78f7e8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x78f7e8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x78f7e8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x78f7e8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x78f7e8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x78f7e8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x78f7e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x78f7e8` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x78f7e8` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x78f7e8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x78f7e8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x78f7e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x78f7e8` | **CAST** | `(unique, 0x10001858, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 520 | `0x78f7ec` | **BRANCH** | `` | `(ram, 0x78f810, 1)` | Unconditional jump to target address |
| 521 | `0x78f7f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0xc68, 8)` | Direct function call |
| 522 | `0x78f7f4` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x78f7f4` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x78f7f4` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x78f7f4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x78f7f4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x78f7f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x78f7f4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x78f7f4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x78f7f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x78f7f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x78f7f4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x78f7f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x78f7f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x78f7f4` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x78f7f4` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x78f7f4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x78f7f4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x78f7f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x78f804` | **CALL** | `` | `(ram, 0x31b6e0, 8), (register, 0x4000, 8), (register, 0x40a0, 4), (co...` | Direct function call |
| 541 | `0x78f804` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x78f804` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x78f804` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x78f804` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x78f804` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x78f804` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x78f804` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x78f804` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x78f804` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x78f804` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x78f804` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x78f804` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x78f804` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x78f804` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x78f804` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x78f804` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x78f804` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x78f804` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x78f808` | **BRANCH** | `` | `(ram, 0x78f810, 1)` | Unconditional jump to target address |
| 560 | `0x78f80c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 561 | `0x78f810` | **LOAD** | `(unique, 0x1000035d, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 562 | `0x78f810` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x78f810` | **MULTIEQUAL** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (ram, 0xda672c, 8), (ram, 0xda672c, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x78f810` | **MULTIEQUAL** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (ram, 0xda6734, 4), (ram, 0xda6734, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x78f810` | **MULTIEQUAL** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (ram, 0xda6738, 1), (ram, 0xda6738, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x78f810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x78f810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x78f810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x78f810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x78f810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x78f810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x78f810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x78f810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x78f810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x78f810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x78f810` | **MULTIEQUAL** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (ram, 0x9f2eb4, 1), (ram, 0x9f2eb4, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x78f810` | **MULTIEQUAL** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x78f810` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x78f810` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x78f810` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x78f810` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x78f824` | **INT2FLOAT** | `(unique, 0x10000373, 4)` | `(unique, 0x1000022f, 4)` | P-code operation |
| 583 | `0x78f824` | **INT_SEXT** | `(unique, 0x1000022f, 4)` | `(unique, 0x1000035d, 2)` | Sign-extend integer to a larger bit-width |
| 584 | `0x78f828` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(unique, 0x10000373, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 585 | `0x78f834` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 586 | `0x78f834` | **CBRANCH** | `` | `(ram, 0x78f840, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 587 | `0x78f844` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 588 | `0x78f844` | **PTRSUB** | `(register, 0x40d0, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x78f848` | **LOAD** | `(unique, 0x1000035f, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 590 | `0x78f848` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x78f84c` | **INT2FLOAT** | `(unique, 0x10000555, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 592 | `0x78f84c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bf00, 2)` | Sign-extend integer to a larger bit-width |
| 593 | `0x78f854` | **INT2FLOAT** | `(unique, 0x1000037b, 4)` | `(unique, 0x100002a1, 4)` | P-code operation |
| 594 | `0x78f854` | **INT_SEXT** | `(unique, 0x100002a1, 4)` | `(unique, 0x1000035f, 2)` | Sign-extend integer to a larger bit-width |
| 595 | `0x78f858` | **FLOAT_MULT** | `(unique, 0x1000037f, 4)` | `(unique, 0x1000037b, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 596 | `0x78f85c` | **FLOAT_MULT** | `(unique, 0x1000049b, 4)` | `(unique, 0x10000555, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 597 | `0x78f860` | **CALL** | `(unique, 0x10000383, 4)` | `(ram, 0x31ab70, 8), (unique, 0x1000037f, 4), (unique, 0x1000049b, 4)` | Direct function call |
| 598 | `0x78f860` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x78f860` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x78f860` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x78f860` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x78f860` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x78f860` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x78f860` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x78f860` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x78f860` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x78f860` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x78f860` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x78f860` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x78f860` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x78f860` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x78f860` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x78f860` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x78f860` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x78f860` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x78f868` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10000383, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x78f868` | **MULTIEQUAL** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (ram, 0xda672c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x78f868` | **MULTIEQUAL** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (ram, 0xda6734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x78f868` | **MULTIEQUAL** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (ram, 0xda6738, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x78f868` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x78f868` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x78f868` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x78f868` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x78f868` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x78f868` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x78f868` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x78f868` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x78f868` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x78f868` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x78f868` | **MULTIEQUAL** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (ram, 0x9f2eb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x78f868` | **MULTIEQUAL** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (ram, 0xa7682c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x78f868` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x78f868` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x78f868` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x78f86c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 636 | `0x78f86c` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x78f86c` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x78f86c` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x78f86c` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x78f86c` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x78f86c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x78f86c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x78f86c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x78f86c` | **PTRSUB** | `(unique, 0x10000899, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x78f86c` | **PTRSUB** | `(unique, 0x100008a9, 8)` | `(unique, 0x10000899, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x78f86c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100008a9, 8), (const, 0x618, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x78f870` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000176d, 8)` | Load value from memory address |
| 648 | `0x78f870` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x78f870` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (unique, 0x10001806, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x78f870` | **MULTIEQUAL** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (ram, 0xda672c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x78f870` | **MULTIEQUAL** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (ram, 0xda6734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x78f870` | **MULTIEQUAL** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (ram, 0xda6738, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x78f870` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x78f870` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x78f870` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x78f870` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x78f870` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x78f870` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x78f870` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x78f870` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x78f870` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x78f870` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x78f870` | **MULTIEQUAL** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (ram, 0x9f2eb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x78f870` | **MULTIEQUAL** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (ram, 0xa7682c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x78f870` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x78f870` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x78f870` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x78f870` | **PTRSUB** | `(unique, 0x100008c1, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x78f870` | **PTRSUB** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x78f870` | **PTRSUB** | `(register, 0x40d0, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x78f870` | **PTRSUB** | `(unique, 0x100016d9, 8)` | `(unique, 0x100008c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x78f870` | **PTRSUB** | `(unique, 0x10001745, 8)` | `(unique, 0x100016d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x78f870` | **PTRSUB** | `(unique, 0x1000175d, 8)` | `(unique, 0x10001745, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x78f870` | **PTRSUB** | `(unique, 0x10001765, 8)` | `(unique, 0x1000175d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x78f870` | **PTRSUB** | `(unique, 0x1000176d, 8)` | `(unique, 0x10001765, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x78f87c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 677 | `0x78f87c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 678 | `0x78f880` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 679 | `0x78f880` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x78f880` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x78f880` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x78f880` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x78f880` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x78f880` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x78f880` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x78f880` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x78f880` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x78f880` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x78f880` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x78f880` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x78f880` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x78f880` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x78f880` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x78f880` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x78f880` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x78f880` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x78f884` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 698 | `0x78f884` | **PTRSUB** | `(unique, 0x100008d9, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x78f884` | **PTRSUB** | `(unique, 0x100008e9, 8)` | `(unique, 0x100008d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x78f884` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008e9, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x78f88c` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10001904, 8), (const, 0xffffffffffffffef, 8)` | Bitwise AND |
| 702 | `0x78f88c` | **CAST** | `(unique, 0x10001904, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 703 | `0x78f890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000190c, 8)` | Store value to memory address |
| 704 | `0x78f890` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x78f890` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x78f890` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x78f890` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x78f890` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x78f890` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x78f890` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x78f890` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x78f890` | **PTRSUB** | `(unique, 0x10000901, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x78f890` | **PTRSUB** | `(unique, 0x10000911, 8)` | `(unique, 0x10000901, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x78f890` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000911, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x78f890` | **CAST** | `(unique, 0x1000190c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 716 | `0x78f894` | **CALL** | `(unique, 0x10000387, 4)` | `(ram, 0x325e20, 8), (unique, 0x10001914, 8)` | Direct function call |
| 717 | `0x78f894` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x78f894` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x78f894` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x78f894` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x78f894` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x78f894` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x78f894` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x78f894` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x78f894` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x78f894` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x78f894` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x78f894` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x78f894` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x78f894` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x78f894` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x78f894` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x78f894` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x78f894` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x78f894` | **CAST** | `(unique, 0x10001914, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 736 | `0x78f898` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 737 | `0x78f89c` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 738 | `0x78f8a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 739 | `0x78f8a0` | **PTRSUB** | `(unique, 0x10000929, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x78f8a0` | **PTRSUB** | `(unique, 0x10000939, 8)` | `(unique, 0x10000929, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x78f8a0` | **PTRSUB** | `(unique, 0x10000949, 8)` | `(unique, 0x10000939, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x78f8a0` | **PTRSUB** | `(unique, 0x10000959, 8)` | `(unique, 0x10000949, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x78f8a0` | **PTRSUB** | `(unique, 0x10000969, 8)` | `(unique, 0x10000959, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x78f8a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000969, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x78f8b0` | **INT2FLOAT** | `(unique, 0x100004a3, 4)` | `(unique, 0x10000417, 4)` | P-code operation |
| 746 | `0x78f8b0` | **INT_SEXT** | `(unique, 0x10000417, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 747 | `0x78f8b4` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x100004f5, 4)` | P-code operation |
| 748 | `0x78f8b4` | **INT_SEXT** | `(unique, 0x100004f5, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 749 | `0x78f8b8` | **FLOAT_MULT** | `(unique, 0x1000055d, 4)` | `(unique, 0x100004a3, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 750 | `0x78f8bc` | **FLOAT_MULT** | `(unique, 0x100004a7, 4)` | `(register, 0x5080, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 751 | `0x78f8c0` | **FLOAT_ADD** | `(unique, 0x1000038b, 4)` | `(register, 0x5100, 4), (unique, 0x10000387, 4)` | Floating-point addition |
| 752 | `0x78f8c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 753 | `0x78f8c4` | **CBRANCH** | `` | `(ram, 0x78f930, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 754 | `0x78f8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000055d, 4)` | Store value to memory address |
| 755 | `0x78f8c8` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x78f8c8` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x78f8c8` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x78f8c8` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x78f8c8` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x78f8c8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x78f8c8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x78f8c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x78f8c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x78f8cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 765 | `0x78f8cc` | **PTRSUB** | `(unique, 0x10000989, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x78f8cc` | **PTRSUB** | `(unique, 0x10000999, 8)` | `(unique, 0x10000989, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x78f8cc` | **PTRSUB** | `(unique, 0x100009a9, 8)` | `(unique, 0x10000999, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x78f8cc` | **PTRSUB** | `(unique, 0x100009b9, 8)` | `(unique, 0x100009a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x78f8cc` | **PTRSUB** | `(unique, 0x100009c9, 8)` | `(unique, 0x100009b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x78f8cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009c9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x78f8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100004a7, 4)` | Store value to memory address |
| 772 | `0x78f8d0` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x78f8d0` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x78f8d0` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x78f8d0` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x78f8d0` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x78f8d0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x78f8d0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x78f8d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x78f8d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x78f8d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 782 | `0x78f8d4` | **PTRSUB** | `(unique, 0x100009e9, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x78f8d4` | **PTRSUB** | `(unique, 0x100009f9, 8)` | `(unique, 0x100009e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x78f8d4` | **PTRSUB** | `(unique, 0x10000a09, 8)` | `(unique, 0x100009f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x78f8d4` | **PTRSUB** | `(unique, 0x10000a19, 8)` | `(unique, 0x10000a09, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x78f8d4` | **PTRSUB** | `(unique, 0x10000a29, 8)` | `(unique, 0x10000a19, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 787 | `0x78f8d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a29, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 788 | `0x78f8d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000038b, 4)` | Store value to memory address |
| 789 | `0x78f8d8` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x78f8d8` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x78f8d8` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x78f8d8` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x78f8d8` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x78f8d8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x78f8d8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x78f8d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x78f8d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x78f8dc` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 799 | `0x78f8dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 800 | `0x78f8e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 801 | `0x78f8e8` | **PTRSUB** | `(unique, 0x10000a51, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x78f8e8` | **PTRSUB** | `(unique, 0x10000a61, 8)` | `(unique, 0x10000a51, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x78f8e8` | **PTRSUB** | `(unique, 0x10000a71, 8)` | `(unique, 0x10000a61, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 804 | `0x78f8e8` | **PTRSUB** | `(unique, 0x10000a81, 8)` | `(unique, 0x10000a71, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 805 | `0x78f8e8` | **PTRSUB** | `(unique, 0x10000a91, 8)` | `(unique, 0x10000a81, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 806 | `0x78f8e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a91, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x78f8ec` | **CALLOTHER** | `(unique, 0x10001920, 4)` | `(const, 0x10a, 4), (unique, 0x10000247, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 808 | `0x78f8ec` | **INT_ZEXT** | `(unique, 0x10000247, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 809 | `0x78f8ec` | **CAST** | `(unique, 0x1000038f, 4)` | `(unique, 0x10001920, 4)` | Type cast without changing bit representation |
| 810 | `0x78f8f0` | **FLOAT_MULT** | `(unique, 0x10000561, 4)` | `(unique, 0x1000038f, 4), (const, 0x3cc90fdb, 4)` | Floating-point multiplication |
| 811 | `0x78f8f4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 812 | `0x78f8f4` | **CBRANCH** | `` | `(ram, 0x78f94c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 813 | `0x78f8f8` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 814 | `0x78f8f8` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 815 | `0x78f8f8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 816 | `0x78f8f8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x78f8fc` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 818 | `0x78f8fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x78f908` | **CALL** | `` | `(ram, 0x319cb0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 820 | `0x78f908` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x78f908` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x78f908` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x78f908` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x78f908` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x78f908` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x78f908` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x78f908` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x78f908` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x78f908` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x78f908` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x78f908` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x78f908` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x78f908` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x78f908` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x78f908` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x78f908` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x78f908` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x78f90c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 839 | `0x78f90c` | **PTRSUB** | `(unique, 0x10000ac1, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 840 | `0x78f90c` | **PTRSUB** | `(unique, 0x10000ad1, 8)` | `(unique, 0x10000ac1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x78f90c` | **PTRSUB** | `(unique, 0x10000ae1, 8)` | `(unique, 0x10000ad1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 842 | `0x78f90c` | **PTRSUB** | `(unique, 0x10000af1, 8)` | `(unique, 0x10000ae1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 843 | `0x78f90c` | **PTRSUB** | `(unique, 0x10000b01, 8)` | `(unique, 0x10000af1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 844 | `0x78f90c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b01, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x78f910` | **LOAD** | `(unique, 0x10000397, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 846 | `0x78f910` | **LOAD** | `(unique, 0x100004b3, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 847 | `0x78f910` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 848 | `0x78f910` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x78f914` | **LOAD** | `(unique, 0x10000565, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 850 | `0x78f914` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x78f918` | **FLOAT_ADD** | `(unique, 0x1000039b, 4)` | `(register, 0x5100, 4), (unique, 0x10000397, 4)` | Floating-point addition |
| 852 | `0x78f91c` | **FLOAT_ADD** | `(unique, 0x100004b7, 4)` | `(register, 0x5120, 4), (unique, 0x100004b3, 4)` | Floating-point addition |
| 853 | `0x78f920` | **FLOAT_ADD** | `(unique, 0x10000569, 4)` | `(register, 0x5140, 4), (unique, 0x10000565, 4)` | Floating-point addition |
| 854 | `0x78f924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000039b, 4)` | Store value to memory address |
| 855 | `0x78f924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x100004b7, 4)` | Store value to memory address |
| 856 | `0x78f924` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x78f924` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x78f924` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x78f924` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x78f924` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x78f924` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x78f924` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x78f924` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x78f924` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x78f924` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x78f924` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x78f924` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x78f924` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x78f924` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x78f924` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x78f924` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x78f924` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x78f924` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x78f928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000569, 4)` | Store value to memory address |
| 875 | `0x78f928` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x78f928` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x78f928` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x78f928` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x78f928` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x78f928` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x78f928` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x78f928` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x78f928` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 884 | `0x78f92c` | **BRANCH** | `` | `(ram, 0x78f950, 1)` | Unconditional jump to target address |
| 885 | `0x78f930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000174d, 8), (unique, 0x1000055d, 4)` | Store value to memory address |
| 886 | `0x78f930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x100004a7, 4)` | Store value to memory address |
| 887 | `0x78f930` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x78f930` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x78f930` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x78f930` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x78f930` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x78f930` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x78f930` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x78f930` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x78f930` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x78f930` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x78f930` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x78f930` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x78f930` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x78f930` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x78f930` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x78f930` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x78f930` | **PTRSUB** | `(unique, 0x10000b49, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x78f930` | **PTRSUB** | `(unique, 0x10000b59, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x78f930` | **PTRSUB** | `(unique, 0x10000b61, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x78f930` | **PTRSUB** | `(unique, 0x10000b71, 8)` | `(unique, 0x10000b49, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 907 | `0x78f930` | **PTRSUB** | `(unique, 0x10000b81, 8)` | `(unique, 0x10000b61, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 908 | `0x78f930` | **PTRSUB** | `(unique, 0x10000b91, 8)` | `(unique, 0x10000b71, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 909 | `0x78f930` | **PTRSUB** | `(unique, 0x10000ba1, 8)` | `(unique, 0x10000b81, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x78f930` | **PTRSUB** | `(unique, 0x10000bb1, 8)` | `(unique, 0x10000b91, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x78f930` | **PTRSUB** | `(unique, 0x10000bc1, 8)` | `(unique, 0x10000ba1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 912 | `0x78f930` | **PTRSUB** | `(unique, 0x10000bd1, 8)` | `(unique, 0x10000bb1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 913 | `0x78f930` | **PTRSUB** | `(unique, 0x10000be1, 8)` | `(unique, 0x10000bc1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 914 | `0x78f930` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000bd1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x78f930` | **PTRSUB** | `(unique, 0x10000bf9, 8)` | `(unique, 0x10000be1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 916 | `0x78f930` | **PTRSUB** | `(unique, 0x10000c09, 8)` | `(unique, 0x10000bf9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 917 | `0x78f930` | **PTRSUB** | `(unique, 0x10000c19, 8)` | `(unique, 0x10000c09, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x78f930` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000c19, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x78f930` | **PTRSUB** | `(unique, 0x100016e1, 8)` | `(unique, 0x10000b59, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x78f930` | **PTRSUB** | `(unique, 0x1000174d, 8)` | `(unique, 0x100016e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x78f934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000038b, 4)` | Store value to memory address |
| 922 | `0x78f934` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x78f934` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x78f934` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x78f934` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x78f934` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x78f934` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x78f934` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x78f934` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x78f934` | **PTRSUB** | `(unique, 0x10000c31, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 931 | `0x78f934` | **PTRSUB** | `(unique, 0x10000c41, 8)` | `(unique, 0x10000c31, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 932 | `0x78f934` | **PTRSUB** | `(unique, 0x10000c51, 8)` | `(unique, 0x10000c41, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 933 | `0x78f934` | **PTRSUB** | `(unique, 0x10000c61, 8)` | `(unique, 0x10000c51, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x78f934` | **PTRSUB** | `(unique, 0x10000c71, 8)` | `(unique, 0x10000c61, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x78f934` | **PTRSUB** | `(unique, 0x10000c81, 8)` | `(unique, 0x10000c71, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x78f934` | **PTRSUB** | `(unique, 0x10000c91, 8)` | `(unique, 0x10000c81, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 937 | `0x78f934` | **PTRSUB** | `(unique, 0x10000ca1, 8)` | `(unique, 0x10000c91, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 938 | `0x78f934` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ca1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 939 | `0x78f938` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 940 | `0x78f938` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 941 | `0x78f944` | **CALLOTHER** | `(unique, 0x1000191c, 4)` | `(const, 0x10a, 4), (unique, 0x10000295, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 942 | `0x78f944` | **INT_ZEXT** | `(unique, 0x10000295, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 943 | `0x78f944` | **CAST** | `(unique, 0x1000039f, 4)` | `(unique, 0x1000191c, 4)` | Type cast without changing bit representation |
| 944 | `0x78f948` | **FLOAT_MULT** | `(unique, 0x1000056d, 4)` | `(unique, 0x1000039f, 4), (const, 0x3cc90fdb, 4)` | Floating-point multiplication |
| 945 | `0x78f94c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100006b3, 4)` | Store value to memory address |
| 946 | `0x78f94c` | **MULTIEQUAL** | `(unique, 0x100006b3, 4)` | `(unique, 0x10000561, 4), (unique, 0x1000056d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x78f94c` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x78f94c` | **MULTIEQUAL** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (ram, 0xda672c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x78f94c` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x78f94c` | **MULTIEQUAL** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (ram, 0xda6734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x78f94c` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x78f94c` | **MULTIEQUAL** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (ram, 0xda6738, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x78f94c` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x78f94c` | **MULTIEQUAL** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (ram, 0x9f2eb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x78f94c` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x78f94c` | **MULTIEQUAL** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (ram, 0xa7682c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x78f94c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x78f94c` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x78f94c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x78f94c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x78f94c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x78f94c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 963 | `0x78f94c` | **PTRSUB** | `(unique, 0x10000cc1, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x78f94c` | **PTRSUB** | `(unique, 0x10000cd1, 8)` | `(unique, 0x10000cc1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 965 | `0x78f94c` | **PTRSUB** | `(unique, 0x10000ce1, 8)` | `(unique, 0x10000cd1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 966 | `0x78f94c` | **PTRSUB** | `(unique, 0x10000cf1, 8)` | `(unique, 0x10000ce1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 967 | `0x78f94c` | **PTRSUB** | `(unique, 0x10000d01, 8)` | `(unique, 0x10000cf1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x78f94c` | **PTRSUB** | `(unique, 0x10000d11, 8)` | `(unique, 0x10000d01, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x78f94c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d11, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 970 | `0x78f950` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 971 | `0x78f950` | **MULTIEQUAL** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (ram, 0xda672c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x78f950` | **MULTIEQUAL** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (ram, 0xda6734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x78f950` | **MULTIEQUAL** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (ram, 0xda6738, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x78f950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x78f950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x78f950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x78f950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x78f950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x78f950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x78f950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x78f950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x78f950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x78f950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x78f950` | **MULTIEQUAL** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (ram, 0x9f2eb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x78f950` | **MULTIEQUAL** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (ram, 0xa7682c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x78f950` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x78f950` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x78f950` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x78f950` | **PTRSUB** | `(unique, 0x10000d29, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x78f950` | **PTRSUB** | `(unique, 0x10000d39, 8)` | `(unique, 0x10000d29, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x78f950` | **PTRSUB** | `(unique, 0x10000d49, 8)` | `(unique, 0x10000d39, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x78f950` | **PTRSUB** | `(unique, 0x10000d59, 8)` | `(unique, 0x10000d49, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x78f950` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d59, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x78f95c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 995 | `0x78f95c` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x78f95c` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x78f95c` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x78f95c` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x78f95c` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x78f95c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x78f95c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x78f95c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x78f95c` | **PTRSUB** | `(unique, 0x10000d71, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1004 | `0x78f95c` | **PTRSUB** | `(unique, 0x10000d81, 8)` | `(unique, 0x10000d71, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1005 | `0x78f95c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d81, 8), (const, 0x684, 8)` | Pointer subtraction or struct field offset access |
| 1006 | `0x78f960` | **INT_AND** | `(unique, 0x100006f6, 1)` | `(unique, 0x10001924, 1), (const, 0x7, 1)` | Bitwise AND |
| 1007 | `0x78f960` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100006f6, 1), (const, 0x20, 1)` | Bitwise OR |
| 1008 | `0x78f960` | **CAST** | `(unique, 0x10001924, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1009 | `0x78f964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10001925, 1)` | Store value to memory address |
| 1010 | `0x78f964` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x78f964` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x78f964` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x78f964` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x78f964` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x78f964` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x78f964` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x78f964` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x78f964` | **PTRSUB** | `(unique, 0x10000d99, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1019 | `0x78f964` | **PTRSUB** | `(unique, 0x10000da9, 8)` | `(unique, 0x10000d99, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x78f964` | **PTRSUB** | `(unique, 0x10000db9, 8)` | `(unique, 0x10000da9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1021 | `0x78f964` | **PTRSUB** | `(unique, 0x10000dc9, 8)` | `(unique, 0x10000db9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1022 | `0x78f964` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000dc9, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1023 | `0x78f964` | **CAST** | `(unique, 0x10001925, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 1024 | `0x78f968` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1025 | `0x78f968` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 1026 | `0x78f96c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1027 | `0x78f96c` | **PTRSUB** | `(unique, 0x10000de9, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1028 | `0x78f96c` | **PTRSUB** | `(unique, 0x10000df9, 8)` | `(unique, 0x10000de9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1029 | `0x78f96c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000df9, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1030 | `0x78f970` | **INT_SUB** | `(unique, 0x24300, 1)` | `(unique, 0x10001805, 1), (const, 0x7, 1)` | Integer subtraction |
| 1031 | `0x78f978` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x100006b7, 1)` | Zero-extend integer to a larger bit-width |
| 1032 | `0x78f978` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1033 | `0x78f978` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 1034 | `0x78f978` | **INT_RIGHT** | `(unique, 0x100006b7, 1)` | `(unique, 0x10001926, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1035 | `0x78f978` | **CAST** | `(unique, 0x10001926, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1036 | `0x78f97c` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4040, 8), (const, 0x11, 8)` | Left bit shift |
| 1037 | `0x78f97c` | **INT_AND** | `(unique, 0x29800, 8)` | `(unique, 0x10001927, 8), (const, 0xfffffffffffc0000, 8)` | Bitwise AND |
| 1038 | `0x78f97c` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x100006b8, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 1039 | `0x78f97c` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x29800, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 1040 | `0x78f97c` | **INT_AND** | `(unique, 0x100006b8, 8)` | `(unique, 0x1000192f, 8), (const, 0x1ffff, 8)` | Bitwise AND |
| 1041 | `0x78f97c` | **CAST** | `(unique, 0x10001927, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1042 | `0x78f97c` | **CAST** | `(unique, 0x1000192f, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1043 | `0x78f980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001937, 8)` | Store value to memory address |
| 1044 | `0x78f980` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x78f980` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x78f980` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x78f980` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x78f980` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x78f980` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x78f980` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x78f980` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x78f980` | **PTRSUB** | `(unique, 0x10000e11, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1053 | `0x78f980` | **PTRSUB** | `(unique, 0x10000e21, 8)` | `(unique, 0x10000e11, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1054 | `0x78f980` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e21, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1055 | `0x78f980` | **CAST** | `(unique, 0x10001937, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1056 | `0x78f984` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000193f, 1), (const, 0xf, 1)` | Unsigned integer less-than (<) |
| 1057 | `0x78f984` | **CBRANCH** | `` | `(ram, 0x78fabc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1058 | `0x78f984` | **CAST** | `(unique, 0x1000193f, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 1059 | `0x78f988` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1060 | `0x78f988` | **PTRSUB** | `(unique, 0x10000e39, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1061 | `0x78f988` | **PTRSUB** | `(unique, 0x10000e49, 8)` | `(unique, 0x10000e39, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1062 | `0x78f988` | **PTRSUB** | `(unique, 0x10000e59, 8)` | `(unique, 0x10000e49, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1063 | `0x78f988` | **PTRSUB** | `(unique, 0x10000e69, 8)` | `(unique, 0x10000e59, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1064 | `0x78f988` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000e69, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1065 | `0x78f98c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x213, 4)` | Integer subtraction |
| 1066 | `0x78f98c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1067 | `0x78f994` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 1068 | `0x78f994` | **CBRANCH** | `` | `(ram, 0x78fabc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1069 | `0x78f998` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1070 | `0x78f998` | **PTRSUB** | `(unique, 0x10000e81, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1071 | `0x78f998` | **PTRSUB** | `(unique, 0x10000e91, 8)` | `(unique, 0x10000e81, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1072 | `0x78f998` | **PTRSUB** | `(unique, 0x10000ea1, 8)` | `(unique, 0x10000e91, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1073 | `0x78f998` | **PTRSUB** | `(unique, 0x10000eb1, 8)` | `(unique, 0x10000ea1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1074 | `0x78f998` | **PTRSUB** | `(unique, 0x10000ec1, 8)` | `(unique, 0x10000eb1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1075 | `0x78f998` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ec1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1076 | `0x78f99c` | **PTRSUB** | `(unique, 0x10000ed9, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1077 | `0x78f99c` | **PTRSUB** | `(unique, 0x10000ee9, 8)` | `(unique, 0x10000ed9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1078 | `0x78f99c` | **PTRSUB** | `(unique, 0x10000ef9, 8)` | `(unique, 0x10000ee9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1079 | `0x78f99c` | **PTRSUB** | `(unique, 0x10000f09, 8)` | `(unique, 0x10000ef9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1080 | `0x78f99c` | **PTRSUB** | `(unique, 0x10000f19, 8)` | `(unique, 0x10000f09, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1081 | `0x78f99c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000f19, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1082 | `0x78f9a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1083 | `0x78f9ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1084 | `0x78f9b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1085 | `0x78f9b0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000181a, 8), (unique, 0x10001822, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1086 | `0x78f9b0` | **COPY** | `(unique, 0x1000181a, 8)` | `(unique, 0x10001940, 8)` | Direct copy/assignment of a value |
| 1087 | `0x78f9b0` | **COPY** | `(unique, 0x10001822, 8)` | `(unique, 0x10001948, 8)` | Direct copy/assignment of a value |
| 1088 | `0x78f9b0` | **CAST** | `(unique, 0x10001940, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1089 | `0x78f9b0` | **CAST** | `(unique, 0x10001948, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1090 | `0x78f9b8` | **LOAD** | `(unique, 0x10000739, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 1091 | `0x78f9dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ed20, 8), (unique, 0x10000791, 8), (unique, 0x10001950, 12)...` | Direct function call |
| 1092 | `0x78f9dc` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x78f9dc` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x78f9dc` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x78f9dc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x78f9dc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x78f9dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x78f9dc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x78f9dc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x78f9dc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x78f9dc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x78f9dc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x78f9dc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x78f9dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x78f9dc` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x78f9dc` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x78f9dc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x78f9dc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x78f9dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x78f9dc` | **PTRSUB** | `(unique, 0x10000791, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1111 | `0x78f9dc` | **CAST** | `(unique, 0x10001950, 12)` | `(unique, 0x10000739, 12)` | Type cast without changing bit representation |
| 1112 | `0x78f9e4` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x1000195c, 4)` | Bitwise NOT (one's complement) |
| 1113 | `0x78f9e4` | **CAST** | `(unique, 0x1000195c, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 1114 | `0x78f9e8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1115 | `0x78f9ec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1116 | `0x78f9ec` | **CBRANCH** | `` | `(ram, 0x78fabc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1117 | `0x78f9f0` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 1118 | `0x78f9f0` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1119 | `0x78f9f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1120 | `0x78f9f4` | **PTRSUB** | `(unique, 0x10000799, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1121 | `0x78f9f4` | **PTRSUB** | `(unique, 0x10001571, 8)` | `(unique, 0x10000799, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 1122 | `0x78f9f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001571, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1123 | `0x78f9f8` | **INT_RIGHT** | `(unique, 0x1000061f, 4)` | `(unique, 0x10001960, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 1124 | `0x78f9f8` | **INT_ZEXT** | `(unique, 0x100017bd, 8)` | `(unique, 0x1000061f, 4)` | Zero-extend integer to a larger bit-width |
| 1125 | `0x78f9f8` | **INT_ZEXT** | `(unique, 0x100017c5, 8)` | `(unique, 0x1000061f, 4)` | Zero-extend integer to a larger bit-width |
| 1126 | `0x78f9f8` | **CAST** | `(unique, 0x10001960, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 1127 | `0x78fa04` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10001964, 8)` | Load value from memory address |
| 1128 | `0x78fa04` | **PTRADD** | `(unique, 0x100016f1, 8)` | `(register, 0x4040, 8), (unique, 0x100017bd, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1129 | `0x78fa04` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100016f1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1130 | `0x78fa04` | **CAST** | `(unique, 0x10001964, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1131 | `0x78fa08` | **INT_AND** | `(unique, 0x10000714, 2)` | `(unique, 0x4a500, 2), (const, 0xf, 2)` | Bitwise AND |
| 1132 | `0x78fa0c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000714, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1133 | `0x78fa0c` | **CBRANCH** | `` | `(ram, 0x78fabc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1134 | `0x78fa14` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 1135 | `0x78fa1c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1136 | `0x78fa1c` | **PTRSUB** | `(unique, 0x100007b9, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1137 | `0x78fa1c` | **PTRSUB** | `(unique, 0x10001591, 8)` | `(unique, 0x100007b9, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 1138 | `0x78fa1c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001591, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1139 | `0x78fa20` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1140 | `0x78fa20` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 1141 | `0x78fa20` | **PTRADD** | `(unique, 0x10001709, 8)` | `(register, 0x4040, 8), (unique, 0x100017c5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1142 | `0x78fa20` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001709, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1143 | `0x78fa24` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1144 | `0x78fa24` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1145 | `0x78fa28` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 1146 | `0x78fa28` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1147 | `0x78fa2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1148 | `0x78fa2c` | **PTRSUB** | `(unique, 0x100007a9, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1149 | `0x78fa2c` | **PTRSUB** | `(unique, 0x100015b1, 8)` | `(unique, 0x100007a9, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 1150 | `0x78fa2c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100015b1, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1151 | `0x78fa30` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1152 | `0x78fa30` | **CBRANCH** | `` | `(ram, 0x78fabc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1153 | `0x78fa44` | **CALL** | `` | `(ram, 0x31d660, 8), (unique, 0x10001974, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 1154 | `0x78fa44` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x78fa44` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x78fa44` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x78fa44` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x78fa44` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x78fa44` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x78fa44` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x78fa44` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x78fa44` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x78fa44` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x78fa44` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x78fa44` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x78fa44` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x78fa44` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x78fa44` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x78fa44` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x78fa44` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x78fa44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x78fa44` | **CAST** | `(unique, 0x10001974, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 1173 | `0x78fa48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1174 | `0x78fa48` | **PTRSUB** | `(unique, 0x10000f51, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1175 | `0x78fa48` | **PTRSUB** | `(unique, 0x10000f61, 8)` | `(unique, 0x10000f51, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1176 | `0x78fa48` | **PTRSUB** | `(unique, 0x10000f71, 8)` | `(unique, 0x10000f61, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1177 | `0x78fa48` | **PTRSUB** | `(unique, 0x10000f81, 8)` | `(unique, 0x10000f71, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1178 | `0x78fa48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f81, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1179 | `0x78fa4c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1180 | `0x78fa4c` | **PTRSUB** | `(unique, 0x10000f99, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1181 | `0x78fa4c` | **PTRSUB** | `(unique, 0x10000fa9, 8)` | `(unique, 0x10000f99, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1182 | `0x78fa4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000fa9, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1183 | `0x78fa58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x7, 1)` | Store value to memory address |
| 1184 | `0x78fa58` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x78fa58` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x78fa58` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x78fa58` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x78fa58` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x78fa58` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x78fa58` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x78fa58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x78fa58` | **PTRSUB** | `(unique, 0x10000fc1, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1193 | `0x78fa58` | **PTRSUB** | `(unique, 0x10000fd1, 8)` | `(unique, 0x10000fc1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1194 | `0x78fa58` | **PTRSUB** | `(unique, 0x10000fe1, 8)` | `(unique, 0x10000fd1, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1195 | `0x78fa58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000fe1, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1196 | `0x78fa60` | **INT_AND** | `(unique, 0x10000717, 1)` | `(unique, 0x1000197c, 1), (const, 0x7, 1)` | Bitwise AND |
| 1197 | `0x78fa60` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000717, 1), (const, 0x18, 1)` | Bitwise OR |
| 1198 | `0x78fa60` | **CAST** | `(unique, 0x1000197c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1199 | `0x78fa64` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x1000197d, 8), (const, 0x4000000000, 8)` | Bitwise OR |
| 1200 | `0x78fa64` | **CAST** | `(unique, 0x1000197d, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1201 | `0x78fa68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1202 | `0x78fa68` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x78fa68` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x78fa68` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x78fa68` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x78fa68` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x78fa68` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x78fa68` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x78fa68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x78fa68` | **PTRSUB** | `(unique, 0x10000ff9, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1211 | `0x78fa68` | **PTRSUB** | `(unique, 0x10001009, 8)` | `(unique, 0x10000ff9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1212 | `0x78fa68` | **PTRSUB** | `(unique, 0x10001019, 8)` | `(unique, 0x10001009, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1213 | `0x78fa68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001019, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 1214 | `0x78fa6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001721, 8), (register, 0x4000, 4)` | Store value to memory address |
| 1215 | `0x78fa6c` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x78fa6c` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x78fa6c` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x78fa6c` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x78fa6c` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x78fa6c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x78fa6c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x78fa6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x78fa6c` | **PTRSUB** | `(unique, 0x10001031, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1224 | `0x78fa6c` | **PTRSUB** | `(unique, 0x10001041, 8)` | `(unique, 0x10001031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1225 | `0x78fa6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001041, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1226 | `0x78fa6c` | **PTRSUB** | `(unique, 0x10001721, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1227 | `0x78fa70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 1228 | `0x78fa70` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x78fa70` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x78fa70` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x78fa70` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x78fa70` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x78fa70` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x78fa70` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x78fa70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x78fa70` | **PTRSUB** | `(unique, 0x10001059, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1237 | `0x78fa70` | **PTRSUB** | `(unique, 0x10001069, 8)` | `(unique, 0x10001059, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1238 | `0x78fa70` | **PTRSUB** | `(unique, 0x10001079, 8)` | `(unique, 0x10001069, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1239 | `0x78fa70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001079, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1240 | `0x78fa74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10001985, 1)` | Store value to memory address |
| 1241 | `0x78fa74` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x78fa74` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x78fa74` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x78fa74` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x78fa74` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x78fa74` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x78fa74` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x78fa74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x78fa74` | **PTRSUB** | `(unique, 0x10001091, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1250 | `0x78fa74` | **PTRSUB** | `(unique, 0x100010a1, 8)` | `(unique, 0x10001091, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1251 | `0x78fa74` | **PTRSUB** | `(unique, 0x100010b1, 8)` | `(unique, 0x100010a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1252 | `0x78fa74` | **PTRSUB** | `(unique, 0x100010c1, 8)` | `(unique, 0x100010b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1253 | `0x78fa74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100010c1, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1254 | `0x78fa74` | **CAST** | `(unique, 0x10001985, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 1255 | `0x78fa78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001986, 8)` | Store value to memory address |
| 1256 | `0x78fa78` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x78fa78` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x78fa78` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x78fa78` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x78fa78` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x78fa78` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x78fa78` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x78fa78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x78fa78` | **PTRSUB** | `(unique, 0x100010d9, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1265 | `0x78fa78` | **PTRSUB** | `(unique, 0x100010e9, 8)` | `(unique, 0x100010d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1266 | `0x78fa78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010e9, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1267 | `0x78fa78` | **CAST** | `(unique, 0x10001986, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1268 | `0x78fa7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 1269 | `0x78fa7c` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x78fa7c` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x78fa7c` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x78fa7c` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x78fa7c` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x78fa7c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x78fa7c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x78fa7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x78fa7c` | **PTRSUB** | `(unique, 0x10001101, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1278 | `0x78fa7c` | **PTRSUB** | `(unique, 0x10001111, 8)` | `(unique, 0x10001101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1279 | `0x78fa7c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001111, 8), (const, 0x618, 8)` | Pointer subtraction or struct field offset access |
| 1280 | `0x78fa80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1281 | `0x78fa80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 1282 | `0x78fa88` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 1283 | `0x78fa8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 1284 | `0x78fa8c` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x78fa8c` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x78fa8c` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x78fa8c` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x78fa8c` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x78fa8c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x78fa8c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x78fa8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x78fa8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 1293 | `0x78fa90` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x1000198e, 8)` | Direct function call |
| 1294 | `0x78fa90` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x78fa90` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x78fa90` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x78fa90` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x78fa90` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x78fa90` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x78fa90` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x78fa90` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x78fa90` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x78fa90` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x78fa90` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x78fa90` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x78fa90` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x78fa90` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x78fa90` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x78fa90` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x78fa90` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x78fa90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x78fa90` | **CAST** | `(unique, 0x1000198e, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 1313 | `0x78faac` | **CALL** | `` | `(ram, 0x329240, 8), (unique, 0x10001996, 8), (const, 0x4, 4), (const,...` | Direct function call |
| 1314 | `0x78faac` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x78faac` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x78faac` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x78faac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x78faac` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x78faac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x78faac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x78faac` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x78faac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x78faac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x78faac` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x78faac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x78faac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x78faac` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x78faac` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x78faac` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x78faac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x78faac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x78faac` | **CAST** | `(unique, 0x10001996, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 1333 | `0x78fabc` | **MULTIEQUAL** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (ram, 0xda672c, 8), (ram, 0xda672c, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1334 | `0x78fabc` | **MULTIEQUAL** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (ram, 0xda6734, 4), (ram, 0xda6734, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x78fabc` | **MULTIEQUAL** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (ram, 0xda6738, 1), (ram, 0xda6738, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1336 | `0x78fabc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1337 | `0x78fabc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x78fabc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1339 | `0x78fabc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1340 | `0x78fabc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1341 | `0x78fabc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1342 | `0x78fabc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x78fabc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1344 | `0x78fabc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1345 | `0x78fabc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1346 | `0x78fabc` | **MULTIEQUAL** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (ram, 0x9f2eb4, 1), (ram, 0x9f2eb4, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1347 | `0x78fabc` | **MULTIEQUAL** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1348 | `0x78fabc` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1349 | `0x78fabc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1350 | `0x78fabc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1351 | `0x78fac0` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x1000196c, 8)` | Direct function call |
| 1352 | `0x78fac0` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x78fac0` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x78fac0` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x78fac0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x78fac0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x78fac0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x78fac0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x78fac0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x78fac0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x78fac0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x78fac0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x78fac0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x78fac0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x78fac0` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x78fac0` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x78fac0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x78fac0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x78fac0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x78fac0` | **CAST** | `(unique, 0x1000196c, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 1371 | `0x78fac4` | **INT_EQUAL** | `(unique, 0x100015c9, 1)` | `(register, 0x40a0, 4), (const, 0x24c, 4)` | Integer equality comparison (==) |
| 1372 | `0x78fac8` | **CBRANCH** | `` | `(ram, 0x78fbc0, 1), (unique, 0x100015c9, 1)` | Conditional branch based on boolean condition |
| 1373 | `0x78fac8` | **MULTIEQUAL** | `(unique, 0x100015ca, 8)` | `(ram, 0xda672c, 8), (ram, 0xda672c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1374 | `0x78fac8` | **MULTIEQUAL** | `(unique, 0x100015d2, 4)` | `(ram, 0xda6734, 4), (ram, 0xda6734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1375 | `0x78fac8` | **MULTIEQUAL** | `(unique, 0x100015d6, 1)` | `(ram, 0xda6738, 1), (ram, 0xda6738, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1376 | `0x78fac8` | **MULTIEQUAL** | `(unique, 0x100015d7, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1377 | `0x78fac8` | **MULTIEQUAL** | `(unique, 0x100015db, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1378 | `0x78fac8` | **MULTIEQUAL** | `(unique, 0x100015df, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1379 | `0x78fac8` | **MULTIEQUAL** | `(unique, 0x100015e3, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1380 | `0x78fac8` | **MULTIEQUAL** | `(unique, 0x100015e7, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1381 | `0x78fac8` | **MULTIEQUAL** | `(unique, 0x100015eb, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1382 | `0x78fac8` | **MULTIEQUAL** | `(unique, 0x100015ef, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1383 | `0x78fac8` | **MULTIEQUAL** | `(unique, 0x100015f3, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1384 | `0x78fac8` | **MULTIEQUAL** | `(unique, 0x100015f7, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1385 | `0x78fac8` | **MULTIEQUAL** | `(unique, 0x100015fb, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1386 | `0x78fac8` | **MULTIEQUAL** | `(unique, 0x10001603, 1)` | `(ram, 0x9f2eb4, 1), (ram, 0x9f2eb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1387 | `0x78fac8` | **MULTIEQUAL** | `(unique, 0x10001604, 4)` | `(ram, 0xa7682c, 4), (ram, 0xa7682c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1388 | `0x78fac8` | **MULTIEQUAL** | `(unique, 0x10001608, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1389 | `0x78fac8` | **MULTIEQUAL** | `(unique, 0x10001609, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1390 | `0x78fac8` | **MULTIEQUAL** | `(unique, 0x10001611, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1391 | `0x78facc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10001139, 8)` | Load value from memory address |
| 1392 | `0x78facc` | **PTRSUB** | `(unique, 0x10001139, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1393 | `0x78fad0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x24c, 2)` | Integer equality comparison (==) |
| 1394 | `0x78fad4` | **CBRANCH** | `` | `(ram, 0x78fbc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1395 | `0x78fadc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10001603, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1396 | `0x78fae0` | **CBRANCH** | `` | `(ram, 0x78fbc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1397 | `0x78fae4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1398 | `0x78fae4` | **PTRSUB** | `(unique, 0x10001141, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1399 | `0x78fae4` | **PTRSUB** | `(unique, 0x10001151, 8)` | `(unique, 0x10001141, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1400 | `0x78fae4` | **PTRSUB** | `(unique, 0x10001161, 8)` | `(unique, 0x10001151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1401 | `0x78fae4` | **PTRSUB** | `(unique, 0x10001171, 8)` | `(unique, 0x10001161, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1402 | `0x78fae4` | **PTRSUB** | `(unique, 0x10001181, 8)` | `(unique, 0x10001171, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1403 | `0x78fae4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001181, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1404 | `0x78fae8` | **PTRSUB** | `(unique, 0x10001199, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1405 | `0x78fae8` | **PTRSUB** | `(unique, 0x100011a9, 8)` | `(unique, 0x10001199, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1406 | `0x78fae8` | **PTRSUB** | `(unique, 0x100011b9, 8)` | `(unique, 0x100011a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1407 | `0x78fae8` | **PTRSUB** | `(unique, 0x100011c9, 8)` | `(unique, 0x100011b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1408 | `0x78fae8` | **PTRSUB** | `(unique, 0x100011d9, 8)` | `(unique, 0x100011c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1409 | `0x78fae8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100011d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1410 | `0x78faf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1411 | `0x78faf8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1412 | `0x78fafc` | **LOAD** | `(unique, 0x100003ab, 4)` | `(const, 0x1b1, 4), (unique, 0x100011f9, 8)` | Load value from memory address |
| 1413 | `0x78fafc` | **LOAD** | `(unique, 0x100004c7, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1414 | `0x78fafc` | **PTRSUB** | `(unique, 0x100011f9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1415 | `0x78fafc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1416 | `0x78fb00` | **LOAD** | `(unique, 0x10000579, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1417 | `0x78fb00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1418 | `0x78fb04` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1419 | `0x78fb04` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000180a, 8), (unique, 0x10001812, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1420 | `0x78fb04` | **COPY** | `(unique, 0x1000180a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1421 | `0x78fb04` | **COPY** | `(unique, 0x10001812, 8)` | `(unique, 0x1000199e, 8)` | Direct copy/assignment of a value |
| 1422 | `0x78fb04` | **CAST** | `(unique, 0x1000199e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1423 | `0x78fb08` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10001755, 8)` | Load value from memory address |
| 1424 | `0x78fb08` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1425 | `0x78fb08` | **PTRSUB** | `(unique, 0x10001211, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1426 | `0x78fb08` | **PTRSUB** | `(unique, 0x10001219, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1427 | `0x78fb08` | **PTRSUB** | `(unique, 0x10001229, 8)` | `(unique, 0x10001219, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1428 | `0x78fb08` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001229, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1429 | `0x78fb08` | **PTRSUB** | `(unique, 0x10001729, 8)` | `(unique, 0x10001211, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1430 | `0x78fb08` | **PTRSUB** | `(unique, 0x10001755, 8)` | `(unique, 0x10001729, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1431 | `0x78fb0c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1432 | `0x78fb0c` | **PTRSUB** | `(unique, 0x10001241, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1433 | `0x78fb0c` | **PTRSUB** | `(unique, 0x10001251, 8)` | `(unique, 0x10001241, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1434 | `0x78fb0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001251, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1435 | `0x78fb14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 1436 | `0x78fb18` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x100003ab, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 1437 | `0x78fb18` | **FLOAT_SUB** | `(unique, 0x100003af, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1438 | `0x78fb1c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x100004c7, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 1439 | `0x78fb1c` | **FLOAT_SUB** | `(unique, 0x100004cb, 4)` | `(register, 0x5080, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1440 | `0x78fb20` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x10000579, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 1441 | `0x78fb20` | **FLOAT_SUB** | `(unique, 0x1000057d, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1442 | `0x78fb30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329540, 8), (const, 0x4, 4), (const, 0xa8, 4), (unique, 0x237...` | Direct function call |
| 1443 | `0x78fb30` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(unique, 0x100015ca, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x78fb30` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(unique, 0x100015d2, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x78fb30` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(unique, 0x100015d6, 1), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x78fb30` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x100015d7, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x78fb30` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x100015db, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x78fb30` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x100015df, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x78fb30` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x100015e3, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x78fb30` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x100015e7, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x78fb30` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x100015eb, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x78fb30` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100003af, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x78fb30` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x100004cb, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x78fb30` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x1000057d, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x78fb30` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x100015fb, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x78fb30` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(unique, 0x10001603, 1), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x78fb30` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(unique, 0x10001604, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x78fb30` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(unique, 0x10001608, 1), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x78fb30` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x10001609, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x78fb30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10001611, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x78fb38` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1462 | `0x78fb38` | **CBRANCH** | `` | `(ram, 0x78fbc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1463 | `0x78fb48` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100006d8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1464 | `0x78fb48` | **CBRANCH** | `` | `(ram, 0x78fb80, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1465 | `0x78fb48` | **INT_AND** | `(unique, 0x100006d8, 1)` | `(ram, 0xda6738, 1), (const, 0x1, 1)` | Bitwise AND |
| 1466 | `0x78fb54` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000801, 8)` | Direct function call |
| 1467 | `0x78fb54` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x78fb54` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x78fb54` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x78fb54` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x78fb54` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x78fb54` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x78fb54` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x78fb54` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x78fb54` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x78fb54` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x78fb54` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x78fb54` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x78fb54` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x78fb54` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x78fb54` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x78fb54` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x78fb54` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x78fb54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x78fb54` | **PTRSUB** | `(unique, 0x10000801, 8)` | `(const, 0x0, 8), (const, 0xda6738, 8)` | Pointer subtraction or struct field offset access |
| 1486 | `0x78fb58` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1487 | `0x78fb58` | **CBRANCH** | `` | `(ram, 0x78fb80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1488 | `0x78fb74` | **PIECE** | `(ram, 0xda672c, 8)` | `(ram, 0xda6730, 4), (ram, 0xda672c, 4)` | Concatenate two values into a larger one |
| 1489 | `0x78fb74` | **COPY** | `(ram, 0xda672c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1490 | `0x78fb74` | **COPY** | `(ram, 0xda6730, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1491 | `0x78fb78` | **COPY** | `(ram, 0xda6734, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| 1492 | `0x78fb7c` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x10000809, 8)` | Direct function call |
| 1493 | `0x78fb7c` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x78fb7c` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x78fb7c` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x78fb7c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x78fb7c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x78fb7c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x78fb7c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x78fb7c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x78fb7c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x78fb7c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x78fb7c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x78fb7c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x78fb7c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x78fb7c` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x78fb7c` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x78fb7c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x78fb7c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x78fb7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x78fb7c` | **PTRSUB** | `(unique, 0x10000809, 8)` | `(const, 0x0, 8), (const, 0xda6738, 8)` | Pointer subtraction or struct field offset access |
| 1512 | `0x78fb80` | **MULTIEQUAL** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (ram, 0xda672c, 8), (ram, 0xda672c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1513 | `0x78fb80` | **MULTIEQUAL** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (ram, 0xda6734, 4), (ram, 0xda6734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1514 | `0x78fb80` | **MULTIEQUAL** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (ram, 0xda6738, 1), (ram, 0xda6738, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1515 | `0x78fb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1516 | `0x78fb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1517 | `0x78fb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1518 | `0x78fb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1519 | `0x78fb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1520 | `0x78fb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1521 | `0x78fb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1522 | `0x78fb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1523 | `0x78fb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1524 | `0x78fb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1525 | `0x78fb80` | **MULTIEQUAL** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (ram, 0x9f2eb4, 1), (ram, 0x9f2eb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1526 | `0x78fb80` | **MULTIEQUAL** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa7682c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1527 | `0x78fb80` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1528 | `0x78fb80` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1529 | `0x78fb80` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1530 | `0x78fba4` | **CALL** | `` | `(ram, 0x32d870, 8), (register, 0x4000, 8), (unique, 0x100019a6, 8), (...` | Direct function call |
| 1531 | `0x78fba4` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 1532 | `0x78fba4` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x78fba4` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x78fba4` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x78fba4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x78fba4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x78fba4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x78fba4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x78fba4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x78fba4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x78fba4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x78fba4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x78fba4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x78fba4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x78fba4` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x78fba4` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x78fba4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x78fba4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x78fba4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x78fba4` | **COPY** | `(register, 0x5040, 4)` | `(ram, 0xda6734, 4)` | Direct copy/assignment of a value |
| 1551 | `0x78fba4` | **SUBPIECE** | `(ram, 0xda672c, 4)` | `(ram, 0xda672c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1552 | `0x78fba4` | **SUBPIECE** | `(ram, 0xda6730, 4)` | `(ram, 0xda672c, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1553 | `0x78fba4` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1554 | `0x78fba4` | **COPY** | `(register, 0x5000, 4)` | `(ram, 0xda672c, 4)` | Direct copy/assignment of a value |
| 1555 | `0x78fba4` | **COPY** | `(register, 0x5020, 4)` | `(ram, 0xda6730, 4)` | Direct copy/assignment of a value |
| 1556 | `0x78fba4` | **CAST** | `(unique, 0x100019a6, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 1557 | `0x78fbbc` | **CALL** | `` | `(ram, 0x32b740, 8), (unique, 0x100007c9, 8), (unique, 0x100019ae, 8),...` | Direct function call |
| 1558 | `0x78fbbc` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x78fbbc` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x78fbbc` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x78fbbc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x78fbbc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x78fbbc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x78fbbc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x78fbbc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x78fbbc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x78fbbc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x78fbbc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x78fbbc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x78fbbc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x78fbbc` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x78fbbc` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x78fbbc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x78fbbc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x78fbbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x78fbbc` | **PTRSUB** | `(unique, 0x100007c9, 8)` | `(const, 0x0, 8), (const, 0xaf613c, 8)` | Pointer subtraction or struct field offset access |
| 1577 | `0x78fbbc` | **CAST** | `(unique, 0x100019ae, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1578 | `0x78fbc0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1579 | `0x78fbc0` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x78fbc0` | **MULTIEQUAL** | `(ram, 0xda672c, 8)` | `(unique, 0x100015ca, 8), (unique, 0x100015ca, 8), (ram, 0xda672c, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 1581 | `0x78fbc0` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x78fbc0` | **MULTIEQUAL** | `(ram, 0xda6734, 4)` | `(unique, 0x100015d2, 4), (unique, 0x100015d2, 4), (ram, 0xda6734, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 1583 | `0x78fbc0` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x78fbc0` | **MULTIEQUAL** | `(ram, 0xda6738, 1)` | `(unique, 0x100015d6, 1), (unique, 0x100015d6, 1), (ram, 0xda6738, 1),...` | SSA phi-node: merge values from multiple control-flow paths |
| 1585 | `0x78fbc0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x78fbc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x100015d7, 4), (unique, 0x100015d7, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1587 | `0x78fbc0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x78fbc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x100015db, 4), (unique, 0x100015db, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1589 | `0x78fbc0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x78fbc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x100015df, 4), (unique, 0x100015df, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1591 | `0x78fbc0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x78fbc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x100015e3, 4), (unique, 0x100015e3, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1593 | `0x78fbc0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x78fbc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x100015e7, 4), (unique, 0x100015e7, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1595 | `0x78fbc0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x78fbc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x100015eb, 4), (unique, 0x100015eb, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1597 | `0x78fbc0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x78fbc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100015ef, 4), (unique, 0x100015ef, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1599 | `0x78fbc0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x78fbc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x100015f3, 4), (unique, 0x100015f3, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1601 | `0x78fbc0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x78fbc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100015f7, 4), (unique, 0x100015f7, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1603 | `0x78fbc0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x78fbc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x100015fb, 8), (unique, 0x100015fb, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x78fbc0` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x78fbc0` | **MULTIEQUAL** | `(ram, 0x9f2eb4, 1)` | `(unique, 0x10001603, 1), (unique, 0x10001603, 1), (ram, 0x9f2eb4, 1),...` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x78fbc0` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x78fbc0` | **MULTIEQUAL** | `(ram, 0xa7682c, 4)` | `(unique, 0x10001604, 4), (unique, 0x10001604, 4), (ram, 0xa7682c, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 1609 | `0x78fbc0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x78fbc0` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(unique, 0x10001608, 1), (unique, 0x10001608, 1), (ram, 0xcbbc1a, 1),...` | SSA phi-node: merge values from multiple control-flow paths |
| 1611 | `0x78fbc0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x78fbc0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x10001609, 8), (unique, 0x10001609, 8), (ram, 0xcc3bc0, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 1613 | `0x78fbc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x78fbc0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10001611, 4), (unique, 0x10001611, 4), (ram, 0xcdc558, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 1615 | `0x78fbd4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1616 | `0x78fbd8` | **INT2FLOAT** | `(unique, 0x100003bb, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 1617 | `0x78fbdc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1618 | `0x78fbdc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 1619 | `0x78fbe0` | **FLOAT_MULT** | `(unique, 0x100003bf, 4)` | `(unique, 0x100003bb, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 1620 | `0x78fbe4` | **FLOAT_MULT** | `(unique, 0x100003c3, 4)` | `(unique, 0x100003bf, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 1621 | `0x78fbe8` | **TRUNC** | `(register, 0x4048, 4)` | `(unique, 0x100003c3, 4)` | P-code operation |
| 1622 | `0x78fbec` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1623 | `0x78fbf0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4048, 4), (unique, 0x100019b6, 4)` | Signed integer less-than (<) |
| 1624 | `0x78fbf0` | **CBRANCH** | `` | `(ram, 0x78fbfc, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1625 | `0x78fbf0` | **CAST** | `(unique, 0x100019b6, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 1626 | `0x78fbf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 1627 | `0x78fbf8` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x78fbf8` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x78fbf8` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x78fbf8` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x78fbf8` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x78fbf8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x78fbf8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x78fbf8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x78fbf8` | **PTRSUB** | `(unique, 0x10001279, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1636 | `0x78fbf8` | **PTRSUB** | `(unique, 0x10001289, 8)` | `(unique, 0x10001279, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1637 | `0x78fbf8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001289, 8), (const, 0x59c, 8)` | Pointer subtraction or struct field offset access |
| 1638 | `0x78fbfc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1639 | `0x78fbfc` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x78fbfc` | **MULTIEQUAL** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (ram, 0xda672c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1641 | `0x78fbfc` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x78fbfc` | **MULTIEQUAL** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (ram, 0xda6734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1643 | `0x78fbfc` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x78fbfc` | **MULTIEQUAL** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (ram, 0xda6738, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1645 | `0x78fbfc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x78fbfc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x78fbfc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x78fbfc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x78fbfc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x78fbfc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x78fbfc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x78fbfc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x78fbfc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x78fbfc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x78fbfc` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x78fbfc` | **MULTIEQUAL** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (ram, 0x9f2eb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1657 | `0x78fbfc` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x78fbfc` | **MULTIEQUAL** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (ram, 0xa7682c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1659 | `0x78fbfc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x78fbfc` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1661 | `0x78fbfc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x78fbfc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1663 | `0x78fbfc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x78fbfc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1665 | `0x78fc00` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1666 | `0x78fc04` | **INT2FLOAT** | `(unique, 0x100003c7, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 1667 | `0x78fc08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1668 | `0x78fc08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1669 | `0x78fc0c` | **FLOAT_MULT** | `(unique, 0x100003cb, 4)` | `(unique, 0x100003c7, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 1670 | `0x78fc10` | **FLOAT_MULT** | `(unique, 0x100003cf, 4)` | `(unique, 0x100003cb, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 1671 | `0x78fc14` | **TRUNC** | `(register, 0x4048, 4)` | `(unique, 0x100003cf, 4)` | P-code operation |
| 1672 | `0x78fc18` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1673 | `0x78fc1c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4048, 4), (unique, 0x100019ba, 4)` | Signed integer less-than (<) |
| 1674 | `0x78fc1c` | **CBRANCH** | `` | `(ram, 0x78fc28, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1675 | `0x78fc1c` | **CAST** | `(unique, 0x100019ba, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 1676 | `0x78fc24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 1677 | `0x78fc24` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x78fc24` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x78fc24` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x78fc24` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x78fc24` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x78fc24` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x78fc24` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x78fc24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x78fc24` | **PTRSUB** | `(unique, 0x100012a9, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1686 | `0x78fc24` | **PTRSUB** | `(unique, 0x100012b9, 8)` | `(unique, 0x100012a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1687 | `0x78fc24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012b9, 8), (const, 0x684, 8)` | Pointer subtraction or struct field offset access |
| 1688 | `0x78fc28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1689 | `0x78fc28` | **MULTIEQUAL** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (ram, 0xda672c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1690 | `0x78fc28` | **MULTIEQUAL** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (ram, 0xda6734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1691 | `0x78fc28` | **MULTIEQUAL** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (ram, 0xda6738, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1692 | `0x78fc28` | **MULTIEQUAL** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (ram, 0x9f2eb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1693 | `0x78fc28` | **MULTIEQUAL** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (ram, 0xa7682c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1694 | `0x78fc28` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1695 | `0x78fc28` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1696 | `0x78fc28` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1697 | `0x78fc28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1698 | `0x78fc2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 1699 | `0x78fc30` | **CBRANCH** | `` | `(ram, 0x78fc50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1700 | `0x78fc34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1701 | `0x78fc34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1702 | `0x78fc38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 1703 | `0x78fc3c` | **CBRANCH** | `` | `(ram, 0x78fc50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1704 | `0x78fc40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 1705 | `0x78fc40` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x78fc40` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x78fc40` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x78fc40` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x78fc40` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x78fc40` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x78fc40` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x78fc40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x78fc40` | **PTRSUB** | `(unique, 0x100012e1, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1714 | `0x78fc40` | **PTRSUB** | `(unique, 0x100012f1, 8)` | `(unique, 0x100012e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1715 | `0x78fc40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100012f1, 8), (const, 0x574, 8)` | Pointer subtraction or struct field offset access |
| 1716 | `0x78fc44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1717 | `0x78fc44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1718 | `0x78fc48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 1719 | `0x78fc48` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x78fc48` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x78fc48` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x78fc48` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x78fc48` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x78fc48` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x78fc48` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x78fc48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x78fc48` | **PTRSUB** | `(unique, 0x10001311, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1728 | `0x78fc48` | **PTRSUB** | `(unique, 0x10001321, 8)` | `(unique, 0x10001311, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1729 | `0x78fc48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001321, 8), (const, 0x575, 8)` | Pointer subtraction or struct field offset access |
| 1730 | `0x78fc4c` | **BRANCH** | `` | `(ram, 0x78fc6c, 1)` | Unconditional jump to target address |
| 1731 | `0x78fc50` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10001339, 8)` | Load value from memory address |
| 1732 | `0x78fc50` | **PTRSUB** | `(unique, 0x10001339, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1733 | `0x78fc58` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Signed integer less-than (<) |
| 1734 | `0x78fc58` | **CBRANCH** | `` | `(ram, 0x78fc6c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1735 | `0x78fc5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1736 | `0x78fc5c` | **PTRSUB** | `(unique, 0x10001341, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1737 | `0x78fc5c` | **PTRSUB** | `(unique, 0x10001351, 8)` | `(unique, 0x10001341, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1738 | `0x78fc5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001351, 8), (const, 0x574, 8)` | Pointer subtraction or struct field offset access |
| 1739 | `0x78fc60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 1740 | `0x78fc60` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x78fc60` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x78fc60` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x78fc60` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x78fc60` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x78fc60` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x78fc60` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x78fc60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x78fc60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1749 | `0x78fc64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1750 | `0x78fc64` | **PTRSUB** | `(unique, 0x10001371, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1751 | `0x78fc64` | **PTRSUB** | `(unique, 0x10001381, 8)` | `(unique, 0x10001371, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1752 | `0x78fc64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001381, 8), (const, 0x575, 8)` | Pointer subtraction or struct field offset access |
| 1753 | `0x78fc68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 1754 | `0x78fc68` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x78fc68` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x78fc68` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x78fc68` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x78fc68` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x78fc68` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x78fc68` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x78fc68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x78fc68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1763 | `0x78fc6c` | **LOAD** | `(unique, 0x100019be, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1764 | `0x78fc6c` | **MULTIEQUAL** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (ram, 0xda672c, 8), (ram, 0xda672c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1765 | `0x78fc6c` | **MULTIEQUAL** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (ram, 0xda6734, 4), (ram, 0xda6734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1766 | `0x78fc6c` | **MULTIEQUAL** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (ram, 0xda6738, 1), (ram, 0xda6738, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1767 | `0x78fc6c` | **MULTIEQUAL** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (ram, 0x9f2eb4, 1), (ram, 0x9f2eb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1768 | `0x78fc6c` | **MULTIEQUAL** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa7682c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1769 | `0x78fc6c` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1770 | `0x78fc6c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1771 | `0x78fc6c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1772 | `0x78fc6c` | **PTRSUB** | `(unique, 0x100013a1, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1773 | `0x78fc6c` | **PTRSUB** | `(unique, 0x100013b1, 8)` | `(unique, 0x100013a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1774 | `0x78fc6c` | **PTRSUB** | `(unique, 0x100013c1, 8)` | `(unique, 0x100013b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1775 | `0x78fc6c` | **PTRSUB** | `(unique, 0x100013d1, 8)` | `(unique, 0x100013c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1776 | `0x78fc6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100013d1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1777 | `0x78fc6c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100019be, 8)` | Type cast without changing bit representation |
| 1778 | `0x78fc74` | **CALL** | `` | `(ram, 0x320650, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 1779 | `0x78fc74` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x78fc74` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x78fc74` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x78fc74` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x78fc74` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x78fc74` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x78fc74` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x78fc74` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x78fc74` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x78fc74` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x78fc74` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x78fc74` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x78fc74` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x78fc74` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x78fc74` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x78fc74` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x78fc74` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x78fc74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x78fc98` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100013e9, 8)` | Load value from memory address |
| 1798 | `0x78fc98` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 1799 | `0x78fc98` | **PTRSUB** | `(unique, 0x100013e9, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1800 | `0x78fc98` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1801 | `0x78fc9c` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100019c6, 8), (unique, 0x100019ce, 8)` | Integer subtraction |
| 1802 | `0x78fc9c` | **CAST** | `(unique, 0x100019c6, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 1803 | `0x78fc9c` | **CAST** | `(unique, 0x100019ce, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 1804 | `0x78fca0` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 1805 | `0x78fca4` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x10000677, 4), (const, 0xaec02945, 4)` | Integer multiplication |
| 1806 | `0x78fca8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 1807 | `0x78fca8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1808 | `0x78fca8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1809 | `0x78fca8` | **SUBPIECE** | `(unique, 0x10000677, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1810 | `0x78fcac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1811 | `0x78fcac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 1812 | `0x78fcb0` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x10000745, 2), (unique, 0x10000747, 2)` | Bitwise OR |
| 1813 | `0x78fcb0` | **INT_MULT** | `(unique, 0x10000747, 2)` | `(unique, 0x10000749, 2), (const, 0x4500, 2)` | Integer multiplication |
| 1814 | `0x78fcb4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 1815 | `0x78fcb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1816 | `0x78fcb8` | **INT_ZEXT** | `(unique, 0x10000745, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1817 | `0x78fcb8` | **SUBPIECE** | `(unique, 0x10000749, 2)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1818 | `0x78fcb8` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x78fcb8` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x78fcb8` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x78fcb8` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x78fcb8` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x78fcb8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x78fcb8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x78fcb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x78fcb8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1827 | `0x78fcbc` | **CBRANCH** | `` | `(ram, 0x78fcc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1828 | `0x78fcbc` | **COPY** | `(unique, 0x1000182e, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1829 | `0x78fcc0` | **INT_SUB** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer subtraction |
| 1830 | `0x78fcc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1831 | `0x78fcc4` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x78fcc4` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x78fcc4` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x78fcc4` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x78fcc4` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x78fcc4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x78fcc4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x78fcc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x78fcc4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 1840 | `0x78fcc4` | **COPY** | `(unique, 0x10001832, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1841 | `0x78fcdc` | **LOAD** | `(unique, 0x10000361, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1842 | `0x78fcdc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1843 | `0x78fce0` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 1844 | `0x78fce0` | **PTRSUB** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1845 | `0x78fcf0` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 1846 | `0x78fcf0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bf00, 2)` | Sign-extend integer to a larger bit-width |
| 1847 | `0x78fcf4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1848 | `0x78fd0c` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 1849 | `0x78fd0c` | **PTRSUB** | `(register, 0x40d0, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 1850 | `0x78fd10` | **INT2FLOAT** | `(unique, 0x100003d7, 4)` | `(unique, 0x100002ad, 4)` | P-code operation |
| 1851 | `0x78fd10` | **INT_SEXT** | `(unique, 0x100002ad, 4)` | `(unique, 0x10000361, 2)` | Sign-extend integer to a larger bit-width |
| 1852 | `0x78fd14` | **FLOAT_MULT** | `(unique, 0x100003db, 4)` | `(unique, 0x100003d7, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1853 | `0x78fd20` | **FLOAT_ADD** | `(unique, 0x100003df, 4)` | `(unique, 0x100003db, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 1854 | `0x78fd24` | **INT2FLOAT** | `(unique, 0x10000591, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 1855 | `0x78fd24` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bf00, 2)` | Sign-extend integer to a larger bit-width |
| 1856 | `0x78fd28` | **FLOAT_LESS** | `(unique, 0x4400, 1)` | `(const, 0xc2c80000, 4), (unique, 0x100003db, 4)` | Floating-point less-than |
| 1857 | `0x78fd28` | **CBRANCH** | `` | `(ram, 0x78fd2c, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 1858 | `0x78fd28` | **COPY** | `(register, 0x5000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1859 | `0x78fd28` | **COPY** | `(register, 0x5001, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1860 | `0x78fd28` | **COPY** | `(register, 0x5002, 2)` | `(const, 0x447a, 2)` | Direct copy/assignment of a value |
| 1861 | `0x78fd28` | **SUBPIECE** | `(register, 0x5000, 1)` | `(unique, 0x100003df, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1862 | `0x78fd28` | **SUBPIECE** | `(register, 0x5001, 1)` | `(unique, 0x100017cd, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1863 | `0x78fd28` | **SUBPIECE** | `(register, 0x5002, 2)` | `(unique, 0x100017d1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1864 | `0x78fd28` | **INT_RIGHT** | `(unique, 0x100017cd, 4)` | `(unique, 0x10001868, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1865 | `0x78fd28` | **INT_RIGHT** | `(unique, 0x100017d1, 4)` | `(unique, 0x1000186c, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1866 | `0x78fd28` | **CAST** | `(unique, 0x10001868, 4)` | `(unique, 0x100003df, 4)` | Type cast without changing bit representation |
| 1867 | `0x78fd28` | **CAST** | `(unique, 0x1000186c, 4)` | `(unique, 0x100003df, 4)` | Type cast without changing bit representation |
| 1868 | `0x78fd2c` | **FLOAT_MULT** | `(unique, 0x100004db, 4)` | `(unique, 0x10000591, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1869 | `0x78fd2c` | **MULTIEQUAL** | `(register, 0x5000, 1)` | `(register, 0x5000, 1), (register, 0x5000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1870 | `0x78fd2c` | **MULTIEQUAL** | `(register, 0x5001, 1)` | `(register, 0x5001, 1), (register, 0x5001, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1871 | `0x78fd2c` | **MULTIEQUAL** | `(register, 0x5002, 2)` | `(register, 0x5002, 2), (register, 0x5002, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1872 | `0x78fd34` | **PIECE** | `(unique, 0x100002e1, 2)` | `(register, 0x5001, 1), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 1873 | `0x78fd34` | **PIECE** | `(unique, 0x10001870, 4)` | `(register, 0x5002, 2), (unique, 0x100002e1, 2)` | Concatenate two values into a larger one |
| 1874 | `0x78fd34` | **CAST** | `(unique, 0x100002dd, 4)` | `(unique, 0x10001870, 4)` | Type cast without changing bit representation |
| 1875 | `0x78fd3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 1876 | `0x78fd40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 1877 | `0x78fd44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1878 | `0x78fd64` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (unique, 0x23700, 8), (const, 0xc47a0000, 4), (un...` | Direct function call |
| 1879 | `0x78fd64` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x78fd64` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x78fd64` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x78fd64` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x78fd64` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x78fd64` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x78fd64` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x78fd64` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5060, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x78fd64` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x100004db, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x78fd64` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x100002dd, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x78fd64` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x78fd64` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x78fd64` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x78fd64` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x78fd64` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x78fd64` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x78fd64` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x78fd64` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x78fd64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x78fd64` | **COPY** | `(unique, 0x10001806, 4)` | `(stack, 0xffffffffffffff40, 4)` | Direct copy/assignment of a value |
| 1899 | `0x78fd68` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1900 | `0x78fd68` | **CBRANCH** | `` | `(ram, 0x78f724, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1901 | `0x78fd80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 1902 | `0x78fd84` | **PTRADD** | `(unique, 0x10001449, 8)` | `(register, 0x4000, 8), (const, 0xfffffffffff92ec2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1903 | `0x78fd84` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10001449, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1904 | `0x78fd88` | **INT_RIGHT** | `(register, 0x4008, 8)` | `(unique, 0x10001874, 8), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 1905 | `0x78fd88` | **CAST** | `(unique, 0x10001874, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1906 | `0x78fd8c` | **CALL** | `` | `(ram, 0x78f2ec, 8), (unique, 0x100007f9, 8), (register, 0x4008, 4), (...` | Direct function call |
| 1907 | `0x78fd8c` | **SUBPIECE** | `(register, 0x4008, 4)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1908 | `0x78fd8c` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x78fd8c` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x78fd8c` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x78fd8c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x78fd8c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x78fd8c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x78fd8c` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x78fd8c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x78fd8c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x78fd8c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x78fd8c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x78fd8c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x78fd8c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x78fd8c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x78fd8c` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x78fd8c` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x78fd8c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x78fd8c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x78fd8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x78fd8c` | **PTRSUB** | `(unique, 0x100007f9, 8)` | `(const, 0x0, 8), (const, 0xda6638, 8)` | Pointer subtraction or struct field offset access |
| 1928 | `0x78fd8c` | **CAST** | `(unique, 0x1000187c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1929 | `0x78fd90` | **SUBPIECE** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1930 | `0x78fd94` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1931 | `0x78fd94` | **CBRANCH** | `` | `(ram, 0x78fdb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1932 | `0x78fda0` | **LOAD** | `(unique, 0x10001884, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1933 | `0x78fda0` | **PTRSUB** | `(unique, 0x100007e1, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 1934 | `0x78fda0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100007e1, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1935 | `0x78fda0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001884, 8)` | Type cast without changing bit representation |
| 1936 | `0x78fda4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1937 | `0x78fda4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 1938 | `0x78fda8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1939 | `0x78fda8` | **CBRANCH** | `` | `(ram, 0x78fdb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1940 | `0x78fdac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 1941 | `0x78fdb0` | **CALL** | `` | `(ram, 0x32dc10, 8), (register, 0x4000, 8), (unique, 0x1000188c, 8)` | Direct function call |
| 1942 | `0x78fdb0` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x78fdb0` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x78fdb0` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x78fdb0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x78fdb0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x78fdb0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x78fdb0` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x78fdb0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x78fdb0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x78fdb0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x78fdb0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x78fdb0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x78fdb0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x78fdb0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x78fdb0` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x78fdb0` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x78fdb0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x78fdb0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x78fdb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x78fdb0` | **CAST** | `(unique, 0x1000188c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1962 | `0x78fdb4` | **MULTIEQUAL** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (ram, 0xda672c, 8), (ram, 0xda672c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1963 | `0x78fdb4` | **MULTIEQUAL** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (ram, 0xda6734, 4), (ram, 0xda6734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1964 | `0x78fdb4` | **MULTIEQUAL** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (ram, 0xda6738, 1), (ram, 0xda6738, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1965 | `0x78fdb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1966 | `0x78fdb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1967 | `0x78fdb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1968 | `0x78fdb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (stack, 0xffffffffffffff5d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1969 | `0x78fdb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1970 | `0x78fdb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1971 | `0x78fdb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1972 | `0x78fdb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1973 | `0x78fdb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1974 | `0x78fdb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1975 | `0x78fdb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1976 | `0x78fdb4` | **MULTIEQUAL** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (ram, 0x9f2eb4, 1), (ram, 0x9f2eb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1977 | `0x78fdb4` | **MULTIEQUAL** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa7682c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1978 | `0x78fdb4` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1979 | `0x78fdb4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1980 | `0x78fdb4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1981 | `0x78fdbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1982 | `0x78fdbc` | **PTRSUB** | `(unique, 0x100007e9, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 1983 | `0x78fdbc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100007e9, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1984 | `0x78fdc0` | **PTRADD** | `(unique, 0x100017d5, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 1985 | `0x78fdc0` | **PTRSUB** | `(unique, 0x100017dd, 8)` | `(unique, 0x100017d5, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1986 | `0x78fdc0` | **PTRADD** | `(unique, 0x100017e5, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 1987 | `0x78fdc0` | **PTRSUB** | `(unique, 0x100017ed, 8)` | `(unique, 0x100017e5, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 1988 | `0x78fdc0` | **PTRADD** | `(unique, 0x100017f5, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 1989 | `0x78fdc0` | **PTRSUB** | `(unique, 0x100017fd, 8)` | `(unique, 0x100017f5, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 1990 | `0x78fdc0` | **PIECE** | `(unique, 0x48f02, 2)` | `(unique, 0x48f03, 1), (unique, 0x48f02, 1)` | Concatenate two values into a larger one |
| 1991 | `0x78fdc0` | **PIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x48f02, 2), (unique, 0x48f00, 2)` | Concatenate two values into a larger one |
| 1992 | `0x78fdc0` | **LOAD** | `(unique, 0x48f00, 2)` | `(const, 0x1b1, 4), (unique, 0x100017dd, 8)` | Load value from memory address |
| 1993 | `0x78fdc0` | **LOAD** | `(unique, 0x48f02, 1)` | `(const, 0x1b1, 4), (unique, 0x100017ed, 8)` | Load value from memory address |
| 1994 | `0x78fdc0` | **LOAD** | `(unique, 0x48f03, 1)` | `(const, 0x1b1, 4), (unique, 0x100017fd, 8)` | Load value from memory address |
| 1995 | `0x78fde0` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 1996 | `0x78fde8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0xbe0, 8)` | Direct function call |
| 1997 | `0x78fde8` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x78fde8` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x78fde8` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x78fde8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x78fde8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x78fde8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x78fde8` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x78fde8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x78fde8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x78fde8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x78fde8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x78fde8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x78fde8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x78fde8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x78fde8` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x78fde8` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x78fde8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x78fde8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x78fde8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x78fdf8` | **CALL** | `` | `(ram, 0x3313a0, 8), (unique, 0x100018dc, 8), (register, 0x40a0, 4), (...` | Direct function call |
| 2017 | `0x78fdf8` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x78fdf8` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x78fdf8` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x78fdf8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x78fdf8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x78fdf8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x78fdf8` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x78fdf8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x78fdf8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x78fdf8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x78fdf8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x78fdf8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x78fdf8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x78fdf8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x78fdf8` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x78fdf8` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x78fdf8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x78fdf8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x78fdf8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x78fdf8` | **CAST** | `(unique, 0x100018dc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2037 | `0x78fdfc` | **BRANCH** | `` | `(ram, 0x78feec, 1)` | Unconditional jump to target address |
| 2038 | `0x78fe04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0xc00, 8)` | Direct function call |
| 2039 | `0x78fe04` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x78fe04` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x78fe04` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x78fe04` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x78fe04` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x78fe04` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x78fe04` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x78fe04` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x78fe04` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x78fe04` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x78fe04` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x78fe04` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x78fe04` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x78fe04` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x78fe04` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x78fe04` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x78fe04` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x78fe04` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x78fe04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x78fe14` | **CALL** | `` | `(ram, 0x329100, 8), (unique, 0x100018d4, 8), (register, 0x40a0, 4), (...` | Direct function call |
| 2059 | `0x78fe14` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x78fe14` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x78fe14` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x78fe14` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x78fe14` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x78fe14` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x78fe14` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x78fe14` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x78fe14` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x78fe14` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x78fe14` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x78fe14` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x78fe14` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x78fe14` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x78fe14` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x78fe14` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x78fe14` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x78fe14` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x78fe14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x78fe14` | **CAST** | `(unique, 0x100018d4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2079 | `0x78fe18` | **BRANCH** | `` | `(ram, 0x78feec, 1)` | Unconditional jump to target address |
| 2080 | `0x78fe20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0xc60, 8)` | Direct function call |
| 2081 | `0x78fe20` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x78fe20` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x78fe20` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x78fe20` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x78fe20` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x78fe20` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x78fe20` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x78fe20` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x78fe20` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x78fe20` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x78fe20` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x78fe20` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x78fe20` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x78fe20` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x78fe20` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x78fe20` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x78fe20` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x78fe20` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x78fe20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x78fe30` | **CALL** | `` | `(ram, 0x31c800, 8), (unique, 0x100018cc, 8), (register, 0x40a0, 4), (...` | Direct function call |
| 2101 | `0x78fe30` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x78fe30` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x78fe30` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x78fe30` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x78fe30` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x78fe30` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x78fe30` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x78fe30` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x78fe30` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x78fe30` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x78fe30` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x78fe30` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x78fe30` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x78fe30` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x78fe30` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x78fe30` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x78fe30` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x78fe30` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x78fe30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x78fe30` | **CAST** | `(unique, 0x100018cc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2121 | `0x78fe34` | **BRANCH** | `` | `(ram, 0x78feec, 1)` | Unconditional jump to target address |
| 2122 | `0x78fe3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0xc68, 8)` | Direct function call |
| 2123 | `0x78fe3c` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x78fe3c` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x78fe3c` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x78fe3c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x78fe3c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x78fe3c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x78fe3c` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x78fe3c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x78fe3c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x78fe3c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x78fe3c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x78fe3c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x78fe3c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x78fe3c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x78fe3c` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x78fe3c` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x78fe3c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x78fe3c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x78fe3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x78fe4c` | **CALL** | `` | `(ram, 0x31b6e0, 8), (register, 0x4000, 8), (register, 0x40a0, 4), (co...` | Direct function call |
| 2143 | `0x78fe4c` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x78fe4c` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x78fe4c` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x78fe4c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x78fe4c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x78fe4c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x78fe4c` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x78fe4c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x78fe4c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x78fe4c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x78fe4c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x78fe4c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x78fe4c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x78fe4c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x78fe4c` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x78fe4c` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x78fe4c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x78fe4c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x78fe4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x78fe50` | **BRANCH** | `` | `(ram, 0x78feec, 1)` | Unconditional jump to target address |
| 2163 | `0x78fe58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0xbc8, 8)` | Direct function call |
| 2164 | `0x78fe58` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x78fe58` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x78fe58` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x78fe58` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x78fe58` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x78fe58` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x78fe58` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x78fe58` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x78fe58` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x78fe58` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x78fe58` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x78fe58` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x78fe58` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x78fe58` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x78fe58` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x78fe58` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x78fe58` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x78fe58` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x78fe58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x78fe6c` | **CALL** | `` | `(ram, 0x31cdc0, 8), (unique, 0x100018c4, 8), (register, 0x40a0, 4), (...` | Direct function call |
| 2184 | `0x78fe6c` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x78fe6c` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x78fe6c` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x78fe6c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x78fe6c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x78fe6c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x78fe6c` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x78fe6c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x78fe6c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x78fe6c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x78fe6c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x78fe6c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x78fe6c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x78fe6c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x78fe6c` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x78fe6c` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x78fe6c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x78fe6c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x78fe6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x78fe6c` | **PTRSUB** | `(unique, 0x100018c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2204 | `0x78fe70` | **BRANCH** | `` | `(ram, 0x78feec, 1)` | Unconditional jump to target address |
| 2205 | `0x78fe78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0x8b8, 8)` | Direct function call |
| 2206 | `0x78fe78` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x78fe78` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x78fe78` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x78fe78` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x78fe78` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x78fe78` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x78fe78` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x78fe78` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x78fe78` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x78fe78` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x78fe78` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x78fe78` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x78fe78` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x78fe78` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x78fe78` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x78fe78` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x78fe78` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x78fe78` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x78fe78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x78fe88` | **CALL** | `` | `(ram, 0x31a050, 8), (unique, 0x100018bc, 8), (register, 0x40a0, 4), (...` | Direct function call |
| 2226 | `0x78fe88` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x78fe88` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x78fe88` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x78fe88` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x78fe88` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x78fe88` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x78fe88` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x78fe88` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x78fe88` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x78fe88` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x78fe88` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x78fe88` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x78fe88` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x78fe88` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x78fe88` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x78fe88` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x78fe88` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x78fe88` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x78fe88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x78fe88` | **CAST** | `(unique, 0x100018bc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2246 | `0x78fe8c` | **BRANCH** | `` | `(ram, 0x78feec, 1)` | Unconditional jump to target address |
| 2247 | `0x78fe94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0xa18, 8)` | Direct function call |
| 2248 | `0x78fe94` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x78fe94` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x78fe94` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x78fe94` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x78fe94` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x78fe94` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x78fe94` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x78fe94` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x78fe94` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x78fe94` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x78fe94` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x78fe94` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x78fe94` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x78fe94` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x78fe94` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x78fe94` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x78fe94` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x78fe94` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x78fe94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x78fea4` | **CALL** | `` | `(ram, 0x330b80, 8), (unique, 0x100018a4, 8), (register, 0x40a0, 4), (...` | Direct function call |
| 2268 | `0x78fea4` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x78fea4` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x78fea4` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x78fea4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x78fea4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x78fea4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x78fea4` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x78fea4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x78fea4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x78fea4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x78fea4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x78fea4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x78fea4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x78fea4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x78fea4` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x78fea4` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x78fea4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x78fea4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x78fea4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x78fea4` | **CAST** | `(unique, 0x100018a4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2288 | `0x78fea8` | **BRANCH** | `` | `(ram, 0x78fec4, 1)` | Unconditional jump to target address |
| 2289 | `0x78feb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0xa40, 8)` | Direct function call |
| 2290 | `0x78feb0` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x78feb0` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x78feb0` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x78feb0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x78feb0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x78feb0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x78feb0` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x78feb0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x78feb0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x78feb0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x78feb0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x78feb0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x78feb0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x78feb0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x78feb0` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x78feb0` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x78feb0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x78feb0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x78feb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x78fec0` | **CALL** | `` | `(ram, 0x32f510, 8), (unique, 0x1000189c, 8), (register, 0x40a0, 4), (...` | Direct function call |
| 2310 | `0x78fec0` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x7d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x78fec0` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x7d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x78fec0` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x7d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x78fec0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x78fec0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x7d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x78fec0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x78fec0` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x7d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x78fec0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x78fec0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x78fec0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x78fec0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x78fec0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x7d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x78fec0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x78fec0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x7d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x78fec0` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x7d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x78fec0` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x7d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x78fec0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x7d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x78fec0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x78fec0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x78fec0` | **CAST** | `(unique, 0x1000189c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2330 | `0x78fec4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100018ac, 8)` | Load value from memory address |
| 2331 | `0x78fec4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2332 | `0x78fec4` | **MULTIEQUAL** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (ram, 0xda672c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2333 | `0x78fec4` | **MULTIEQUAL** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (ram, 0xda6734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2334 | `0x78fec4` | **MULTIEQUAL** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (ram, 0xda6738, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2335 | `0x78fec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2336 | `0x78fec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2337 | `0x78fec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2338 | `0x78fec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (stack, 0xffffffffffffff5d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2339 | `0x78fec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2340 | `0x78fec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2341 | `0x78fec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2342 | `0x78fec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2343 | `0x78fec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2344 | `0x78fec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2345 | `0x78fec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2346 | `0x78fec4` | **MULTIEQUAL** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (ram, 0x9f2eb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2347 | `0x78fec4` | **MULTIEQUAL** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (ram, 0xa7682c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2348 | `0x78fec4` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2349 | `0x78fec4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2350 | `0x78fec4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2351 | `0x78fec4` | **PTRSUB** | `(unique, 0x10001479, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2352 | `0x78fec4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001479, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 2353 | `0x78fec4` | **CAST** | `(unique, 0x100018ac, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 2354 | `0x78fec8` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Bitwise OR |
| 2355 | `0x78fecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100018b4, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 2356 | `0x78fecc` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x78fecc` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x78fecc` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x78fecc` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x78fecc` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x78fecc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x78fecc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x78fecc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x78fecc` | **PTRSUB** | `(unique, 0x10001491, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2365 | `0x78fecc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001491, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 2366 | `0x78fecc` | **CAST** | `(unique, 0x100018b4, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 2367 | `0x78fed0` | **BRANCH** | `` | `(ram, 0x78feec, 1)` | Unconditional jump to target address |
| 2368 | `0x78fed8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0xc38, 8)` | Direct function call |
| 2369 | `0x78fed8` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x78fed8` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x78fed8` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x78fed8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x78fed8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x78fed8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x78fed8` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x78fed8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x78fed8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x78fed8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x78fed8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x78fed8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x78fed8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x78fed8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x78fed8` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x78fed8` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x78fed8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x78fed8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x78fed8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x78fee8` | **CALL** | `` | `(ram, 0x322230, 8), (unique, 0x10001894, 8), (register, 0x40a0, 4), (...` | Direct function call |
| 2389 | `0x78fee8` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x78fee8` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x78fee8` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x78fee8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x78fee8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x78fee8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x78fee8` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x78fee8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x78fee8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x78fee8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x78fee8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x78fee8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x78fee8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x78fee8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x78fee8` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x78fee8` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x78fee8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x78fee8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x78fee8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x78fee8` | **CAST** | `(unique, 0x10001894, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2409 | `0x78feec` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2410 | `0x78feec` | **MULTIEQUAL** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (ram, 0xda672c, 8), (ram, 0xda672c, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2411 | `0x78feec` | **MULTIEQUAL** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (ram, 0xda6734, 4), (ram, 0xda6734, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2412 | `0x78feec` | **MULTIEQUAL** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (ram, 0xda6738, 1), (ram, 0xda6738, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2413 | `0x78feec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2414 | `0x78feec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2415 | `0x78feec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2416 | `0x78feec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (stack, 0xffffffffffffff5d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2417 | `0x78feec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2418 | `0x78feec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2419 | `0x78feec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2420 | `0x78feec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2421 | `0x78feec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2422 | `0x78feec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2423 | `0x78feec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2424 | `0x78feec` | **MULTIEQUAL** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (ram, 0x9f2eb4, 1), (ram, 0x9f2eb4, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2425 | `0x78feec` | **MULTIEQUAL** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2426 | `0x78feec` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2427 | `0x78feec` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2428 | `0x78feec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2429 | `0x78fef0` | **CALL** | `` | `(ram, 0x325e20, 8), (unique, 0x100018e4, 8)` | Direct function call |
| 2430 | `0x78fef0` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x78fef0` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x78fef0` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x78fef0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x78fef0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x78fef0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x78fef0` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x78fef0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x78fef0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x78fef0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x78fef0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x78fef0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x78fef0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x78fef0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x78fef0` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x78fef0` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x78fef0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x78fef0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x78fef0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x78fef0` | **CAST** | `(unique, 0x100018e4, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 2450 | `0x78fef4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2451 | `0x78fef4` | **PTRSUB** | `(unique, 0x100014a9, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2452 | `0x78fef4` | **PTRSUB** | `(unique, 0x100014b9, 8)` | `(unique, 0x100014a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2453 | `0x78fef4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100014b9, 8), (const, 0x61a, 8)` | Pointer subtraction or struct field offset access |
| 2454 | `0x78fef8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2455 | `0x78fef8` | **PTRSUB** | `(unique, 0x100014d1, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2456 | `0x78fef8` | **PTRSUB** | `(unique, 0x100014e1, 8)` | `(unique, 0x100014d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2457 | `0x78fef8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100014e1, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2458 | `0x78ff04` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xe7, 1)` | Bitwise AND |
| 2459 | `0x78ff08` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x100018ec, 8), (const, 0xffffffffffffffbf, 8)` | Bitwise AND |
| 2460 | `0x78ff08` | **CAST** | `(unique, 0x100018ec, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 2461 | `0x78ff0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 2462 | `0x78ff0c` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x78ff0c` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x78ff0c` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x78ff0c` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x78ff0c` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x78ff0c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x78ff0c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x78ff0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x78ff0c` | **PTRSUB** | `(unique, 0x100014f9, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2471 | `0x78ff0c` | **PTRSUB** | `(unique, 0x10001509, 8)` | `(unique, 0x100014f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2472 | `0x78ff0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001509, 8), (const, 0x61a, 8)` | Pointer subtraction or struct field offset access |
| 2473 | `0x78ff10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100018f4, 8)` | Store value to memory address |
| 2474 | `0x78ff10` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x78ff10` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x78ff10` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x78ff10` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x78ff10` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x78ff10` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x78ff10` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x78ff10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x78ff10` | **PTRSUB** | `(unique, 0x10001521, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2483 | `0x78ff10` | **PTRSUB** | `(unique, 0x10001531, 8)` | `(unique, 0x10001521, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2484 | `0x78ff10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001531, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2485 | `0x78ff10` | **CAST** | `(unique, 0x100018f4, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 2486 | `0x78ff18` | **CALL** | `` | `(ram, 0x322bf0, 8), (unique, 0x100018fc, 8), (stack, 0xffffffffffffff...` | Direct function call |
| 2487 | `0x78ff18` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x78ff18` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x78ff18` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x78ff18` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x78ff18` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x78ff18` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x78ff18` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x78ff18` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x78ff18` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x78ff18` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x78ff18` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x78ff18` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x78ff18` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x78ff18` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x78ff18` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x78ff18` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x78ff18` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x78ff18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x78ff18` | **CAST** | `(unique, 0x100018fc, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 2506 | `0x78ff1c` | **BRANCH** | `` | `(ram, 0x78f870, 1)` | Unconditional jump to target address |
| 2507 | `0x78ff20` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 2508 | `0x78ff20` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 2509 | `0x78ff20` | **INDIRECT** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x78ff20` | **COPY** | `(ram, 0xda672c, 8)` | `(ram, 0xda672c, 8)` | Direct copy/assignment of a value |
| 2511 | `0x78ff20` | **INDIRECT** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x78ff20` | **COPY** | `(ram, 0xda6734, 4)` | `(ram, 0xda6734, 4)` | Direct copy/assignment of a value |
| 2513 | `0x78ff20` | **INDIRECT** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x78ff20` | **COPY** | `(ram, 0xda6738, 1)` | `(ram, 0xda6738, 1)` | Direct copy/assignment of a value |
| 2515 | `0x78ff20` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x78ff20` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x78ff20` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x78ff20` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x78ff20` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x78ff20` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x78ff20` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x78ff20` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x78ff20` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x78ff20` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x78ff20` | **INDIRECT** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x78ff20` | **COPY** | `(ram, 0x9f2eb4, 1)` | `(ram, 0x9f2eb4, 1)` | Direct copy/assignment of a value |
| 2527 | `0x78ff20` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x78ff20` | **COPY** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4)` | Direct copy/assignment of a value |
| 2529 | `0x78ff20` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x78ff20` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 2531 | `0x78ff20` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x78ff20` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2533 | `0x78ff20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x78ff20` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| INT_2COMP | Two's complement negation (unary minus) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| PIECE | Concatenate two values into a larger one |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_ADD | Floating-point addition |
| INT_OR | Bitwise OR |
| INT_NEGATE | Bitwise NOT (one's complement) |
| TRUNC | P-code operation |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar27 | (unique, 0x1000055d, 4) | ? | — | 500 | 1437 | 937 |
| fVar27 | (register, 0x5140, 4) | ? | — | 563 | 612 | 49 |
| fVar26 | (unique, 0x100004a7, 4) | ? | — | 505 | 1439 | 934 |
| fVar26 | (register, 0x5120, 4) | ? | — | 557 | 607 | 50 |
| fVar25 | (unique, 0x10000387, 4) | ? | — | 456 | 510 | 54 |
| fVar25 | (unique, 0x100003df, 4) | ? | — | 1605 | 12546 | 10941 |
| fVar25 | (register, 0x5100, 4) | ? | — | 551 | 602 | 51 |
| fVar24 | (unique, 0x10000383, 4) | ? | — | 1499 | 8912 | 7413 |
| fVar24 | (unique, 0x1000038f, 4) | ? | — | 543 | 12570 | 12027 |
| fVar24 | (unique, 0x1000039f, 4) | ? | — | 1456 | 12569 | 11113 |
| fVar24 | (unique, 0x100003db, 4) | ? | — | 1583 | 1616 | 33 |
| fVar24 | (unique, 0x10000561, 4) | ? | — | 543 | 9098 | 8555 |
| fVar24 | (unique, 0x1000056d, 4) | ? | — | 1456 | 9098 | 7642 |
| fVar24 | (unique, 0x100006b3, 4) | ? | — | 1435 | 9098 | 7663 |
| fVar24 | (unique, 0x10001806, 4) | ? | — | 8913 | 12529 | 3616 |
| fVar24 | (register, 0x5100, 4) | ? | — | 510 | 8913 | 8403 |
| fVar24 | (register, 0x5100, 4) | ? | — | 8912 | 8913 | 1 |
| fVar24 | (register, 0x5100, 4) | ? | — | 398 | 8912 | 8514 |
| uVar23 | (register, 0x5002, 2) | ? | — | 5033 | 5408 | 375 |
| uVar23 | (register, 0x5002, 2) | ? | — | 5172 | 5408 | 236 |
| uVar23 | (register, 0x5002, 2) | ? | — | 5175 | 5408 | 233 |
| uVar22 | (register, 0x5001, 1) | ? | — | 5032 | 5334 | 302 |
| uVar22 | (register, 0x5001, 1) | ? | — | 5171 | 5334 | 163 |
| uVar22 | (register, 0x5001, 1) | ? | — | 5174 | 5334 | 160 |
| CVar28 | (VARIABLE, 0x0, 12) | ? | — | 1863 | 6258 | 4395 |
| CVar28 | (VARIABLE, 0x0, 12) | ? | — | 1409 | 2220 | 811 |
| uVar21 | (register, 0x5000, 1) | ? | — | 5032 | 5260 | 228 |
| uVar21 | (register, 0x5000, 1) | ? | — | 5170 | 5260 | 90 |
| uVar21 | (register, 0x5000, 1) | ? | — | 5173 | 5260 | 87 |
| iVar20 | (unique, 0x56900, 4) | ? | — | 1840 | 8858 | 7018 |
| iVar20 | (register, 0x4000, 4) | ? | — | 1886 | 9110 | 7224 |
| iVar20 | (register, 0x4000, 4) | ? | — | 1339 | 1340 | 1 |
| iVar20 | (register, 0x40a0, 4) | ? | — | 145 | 12491 | 12346 |
| iVar20 | (register, 0x40a0, 4) | ? | — | 123 | 8859 | 8736 |
| iVar20 | (register, 0x40a0, 4) | ? | — | 1971 | 8859 | 6888 |
| lVar19 | (register, 0x4048, 8) | ? | — | 1094 | 9145 | 8051 |
| CVar18 | (register, 0x4048, 8) | ? | — | 1806 | 12563 | 10757 |
| CVar18 | (register, 0x4048, 8) | ? | — | 646 | 12575 | 11929 |
| CVar18 | (register, 0x4058, 8) | ? | — | 864 | 12587 | 11723 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 541 | 12061 | 11520 |
| pCVar17 | (register, 0x4040, 8) | ? | — | 470 | 12022 | 11552 |
| pCVar17 | (register, 0x4040, 8) | ? | — | 583 | 12078 | 11495 |
| pCVar17 | (register, 0x4040, 8) | ? | — | 707 | 12204 | 11497 |
| pCVar17 | (register, 0x4040, 8) | ? | — | 1217 | 12295 | 11078 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 319 | 12496 | 12177 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 1745 | 12521 | 10776 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 1916 | 12451 | 10535 |
| uVar14 | (unique, 0x1000182a, 4) | ? | — | 8881 | 12534 | 3653 |
| uVar14 | (unique, 0x1000182e, 4) | ? | — | 8881 | 12535 | 3654 |
| uVar14 | (unique, 0x10001832, 4) | ? | — | 8881 | 12536 | 3655 |
| uVar14 | (register, 0x4040, 4) | ? | — | 1150 | 8881 | 7731 |
| this_01 | (register, 0x4000, 8) | ? | — | 1311 | 12594 | 11283 |
| this_00 | (register, 0x4000, 8) | ? | — | 1789 | 12558 | 10769 |
| this_00 | (register, 0x4000, 8) | ? | — | 1992 | 12552 | 10560 |
| this_00 | (register, 0x4000, 8) | ? | — | 2032 | 12557 | 10525 |
| this_00 | (register, 0x4000, 8) | ? | — | 2043 | 4832 | 2789 |
| this_00 | (register, 0x4000, 8) | ? | — | 2054 | 12559 | 10505 |
| this_00 | (register, 0x4000, 8) | ? | — | 2067 | 12560 | 10493 |
| this_00 | (register, 0x4000, 8) | ? | — | 2078 | 12561 | 10483 |
| this_00 | (register, 0x4000, 8) | ? | — | 2002 | 12553 | 10551 |
| this_00 | (register, 0x4000, 8) | ? | — | 2021 | 12554 | 10533 |
| this_00 | (register, 0x4000, 8) | ? | — | 359 | 12544 | 12185 |
| this_00 | (register, 0x4000, 8) | ? | — | 1506 | 4835 | 3329 |
| this_00 | (register, 0x4000, 8) | ? | — | 1517 | 12543 | 11026 |
| this_00 | (register, 0x40a8, 8) | ? | — | 448 | 12598 | 12150 |
| this_00 | (register, 0x40a8, 8) | ? | — | 4834 | 11993 | 7159 |
| this_00 | (register, 0x40a8, 8) | ? | — | 4832 | 12565 | 7733 |
| this_00 | (register, 0x40a8, 8) | ? | — | 4832 | 12376 | 7544 |
| this_00 | (register, 0x40a8, 8) | ? | — | 1503 | 4835 | 3332 |
| uVar13 | (register, 0x4000, 4) | ? | — | 936 | 951 | 15 |
| uVar13 | (register, 0x4000, 4) | ? | — | 991 | 992 | 1 |
| CVar12 | (register, 0x4000, 4) | ? | — | 775 | 12582 | 11807 |
| bVar11 | (register, 0x4000, 1) | ? | — | 1683 | 1686 | 3 |
| local_c8 | (unique, 0x100002e3, 4) | ? | — | 5035 | 9637 | 4602 |
| local_c8 | (unique, 0x100015d7, 4) | ? | — | 9682 | 12419 | 2737 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9640 | 9706 | 66 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9640 | 9705 | 65 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9641 | 9704 | 63 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9642 | 9704 | 62 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9637 | 9638 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9638 | 9706 | 68 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9639 | 9706 | 67 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9639 | 9705 | 66 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9698 | 9705 | 7 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9698 | 9702 | 4 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9643 | 9704 | 61 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9690 | 9702 | 12 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9643 | 9701 | 58 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9671 | 9672 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9672 | 9701 | 29 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9667 | 9668 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9668 | 9701 | 33 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9669 | 9670 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9670 | 9701 | 31 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9673 | 9701 | 28 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9673 | 9700 | 27 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9696 | 9700 | 4 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9674 | 9696 | 22 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9674 | 9675 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9675 | 9703 | 28 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9676 | 9703 | 27 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9677 | 9703 | 26 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9677 | 9699 | 22 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9679 | 9680 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9680 | 9681 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9681 | 12419 | 2738 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9678 | 9699 | 21 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9678 | 12419 | 2741 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9682 | 9692 | 10 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9683 | 9691 | 8 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9684 | 9691 | 7 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9685 | 9691 | 6 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9685 | 9686 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9686 | 9692 | 6 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9687 | 9688 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9687 | 9692 | 5 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9688 | 9689 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9689 | 9698 | 9 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9644 | 9702 | 58 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9645 | 9697 | 52 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9646 | 9697 | 51 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9647 | 9697 | 50 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9663 | 9664 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9664 | 9694 | 30 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9661 | 9662 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9662 | 9694 | 32 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9659 | 9660 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9660 | 9694 | 34 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9657 | 9658 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9658 | 9694 | 36 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9655 | 9656 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9656 | 9694 | 38 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9653 | 9654 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9654 | 9694 | 40 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9651 | 9652 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9652 | 9695 | 43 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9649 | 9650 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9650 | 9695 | 45 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9694 | 9695 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9647 | 9648 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9648 | 9694 | 46 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9665 | 9694 | 29 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9665 | 9666 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9666 | 9696 | 30 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9690 | 9690 | 0 |
| BVar10 | (register, 0x4000, 1) | ? | — | 1971 | 1974 | 3 |
| BVar10 | (register, 0x4000, 1) | ? | — | 110 | 113 | 3 |
| BVar10 | (register, 0x4000, 1) | ? | — | 281 | 284 | 3 |
| uVar9 | (unique, 0x10001805, 1) | ? | — | 11344 | 12528 | 1184 |
| lVar8 | (unique, 0x100001ff, 8) | ? | — | 45 | 2209 | 2164 |
| sVar7 | (unique, 0x4bb00, 2) | ? | — | 101 | 8854 | 8753 |
| CVar6 | (unique, 0x4a100, 1) | ? | — | 625 | 12571 | 11946 |
| CVar6 | (unique, 0x4a100, 1) | ? | — | 861 | 12586 | 11725 |
| local_88 | (unique, 0x100003af, 4) | ? | — | 1297 | 10180 | 8883 |
| local_88 | (unique, 0x100015ef, 4) | ? | — | 10190 | 12425 | 2235 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10134 | 10204 | 70 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10138 | 10203 | 65 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10139 | 10202 | 63 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10140 | 10202 | 62 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10134 | 10135 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10135 | 10136 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10136 | 10204 | 68 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10137 | 10204 | 67 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10137 | 10203 | 66 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10196 | 10203 | 7 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10196 | 10200 | 4 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10141 | 10202 | 61 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10188 | 10200 | 12 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10141 | 10199 | 58 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10169 | 10170 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10170 | 10199 | 29 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10165 | 10166 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10166 | 10199 | 33 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10167 | 10168 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10168 | 10199 | 31 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10171 | 10199 | 28 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10171 | 10198 | 27 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10194 | 10198 | 4 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10172 | 10194 | 22 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10172 | 10173 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10173 | 10201 | 28 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10174 | 10201 | 27 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10175 | 10201 | 26 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10175 | 10197 | 22 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10177 | 10178 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10178 | 10179 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10179 | 12425 | 2246 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10176 | 10197 | 21 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10176 | 12425 | 2249 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10180 | 10190 | 10 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10181 | 10189 | 8 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10182 | 10189 | 7 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10183 | 10189 | 6 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10183 | 10184 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10184 | 10190 | 6 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10185 | 10186 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10185 | 10190 | 5 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10186 | 10187 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10187 | 10196 | 9 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10142 | 10200 | 58 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10133 | 10195 | 62 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10144 | 10195 | 51 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10145 | 10195 | 50 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10161 | 10162 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10162 | 10192 | 30 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10159 | 10160 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10160 | 10192 | 32 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10157 | 10158 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10158 | 10192 | 34 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10155 | 10156 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10156 | 10192 | 36 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10153 | 10154 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10154 | 10192 | 38 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10151 | 10152 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10152 | 10192 | 40 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10149 | 10150 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10150 | 10193 | 43 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10147 | 10148 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10148 | 10193 | 45 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10192 | 10193 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10145 | 10146 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10146 | 10192 | 46 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10163 | 10192 | 29 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10163 | 10164 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10164 | 10194 | 30 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10188 | 10188 | 0 |
| CVar5 | (unique, 0x49a00, 4) | ? | — | 836 | 2321 | 1485 |
| local_98 | (unique, 0x100002dd, 4) | ? | — | 10070 | 12547 | 2477 |
| local_98 | (unique, 0x100015eb, 4) | ? | — | 10108 | 12424 | 2316 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10062 | 10132 | 70 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10066 | 10131 | 65 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10067 | 10130 | 63 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10068 | 10130 | 62 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10062 | 10063 | 1 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10063 | 10064 | 1 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10064 | 10132 | 68 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10065 | 10132 | 67 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10065 | 10131 | 66 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10124 | 10131 | 7 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10124 | 10128 | 4 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10069 | 10130 | 61 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10116 | 10128 | 12 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10069 | 10127 | 58 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10097 | 10098 | 1 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10098 | 10127 | 29 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10093 | 10094 | 1 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10094 | 10127 | 33 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10095 | 10096 | 1 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10096 | 10127 | 31 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10099 | 10127 | 28 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10099 | 10126 | 27 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10122 | 10126 | 4 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10100 | 10122 | 22 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10100 | 10101 | 1 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10101 | 10129 | 28 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10102 | 10129 | 27 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10103 | 10129 | 26 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10103 | 10125 | 22 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10105 | 10106 | 1 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10106 | 10107 | 1 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10107 | 12424 | 2317 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10104 | 10125 | 21 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10104 | 12424 | 2320 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10108 | 10118 | 10 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10109 | 10117 | 8 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10110 | 10117 | 7 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10111 | 10117 | 6 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10111 | 10112 | 1 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10112 | 10118 | 6 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10113 | 10114 | 1 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10113 | 10118 | 5 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10114 | 10115 | 1 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10115 | 10124 | 9 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10070 | 10128 | 58 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10071 | 10123 | 52 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10072 | 10123 | 51 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10073 | 10123 | 50 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10089 | 10090 | 1 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10090 | 10120 | 30 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10087 | 10088 | 1 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10088 | 10120 | 32 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10085 | 10086 | 1 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10086 | 10120 | 34 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10083 | 10084 | 1 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10084 | 10120 | 36 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10081 | 10082 | 1 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10082 | 10120 | 38 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10079 | 10080 | 1 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10080 | 10120 | 40 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10077 | 10078 | 1 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10078 | 10121 | 43 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10075 | 10076 | 1 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10076 | 10121 | 45 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10120 | 10121 | 1 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10073 | 10074 | 1 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10074 | 10120 | 46 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10091 | 10120 | 29 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10091 | 10092 | 1 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10092 | 10122 | 30 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 10116 | 10116 | 0 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 1786 | 12524 | 10738 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 328 | 12499 | 12171 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2741 | 12302 | 9561 |
| pCVar2 | (unique, 0x1000180a, 8) | ? | — | 2741 | 12530 | 9789 |
| pCVar2 | (unique, 0x10001812, 8) | ? | — | 2741 | 12531 | 9790 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 2743 | 9141 | 6398 |
| pRVar1 | (unique, 0x1000181a, 8) | ? | — | 2743 | 12532 | 9789 |
| pRVar1 | (unique, 0x10001822, 8) | ? | — | 2743 | 12533 | 9790 |
| local_78 | (unique, 0x100015fb, 8) | ? | — | 10393 | 12428 | 2035 |
| local_78 | (register, 0x4040, 8) | ? | — | 46 | 10417 | 10371 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10351 | 10416 | 65 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10352 | 10415 | 63 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10353 | 10415 | 62 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10347 | 10348 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10348 | 10349 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10349 | 10417 | 68 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10350 | 10417 | 67 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10350 | 10416 | 66 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10409 | 10416 | 7 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10409 | 10413 | 4 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10354 | 10415 | 61 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 214 | 10413 | 10199 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10354 | 10412 | 58 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10382 | 10383 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10383 | 10412 | 29 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10378 | 10379 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10379 | 10412 | 33 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10380 | 10381 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10381 | 10412 | 31 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10384 | 10412 | 28 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10384 | 10411 | 27 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10407 | 10411 | 4 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10385 | 10407 | 22 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10385 | 10386 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10386 | 10414 | 28 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10387 | 10414 | 27 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10388 | 10414 | 26 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10388 | 10410 | 22 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10390 | 10391 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10391 | 10392 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10392 | 12428 | 2036 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10389 | 10410 | 21 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10389 | 12428 | 2039 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10393 | 10403 | 10 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10394 | 10402 | 8 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10395 | 10402 | 7 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10396 | 10402 | 6 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10396 | 10397 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10397 | 10403 | 6 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10398 | 10399 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10398 | 10403 | 5 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10399 | 10400 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10400 | 10409 | 9 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10355 | 10413 | 58 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10356 | 10408 | 52 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10357 | 10408 | 51 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10358 | 10408 | 50 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10374 | 10375 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10375 | 10405 | 30 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10372 | 10373 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10373 | 10405 | 32 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10370 | 10371 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10371 | 10405 | 34 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10368 | 10369 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10369 | 10405 | 36 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10366 | 10367 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10367 | 10405 | 38 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10364 | 10365 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10365 | 10405 | 40 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10362 | 10363 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10363 | 10406 | 43 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10360 | 10361 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10361 | 10406 | 45 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10405 | 10406 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10358 | 10359 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10359 | 10405 | 46 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10376 | 10405 | 29 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10376 | 10377 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10377 | 10407 | 30 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 10401 | 10401 | 0 |
| this | (register, 0x4000, 8) | ? | — | 110 | 12487 | 12377 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCarGenerator * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar24 | (unique, 0x100006b3, 4) | 0x78f94c | STORE@0x78f94c |
| fVar24 | (register, 0x5100, 4) | 0x78f870 | FLOAT_ADD@0x78f8c0 |
| fVar24 | (register, 0x5100, 4) | 0x78f868 | MULTIEQUAL@0x78f870 |
| uVar23 | (register, 0x5002, 2) | 0x78fd2c | PIECE@0x78fd34 |
| uVar22 | (register, 0x5001, 1) | 0x78fd2c | PIECE@0x78fd34 |
| uVar21 | (register, 0x5000, 1) | 0x78fd2c | PIECE@0x78fd34 |
| iVar20 | (register, 0x40a0, 4) | 0x78f6e4 | INT_SEXT@0x78f6f0, INT_EQUAL@0x78f704, CALL@0x78f75c, INT_SUB@0x78f768, INT_SEXT@0x78f7... |
| iVar20 | (register, 0x40a0, 4) | 0x78f6b4 | CALL@0x78f6bc, MULTIEQUAL@0x78f6e4 |
| uVar14 | (register, 0x4040, 4) | 0x78f6cc | INT_ADD@0x78f6cc |
| this_00 | (register, 0x40a8, 8) | 0x78f870 | PTRSUB@0x78f870, CALLIND@0x78f880, PTRSUB@0x78f884, PTRSUB@0x78f890, CAST@0x78f894, PTR... |
| this_00 | (register, 0x40a8, 8) | 0x78f810 | PTRSUB@0x78f86c, MULTIEQUAL@0x78f870 |
| this_00 | (register, 0x40a8, 8) | 0x78feec | CAST@0x78fef0, PTRSUB@0x78fef4, PTRSUB@0x78fef8, PTRSUB@0x78ff0c, PTRSUB@0x78ff10, CAST... |
| this_00 | (register, 0x40a8, 8) | 0x78fec4 | PTRSUB@0x78fec4, PTRSUB@0x78fecc, MULTIEQUAL@0x78feec |
| local_c8 | (unique, 0x100015d7, 4) | 0x78fac8 | INDIRECT@0x78fb30, MULTIEQUAL@0x78fbc0, MULTIEQUAL@0x78fbc0, MULTIEQUAL@0x78fbc0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x78f6b4 | INDIRECT@0x78f6bc |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x78f6c8 | MULTIEQUAL@0x78f6cc |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x78f6cc | MULTIEQUAL@0x78f724 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x78f6e4 | INDIRECT@0x78f75c, MULTIEQUAL@0x78f724, MULTIEQUAL@0x78f724 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x78f724 | INDIRECT@0x78ff20 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x78f810 | INDIRECT@0x78f860, MULTIEQUAL@0x78f868 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x78f868 | MULTIEQUAL@0x78f870 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x78f870 | INDIRECT@0x78f880 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x78f950 | INDIRECT@0x78f9dc, MULTIEQUAL@0x78fabc, MULTIEQUAL@0x78fabc |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x78fabc | INDIRECT@0x78fac0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x78fb80 | INDIRECT@0x78fba4 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x78fbc0 | INDIRECT@0x78fbc0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x78fdb4 | INDIRECT@0x78fed8, INDIRECT@0x78feb0, INDIRECT@0x78fe94, INDIRECT@0x78fe78, INDIRECT@0x... |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x78fec4 | MULTIEQUAL@0x78feec |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x78feec | INDIRECT@0x78fef0 |
| local_88 | (unique, 0x100015ef, 4) | 0x78fac8 | MULTIEQUAL@0x78fbc0, MULTIEQUAL@0x78fbc0, MULTIEQUAL@0x78fbc0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x78f6b4 | INDIRECT@0x78f6bc |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x78f6c8 | MULTIEQUAL@0x78f6cc |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x78f6cc | MULTIEQUAL@0x78f724 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x78f6e4 | INDIRECT@0x78f75c, MULTIEQUAL@0x78f724, MULTIEQUAL@0x78f724 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x78f724 | INDIRECT@0x78ff20 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x78f810 | INDIRECT@0x78f860, MULTIEQUAL@0x78f868 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x78f868 | MULTIEQUAL@0x78f870 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x78f870 | INDIRECT@0x78f880 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x78f950 | INDIRECT@0x78f9dc, MULTIEQUAL@0x78fabc, MULTIEQUAL@0x78fabc |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x78fabc | INDIRECT@0x78fac0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x78fb80 | INDIRECT@0x78fba4 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x78fbc0 | INDIRECT@0x78fbc0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x78fdb4 | INDIRECT@0x78fed8, INDIRECT@0x78feb0, INDIRECT@0x78fe94, INDIRECT@0x78fe78, INDIRECT@0x... |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x78fec4 | MULTIEQUAL@0x78feec |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x78feec | INDIRECT@0x78fef0 |
| local_98 | (unique, 0x100015eb, 4) | 0x78fac8 | INDIRECT@0x78fb30, MULTIEQUAL@0x78fbc0, MULTIEQUAL@0x78fbc0, MULTIEQUAL@0x78fbc0 |
| local_98 | (stack, 0xffffffffffffff70, 4) | 0x78f6b4 | INDIRECT@0x78f6bc |
| local_98 | (stack, 0xffffffffffffff70, 4) | 0x78f6c8 | MULTIEQUAL@0x78f6cc |
| local_98 | (stack, 0xffffffffffffff70, 4) | 0x78f6cc | MULTIEQUAL@0x78f724 |
| local_98 | (stack, 0xffffffffffffff70, 4) | 0x78f6e4 | INDIRECT@0x78f75c, MULTIEQUAL@0x78f724, MULTIEQUAL@0x78f724 |
| local_98 | (stack, 0xffffffffffffff70, 4) | 0x78f724 | INDIRECT@0x78ff20 |
| local_98 | (stack, 0xffffffffffffff70, 4) | 0x78f810 | INDIRECT@0x78f860, MULTIEQUAL@0x78f868 |
| local_98 | (stack, 0xffffffffffffff70, 4) | 0x78f868 | MULTIEQUAL@0x78f870 |
| local_98 | (stack, 0xffffffffffffff70, 4) | 0x78f870 | INDIRECT@0x78f880 |
| local_98 | (stack, 0xffffffffffffff70, 4) | 0x78f950 | INDIRECT@0x78f9dc, MULTIEQUAL@0x78fabc, MULTIEQUAL@0x78fabc |
| local_98 | (stack, 0xffffffffffffff70, 4) | 0x78fabc | INDIRECT@0x78fac0 |
| local_98 | (stack, 0xffffffffffffff70, 4) | 0x78fb80 | INDIRECT@0x78fba4 |
| local_98 | (stack, 0xffffffffffffff70, 4) | 0x78fbc0 | INDIRECT@0x78fbc0 |
| local_98 | (stack, 0xffffffffffffff70, 4) | 0x78fdb4 | INDIRECT@0x78fed8, INDIRECT@0x78feb0, INDIRECT@0x78fe94, INDIRECT@0x78fe78, INDIRECT@0x... |
| local_98 | (stack, 0xffffffffffffff70, 4) | 0x78fec4 | MULTIEQUAL@0x78feec |
| local_98 | (stack, 0xffffffffffffff70, 4) | 0x78feec | INDIRECT@0x78fef0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x78fb04 | PTRSUB@0x78fb08, PTRSUB@0x78fb08, PTRSUB@0x78fb0c |
| pRVar1 | (unique, 0x3b500, 8) | 0x78f9b0 | LOAD@0x78f9b8 |
| local_78 | (unique, 0x100015fb, 8) | 0x78fac8 | INDIRECT@0x78fb30, MULTIEQUAL@0x78fbc0, MULTIEQUAL@0x78fbc0, MULTIEQUAL@0x78fbc0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x78f6b4 | INDIRECT@0x78f6bc |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x78f6c8 | MULTIEQUAL@0x78f6cc |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x78f6cc | MULTIEQUAL@0x78f724 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x78f6e4 | INDIRECT@0x78f75c, MULTIEQUAL@0x78f724, MULTIEQUAL@0x78f724 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x78f724 | INT_EQUAL@0x78f72c, INDIRECT@0x78ff20 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x78f810 | INDIRECT@0x78f860, MULTIEQUAL@0x78f868 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x78f868 | MULTIEQUAL@0x78f870 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x78f870 | INDIRECT@0x78f880 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x78f950 | INDIRECT@0x78f9dc, MULTIEQUAL@0x78fabc, MULTIEQUAL@0x78fabc |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x78fabc | INDIRECT@0x78fac0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x78fb80 | INDIRECT@0x78fba4 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x78fbc0 | INDIRECT@0x78fbc0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x78fdb4 | INDIRECT@0x78fed8, INDIRECT@0x78feb0, INDIRECT@0x78fe94, INDIRECT@0x78fe78, INDIRECT@0x... |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x78fec4 | MULTIEQUAL@0x78feec |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x78feec | INDIRECT@0x78fef0 |

### SSA Def-Use Graph

Nodes: 381 | Edges: 1090

## Decompiler AST

Nodes: 5162 | Edges: 5161

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78f560 | — |
| block_1 | BlockNode | B1 | 0x78f5ac | — |
| block_2 | BlockNode | B2 | 0x78f6d8 | — |
| block_3 | BlockNode | B3 | 0x78f5c4 | — |
| block_4 | BlockNode | B4 | 0x78f5cc | — |
| block_5 | BlockNode | B5 | 0x78f60c | — |
| block_6 | BlockNode | B6 | 0x78f614 | — |
| block_7 | BlockNode | B7 | 0x78f634 | — |
| block_8 | BlockNode | B8 | 0x78f66c | — |
| block_9 | BlockNode | B9 | 0x78f684 | — |
| block_10 | BlockNode | B10 | 0x78f68c | — |
| block_11 | BlockNode | B11 | 0x78f6a4 | — |
| block_12 | BlockNode | B12 | 0x78f6b4 | — |
| block_13 | BlockNode | B13 | 0x78f5d4 | — |
| block_14 | BlockNode | B14 | 0x78f6c8 | — |
| block_15 | BlockNode | B15 | 0x78f5e4 | — |
| block_16 | BlockNode | B16 | 0x78f5fc | — |
| block_17 | BlockNode | B17 | 0x78f6e4 | — |
| block_18 | BlockNode | B18 | 0x78f700 | — |
| block_19 | BlockNode | B19 | 0x78f70c | — |
| block_20 | BlockNode | B20 | 0x78f718 | — |
| block_21 | BlockNode | B21 | 0x78f758 | — |
| block_22 | BlockNode | B22 | 0x78f768 | — |
| block_23 | BlockNode | B23 | 0x78f774 | — |
| block_24 | BlockNode | B24 | 0x78f790 | — |
| block_25 | BlockNode | B25 | 0x78f7d4 | — |
| block_26 | BlockNode | B26 | 0x78f7a8 | — |
| block_27 | BlockNode | B27 | 0x78f7f0 | — |
| block_28 | BlockNode | B28 | 0x78f7b0 | — |
| block_29 | BlockNode | B29 | 0x78f80c | — |
| block_30 | BlockNode | B30 | 0x78f7b8 | — |
| block_31 | BlockNode | B31 | 0x78f810 | — |
| block_32 | BlockNode | B32 | 0x78f840 | — |
| block_33 | BlockNode | B33 | 0x78f868 | — |
| block_34 | BlockNode | B34 | 0x78fcd8 | — |
| block_35 | BlockNode | B35 | 0x78fd28 | — |
| block_36 | BlockNode | B36 | 0x78fd2c | — |
| block_37 | BlockNode | B37 | 0x78fd6c | — |
| block_38 | BlockNode | B38 | 0x78fd98 | — |
| block_39 | BlockNode | B39 | 0x78fdac | — |
| block_40 | BlockNode | B40 | 0x78fdb4 | — |
| block_41 | BlockNode | B41 | 0x78fed4 | — |
| block_42 | BlockNode | B42 | 0x78feac | — |
| block_43 | BlockNode | B43 | 0x78fe90 | — |
| block_44 | BlockNode | B44 | 0x78fec4 | — |
| block_45 | BlockNode | B45 | 0x78fe74 | — |
| block_46 | BlockNode | B46 | 0x78fe54 | — |
| block_47 | BlockNode | B47 | 0x78fe38 | — |
| block_48 | BlockNode | B48 | 0x78fe1c | — |
| block_49 | BlockNode | B49 | 0x78fe00 | — |
| block_50 | BlockNode | B50 | 0x78fde4 | — |
| block_51 | BlockNode | B51 | 0x78feec | — |
| block_52 | BlockNode | B52 | 0x78f870 | — |
| block_53 | BlockNode | B53 | 0x78f930 | — |
| block_54 | BlockNode | B54 | 0x78f8c8 | — |
| block_55 | BlockNode | B55 | 0x78f94c | — |
| block_56 | BlockNode | B56 | 0x78f8f8 | — |
| block_57 | BlockNode | B57 | 0x78f950 | — |
| block_58 | BlockNode | B58 | 0x78f988 | — |
| block_59 | BlockNode | B59 | 0x78f998 | — |
| block_60 | BlockNode | B60 | 0x78f9b0 | — |
| block_61 | BlockNode | B61 | 0x78f9b0 | — |
| block_62 | BlockNode | B62 | 0x78f9f0 | — |
| block_63 | BlockNode | B63 | 0x78fa10 | — |
| block_64 | BlockNode | B64 | 0x78fabc | — |
| block_65 | BlockNode | B65 | 0x78fa34 | — |
| block_66 | BlockNode | B66 | 0x78fac8 | — |
| block_67 | BlockNode | B67 | 0x78facc | — |
| block_68 | BlockNode | B68 | 0x78fad8 | — |
| block_69 | BlockNode | B69 | 0x78fae4 | — |
| block_70 | BlockNode | B70 | 0x78fb04 | — |
| block_71 | BlockNode | B71 | 0x78fb04 | — |
| block_72 | BlockNode | B72 | 0x78fb3c | — |
| block_73 | BlockNode | B73 | 0x78fb4c | — |
| block_74 | BlockNode | B74 | 0x78fb5c | — |
| block_75 | BlockNode | B75 | 0x78fb80 | — |
| block_76 | BlockNode | B76 | 0x78fbc0 | — |
| block_77 | BlockNode | B77 | 0x78fbf4 | — |
| block_78 | BlockNode | B78 | 0x78fbfc | — |
| block_79 | BlockNode | B79 | 0x78fc20 | — |
| block_80 | BlockNode | B80 | 0x78fc28 | — |
| block_81 | BlockNode | B81 | 0x78fc34 | — |
| block_82 | BlockNode | B82 | 0x78fc50 | — |
| block_83 | BlockNode | B83 | 0x78fc5c | — |
| block_84 | BlockNode | B84 | 0x78fc40 | — |
| block_85 | BlockNode | B85 | 0x78fc6c | — |
| block_86 | BlockNode | B86 | 0x78fcc0 | — |
| block_87 | BlockNode | B87 | 0x78f6cc | — |
| block_88 | BlockNode | B88 | 0x78f724 | — |
| block_89 | BlockNode | B89 | 0x78ff20 | — |
| block_90 | BlockNode | B90 | 0x78f734 | — |
| stmt_0 | StmtNode | assignment | 0x78f560 | 0 |
| expr_1 | ExprNode | (unique, 0x10001805, 1) (ram, 0xcbbc1a, 1) | — | — |
| stmt_2 | StmtNode | call | 0x78f584 | 1 |
| expr_3 | ExprNode | (unique, 0x100001ff, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x78f588 | 2 |
| expr_5 | ExprNode | (unique, 0x10001836, 8) (unique, 0x100001ff, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | load | 0x78f588 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x78f588 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10001836, 8) | — | — |
| stmt_10 | StmtNode | load | 0x78f5a0 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x78f5a0 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x78f5a8 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100006aa, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x78f5a8 | 8 |
| expr_17 | ExprNode | None (ram, 0x78f5cc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x78f5a8 | 9 |
| expr_19 | ExprNode | (unique, 0x100006a9, 1) (unique, 0x1000183e, 1), (const, 0x4, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x78f5a8 | 10 |
| expr_21 | ExprNode | (unique, 0x100006aa, 1) (unique, 0x100006a9, 1), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x78f5a8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000183e, 1) (unique, 0x4a100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x78f5b4 | 12 |
| expr_25 | ExprNode | (unique, 0x24300, 1) (ram, 0xcbbc1a, 1), (const, 0x7, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x78f5b8 | 13 |
| expr_27 | ExprNode | (register, 0x105, 1) (unique, 0x1000183f, 1), (const, 0xf, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x78f5b8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000183f, 1) (unique, 0x24300, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x78f5c0 | 15 |
| expr_31 | ExprNode | None (ram, 0x78f6d8, 1), (register, 0x105, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x78f5c8 | 16 |
| expr_33 | ExprNode | (unique, 0x2800, 1) (const, 0x9, 4), (ram, 0xa7682c, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x78f5c8 | 17 |
| expr_35 | ExprNode | None (ram, 0x78f724, 1), (unique, 0x2800, 1) | — | — |
| stmt_36 | StmtNode | load | 0x78f5cc | 18 |
| expr_37 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000819, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x78f5cc | 19 |
| expr_39 | ExprNode | (unique, 0x10000819, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x78f5d0 | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (const, 0xffff, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_42 | StmtNode | branch | 0x78f5d0 | 21 |
| expr_43 | ExprNode | None (ram, 0x78f60c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x78f5d0 | 22 |
| expr_45 | ExprNode | (register, 0x4008, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_46 | StmtNode | call | 0x78f5d8 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (ram, 0x78ff24, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_48 | StmtNode | assignment | 0x78f5d8 | 24 |
| expr_49 | ExprNode | (ram, 0xda672c, 8) (ram, 0xda672c, 8), (const, 0x6e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x78f5d8 | 25 |
| expr_51 | ExprNode | (ram, 0xda6734, 4) (ram, 0xda6734, 4), (const, 0x6e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x78f5d8 | 26 |
| expr_53 | ExprNode | (ram, 0xda6738, 1) (ram, 0xda6738, 1), (const, 0x6e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x78f5d8 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x6e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x78f5d8 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x6e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x78f5d8 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x6e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x78f5d8 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff5d, 1) (stack, 0xffffffffffffff5d, 1), (const, 0x6e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x78f5d8 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x6e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x78f5d8 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x6e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x78f5d8 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x6e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x78f5d8 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x6e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x78f5d8 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x6e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x78f5d8 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x6e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x78f5d8 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff88, 8) (register, 0x4040, 8), (const, 0x6e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x78f5d8 | 38 |
| expr_77 | ExprNode | (ram, 0x9f2eb4, 1) (ram, 0x9f2eb4, 1), (const, 0x6e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x78f5d8 | 39 |
| expr_79 | ExprNode | (ram, 0xa7682c, 4) (ram, 0xa7682c, 4), (const, 0x6e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x78f5d8 | 40 |
| expr_81 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x6e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x78f5d8 | 41 |
| expr_83 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x6e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x78f5d8 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x78f5e0 | 43 |
| expr_87 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x78f5e0 | 44 |
| expr_89 | ExprNode | None (ram, 0x78f6c8, 1), (unique, 0x31300, 1) | — | — |
| stmt_90 | StmtNode | load | 0x78f5e4 | 45 |
| expr_91 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000821, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x78f5e4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000821, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | call | 0x78f5ec | 47 |
| expr_95 | ExprNode | None (ram, 0x322000, 8), (register, 0x4000, 4), (const, 0x8, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x78f5ec | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x78f5ec | 49 |
| expr_99 | ExprNode | (ram, 0xda672c, 8) (ram, 0xda672c, 8), (const, 0x78, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x78f5ec | 50 |
| expr_101 | ExprNode | (ram, 0xda6734, 4) (ram, 0xda6734, 4), (const, 0x78, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x78f5ec | 51 |
| expr_103 | ExprNode | (ram, 0xda6738, 1) (ram, 0xda6738, 1), (const, 0x78, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x78f5ec | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x78, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x78f5ec | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x78, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x78f5ec | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x78, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x78f5ec | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff5d, 1) (stack, 0xffffffffffffff5d, 1), (const, 0x78, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x78f5ec | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x78, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x78f5ec | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x78, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x78f5ec | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x78, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x78f5ec | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x78, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x78f5ec | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x78, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x78f5ec | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x78, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x78f5ec | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x78, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x78f5ec | 63 |
| expr_127 | ExprNode | (ram, 0x9f2eb4, 1) (ram, 0x9f2eb4, 1), (const, 0x78, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x78f5ec | 64 |
| expr_129 | ExprNode | (ram, 0xa7682c, 4) (ram, 0xa7682c, 4), (const, 0x78, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x78f5ec | 65 |
| expr_131 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x78, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x78f5ec | 66 |
| expr_133 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x78, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x78f5ec | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x78, 4) | — | — |
| stmt_136 | StmtNode | load | 0x78f5f0 | 68 |
| expr_137 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000829, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x78f5f0 | 69 |
| expr_139 | ExprNode | (register, 0x40a0, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x78f5f0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000829, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x78f5f4 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x24c, 2) | — | — |
| stmt_144 | StmtNode | branch | 0x78f5f8 | 72 |
| expr_145 | ExprNode | None (ram, 0x78f6e4, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | call | 0x78f604 | 73 |
| expr_147 | ExprNode | None (ram, 0x322000, 8), (const, 0xa8, 4), (const, 0x8, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x78f604 | 74 |
| expr_149 | ExprNode | (ram, 0xda672c, 8) (ram, 0xda672c, 8), (const, 0x8b, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x78f604 | 75 |
| expr_151 | ExprNode | (ram, 0xda6734, 4) (ram, 0xda6734, 4), (const, 0x8b, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x78f604 | 76 |
| expr_153 | ExprNode | (ram, 0xda6738, 1) (ram, 0xda6738, 1), (const, 0x8b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x78f604 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x8b, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x78f604 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x8b, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x78f604 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x8b, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x78f604 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff5d, 1) (stack, 0xffffffffffffff5d, 1), (const, 0x8b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x78f604 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x8b, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x78f604 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x8b, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x78f604 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x8b, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x78f604 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x8b, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x78f604 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x8b, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x78f604 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x8b, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x78f604 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x8b, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x78f604 | 88 |
| expr_177 | ExprNode | (ram, 0x9f2eb4, 1) (ram, 0x9f2eb4, 1), (const, 0x8b, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x78f604 | 89 |
| expr_179 | ExprNode | (ram, 0xa7682c, 4) (ram, 0xa7682c, 4), (const, 0x8b, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x78f604 | 90 |
| expr_181 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x8b, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x78f604 | 91 |
| expr_183 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x8b, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x78f604 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8b, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x78f608 | 93 |
| expr_187 | ExprNode | None (ram, 0x78f6e4, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x78f60c | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xffff, 2) | — | — |
| stmt_190 | StmtNode | branch | 0x78f610 | 95 |
| expr_191 | ExprNode | None (ram, 0x78f634, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x78f61c | 96 |
| expr_193 | ExprNode | (unique, 0x56900, 4) (register, 0x4008, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x78f624 | 97 |
| expr_195 | ExprNode | (unique, 0x6db00, 8) (unique, 0x56900, 4) | — | — |
| stmt_196 | StmtNode | load | 0x78f628 | 98 |
| expr_197 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x78f628 | 99 |
| expr_199 | ExprNode | (unique, 0x10000771, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x78f628 | 100 |
| expr_201 | ExprNode | (unique, 0x10001549, 8) (unique, 0x10000771, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_202 | StmtNode | assignment | 0x78f628 | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10001549, 8), (const, 0x10, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x78f62c | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_206 | StmtNode | branch | 0x78f630 | 103 |
| expr_207 | ExprNode | None (ram, 0x78f6b4, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | call | 0x78f638 | 104 |
| expr_209 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x78f638 | 105 |
| expr_211 | ExprNode | (ram, 0xda672c, 8) (ram, 0xda672c, 8), (const, 0x747, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x78f638 | 106 |
| expr_213 | ExprNode | (ram, 0xda6734, 4) (ram, 0xda6734, 4), (const, 0x747, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x78f638 | 107 |
| expr_215 | ExprNode | (ram, 0xda6738, 1) (ram, 0xda6738, 1), (const, 0x747, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x78f638 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff5d, 1) (stack, 0xffffffffffffff5d, 1), (const, 0x747, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x78f638 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x747, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x78f638 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x747, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x78f638 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x747, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x78f638 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x747, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x78f638 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x747, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x78f638 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x747, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x78f638 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff88, 8) (register, 0x4040, 8), (const, 0x747, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x78f638 | 116 |
| expr_233 | ExprNode | (ram, 0x9f2eb4, 1) (ram, 0x9f2eb4, 1), (const, 0x747, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x78f638 | 117 |
| expr_235 | ExprNode | (ram, 0xa7682c, 4) (ram, 0xa7682c, 4), (const, 0x747, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x78f638 | 118 |
| expr_237 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x747, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x78f638 | 119 |
| expr_239 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x747, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x78f638 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x747, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x78f63c | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x78f644 | 122 |
| expr_245 | ExprNode | (unique, 0x100002e3, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x78f644 | 123 |
| expr_247 | ExprNode | (unique, 0x10000457, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x78f648 | 124 |
| expr_249 | ExprNode | (unique, 0x10000531, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_250 | StmtNode | call | 0x78f64c | 125 |
| expr_251 | ExprNode | None (ram, 0x3287e0, 8), (unique, 0x10001840, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x78f64c | 126 |
| expr_253 | ExprNode | (ram, 0xda672c, 8) (ram, 0xda672c, 8), (const, 0x757, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x78f64c | 127 |
| expr_255 | ExprNode | (ram, 0xda6734, 4) (ram, 0xda6734, 4), (const, 0x757, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x78f64c | 128 |
| expr_257 | ExprNode | (ram, 0xda6738, 1) (ram, 0xda6738, 1), (const, 0x757, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x78f64c | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff38, 4) (unique, 0x100002e3, 4), (const, 0x757, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x78f64c | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff3c, 4) (unique, 0x10000457, 4), (const, 0x757, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x78f64c | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff40, 4) (unique, 0x10000531, 4), (const, 0x757, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x78f64c | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff5d, 1) (stack, 0xffffffffffffff5d, 1), (const, 0x757, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x78f64c | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x757, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x78f64c | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x757, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x78f64c | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x757, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x78f64c | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x757, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x78f64c | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x757, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x78f64c | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x757, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x78f64c | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x757, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x78f64c | 140 |
| expr_281 | ExprNode | (ram, 0x9f2eb4, 1) (ram, 0x9f2eb4, 1), (const, 0x757, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x78f64c | 141 |
| expr_283 | ExprNode | (ram, 0xa7682c, 4) (ram, 0xa7682c, 4), (const, 0x757, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x78f64c | 142 |
| expr_285 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x757, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x78f64c | 143 |
| expr_287 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x757, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x78f64c | 144 |
| expr_289 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x757, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x78f64c | 145 |
| expr_291 | ExprNode | (unique, 0x10001840, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | call | 0x78f660 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 4) (ram, 0x32ca10, 8), (unique, 0x100007f1, 8), (const, 0x... | — | — |
| stmt_294 | StmtNode | assignment | 0x78f660 | 147 |
| expr_295 | ExprNode | (ram, 0xda672c, 8) (ram, 0xda672c, 8), (const, 0x75e, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x78f660 | 148 |
| expr_297 | ExprNode | (ram, 0xda6734, 4) (ram, 0xda6734, 4), (const, 0x75e, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x78f660 | 149 |
| expr_299 | ExprNode | (ram, 0xda6738, 1) (ram, 0xda6738, 1), (const, 0x75e, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x78f660 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x75e, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x78f660 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x75e, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x78f660 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x75e, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x78f660 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff5d, 1) (stack, 0xffffffffffffff5d, 1), (const, 0x75e, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x78f660 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x75e, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x78f660 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x75e, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x78f660 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x75e, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x78f660 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x75e, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x78f660 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x75e, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x78f660 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x75e, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x78f660 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x75e, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x78f660 | 161 |
| expr_323 | ExprNode | (ram, 0x9f2eb4, 1) (ram, 0x9f2eb4, 1), (const, 0x75e, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x78f660 | 162 |
| expr_325 | ExprNode | (ram, 0xa7682c, 4) (ram, 0xa7682c, 4), (const, 0x75e, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x78f660 | 163 |
| expr_327 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x75e, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x78f660 | 164 |
| expr_329 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x75e, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x78f660 | 165 |
| expr_331 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x75e, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x78f660 | 166 |
| expr_333 | ExprNode | (unique, 0x100007f1, 8) (const, 0x0, 8), (const, 0xd91d0e, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x78f668 | 167 |
| expr_335 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x78f668 | 168 |
| expr_337 | ExprNode | None (ram, 0x78f724, 1), (unique, 0x30c00, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x78f674 | 169 |
| expr_339 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_340 | StmtNode | load | 0x78f674 | 170 |
| expr_341 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x78f674 | 171 |
| expr_343 | ExprNode | (unique, 0x100007d1, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x78f674 | 172 |
| expr_345 | ExprNode | (unique, 0xe300, 8) (unique, 0x100007d1, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_346 | StmtNode | load | 0x78f678 | 173 |
| expr_347 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x78f678 | 174 |
| expr_349 | ExprNode | (unique, 0x10001619, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x78f678 | 175 |
| expr_351 | ExprNode | (unique, 0x10001621, 8) (unique, 0x10001619, 8), (const, 0x30, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x78f678 | 176 |
| expr_353 | ExprNode | (unique, 0x10001850, 8) (unique, 0x10001848, 8), (const, 0x5, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x78f678 | 177 |
| expr_355 | ExprNode | (unique, 0x10001848, 8) (unique, 0x10001621, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x78f678 | 178 |
| expr_357 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10001850, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x78f67c | 179 |
| expr_359 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x5, 1) | — | — |
| stmt_360 | StmtNode | branch | 0x78f680 | 180 |
| expr_361 | ExprNode | None (ram, 0x78f724, 1), (register, 0x108, 1) | — | — |
| stmt_362 | StmtNode | load | 0x78f684 | 181 |
| expr_363 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x78f684 | 182 |
| expr_365 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x78f688 | 183 |
| expr_367 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | branch | 0x78f688 | 184 |
| expr_369 | ExprNode | None (ram, 0x78f6a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_370 | StmtNode | load | 0x78f68c | 185 |
| expr_371 | ExprNode | (unique, 0x10000367, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x78f68c | 186 |
| expr_373 | ExprNode | (unique, 0x10001639, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x78f68c | 187 |
| expr_375 | ExprNode | (unique, 0x10001649, 8) (unique, 0x10001639, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x78f68c | 188 |
| expr_377 | ExprNode | (unique, 0x10001659, 8) (unique, 0x10001649, 8), (const, 0xc, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x78f68c | 189 |
| expr_379 | ExprNode | (unique, 0x10001669, 8) (unique, 0x10001659, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x78f68c | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (unique, 0x10001669, 8), (const, 0x4, 8) | — | — |
| stmt_382 | StmtNode | load | 0x78f690 | 191 |
| expr_383 | ExprNode | (unique, 0x1000048f, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x78f690 | 192 |
| expr_385 | ExprNode | (unique, 0x10001681, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x78f690 | 193 |
| expr_387 | ExprNode | (unique, 0x10001691, 8) (unique, 0x10001681, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x78f690 | 194 |
| expr_389 | ExprNode | (unique, 0x100016a1, 8) (unique, 0x10001691, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x78f690 | 195 |
| expr_391 | ExprNode | (unique, 0x100016b1, 8) (unique, 0x100016a1, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x78f690 | 196 |
| expr_393 | ExprNode | (unique, 0xc000, 8) (unique, 0x100016b1, 8), (const, 0x4, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x78f694 | 197 |
| expr_395 | ExprNode | (unique, 0x1000036b, 4) (unique, 0x10000367, 4), (unique, 0x1000048f, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x78f6a0 | 198 |
| expr_397 | ExprNode | (unique, 0x2800, 1) (const, 0x41000000, 4), (unique, 0x1000036b, 4) | — | — |
| stmt_398 | StmtNode | branch | 0x78f6a0 | 199 |
| expr_399 | ExprNode | None (ram, 0x78f724, 1), (unique, 0x2800, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x78f6a4 | 200 |
| expr_401 | ExprNode | (unique, 0x74a00, 2) (unique, 0x100006e5, 2) | — | — |
| stmt_402 | StmtNode | store | 0x78f6ac | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000849, 8), (unique, 0x74a00, 2) | — | — |
| stmt_404 | StmtNode | assignment | 0x78f6ac | 202 |
| expr_405 | ExprNode | (unique, 0x100006e5, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x78f6ac | 203 |
| expr_407 | ExprNode | (ram, 0xda672c, 8) (ram, 0xda672c, 8), (const, 0x7ac, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78f560 | (unique, 0x10001805, 1) = copy((ram, 0xcbbc1a, 1)) | (unique, 0x10001805, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 1 | 0x78f584 | (unique, 0x100001ff, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100001ff, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 2 | 0x78f588 | (unique, 0x10001836, 8) = (unique, 0x100001ff, 8) + (const, 0x28, 8) | (unique, 0x10001836, 8) | (unique, 0x100001ff, 8), (const, 0x28, 8) | exact |
| 3 | 0x78f588 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x78f588 | (unique, 0xc200, 8) = cast((unique, 0x10001836, 8)) | (unique, 0xc200, 8) | (unique, 0x10001836, 8) | inferred |
| 5 | 0x78f5a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x78f5a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd, 8) | inferred |
| 7 | 0x78f5a8 | (unique, 0x30c00, 1) = int_equal((unique, 0x100006aa, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100006aa, 1), (const, 0x0, 1) | inferred |
| 8 | 0x78f5a8 | if ((unique, 0x30c00, 1)) goto (ram, 0x78f5cc, 1) |  | (ram, 0x78f5cc, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x78f5a8 | (unique, 0x100006a9, 1) = int_right((unique, 0x1000183e, 1), (const, 0x4, 4)) | (unique, 0x100006a9, 1) | (unique, 0x1000183e, 1), (const, 0x4, 4) | inferred |
| 10 | 0x78f5a8 | (unique, 0x100006aa, 1) = int_and((unique, 0x100006a9, 1), (const, 0x1, 1)) | (unique, 0x100006aa, 1) | (unique, 0x100006a9, 1), (const, 0x1, 1) | inferred |
| 11 | 0x78f5a8 | (unique, 0x1000183e, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000183e, 1) | (unique, 0x4a100, 1) | inferred |
| 12 | 0x78f5b4 | (unique, 0x24300, 1) = (ram, 0xcbbc1a, 1) - (const, 0x7, 1) | (unique, 0x24300, 1) | (ram, 0xcbbc1a, 1), (const, 0x7, 1) | exact |
| 13 | 0x78f5b8 | (register, 0x105, 1) = int_less((unique, 0x1000183f, 1), (const, 0xf, 1)) | (register, 0x105, 1) | (unique, 0x1000183f, 1), (const, 0xf, 1) | inferred |
| 14 | 0x78f5b8 | (unique, 0x1000183f, 1) = cast((unique, 0x24300, 1)) | (unique, 0x1000183f, 1) | (unique, 0x24300, 1) | inferred |
| 15 | 0x78f5c0 | if ((register, 0x105, 1)) goto (ram, 0x78f6d8, 1) |  | (ram, 0x78f6d8, 1), (register, 0x105, 1) | inferred |
| 16 | 0x78f5c8 | (unique, 0x2800, 1) = int_sless((const, 0x9, 4), (ram, 0xa7682c, 4)) | (unique, 0x2800, 1) | (const, 0x9, 4), (ram, 0xa7682c, 4) | inferred |
| 17 | 0x78f5c8 | if ((unique, 0x2800, 1)) goto (ram, 0x78f724, 1) |  | (ram, 0x78f724, 1), (unique, 0x2800, 1) | inferred |
| 18 | 0x78f5cc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000819, 8) | exact |
| 19 | 0x78f5cc | (unique, 0x10000819, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000819, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x78f5d0 | (unique, 0x30c00, 1) = int_sless((const, 0xffff, 2), (unique, 0x4bb00, 2)) | (unique, 0x30c00, 1) | (const, 0xffff, 2), (unique, 0x4bb00, 2) | inferred |
| 21 | 0x78f5d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x78f60c, 1) |  | (ram, 0x78f60c, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x78f5d0 | (register, 0x4008, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4008, 4) | (unique, 0x4bb00, 2) | inferred |
| 23 | 0x78f5d8 | (register, 0x4000, 1) = (ram, 0x78ff24, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x78ff24, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 24 | 0x78f5d8 | (ram, 0xda672c, 8) = indirect((ram, 0xda672c, 8), (const, 0x6e, 4)) | (ram, 0xda672c, 8) | (ram, 0xda672c, 8), (const, 0x6e, 4) | inferred |
| 25 | 0x78f5d8 | (ram, 0xda6734, 4) = indirect((ram, 0xda6734, 4), (const, 0x6e, 4)) | (ram, 0xda6734, 4) | (ram, 0xda6734, 4), (const, 0x6e, 4) | inferred |
| 26 | 0x78f5d8 | (ram, 0xda6738, 1) = indirect((ram, 0xda6738, 1), (const, 0x6e, 4)) | (ram, 0xda6738, 1) | (ram, 0xda6738, 1), (const, 0x6e, 4) | inferred |
| 27 | 0x78f5d8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x6e, 4) | inferred |
| 28 | 0x78f5d8 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x6e, 4) | inferred |
| 29 | 0x78f5d8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x6e, 4) | inferred |
| 30 | 0x78f5d8 | (stack, 0xffffffffffffff5d, 1) = indirect((stack, 0xffffffffffffff5d, 1), (const, 0x6e, 4)) | (stack, 0xffffffffffffff5d, 1) | (stack, 0xffffffffffffff5d, 1), (const, 0x6e, 4) | inferred |
| 31 | 0x78f5d8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x6e, 4) | inferred |
| 32 | 0x78f5d8 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x6e, 4) | inferred |
| 33 | 0x78f5d8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x6e, 4) | inferred |
| 34 | 0x78f5d8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x6e, 4) | inferred |
| 35 | 0x78f5d8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x6e, 4) | inferred |
| 36 | 0x78f5d8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x6e, 4) | inferred |
| 37 | 0x78f5d8 | (stack, 0xffffffffffffff88, 8) = indirect((register, 0x4040, 8), (const, 0x6e, 4)) | (stack, 0xffffffffffffff88, 8) | (register, 0x4040, 8), (const, 0x6e, 4) | inferred |
| 38 | 0x78f5d8 | (ram, 0x9f2eb4, 1) = indirect((ram, 0x9f2eb4, 1), (const, 0x6e, 4)) | (ram, 0x9f2eb4, 1) | (ram, 0x9f2eb4, 1), (const, 0x6e, 4) | inferred |
| 39 | 0x78f5d8 | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0x6e, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0x6e, 4) | inferred |
| 40 | 0x78f5d8 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x6e, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x6e, 4) | inferred |
| 41 | 0x78f5d8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x6e, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x6e, 4) | inferred |
| 42 | 0x78f5d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6e, 4) | inferred |
| 43 | 0x78f5e0 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 44 | 0x78f5e0 | if ((unique, 0x31300, 1)) goto (ram, 0x78f6c8, 1) |  | (ram, 0x78f6c8, 1), (unique, 0x31300, 1) | inferred |
| 45 | 0x78f5e4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000821, 8) | exact |
| 46 | 0x78f5e4 | (unique, 0x10000821, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000821, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x78f5ec | (ram, 0x322000, 8)((register, 0x4000, 4), (const, 0x8, 4)) |  | (ram, 0x322000, 8), (register, 0x4000, 4), (const, 0x8, 4) | inferred |
| 48 | 0x78f5ec | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |
| 49 | 0x78f5ec | (ram, 0xda672c, 8) = indirect((ram, 0xda672c, 8), (const, 0x78, 4)) | (ram, 0xda672c, 8) | (ram, 0xda672c, 8), (const, 0x78, 4) | inferred |
| 50 | 0x78f5ec | (ram, 0xda6734, 4) = indirect((ram, 0xda6734, 4), (const, 0x78, 4)) | (ram, 0xda6734, 4) | (ram, 0xda6734, 4), (const, 0x78, 4) | inferred |
| 51 | 0x78f5ec | (ram, 0xda6738, 1) = indirect((ram, 0xda6738, 1), (const, 0x78, 4)) | (ram, 0xda6738, 1) | (ram, 0xda6738, 1), (const, 0x78, 4) | inferred |
| 52 | 0x78f5ec | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x78, 4) | inferred |
| 53 | 0x78f5ec | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x78, 4) | inferred |
| 54 | 0x78f5ec | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x78, 4) | inferred |
| 55 | 0x78f5ec | (stack, 0xffffffffffffff5d, 1) = indirect((stack, 0xffffffffffffff5d, 1), (const, 0x78, 4)) | (stack, 0xffffffffffffff5d, 1) | (stack, 0xffffffffffffff5d, 1), (const, 0x78, 4) | inferred |
| 56 | 0x78f5ec | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x78, 4) | inferred |
| 57 | 0x78f5ec | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x78, 4) | inferred |
| 58 | 0x78f5ec | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x78, 4) | inferred |
| 59 | 0x78f5ec | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x78, 4) | inferred |
| 60 | 0x78f5ec | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x78, 4) | inferred |
| 61 | 0x78f5ec | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x78, 4) | inferred |
| 62 | 0x78f5ec | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x78, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x78, 4) | inferred |
| 63 | 0x78f5ec | (ram, 0x9f2eb4, 1) = indirect((ram, 0x9f2eb4, 1), (const, 0x78, 4)) | (ram, 0x9f2eb4, 1) | (ram, 0x9f2eb4, 1), (const, 0x78, 4) | inferred |
| 64 | 0x78f5ec | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0x78, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0x78, 4) | inferred |
| 65 | 0x78f5ec | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x78, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x78, 4) | inferred |
| 66 | 0x78f5ec | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x78, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x78, 4) | inferred |
| 67 | 0x78f5ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x78, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x78, 4) | inferred |
| 68 | 0x78f5f0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000829, 8) | exact |
| 69 | 0x78f5f0 | (register, 0x40a0, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x40a0, 4) | (unique, 0x4bb00, 2) | inferred |
| 70 | 0x78f5f0 | (unique, 0x10000829, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000829, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x78f5f4 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x24c, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x24c, 2) | inferred |
| 72 | 0x78f5f8 | if ((register, 0x108, 1)) goto (ram, 0x78f6e4, 1) |  | (ram, 0x78f6e4, 1), (register, 0x108, 1) | inferred |
| 73 | 0x78f604 | (ram, 0x322000, 8)((const, 0xa8, 4), (const, 0x8, 4)) |  | (ram, 0x322000, 8), (const, 0xa8, 4), (const, 0x8, 4) | inferred |
| 74 | 0x78f604 | (ram, 0xda672c, 8) = indirect((ram, 0xda672c, 8), (const, 0x8b, 4)) | (ram, 0xda672c, 8) | (ram, 0xda672c, 8), (const, 0x8b, 4) | inferred |
| 75 | 0x78f604 | (ram, 0xda6734, 4) = indirect((ram, 0xda6734, 4), (const, 0x8b, 4)) | (ram, 0xda6734, 4) | (ram, 0xda6734, 4), (const, 0x8b, 4) | inferred |
| 76 | 0x78f604 | (ram, 0xda6738, 1) = indirect((ram, 0xda6738, 1), (const, 0x8b, 4)) | (ram, 0xda6738, 1) | (ram, 0xda6738, 1), (const, 0x8b, 4) | inferred |
| 77 | 0x78f604 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x8b, 4) | inferred |
| 78 | 0x78f604 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x8b, 4) | inferred |
| 79 | 0x78f604 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x8b, 4) | inferred |
| 80 | 0x78f604 | (stack, 0xffffffffffffff5d, 1) = indirect((stack, 0xffffffffffffff5d, 1), (const, 0x8b, 4)) | (stack, 0xffffffffffffff5d, 1) | (stack, 0xffffffffffffff5d, 1), (const, 0x8b, 4) | inferred |
| 81 | 0x78f604 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x8b, 4) | inferred |
| 82 | 0x78f604 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x8b, 4) | inferred |
| 83 | 0x78f604 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x8b, 4) | inferred |
| 84 | 0x78f604 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x8b, 4) | inferred |
| 85 | 0x78f604 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x8b, 4) | inferred |
| 86 | 0x78f604 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x8b, 4) | inferred |
| 87 | 0x78f604 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x8b, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x8b, 4) | inferred |
| 88 | 0x78f604 | (ram, 0x9f2eb4, 1) = indirect((ram, 0x9f2eb4, 1), (const, 0x8b, 4)) | (ram, 0x9f2eb4, 1) | (ram, 0x9f2eb4, 1), (const, 0x8b, 4) | inferred |
| 89 | 0x78f604 | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0x8b, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0x8b, 4) | inferred |
| 90 | 0x78f604 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x8b, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x8b, 4) | inferred |
| 91 | 0x78f604 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x8b, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x8b, 4) | inferred |
| 92 | 0x78f604 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8b, 4) | inferred |
| 93 | 0x78f608 | branch((ram, 0x78f6e4, 1)) |  | (ram, 0x78f6e4, 1) | inferred |
| 94 | 0x78f60c | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 95 | 0x78f610 | if ((register, 0x108, 1)) goto (ram, 0x78f634, 1) |  | (ram, 0x78f634, 1), (register, 0x108, 1) | inferred |
| 96 | 0x78f61c | (unique, 0x56900, 4) = int_2comp((register, 0x4008, 4)) | (unique, 0x56900, 4) | (register, 0x4008, 4) | inferred |
| 97 | 0x78f624 | (unique, 0x6db00, 8) = int_sext((unique, 0x56900, 4)) | (unique, 0x6db00, 8) | (unique, 0x56900, 4) | inferred |
| 98 | 0x78f628 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 99 | 0x78f628 | (unique, 0x10000771, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000771, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 100 | 0x78f628 | (unique, 0x10001549, 8) = ptradd((unique, 0x10000771, 8), (unique, 0x6db00, 8), (const, 0x14, 8)) | (unique, 0x10001549, 8) | (unique, 0x10000771, 8), (unique, 0x6db00, 8), (const, 0x14, 8) | inferred |
| 101 | 0x78f628 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10001549, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001549, 8), (const, 0x10, 8) | inferred |
| 102 | 0x78f62c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 103 | 0x78f630 | if ((register, 0x108, 1)) goto (ram, 0x78f6b4, 1) |  | (ram, 0x78f6b4, 1), (register, 0x108, 1) | inferred |
| 104 | 0x78f638 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 105 | 0x78f638 | (ram, 0xda672c, 8) = indirect((ram, 0xda672c, 8), (const, 0x747, 4)) | (ram, 0xda672c, 8) | (ram, 0xda672c, 8), (const, 0x747, 4) | inferred |
| 106 | 0x78f638 | (ram, 0xda6734, 4) = indirect((ram, 0xda6734, 4), (const, 0x747, 4)) | (ram, 0xda6734, 4) | (ram, 0xda6734, 4), (const, 0x747, 4) | inferred |
| 107 | 0x78f638 | (ram, 0xda6738, 1) = indirect((ram, 0xda6738, 1), (const, 0x747, 4)) | (ram, 0xda6738, 1) | (ram, 0xda6738, 1), (const, 0x747, 4) | inferred |
| 108 | 0x78f638 | (stack, 0xffffffffffffff5d, 1) = indirect((stack, 0xffffffffffffff5d, 1), (const, 0x747, 4)) | (stack, 0xffffffffffffff5d, 1) | (stack, 0xffffffffffffff5d, 1), (const, 0x747, 4) | inferred |
| 109 | 0x78f638 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x747, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x747, 4) | inferred |
| 110 | 0x78f638 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x747, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x747, 4) | inferred |
| 111 | 0x78f638 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x747, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x747, 4) | inferred |
| 112 | 0x78f638 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x747, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x747, 4) | inferred |
| 113 | 0x78f638 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x747, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x747, 4) | inferred |
| 114 | 0x78f638 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x747, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x747, 4) | inferred |
| 115 | 0x78f638 | (stack, 0xffffffffffffff88, 8) = indirect((register, 0x4040, 8), (const, 0x747, 4)) | (stack, 0xffffffffffffff88, 8) | (register, 0x4040, 8), (const, 0x747, 4) | inferred |
| 116 | 0x78f638 | (ram, 0x9f2eb4, 1) = indirect((ram, 0x9f2eb4, 1), (const, 0x747, 4)) | (ram, 0x9f2eb4, 1) | (ram, 0x9f2eb4, 1), (const, 0x747, 4) | inferred |
| 117 | 0x78f638 | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0x747, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0x747, 4) | inferred |
| 118 | 0x78f638 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x747, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x747, 4) | inferred |
| 119 | 0x78f638 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x747, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x747, 4) | inferred |
| 120 | 0x78f638 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x747, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x747, 4) | inferred |
| 121 | 0x78f63c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 122 | 0x78f644 | (unique, 0x100002e3, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (unique, 0x100002e3, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 123 | 0x78f644 | (unique, 0x10000457, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (unique, 0x10000457, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 124 | 0x78f648 | (unique, 0x10000531, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (unique, 0x10000531, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 125 | 0x78f64c | (ram, 0x3287e0, 8)((unique, 0x10001840, 8), (const, 0x0, 8)) |  | (ram, 0x3287e0, 8), (unique, 0x10001840, 8), (const, 0x0, 8) | inferred |
| 126 | 0x78f64c | (ram, 0xda672c, 8) = indirect((ram, 0xda672c, 8), (const, 0x757, 4)) | (ram, 0xda672c, 8) | (ram, 0xda672c, 8), (const, 0x757, 4) | inferred |
| 127 | 0x78f64c | (ram, 0xda6734, 4) = indirect((ram, 0xda6734, 4), (const, 0x757, 4)) | (ram, 0xda6734, 4) | (ram, 0xda6734, 4), (const, 0x757, 4) | inferred |
| 128 | 0x78f64c | (ram, 0xda6738, 1) = indirect((ram, 0xda6738, 1), (const, 0x757, 4)) | (ram, 0xda6738, 1) | (ram, 0xda6738, 1), (const, 0x757, 4) | inferred |
| 129 | 0x78f64c | (stack, 0xffffffffffffff38, 4) = indirect((unique, 0x100002e3, 4), (const, 0x757, 4)) | (stack, 0xffffffffffffff38, 4) | (unique, 0x100002e3, 4), (const, 0x757, 4) | inferred |
| 130 | 0x78f64c | (stack, 0xffffffffffffff3c, 4) = indirect((unique, 0x10000457, 4), (const, 0x757, 4)) | (stack, 0xffffffffffffff3c, 4) | (unique, 0x10000457, 4), (const, 0x757, 4) | inferred |
| 131 | 0x78f64c | (stack, 0xffffffffffffff40, 4) = indirect((unique, 0x10000531, 4), (const, 0x757, 4)) | (stack, 0xffffffffffffff40, 4) | (unique, 0x10000531, 4), (const, 0x757, 4) | inferred |
| 132 | 0x78f64c | (stack, 0xffffffffffffff5d, 1) = indirect((stack, 0xffffffffffffff5d, 1), (const, 0x757, 4)) | (stack, 0xffffffffffffff5d, 1) | (stack, 0xffffffffffffff5d, 1), (const, 0x757, 4) | inferred |
| 133 | 0x78f64c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x757, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x757, 4) | inferred |
| 134 | 0x78f64c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x757, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x757, 4) | inferred |
| 135 | 0x78f64c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x757, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x757, 4) | inferred |
| 136 | 0x78f64c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x757, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x757, 4) | inferred |
| 137 | 0x78f64c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x757, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x757, 4) | inferred |
| 138 | 0x78f64c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x757, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x757, 4) | inferred |
| 139 | 0x78f64c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x757, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x757, 4) | inferred |
| 140 | 0x78f64c | (ram, 0x9f2eb4, 1) = indirect((ram, 0x9f2eb4, 1), (const, 0x757, 4)) | (ram, 0x9f2eb4, 1) | (ram, 0x9f2eb4, 1), (const, 0x757, 4) | inferred |
| 141 | 0x78f64c | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0x757, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0x757, 4) | inferred |
| 142 | 0x78f64c | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x757, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x757, 4) | inferred |
| 143 | 0x78f64c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x757, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x757, 4) | inferred |
| 144 | 0x78f64c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x757, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x757, 4) | inferred |
| 145 | 0x78f64c | (unique, 0x10001840, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10001840, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 146 | 0x78f660 | (register, 0x4000, 4) = (ram, 0x32ca10, 8)((unique, 0x100007f1, 8), (const, 0x1, 1), (const, 0x1, 1)) | (register, 0x4000, 4) | (ram, 0x32ca10, 8), (unique, 0x100007f1, 8), (const, 0x1, 1), (cons... | inferred |
| 147 | 0x78f660 | (ram, 0xda672c, 8) = indirect((ram, 0xda672c, 8), (const, 0x75e, 4)) | (ram, 0xda672c, 8) | (ram, 0xda672c, 8), (const, 0x75e, 4) | inferred |
| 148 | 0x78f660 | (ram, 0xda6734, 4) = indirect((ram, 0xda6734, 4), (const, 0x75e, 4)) | (ram, 0xda6734, 4) | (ram, 0xda6734, 4), (const, 0x75e, 4) | inferred |
| 149 | 0x78f660 | (ram, 0xda6738, 1) = indirect((ram, 0xda6738, 1), (const, 0x75e, 4)) | (ram, 0xda6738, 1) | (ram, 0xda6738, 1), (const, 0x75e, 4) | inferred |
| 150 | 0x78f660 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x75e, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x75e, 4) | inferred |
| 151 | 0x78f660 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x75e, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x75e, 4) | inferred |
| 152 | 0x78f660 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x75e, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x75e, 4) | inferred |
| 153 | 0x78f660 | (stack, 0xffffffffffffff5d, 1) = indirect((stack, 0xffffffffffffff5d, 1), (const, 0x75e, 4)) | (stack, 0xffffffffffffff5d, 1) | (stack, 0xffffffffffffff5d, 1), (const, 0x75e, 4) | inferred |
| 154 | 0x78f660 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x75e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x75e, 4) | inferred |
| 155 | 0x78f660 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x75e, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x75e, 4) | inferred |
| 156 | 0x78f660 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x75e, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x75e, 4) | inferred |
| 157 | 0x78f660 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x75e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x75e, 4) | inferred |
| 158 | 0x78f660 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x75e, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x75e, 4) | inferred |
| 159 | 0x78f660 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x75e, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x75e, 4) | inferred |
| 160 | 0x78f660 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x75e, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x75e, 4) | inferred |
| 161 | 0x78f660 | (ram, 0x9f2eb4, 1) = indirect((ram, 0x9f2eb4, 1), (const, 0x75e, 4)) | (ram, 0x9f2eb4, 1) | (ram, 0x9f2eb4, 1), (const, 0x75e, 4) | inferred |
| 162 | 0x78f660 | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0x75e, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0x75e, 4) | inferred |
| 163 | 0x78f660 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x75e, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x75e, 4) | inferred |
| 164 | 0x78f660 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x75e, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x75e, 4) | inferred |
| 165 | 0x78f660 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x75e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x75e, 4) | inferred |
| 166 | 0x78f660 | (unique, 0x100007f1, 8) = ptrsub((const, 0x0, 8), (const, 0xd91d0e, 8)) | (unique, 0x100007f1, 8) | (const, 0x0, 8), (const, 0xd91d0e, 8) | inferred |
| 167 | 0x78f668 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 168 | 0x78f668 | if ((unique, 0x30c00, 1)) goto (ram, 0x78f724, 1) |  | (ram, 0x78f724, 1), (unique, 0x30c00, 1) | inferred |
| 169 | 0x78f674 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 170 | 0x78f674 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 171 | 0x78f674 | (unique, 0x100007d1, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100007d1, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 172 | 0x78f674 | (unique, 0xe300, 8) = ptradd((unique, 0x100007d1, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100007d1, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 173 | 0x78f678 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 174 | 0x78f678 | (unique, 0x10001619, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10001619, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 175 | 0x78f678 | (unique, 0x10001621, 8) = ptrsub((unique, 0x10001619, 8), (const, 0x30, 8)) | (unique, 0x10001621, 8) | (unique, 0x10001619, 8), (const, 0x30, 8) | inferred |
| 176 | 0x78f678 | (unique, 0x10001850, 8) = (unique, 0x10001848, 8) + (const, 0x5, 8) | (unique, 0x10001850, 8) | (unique, 0x10001848, 8), (const, 0x5, 8) | exact |
| 177 | 0x78f678 | (unique, 0x10001848, 8) = cast((unique, 0x10001621, 8)) | (unique, 0x10001848, 8) | (unique, 0x10001621, 8) | inferred |
| 178 | 0x78f678 | (unique, 0xbc00, 8) = cast((unique, 0x10001850, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001850, 8) | inferred |
| 179 | 0x78f67c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x5, 1) | inferred |
| 180 | 0x78f680 | if ((register, 0x108, 1)) goto (ram, 0x78f724, 1) |  | (ram, 0x78f724, 1), (register, 0x108, 1) | inferred |
| 181 | 0x78f684 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 182 | 0x78f684 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 183 | 0x78f688 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 184 | 0x78f688 | if ((unique, 0x31600, 1)) goto (ram, 0x78f6a4, 1) |  | (ram, 0x78f6a4, 1), (unique, 0x31600, 1) | inferred |
| 185 | 0x78f68c | (unique, 0x10000367, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000367, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 186 | 0x78f68c | (unique, 0x10001639, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10001639, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 187 | 0x78f68c | (unique, 0x10001649, 8) = ptrsub((unique, 0x10001639, 8), (const, 0x0, 8)) | (unique, 0x10001649, 8) | (unique, 0x10001639, 8), (const, 0x0, 8) | inferred |
| 188 | 0x78f68c | (unique, 0x10001659, 8) = ptrsub((unique, 0x10001649, 8), (const, 0xc, 8)) | (unique, 0x10001659, 8) | (unique, 0x10001649, 8), (const, 0xc, 8) | inferred |
| 189 | 0x78f68c | (unique, 0x10001669, 8) = ptrsub((unique, 0x10001659, 8), (const, 0x0, 8)) | (unique, 0x10001669, 8) | (unique, 0x10001659, 8), (const, 0x0, 8) | inferred |
| 190 | 0x78f68c | (unique, 0xc000, 8) = ptrsub((unique, 0x10001669, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10001669, 8), (const, 0x4, 8) | inferred |
| 191 | 0x78f690 | (unique, 0x1000048f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000048f, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 192 | 0x78f690 | (unique, 0x10001681, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10001681, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 193 | 0x78f690 | (unique, 0x10001691, 8) = ptrsub((unique, 0x10001681, 8), (const, 0x0, 8)) | (unique, 0x10001691, 8) | (unique, 0x10001681, 8), (const, 0x0, 8) | inferred |
| 194 | 0x78f690 | (unique, 0x100016a1, 8) = ptrsub((unique, 0x10001691, 8), (const, 0x0, 8)) | (unique, 0x100016a1, 8) | (unique, 0x10001691, 8), (const, 0x0, 8) | inferred |
| 195 | 0x78f690 | (unique, 0x100016b1, 8) = ptrsub((unique, 0x100016a1, 8), (const, 0x0, 8)) | (unique, 0x100016b1, 8) | (unique, 0x100016a1, 8), (const, 0x0, 8) | inferred |
| 196 | 0x78f690 | (unique, 0xc000, 8) = ptrsub((unique, 0x100016b1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100016b1, 8), (const, 0x4, 8) | inferred |
| 197 | 0x78f694 | (unique, 0x1000036b, 4) = float_sub((unique, 0x10000367, 4), (unique, 0x1000048f, 4)) | (unique, 0x1000036b, 4) | (unique, 0x10000367, 4), (unique, 0x1000048f, 4) | inferred |
| 198 | 0x78f6a0 | (unique, 0x2800, 1) = float_less((const, 0x41000000, 4), (unique, 0x1000036b, 4)) | (unique, 0x2800, 1) | (const, 0x41000000, 4), (unique, 0x1000036b, 4) | inferred |
| 199 | 0x78f6a0 | if ((unique, 0x2800, 1)) goto (ram, 0x78f724, 1) |  | (ram, 0x78f724, 1), (unique, 0x2800, 1) | inferred |
| 200 | 0x78f6a4 | (unique, 0x74a00, 2) = int_2comp((unique, 0x100006e5, 2)) | (unique, 0x74a00, 2) | (unique, 0x100006e5, 2) | inferred |
| 201 | 0x78f6ac | *((unique, 0x10000849, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000849, 8), (unique, 0x74a00, 2) | exact |
| 202 | 0x78f6ac | (unique, 0x100006e5, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x100006e5, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 203 | 0x78f6ac | (ram, 0xda672c, 8) = indirect((ram, 0xda672c, 8), (const, 0x7ac, 4)) | (ram, 0xda672c, 8) | (ram, 0xda672c, 8), (const, 0x7ac, 4) | inferred |
| 204 | 0x78f6ac | (ram, 0xda6734, 4) = indirect((ram, 0xda6734, 4), (const, 0x7ac, 4)) | (ram, 0xda6734, 4) | (ram, 0xda6734, 4), (const, 0x7ac, 4) | inferred |
| 205 | 0x78f6ac | (ram, 0xda6738, 1) = indirect((ram, 0xda6738, 1), (const, 0x7ac, 4)) | (ram, 0xda6738, 1) | (ram, 0xda6738, 1), (const, 0x7ac, 4) | inferred |
| 206 | 0x78f6ac | (ram, 0x9f2eb4, 1) = indirect((ram, 0x9f2eb4, 1), (const, 0x7ac, 4)) | (ram, 0x9f2eb4, 1) | (ram, 0x9f2eb4, 1), (const, 0x7ac, 4) | inferred |
| 207 | 0x78f6ac | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0x7ac, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0x7ac, 4) | inferred |
| 208 | 0x78f6ac | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x7ac, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x7ac, 4) | inferred |
| 209 | 0x78f6ac | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x7ac, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x7ac, 4) | inferred |
| 210 | 0x78f6ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7ac, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7ac, 4) | inferred |
| 211 | 0x78f6ac | (unique, 0x10000849, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000849, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x78f6b0 | *((unique, 0x1000177d, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x1000177d, 8), (const, 0xff, 1) | exact |
| 213 | 0x78f6b0 | (ram, 0xda672c, 8) = indirect((ram, 0xda672c, 8), (const, 0x7af, 4)) | (ram, 0xda672c, 8) | (ram, 0xda672c, 8), (const, 0x7af, 4) | inferred |
| 214 | 0x78f6b0 | (ram, 0xda6734, 4) = indirect((ram, 0xda6734, 4), (const, 0x7af, 4)) | (ram, 0xda6734, 4) | (ram, 0xda6734, 4), (const, 0x7af, 4) | inferred |
| 215 | 0x78f6b0 | (ram, 0xda6738, 1) = indirect((ram, 0xda6738, 1), (const, 0x7af, 4)) | (ram, 0xda6738, 1) | (ram, 0xda6738, 1), (const, 0x7af, 4) | inferred |
| 216 | 0x78f6b0 | (ram, 0x9f2eb4, 1) = indirect((ram, 0x9f2eb4, 1), (const, 0x7af, 4)) | (ram, 0x9f2eb4, 1) | (ram, 0x9f2eb4, 1), (const, 0x7af, 4) | inferred |
| 217 | 0x78f6b0 | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0x7af, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0x7af, 4) | inferred |
| 218 | 0x78f6b0 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x7af, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x7af, 4) | inferred |
| 219 | 0x78f6b0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x7af, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x7af, 4) | inferred |
| 220 | 0x78f6b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7af, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7af, 4) | inferred |
| 221 | 0x78f6b0 | (unique, 0x1000177d, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0x1000177d, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 222 | 0x78f6b0 | (unique, 0x10001785, 8) = ptrsub((register, 0x4000, 8), (const, 0x3, 8)) | (unique, 0x10001785, 8) | (register, 0x4000, 8), (const, 0x3, 8) | inferred |
| 223 | 0x78f6b0 | *((unique, 0x10001785, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x10001785, 8), (const, 0xff, 1) | exact |
| 224 | 0x78f6b4 | (register, 0x40a0, 4) = phi((unique, 0x56900, 4), (register, 0x4000, 4)) | (register, 0x40a0, 4) | (unique, 0x56900, 4), (register, 0x4000, 4) | inferred |
| 225 | 0x78f6b4 | (ram, 0xda672c, 8) = phi((ram, 0xda672c, 8), (ram, 0xda672c, 8)) | (ram, 0xda672c, 8) | (ram, 0xda672c, 8), (ram, 0xda672c, 8) | inferred |
| 226 | 0x78f6b4 | (ram, 0xda6734, 4) = phi((ram, 0xda6734, 4), (ram, 0xda6734, 4)) | (ram, 0xda6734, 4) | (ram, 0xda6734, 4), (ram, 0xda6734, 4) | inferred |
| 227 | 0x78f6b4 | (ram, 0xda6738, 1) = phi((ram, 0xda6738, 1), (ram, 0xda6738, 1)) | (ram, 0xda6738, 1) | (ram, 0xda6738, 1), (ram, 0xda6738, 1) | inferred |
| 228 | 0x78f6b4 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 229 | 0x78f6b4 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 230 | 0x78f6b4 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 231 | 0x78f6b4 | (stack, 0xffffffffffffff5d, 1) = phi((stack, 0xffffffffffffff5d, 1), (stack, 0xffffffffffffff5d, 1)) | (stack, 0xffffffffffffff5d, 1) | (stack, 0xffffffffffffff5d, 1), (stack, 0xffffffffffffff5d, 1) | inferred |
| 232 | 0x78f6b4 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 233 | 0x78f6b4 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 234 | 0x78f6b4 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 235 | 0x78f6b4 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 236 | 0x78f6b4 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 237 | 0x78f6b4 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 238 | 0x78f6b4 | (stack, 0xffffffffffffff88, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 239 | 0x78f6b4 | (ram, 0x9f2eb4, 1) = phi((ram, 0x9f2eb4, 1), (ram, 0x9f2eb4, 1)) | (ram, 0x9f2eb4, 1) | (ram, 0x9f2eb4, 1), (ram, 0x9f2eb4, 1) | inferred |
| 240 | 0x78f6b4 | (ram, 0xa7682c, 4) = phi((ram, 0xa7682c, 4), (ram, 0xa7682c, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (ram, 0xa7682c, 4) | inferred |
| 241 | 0x78f6b4 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 242 | 0x78f6b4 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 243 | 0x78f6b4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 244 | 0x78f6bc | (register, 0x4000, 1) = (ram, 0x78ff24, 8)((register, 0x4000, 8), (register, 0x40a0, 4)) | (register, 0x4000, 1) | (ram, 0x78ff24, 8), (register, 0x4000, 8), (register, 0x40a0, 4) | inferred |
| 245 | 0x78f6bc | (ram, 0xda672c, 8) = indirect((ram, 0xda672c, 8), (const, 0x7b3, 4)) | (ram, 0xda672c, 8) | (ram, 0xda672c, 8), (const, 0x7b3, 4) | inferred |
| 246 | 0x78f6bc | (ram, 0xda6734, 4) = indirect((ram, 0xda6734, 4), (const, 0x7b3, 4)) | (ram, 0xda6734, 4) | (ram, 0xda6734, 4), (const, 0x7b3, 4) | inferred |
| 247 | 0x78f6bc | (ram, 0xda6738, 1) = indirect((ram, 0xda6738, 1), (const, 0x7b3, 4)) | (ram, 0xda6738, 1) | (ram, 0xda6738, 1), (const, 0x7b3, 4) | inferred |
| 248 | 0x78f6bc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x7b3, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x7b3, 4) | inferred |
| 249 | 0x78f6bc | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x7b3, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x7b3, 4) | inferred |
| 250 | 0x78f6bc | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x7b3, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x7b3, 4) | inferred |
| 251 | 0x78f6bc | (stack, 0xffffffffffffff5d, 1) = indirect((stack, 0xffffffffffffff5d, 1), (const, 0x7b3, 4)) | (stack, 0xffffffffffffff5d, 1) | (stack, 0xffffffffffffff5d, 1), (const, 0x7b3, 4) | inferred |
| 252 | 0x78f6bc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x7b3, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x7b3, 4) | inferred |
| 253 | 0x78f6bc | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x7b3, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x7b3, 4) | inferred |
| 254 | 0x78f6bc | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x7b3, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x7b3, 4) | inferred |
| 255 | 0x78f6bc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x7b3, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x7b3, 4) | inferred |
| 256 | 0x78f6bc | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x7b3, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x7b3, 4) | inferred |
| 257 | 0x78f6bc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x7b3, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x7b3, 4) | inferred |
| 258 | 0x78f6bc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x7b3, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x7b3, 4) | inferred |
| 259 | 0x78f6bc | (ram, 0x9f2eb4, 1) = indirect((ram, 0x9f2eb4, 1), (const, 0x7b3, 4)) | (ram, 0x9f2eb4, 1) | (ram, 0x9f2eb4, 1), (const, 0x7b3, 4) | inferred |
| 260 | 0x78f6bc | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0x7b3, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0x7b3, 4) | inferred |
| 261 | 0x78f6bc | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x7b3, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x7b3, 4) | inferred |
| 262 | 0x78f6bc | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x7b3, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x7b3, 4) | inferred |
| 263 | 0x78f6bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7b3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7b3, 4) | inferred |
| 264 | 0x78f6c4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 265 | 0x78f6c4 | if ((unique, 0x31500, 1)) goto (ram, 0x78f6e4, 1) |  | (ram, 0x78f6e4, 1), (unique, 0x31500, 1) | inferred |
| 266 | 0x78f6c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 267 | 0x78f6c8 | (ram, 0xda672c, 8) = phi((ram, 0xda672c, 8), (ram, 0xda672c, 8)) | (ram, 0xda672c, 8) | (ram, 0xda672c, 8), (ram, 0xda672c, 8) | inferred |
| 268 | 0x78f6c8 | (ram, 0xda6734, 4) = phi((ram, 0xda6734, 4), (ram, 0xda6734, 4)) | (ram, 0xda6734, 4) | (ram, 0xda6734, 4), (ram, 0xda6734, 4) | inferred |
| 269 | 0x78f6c8 | (ram, 0xda6738, 1) = phi((ram, 0xda6738, 1), (ram, 0xda6738, 1)) | (ram, 0xda6738, 1) | (ram, 0xda6738, 1), (ram, 0xda6738, 1) | inferred |
| 270 | 0x78f6c8 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 271 | 0x78f6c8 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 272 | 0x78f6c8 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 273 | 0x78f6c8 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 274 | 0x78f6c8 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 275 | 0x78f6c8 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 276 | 0x78f6c8 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 277 | 0x78f6c8 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 278 | 0x78f6c8 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 279 | 0x78f6c8 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 280 | 0x78f6c8 | (ram, 0x9f2eb4, 1) = phi((ram, 0x9f2eb4, 1), (ram, 0x9f2eb4, 1)) | (ram, 0x9f2eb4, 1) | (ram, 0x9f2eb4, 1), (ram, 0x9f2eb4, 1) | inferred |
| 281 | 0x78f6c8 | (ram, 0xa7682c, 4) = phi((ram, 0xa7682c, 4), (ram, 0xa7682c, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (ram, 0xa7682c, 4) | inferred |
| 282 | 0x78f6c8 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 283 | 0x78f6c8 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 284 | 0x78f6c8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 285 | 0x78f6c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 286 | 0x78f6c8 | (unique, 0x1000182a, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x1000182a, 4) | (unique, 0x48f00, 4) | inferred |
| 287 | 0x78f6cc | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x4, 4) | exact |
| 288 | 0x78f6cc | (register, 0x4040, 4) = phi((unique, 0x1000182a, 4), (unique, 0x1000182e, 4), (unique, 0x10001832, 4)) | (register, 0x4040, 4) | (unique, 0x1000182a, 4), (unique, 0x1000182e, 4), (unique, 0x100018... | inferred |
| 289 | 0x78f6cc | (ram, 0xda672c, 8) = phi((ram, 0xda672c, 8), (ram, 0xda672c, 8), (ram, 0xda672c, 8)) | (ram, 0xda672c, 8) | (ram, 0xda672c, 8), (ram, 0xda672c, 8), (ram, 0xda672c, 8) | inferred |
| 290 | 0x78f6cc | (ram, 0xda6734, 4) = phi((ram, 0xda6734, 4), (ram, 0xda6734, 4), (ram, 0xda6734, 4)) | (ram, 0xda6734, 4) | (ram, 0xda6734, 4), (ram, 0xda6734, 4), (ram, 0xda6734, 4) | inferred |
| 291 | 0x78f6cc | (ram, 0xda6738, 1) = phi((ram, 0xda6738, 1), (ram, 0xda6738, 1), (ram, 0xda6738, 1)) | (ram, 0xda6738, 1) | (ram, 0xda6738, 1), (ram, 0xda6738, 1), (ram, 0xda6738, 1) | inferred |
| 292 | 0x78f6cc | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 293 | 0x78f6cc | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (st... | inferred |
| 294 | 0x78f6cc | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 295 | 0x78f6cc | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 296 | 0x78f6cc | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (st... | inferred |
| 297 | 0x78f6cc | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 298 | 0x78f6cc | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 299 | 0x78f6cc | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 300 | 0x78f6cc | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 301 | 0x78f6cc | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 302 | 0x78f6cc | (ram, 0x9f2eb4, 1) = phi((ram, 0x9f2eb4, 1), (ram, 0x9f2eb4, 1), (ram, 0x9f2eb4, 1)) | (ram, 0x9f2eb4, 1) | (ram, 0x9f2eb4, 1), (ram, 0x9f2eb4, 1), (ram, 0x9f2eb4, 1) | inferred |
| 303 | 0x78f6cc | (ram, 0xa7682c, 4) = phi((ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa7682c, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa7682c, 4) | inferred |
| 304 | 0x78f6cc | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 305 | 0x78f6cc | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 306 | 0x78f6cc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 307 | 0x78f6d0 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 308 | 0x78f6d0 | (ram, 0xda672c, 8) = indirect((ram, 0xda672c, 8), (const, 0x483, 4)) | (ram, 0xda672c, 8) | (ram, 0xda672c, 8), (const, 0x483, 4) | inferred |
| 309 | 0x78f6d0 | (ram, 0xda6734, 4) = indirect((ram, 0xda6734, 4), (const, 0x483, 4)) | (ram, 0xda6734, 4) | (ram, 0xda6734, 4), (const, 0x483, 4) | inferred |
| 310 | 0x78f6d0 | (ram, 0xda6738, 1) = indirect((ram, 0xda6738, 1), (const, 0x483, 4)) | (ram, 0xda6738, 1) | (ram, 0xda6738, 1), (const, 0x483, 4) | inferred |
| 311 | 0x78f6d0 | (ram, 0x9f2eb4, 1) = indirect((ram, 0x9f2eb4, 1), (const, 0x483, 4)) | (ram, 0x9f2eb4, 1) | (ram, 0x9f2eb4, 1), (const, 0x483, 4) | inferred |
| 312 | 0x78f6d0 | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0x483, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0x483, 4) | inferred |
| 313 | 0x78f6d0 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x483, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x483, 4) | inferred |
| 314 | 0x78f6d0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x483, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x483, 4) | inferred |
| 315 | 0x78f6d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x483, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x483, 4) | inferred |
| 316 | 0x78f6d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 317 | 0x78f6d4 | branch((ram, 0x78f724, 1)) |  | (ram, 0x78f724, 1) | inferred |
| 318 | 0x78f6dc | (unique, 0x2b00, 1) = int_sless((const, 0x4, 4), (ram, 0xa7682c, 4)) | (unique, 0x2b00, 1) | (const, 0x4, 4), (ram, 0xa7682c, 4) | inferred |
| 319 | 0x78f6dc | if ((unique, 0x2b00, 1)) goto (ram, 0x78f5cc, 1) |  | (ram, 0x78f5cc, 1), (unique, 0x2b00, 1) | inferred |
| 320 | 0x78f6e4 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 321 | 0x78f6e4 | (ram, 0xda672c, 8) = phi((ram, 0xda672c, 8), (ram, 0xda672c, 8), (ram, 0xda672c, 8)) | (ram, 0xda672c, 8) | (ram, 0xda672c, 8), (ram, 0xda672c, 8), (ram, 0xda672c, 8) | inferred |
| 322 | 0x78f6e4 | (ram, 0xda6734, 4) = phi((ram, 0xda6734, 4), (ram, 0xda6734, 4), (ram, 0xda6734, 4)) | (ram, 0xda6734, 4) | (ram, 0xda6734, 4), (ram, 0xda6734, 4), (ram, 0xda6734, 4) | inferred |
| 323 | 0x78f6e4 | (ram, 0xda6738, 1) = phi((ram, 0xda6738, 1), (ram, 0xda6738, 1), (ram, 0xda6738, 1)) | (ram, 0xda6738, 1) | (ram, 0xda6738, 1), (ram, 0xda6738, 1), (ram, 0xda6738, 1) | inferred |
| 324 | 0x78f6e4 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 325 | 0x78f6e4 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (st... | inferred |
| 326 | 0x78f6e4 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 327 | 0x78f6e4 | (stack, 0xffffffffffffff5d, 1) = phi((stack, 0xffffffffffffff5d, 1), (stack, 0xffffffffffffff5d, 1), (stack, 0xffffffffffffff5d, 1)) | (stack, 0xffffffffffffff5d, 1) | (stack, 0xffffffffffffff5d, 1), (stack, 0xffffffffffffff5d, 1), (st... | inferred |
| 328 | 0x78f6e4 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 329 | 0x78f6e4 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (st... | inferred |
| 330 | 0x78f6e4 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 331 | 0x78f6e4 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 332 | 0x78f6e4 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 333 | 0x78f6e4 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 334 | 0x78f6e4 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 335 | 0x78f6e4 | (ram, 0x9f2eb4, 1) = phi((ram, 0x9f2eb4, 1), (ram, 0x9f2eb4, 1), (ram, 0x9f2eb4, 1)) | (ram, 0x9f2eb4, 1) | (ram, 0x9f2eb4, 1), (ram, 0x9f2eb4, 1), (ram, 0x9f2eb4, 1) | inferred |
| 336 | 0x78f6e4 | (ram, 0xa7682c, 4) = phi((ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa7682c, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa7682c, 4) | inferred |
| 337 | 0x78f6e4 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 338 | 0x78f6e4 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 339 | 0x78f6e4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 340 | 0x78f6f0 | (unique, 0x6db00, 8) = int_sext((register, 0x40a0, 4)) | (unique, 0x6db00, 8) | (register, 0x40a0, 4) | inferred |
| 341 | 0x78f6f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 342 | 0x78f6f4 | (unique, 0x10000781, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000781, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 343 | 0x78f6f4 | (unique, 0x10001559, 8) = ptradd((unique, 0x10000781, 8), (unique, 0x6db00, 8), (const, 0x14, 8)) | (unique, 0x10001559, 8) | (unique, 0x10000781, 8), (unique, 0x6db00, 8), (const, 0x14, 8) | inferred |
| 344 | 0x78f6f4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10001559, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001559, 8), (const, 0x10, 8) | inferred |
| 345 | 0x78f6f8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 346 | 0x78f6fc | if ((register, 0x108, 1)) goto (ram, 0x78f724, 1) |  | (ram, 0x78f724, 1), (register, 0x108, 1) | inferred |
| 347 | 0x78f700 | (register, 0x40a0, 8) = int_sext((register, 0x40a0, 4)) | (register, 0x40a0, 8) | (register, 0x40a0, 4) | inferred |
| 348 | 0x78f700 | (register, 0x40a0, 8) = int_sext((register, 0x40a0, 4)) | (register, 0x40a0, 8) | (register, 0x40a0, 4) | inferred |
| 349 | 0x78f700 | (register, 0x40a0, 8) = int_sext((register, 0x40a0, 4)) | (register, 0x40a0, 8) | (register, 0x40a0, 4) | inferred |
| 350 | 0x78f704 | (register, 0x108, 1) = int_equal((register, 0x40a0, 4), (const, 0x24c, 4)) | (register, 0x108, 1) | (register, 0x40a0, 4), (const, 0x24c, 4) | inferred |
| 351 | 0x78f708 | if ((register, 0x108, 1)) goto (ram, 0x78f758, 1) |  | (ram, 0x78f758, 1), (register, 0x108, 1) | inferred |
| 352 | 0x78f70c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000871, 8) | exact |
| 353 | 0x78f70c | (unique, 0x10000871, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000871, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 354 | 0x78f710 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x24c, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x24c, 2) | inferred |
| 355 | 0x78f714 | if ((register, 0x108, 1)) goto (ram, 0x78f758, 1) |  | (ram, 0x78f758, 1), (register, 0x108, 1) | inferred |
| 356 | 0x78f71c | (register, 0x108, 1) = int_notequal((ram, 0x9f2eb4, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9f2eb4, 1), (const, 0x1, 1) | inferred |
| 357 | 0x78f720 | if ((register, 0x108, 1)) goto (ram, 0x78f758, 1) |  | (ram, 0x78f758, 1), (register, 0x108, 1) | inferred |
| 358 | 0x78f724 | (unique, 0x100019d6, 8) = (unique, 0x100001ff, 8) + (const, 0x28, 8) | (unique, 0x100019d6, 8) | (unique, 0x100001ff, 8), (const, 0x28, 8) | exact |
| 359 | 0x78f724 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 360 | 0x78f724 | (ram, 0xda672c, 8) = phi((ram, 0xda672c, 8), (ram, 0xda672c, 8), (ram, 0xda672c, 8), (ram, 0xda672c, 8), (ram, 0xda672c, 8), (ram, 0xda672c, 8), (ram, 0xda672c, 8), (ram, 0xda672c, 8), (ram, 0xda672c, 8)) | (ram, 0xda672c, 8) | (ram, 0xda672c, 8), (ram, 0xda672c, 8), (ram, 0xda672c, 8), (ram, 0... | inferred |
| 361 | 0x78f724 | (ram, 0xda6734, 4) = phi((ram, 0xda6734, 4), (ram, 0xda6734, 4), (ram, 0xda6734, 4), (ram, 0xda6734, 4), (ram, 0xda6734, 4), (ram, 0xda6734, 4), (ram, 0xda6734, 4), (ram, 0xda6734, 4), (ram, 0xda6734, 4)) | (ram, 0xda6734, 4) | (ram, 0xda6734, 4), (ram, 0xda6734, 4), (ram, 0xda6734, 4), (ram, 0... | inferred |
| 362 | 0x78f724 | (ram, 0xda6738, 1) = phi((ram, 0xda6738, 1), (ram, 0xda6738, 1), (ram, 0xda6738, 1), (ram, 0xda6738, 1), (ram, 0xda6738, 1), (ram, 0xda6738, 1), (ram, 0xda6738, 1), (ram, 0xda6738, 1), (ram, 0xda6738, 1)) | (ram, 0xda6738, 1) | (ram, 0xda6738, 1), (ram, 0xda6738, 1), (ram, 0xda6738, 1), (ram, 0... | inferred |
| 363 | 0x78f724 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 364 | 0x78f724 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (st... | inferred |
| 365 | 0x78f724 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 366 | 0x78f724 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 367 | 0x78f724 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (st... | inferred |
| 368 | 0x78f724 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 369 | 0x78f724 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 370 | 0x78f724 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 371 | 0x78f724 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 372 | 0x78f724 | (stack, 0xffffffffffffff88, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (register, 0x4040, 8)) | (stack, 0xffffffffffffff88, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xff... | inferred |
| 373 | 0x78f724 | (ram, 0x9f2eb4, 1) = phi((ram, 0x9f2eb4, 1), (ram, 0x9f2eb4, 1), (ram, 0x9f2eb4, 1), (ram, 0x9f2eb4, 1), (ram, 0x9f2eb4, 1), (ram, 0x9f2eb4, 1), (ram, 0x9f2eb4, 1), (ram, 0x9f2eb4, 1), (ram, 0x9f2eb4, 1)) | (ram, 0x9f2eb4, 1) | (ram, 0x9f2eb4, 1), (ram, 0x9f2eb4, 1), (ram, 0x9f2eb4, 1), (ram, 0... | inferred |
| 374 | 0x78f724 | (ram, 0xa7682c, 4) = phi((ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa7682c, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0... | inferred |
| 375 | 0x78f724 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0... | inferred |
| 376 | 0x78f724 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 377 | 0x78f724 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 378 | 0x78f724 | (unique, 0xc200, 8) = cast((unique, 0x100019d6, 8)) | (unique, 0xc200, 8) | (unique, 0x100019d6, 8) | inferred |
| 379 | 0x78f72c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffff88, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 380 | 0x78f730 | if ((register, 0x108, 1)) goto (ram, 0x78ff20, 1) |  | (ram, 0x78ff20, 1), (register, 0x108, 1) | inferred |
| 381 | 0x78f754 | return  |  | (const, 0x0, 8) | inferred |
| 382 | 0x78f754 | (ram, 0xda672c, 8) = copy((ram, 0xda672c, 8)) | (ram, 0xda672c, 8) | (ram, 0xda672c, 8) | inferred |
| 383 | 0x78f754 | (ram, 0xda6734, 4) = copy((ram, 0xda6734, 4)) | (ram, 0xda6734, 4) | (ram, 0xda6734, 4) | inferred |
| 384 | 0x78f754 | (ram, 0xda6738, 1) = copy((ram, 0xda6738, 1)) | (ram, 0xda6738, 1) | (ram, 0xda6738, 1) | inferred |
| 385 | 0x78f754 | (ram, 0x9f2eb4, 1) = copy((ram, 0x9f2eb4, 1)) | (ram, 0x9f2eb4, 1) | (ram, 0x9f2eb4, 1) | inferred |
| 386 | 0x78f754 | (ram, 0xa7682c, 4) = copy((ram, 0xa7682c, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4) | inferred |
| 387 | 0x78f754 | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 388 | 0x78f754 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 389 | 0x78f754 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 390 | 0x78f75c | (register, 0x4000, 1) = (ram, 0x327e00, 8)((register, 0x40a0, 4)) | (register, 0x4000, 1) | (ram, 0x327e00, 8), (register, 0x40a0, 4) | inferred |
| 391 | 0x78f75c | (ram, 0xda672c, 8) = indirect((ram, 0xda672c, 8), (const, 0x119, 4)) | (ram, 0xda672c, 8) | (ram, 0xda672c, 8), (const, 0x119, 4) | inferred |
| 392 | 0x78f75c | (ram, 0xda6734, 4) = indirect((ram, 0xda6734, 4), (const, 0x119, 4)) | (ram, 0xda6734, 4) | (ram, 0xda6734, 4), (const, 0x119, 4) | inferred |
| 393 | 0x78f75c | (ram, 0xda6738, 1) = indirect((ram, 0xda6738, 1), (const, 0x119, 4)) | (ram, 0xda6738, 1) | (ram, 0xda6738, 1), (const, 0x119, 4) | inferred |
| 394 | 0x78f75c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x119, 4) | inferred |
| 395 | 0x78f75c | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x119, 4) | inferred |
| 396 | 0x78f75c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x119, 4) | inferred |
| 397 | 0x78f75c | (stack, 0xffffffffffffff5d, 1) = indirect((stack, 0xffffffffffffff5d, 1), (const, 0x119, 4)) | (stack, 0xffffffffffffff5d, 1) | (stack, 0xffffffffffffff5d, 1), (const, 0x119, 4) | inferred |
| 398 | 0x78f75c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x119, 4) | inferred |
| 399 | 0x78f75c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x119, 4) | inferred |
| 400 | 0x78f75c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x119, 4) | inferred |
| 401 | 0x78f75c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x119, 4) | inferred |
| 402 | 0x78f75c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x119, 4) | inferred |
| 403 | 0x78f75c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x119, 4) | inferred |
| 404 | 0x78f75c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x119, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x119, 4) | inferred |
| 405 | 0x78f75c | (ram, 0x9f2eb4, 1) = indirect((ram, 0x9f2eb4, 1), (const, 0x119, 4)) | (ram, 0x9f2eb4, 1) | (ram, 0x9f2eb4, 1), (const, 0x119, 4) | inferred |
| 406 | 0x78f75c | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0x119, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0x119, 4) | inferred |
| 407 | 0x78f75c | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x119, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x119, 4) | inferred |
| 408 | 0x78f75c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x119, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x119, 4) | inferred |
| 409 | 0x78f75c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x119, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x119, 4) | inferred |
| 410 | 0x78f764 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 411 | 0x78f764 | if ((unique, 0x31300, 1)) goto (ram, 0x78f790, 1) |  | (ram, 0x78f790, 1), (unique, 0x31300, 1) | inferred |
| 412 | 0x78f768 | (unique, 0x78c00, 4) = (register, 0x40a0, 4) - (const, 0x1a1, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0x1a1, 4) | exact |
| 413 | 0x78f768 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 414 | 0x78f770 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2c, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2c, 4) | inferred |
| 415 | 0x78f770 | if ((unique, 0x1d00, 1)) goto (ram, 0x78fcd8, 1) |  | (ram, 0x78fcd8, 1), (unique, 0x1d00, 1) | inferred |
| 416 | 0x78f778 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 417 | 0x78f778 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 418 | 0x78f788 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x80040000001, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x80040000001, 8) | inferred |
| 419 | 0x78f78c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 420 | 0x78f78c | if ((unique, 0x31600, 1)) goto (ram, 0x78fcd8, 1) |  | (ram, 0x78fcd8, 1), (unique, 0x31600, 1) | inferred |
| 421 | 0x78f798 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 422 | 0x78f798 | (unique, 0x100007d9, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100007d9, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 423 | 0x78f798 | (unique, 0xe300, 8) = ptradd((unique, 0x100007d9, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100007d9, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 424 | 0x78f79c | (unique, 0x1000178d, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000178d, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 425 | 0x78f79c | (unique, 0x10001795, 8) = ptrsub((unique, 0x1000178d, 8), (const, 0x24, 8)) | (unique, 0x10001795, 8) | (unique, 0x1000178d, 8), (const, 0x24, 8) | inferred |
| 426 | 0x78f79c | (unique, 0x1000179d, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000179d, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 427 | 0x78f79c | (unique, 0x100017a5, 8) = ptrsub((unique, 0x1000179d, 8), (const, 0x26, 8)) | (unique, 0x100017a5, 8) | (unique, 0x1000179d, 8), (const, 0x26, 8) | inferred |
| 428 | 0x78f79c | (unique, 0x100017ad, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100017ad, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 429 | 0x78f79c | (unique, 0x100017b5, 8) = ptrsub((unique, 0x100017ad, 8), (const, 0x27, 8)) | (unique, 0x100017b5, 8) | (unique, 0x100017ad, 8), (const, 0x27, 8) | inferred |
| 430 | 0x78f79c | (unique, 0x48f02, 2) = piece((unique, 0x48f03, 1), (unique, 0x48f02, 1)) | (unique, 0x48f02, 2) | (unique, 0x48f03, 1), (unique, 0x48f02, 1) | inferred |
| 431 | 0x78f79c | (unique, 0x48f00, 4) = piece((unique, 0x48f02, 2), (unique, 0x48f00, 2)) | (unique, 0x48f00, 4) | (unique, 0x48f02, 2), (unique, 0x48f00, 2) | inferred |
| 432 | 0x78f79c | (unique, 0x48f00, 2) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 2) | (const, 0x1b1, 4), (unique, 0x10001795, 8) | exact |
| 433 | 0x78f79c | (unique, 0x48f02, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f02, 1) | (const, 0x1b1, 4), (unique, 0x100017a5, 8) | exact |
| 434 | 0x78f79c | (unique, 0x48f03, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f03, 1) | (const, 0x1b1, 4), (unique, 0x100017b5, 8) | exact |
| 435 | 0x78f7a0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 436 | 0x78f7a4 | if ((register, 0x108, 1)) goto (ram, 0x78f7d4, 1) |  | (ram, 0x78f7d4, 1), (register, 0x108, 1) | inferred |
| 437 | 0x78f7a8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 438 | 0x78f7ac | if ((register, 0x108, 1)) goto (ram, 0x78f7f0, 1) |  | (ram, 0x78f7f0, 1), (register, 0x108, 1) | inferred |
| 439 | 0x78f7b0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 440 | 0x78f7b4 | if ((register, 0x108, 1)) goto (ram, 0x78f80c, 1) |  | (ram, 0x78f80c, 1), (register, 0x108, 1) | inferred |
| 441 | 0x78f7bc | (register, 0x4000, 8) = (ram, 0x329490, 8)((const, 0xc60, 8)) | (register, 0x4000, 8) | (ram, 0x329490, 8), (const, 0xc60, 8) | inferred |
| 442 | 0x78f7bc | (ram, 0xda672c, 8) = indirect((ram, 0xda672c, 8), (const, 0x167, 4)) | (ram, 0xda672c, 8) | (ram, 0xda672c, 8), (const, 0x167, 4) | inferred |
| 443 | 0x78f7bc | (ram, 0xda6734, 4) = indirect((ram, 0xda6734, 4), (const, 0x167, 4)) | (ram, 0xda6734, 4) | (ram, 0xda6734, 4), (const, 0x167, 4) | inferred |
| 444 | 0x78f7bc | (ram, 0xda6738, 1) = indirect((ram, 0xda6738, 1), (const, 0x167, 4)) | (ram, 0xda6738, 1) | (ram, 0xda6738, 1), (const, 0x167, 4) | inferred |
| 445 | 0x78f7bc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x167, 4) | inferred |
| 446 | 0x78f7bc | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x167, 4) | inferred |
| 447 | 0x78f7bc | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x167, 4) | inferred |
| 448 | 0x78f7bc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x167, 4) | inferred |
| 449 | 0x78f7bc | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x167, 4) | inferred |
| 450 | 0x78f7bc | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x167, 4) | inferred |
| 451 | 0x78f7bc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x167, 4) | inferred |
| 452 | 0x78f7bc | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x167, 4) | inferred |
| 453 | 0x78f7bc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x167, 4) | inferred |
| 454 | 0x78f7bc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x167, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x167, 4) | inferred |
| 455 | 0x78f7bc | (ram, 0x9f2eb4, 1) = indirect((ram, 0x9f2eb4, 1), (const, 0x167, 4)) | (ram, 0x9f2eb4, 1) | (ram, 0x9f2eb4, 1), (const, 0x167, 4) | inferred |
| 456 | 0x78f7bc | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0x167, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0x167, 4) | inferred |
| 457 | 0x78f7bc | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x167, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x167, 4) | inferred |
| 458 | 0x78f7bc | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x167, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x167, 4) | inferred |
| 459 | 0x78f7bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x167, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x167, 4) | inferred |
| 460 | 0x78f7cc | (ram, 0x31c800, 8)((unique, 0x10001860, 8), (register, 0x40a0, 4), (const, 0x3, 1)) |  | (ram, 0x31c800, 8), (unique, 0x10001860, 8), (register, 0x40a0, 4),... | inferred |
| 461 | 0x78f7cc | (ram, 0xda672c, 8) = indirect((ram, 0xda672c, 8), (const, 0x16e, 4)) | (ram, 0xda672c, 8) | (ram, 0xda672c, 8), (const, 0x16e, 4) | inferred |
| 462 | 0x78f7cc | (ram, 0xda6734, 4) = indirect((ram, 0xda6734, 4), (const, 0x16e, 4)) | (ram, 0xda6734, 4) | (ram, 0xda6734, 4), (const, 0x16e, 4) | inferred |
| 463 | 0x78f7cc | (ram, 0xda6738, 1) = indirect((ram, 0xda6738, 1), (const, 0x16e, 4)) | (ram, 0xda6738, 1) | (ram, 0xda6738, 1), (const, 0x16e, 4) | inferred |
| 464 | 0x78f7cc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x16e, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x16e, 4) | inferred |
| 465 | 0x78f7cc | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x16e, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x16e, 4) | inferred |
| 466 | 0x78f7cc | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x16e, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x16e, 4) | inferred |
| 467 | 0x78f7cc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x16e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x16e, 4) | inferred |
| 468 | 0x78f7cc | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x16e, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x16e, 4) | inferred |
| 469 | 0x78f7cc | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x16e, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x16e, 4) | inferred |
| 470 | 0x78f7cc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x16e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x16e, 4) | inferred |
| 471 | 0x78f7cc | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x16e, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x16e, 4) | inferred |
| 472 | 0x78f7cc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x16e, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x16e, 4) | inferred |
| 473 | 0x78f7cc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x16e, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x16e, 4) | inferred |
| 474 | 0x78f7cc | (ram, 0x9f2eb4, 1) = indirect((ram, 0x9f2eb4, 1), (const, 0x16e, 4)) | (ram, 0x9f2eb4, 1) | (ram, 0x9f2eb4, 1), (const, 0x16e, 4) | inferred |
| 475 | 0x78f7cc | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0x16e, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0x16e, 4) | inferred |
| 476 | 0x78f7cc | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x16e, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x16e, 4) | inferred |
| 477 | 0x78f7cc | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x16e, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x16e, 4) | inferred |
| 478 | 0x78f7cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16e, 4) | inferred |
| 479 | 0x78f7cc | (unique, 0x10001860, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001860, 8) | (register, 0x4000, 8) | inferred |
| 480 | 0x78f7d0 | branch((ram, 0x78f810, 1)) |  | (ram, 0x78f810, 1) | inferred |
| 481 | 0x78f7d8 | (register, 0x4000, 8) = (ram, 0x329490, 8)((const, 0x9e0, 8)) | (register, 0x4000, 8) | (ram, 0x329490, 8), (const, 0x9e0, 8) | inferred |
| 482 | 0x78f7d8 | (ram, 0xda672c, 8) = indirect((ram, 0xda672c, 8), (const, 0x5ed, 4)) | (ram, 0xda672c, 8) | (ram, 0xda672c, 8), (const, 0x5ed, 4) | inferred |
| 483 | 0x78f7d8 | (ram, 0xda6734, 4) = indirect((ram, 0xda6734, 4), (const, 0x5ed, 4)) | (ram, 0xda6734, 4) | (ram, 0xda6734, 4), (const, 0x5ed, 4) | inferred |
| 484 | 0x78f7d8 | (ram, 0xda6738, 1) = indirect((ram, 0xda6738, 1), (const, 0x5ed, 4)) | (ram, 0xda6738, 1) | (ram, 0xda6738, 1), (const, 0x5ed, 4) | inferred |
| 485 | 0x78f7d8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x5ed, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x5ed, 4) | inferred |
| 486 | 0x78f7d8 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x5ed, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x5ed, 4) | inferred |
| 487 | 0x78f7d8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x5ed, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x5ed, 4) | inferred |
| 488 | 0x78f7d8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x5ed, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x5ed, 4) | inferred |
| 489 | 0x78f7d8 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x5ed, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x5ed, 4) | inferred |
| 490 | 0x78f7d8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x5ed, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x5ed, 4) | inferred |
| 491 | 0x78f7d8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x5ed, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x5ed, 4) | inferred |
| 492 | 0x78f7d8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x5ed, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x5ed, 4) | inferred |
| 493 | 0x78f7d8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x5ed, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x5ed, 4) | inferred |
| 494 | 0x78f7d8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x5ed, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x5ed, 4) | inferred |
| 495 | 0x78f7d8 | (ram, 0x9f2eb4, 1) = indirect((ram, 0x9f2eb4, 1), (const, 0x5ed, 4)) | (ram, 0x9f2eb4, 1) | (ram, 0x9f2eb4, 1), (const, 0x5ed, 4) | inferred |
| 496 | 0x78f7d8 | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0x5ed, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0x5ed, 4) | inferred |
| 497 | 0x78f7d8 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x5ed, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x5ed, 4) | inferred |
| 498 | 0x78f7d8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x5ed, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x5ed, 4) | inferred |
| 499 | 0x78f7d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5ed, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5ed, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -224 | local_e0 | undefined1 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -163 | local_a3 | undefined1 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 91 | **Edges:** 148

```mermaid
flowchart TD
    BB0["Block 0\n0x78f560\n0x78f5a8"]
    BB1["Block 1\n0x78f5ac\n0x78f5c0"]
    BB2["Block 2\n0x78f6d8\n0x78f6dc"]
    BB3["Block 3\n0x78f5c4\n0x78f5c8"]
    BB4["Block 4\n0x78f5cc\n0x78f5d0"]
    BB5["Block 5\n0x78f60c\n0x78f610"]
    BB6["Block 6\n0x78f614\n0x78f630"]
    BB7["Block 7\n0x78f634\n0x78f668"]
    BB8["Block 8\n0x78f66c\n0x78f680"]
    BB9["Block 9\n0x78f684\n0x78f688"]
    BB10["Block 10\n0x78f68c\n0x78f6a0"]
    BB11["Block 11\n0x78f6a4\n0x78f6b0"]
    BB12["Block 12\n0x78f6b4\n0x78f6c4"]
    BB13["Block 13\n0x78f5d4\n0x78f5e0"]
    BB14["Block 14\n0x78f6c8\n0x78f6c8"]
    BB15["Block 15\n0x78f5e4\n0x78f5f8"]
    BB16["Block 16\n0x78f5fc\n0x78f608"]
    BB17["Block 17\n0x78f6e4\n0x78f6fc"]
    BB18["Block 18\n0x78f700\n0x78f708"]
    BB19["Block 19\n0x78f70c\n0x78f714"]
    BB20["Block 20\n0x78f718\n0x78f720"]
    BB21["Block 21\n0x78f758\n0x78f764"]
    BB22["Block 22\n0x78f768\n0x78f770"]
    BB23["Block 23\n0x78f774\n0x78f78c"]
    BB24["Block 24\n0x78f790\n0x78f7a4"]
    BB25["Block 25\n0x78f7d4\n0x78f7ec"]
    BB26["Block 26\n0x78f7a8\n0x78f7ac"]
    BB27["Block 27\n0x78f7f0\n0x78f808"]
    BB28["Block 28\n0x78f7b0\n0x78f7b4"]
    BB29["Block 29\n0x78f80c\n0x78f80c"]
    BB30["Block 30\n0x78f7b8\n0x78f7d0"]
    BB31["Block 31\n0x78f810\n0x78f834"]
    BB32["Block 32\n0x78f840\n0x78f864"]
    BB33["Block 33\n0x78f868\n0x78f86c"]
    BB34["Block 34\n0x78fcd8\n0x78fd28"]
    BB35["Block 35\n0x78fd28\n0x78fd28"]
    BB36["Block 36\n0x78fd2c\n0x78fd68"]
    BB37["Block 37\n0x78fd6c\n0x78fd94"]
    BB38["Block 38\n0x78fd98\n0x78fda8"]
    BB39["Block 39\n0x78fdac\n0x78fdb0"]
    BB40["Block 40\n0x78fdb4\n0x78fde0"]
    BB41["Block 41\n0x78fed4\n0x78fee8"]
    BB42["Block 42\n0x78feac\n0x78fec0"]
    BB43["Block 43\n0x78fe90\n0x78fea8"]
    BB44["Block 44\n0x78fec4\n0x78fed0"]
    BB45["Block 45\n0x78fe74\n0x78fe8c"]
    BB46["Block 46\n0x78fe54\n0x78fe70"]
    BB47["Block 47\n0x78fe38\n0x78fe50"]
    BB48["Block 48\n0x78fe1c\n0x78fe34"]
    BB49["Block 49\n0x78fe00\n0x78fe18"]
    BB50["Block 50\n0x78fde4\n0x78fdfc"]
    BB51["Block 51\n0x78feec\n0x78ff1c"]
    BB52["Block 52\n0x78f870\n0x78f8c4"]
    BB53["Block 53\n0x78f930\n0x78f948"]
    BB54["Block 54\n0x78f8c8\n0x78f8f4"]
    BB55["Block 55\n0x78f94c\n0x78f94c"]
    BB56["Block 56\n0x78f8f8\n0x78f92c"]
    BB57["Block 57\n0x78f950\n0x78f984"]
    BB58["Block 58\n0x78f988\n0x78f994"]
    BB59["Block 59\n0x78f998\n0x78f9b0"]
    BB60["Block 60\n0x78f9b0\n0x78f9b0"]
    BB61["Block 61\n0x78f9b0\n0x78f9ec"]
    BB62["Block 62\n0x78f9f0\n0x78fa0c"]
    BB63["Block 63\n0x78fa10\n0x78fa30"]
    BB64["Block 64\n0x78fabc\n0x78fac8"]
    BB65["Block 65\n0x78fa34\n0x78fab4"]
    BB66["Block 66\n0x78fac8\n0x78fac8"]
    BB67["Block 67\n0x78facc\n0x78fad4"]
    BB68["Block 68\n0x78fad8\n0x78fae0"]
    BB69["Block 69\n0x78fae4\n0x78fb04"]
    BB70["Block 70\n0x78fb04\n0x78fb04"]
    BB71["Block 71\n0x78fb04\n0x78fb38"]
    BB72["Block 72\n0x78fb3c\n0x78fb48"]
    BB73["Block 73\n0x78fb4c\n0x78fb58"]
    BB74["Block 74\n0x78fb5c\n0x78fb7c"]
    BB75["Block 75\n0x78fb80\n0x78fbbc"]
    BB76["Block 76\n0x78fbc0\n0x78fbf0"]
    BB77["Block 77\n0x78fbf4\n0x78fbf8"]
    BB78["Block 78\n0x78fbfc\n0x78fc1c"]
    BB79["Block 79\n0x78fc20\n0x78fc24"]
    BB80["Block 80\n0x78fc28\n0x78fc30"]
    BB81["Block 81\n0x78fc34\n0x78fc3c"]
    BB82["Block 82\n0x78fc50\n0x78fc58"]
    BB83["Block 83\n0x78fc5c\n0x78fc68"]
    BB84["Block 84\n0x78fc40\n0x78fc4c"]
    BB85["Block 85\n0x78fc6c\n0x78fcbc"]
    BB86["Block 86\n0x78fcc0\n0x78fcc4"]
    BB87["Block 87\n0x78f6cc\n0x78f6d4"]
    BB88["Block 88\n0x78f724\n0x78f730"]
    BB89["Block 89\n0x78ff20\n0x78ff20"]
    BB90["Block 90\n0x78f734\n0x78f754"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB88
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB88
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB13
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB88
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB88
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB88
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB87
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB88
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB88
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB24
    BB22 -->|"branch false"| BB34
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB34
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB31
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB31
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB52
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB88
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"switch case"| BB50
    BB40 -->|"switch case"| BB49
    BB40 -->|"switch case"| BB48
    BB40 -->|"switch case"| BB47
    BB40 -->|"switch case"| BB46
    BB40 -->|"switch case"| BB45
    BB40 -->|"switch case"| BB43
    BB40 -->|"switch case"| BB42
    BB40 -->|"switch case"| BB41
    BB41 -->|"fallthrough"| BB51
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB51
    BB45 -->|"fallthrough"| BB51
    BB46 -->|"fallthrough"| BB51
    BB47 -->|"fallthrough"| BB51
    BB48 -->|"fallthrough"| BB51
    BB49 -->|"fallthrough"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB55
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB57
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB64
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB64
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB61
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB64
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB64
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB66
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB76
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB76
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB76
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB71
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB76
    BB71 -->|"branch true"| BB72
    BB72 -->|"branch false"| BB75
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB79
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB81
    BB80 -->|"branch true"| BB82
    BB81 -->|"branch false"| BB84
    BB81 -->|"branch true"| BB82
    BB82 -->|"branch false"| BB85
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB85
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB86
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"branch false"| BB89
    BB88 -->|"branch true"| BB90
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78f560 | 0x78f5a8 | 0 | 2 |
| 1 | 0x78f5ac | 0x78f5c0 | 1 | 2 |
| 2 | 0x78f6d8 | 0x78f6dc | 1 | 2 |
| 3 | 0x78f5c4 | 0x78f5c8 | 1 | 2 |
| 4 | 0x78f5cc | 0x78f5d0 | 3 | 2 |
| 5 | 0x78f60c | 0x78f610 | 1 | 2 |
| 6 | 0x78f614 | 0x78f630 | 1 | 2 |
| 7 | 0x78f634 | 0x78f668 | 2 | 2 |
| 8 | 0x78f66c | 0x78f680 | 1 | 2 |
| 9 | 0x78f684 | 0x78f688 | 1 | 2 |
| 10 | 0x78f68c | 0x78f6a0 | 1 | 2 |
| 11 | 0x78f6a4 | 0x78f6b0 | 2 | 1 |
| 12 | 0x78f6b4 | 0x78f6c4 | 2 | 2 |
| 13 | 0x78f5d4 | 0x78f5e0 | 1 | 2 |
| 14 | 0x78f6c8 | 0x78f6c8 | 2 | 1 |
| 15 | 0x78f5e4 | 0x78f5f8 | 1 | 2 |
| 16 | 0x78f5fc | 0x78f608 | 1 | 1 |
| 17 | 0x78f6e4 | 0x78f6fc | 3 | 2 |
| 18 | 0x78f700 | 0x78f708 | 1 | 2 |
| 19 | 0x78f70c | 0x78f714 | 1 | 2 |
| 20 | 0x78f718 | 0x78f720 | 1 | 2 |
| 21 | 0x78f758 | 0x78f764 | 3 | 2 |
| 22 | 0x78f768 | 0x78f770 | 1 | 2 |
| 23 | 0x78f774 | 0x78f78c | 1 | 2 |
| 24 | 0x78f790 | 0x78f7a4 | 2 | 2 |
| 25 | 0x78f7d4 | 0x78f7ec | 1 | 1 |
| 26 | 0x78f7a8 | 0x78f7ac | 1 | 2 |
| 27 | 0x78f7f0 | 0x78f808 | 1 | 1 |
| 28 | 0x78f7b0 | 0x78f7b4 | 1 | 2 |
| 29 | 0x78f80c | 0x78f80c | 1 | 1 |
| 30 | 0x78f7b8 | 0x78f7d0 | 1 | 1 |
| 31 | 0x78f810 | 0x78f834 | 4 | 2 |
| 32 | 0x78f840 | 0x78f864 | 1 | 1 |
| 33 | 0x78f868 | 0x78f86c | 2 | 1 |
| 34 | 0x78fcd8 | 0x78fd28 | 2 | 2 |
| 35 | 0x78fd28 | 0x78fd28 | 1 | 1 |
| 36 | 0x78fd2c | 0x78fd68 | 2 | 2 |
| 37 | 0x78fd6c | 0x78fd94 | 1 | 2 |
| 38 | 0x78fd98 | 0x78fda8 | 1 | 2 |
| 39 | 0x78fdac | 0x78fdb0 | 1 | 1 |
| 40 | 0x78fdb4 | 0x78fde0 | 3 | 9 |
| 41 | 0x78fed4 | 0x78fee8 | 1 | 1 |
| 42 | 0x78feac | 0x78fec0 | 1 | 1 |
| 43 | 0x78fe90 | 0x78fea8 | 1 | 1 |
| 44 | 0x78fec4 | 0x78fed0 | 2 | 1 |
| 45 | 0x78fe74 | 0x78fe8c | 1 | 1 |
| 46 | 0x78fe54 | 0x78fe70 | 1 | 1 |
| 47 | 0x78fe38 | 0x78fe50 | 1 | 1 |
| 48 | 0x78fe1c | 0x78fe34 | 1 | 1 |
| 49 | 0x78fe00 | 0x78fe18 | 1 | 1 |
| 50 | 0x78fde4 | 0x78fdfc | 1 | 1 |
| 51 | 0x78feec | 0x78ff1c | 8 | 1 |
| 52 | 0x78f870 | 0x78f8c4 | 2 | 2 |
| 53 | 0x78f930 | 0x78f948 | 1 | 1 |
| 54 | 0x78f8c8 | 0x78f8f4 | 1 | 2 |
| 55 | 0x78f94c | 0x78f94c | 2 | 1 |
| 56 | 0x78f8f8 | 0x78f92c | 1 | 1 |
| 57 | 0x78f950 | 0x78f984 | 2 | 2 |
| 58 | 0x78f988 | 0x78f994 | 1 | 2 |
| 59 | 0x78f998 | 0x78f9b0 | 1 | 2 |
| 60 | 0x78f9b0 | 0x78f9b0 | 1 | 1 |
| 61 | 0x78f9b0 | 0x78f9ec | 2 | 2 |
| 62 | 0x78f9f0 | 0x78fa0c | 1 | 2 |
| 63 | 0x78fa10 | 0x78fa30 | 1 | 2 |
| 64 | 0x78fabc | 0x78fac8 | 5 | 1 |
| 65 | 0x78fa34 | 0x78fab4 | 1 | 1 |
| 66 | 0x78fac8 | 0x78fac8 | 2 | 2 |
| 67 | 0x78facc | 0x78fad4 | 1 | 2 |
| 68 | 0x78fad8 | 0x78fae0 | 1 | 2 |
| 69 | 0x78fae4 | 0x78fb04 | 1 | 2 |
| 70 | 0x78fb04 | 0x78fb04 | 1 | 1 |
| 71 | 0x78fb04 | 0x78fb38 | 2 | 2 |
| 72 | 0x78fb3c | 0x78fb48 | 1 | 2 |
| 73 | 0x78fb4c | 0x78fb58 | 1 | 2 |
| 74 | 0x78fb5c | 0x78fb7c | 1 | 1 |
| 75 | 0x78fb80 | 0x78fbbc | 3 | 1 |
| 76 | 0x78fbc0 | 0x78fbf0 | 5 | 2 |
| 77 | 0x78fbf4 | 0x78fbf8 | 1 | 1 |
| 78 | 0x78fbfc | 0x78fc1c | 2 | 2 |
| 79 | 0x78fc20 | 0x78fc24 | 1 | 1 |
| 80 | 0x78fc28 | 0x78fc30 | 2 | 2 |
| 81 | 0x78fc34 | 0x78fc3c | 1 | 2 |
| 82 | 0x78fc50 | 0x78fc58 | 2 | 2 |
| 83 | 0x78fc5c | 0x78fc68 | 1 | 1 |
| 84 | 0x78fc40 | 0x78fc4c | 1 | 1 |
| 85 | 0x78fc6c | 0x78fcbc | 3 | 2 |
| 86 | 0x78fcc0 | 0x78fcc4 | 1 | 1 |
| 87 | 0x78f6cc | 0x78f6d4 | 3 | 1 |
| 88 | 0x78f724 | 0x78f730 | 9 | 2 |
| 89 | 0x78ff20 | 0x78ff20 | 1 | 0 |
| 90 | 0x78f734 | 0x78f754 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 90 | **Edges:** 146

```mermaid
flowchart TD
    BB0["Block 0\n0x78f560\n0x78f5ab"]
    BB1["Block 1\n0x78f5ac\n0x78f5c3"]
    BB2["Block 2\n0x78f5c4\n0x78f5cb"]
    BB3["Block 3\n0x78f5cc\n0x78f5d3"]
    BB4["Block 4\n0x78f5d4\n0x78f5e3"]
    BB5["Block 5\n0x78f5e4\n0x78f5fb"]
    BB6["Block 6\n0x78f5fc\n0x78f60b"]
    BB7["Block 7\n0x78f60c\n0x78f613"]
    BB8["Block 8\n0x78f614\n0x78f633"]
    BB9["Block 9\n0x78f634\n0x78f66b"]
    BB10["Block 10\n0x78f66c\n0x78f683"]
    BB11["Block 11\n0x78f684\n0x78f68b"]
    BB12["Block 12\n0x78f68c\n0x78f6a3"]
    BB13["Block 13\n0x78f6a4\n0x78f6b3"]
    BB14["Block 14\n0x78f6b4\n0x78f6c7"]
    BB15["Block 15\n0x78f6c8\n0x78f6cb"]
    BB16["Block 16\n0x78f6cc\n0x78f6d7"]
    BB17["Block 17\n0x78f6d8\n0x78f6df"]
    BB18["Block 18\n0x78f6e0\n0x78f6e3"]
    BB19["Block 19\n0x78f6e4\n0x78f6ff"]
    BB20["Block 20\n0x78f700\n0x78f70b"]
    BB21["Block 21\n0x78f70c\n0x78f717"]
    BB22["Block 22\n0x78f718\n0x78f723"]
    BB23["Block 23\n0x78f724\n0x78f733"]
    BB24["Block 24\n0x78f734\n0x78f757"]
    BB25["Block 25\n0x78f758\n0x78f767"]
    BB26["Block 26\n0x78f768\n0x78f773"]
    BB27["Block 27\n0x78f774\n0x78f78f"]
    BB28["Block 28\n0x78f790\n0x78f7a7"]
    BB29["Block 29\n0x78f7a8\n0x78f7af"]
    BB30["Block 30\n0x78f7b0\n0x78f7b7"]
    BB31["Block 31\n0x78f7b8\n0x78f7d3"]
    BB32["Block 32\n0x78f7d4\n0x78f7ef"]
    BB33["Block 33\n0x78f7f0\n0x78f80b"]
    BB34["Block 34\n0x78f80c\n0x78f80f"]
    BB35["Block 35\n0x78f810\n0x78f837"]
    BB36["Block 36\n0x78f838\n0x78f83f"]
    BB37["Block 37\n0x78f840\n0x78f867"]
    BB38["Block 38\n0x78f868\n0x78f86f"]
    BB39["Block 39\n0x78f870\n0x78f8c7"]
    BB40["Block 40\n0x78f8c8\n0x78f8f7"]
    BB41["Block 41\n0x78f8f8\n0x78f92f"]
    BB42["Block 42\n0x78f930\n0x78f94b"]
    BB43["Block 43\n0x78f94c\n0x78f94f"]
    BB44["Block 44\n0x78f950\n0x78f987"]
    BB45["Block 45\n0x78f988\n0x78f997"]
    BB46["Block 46\n0x78f998\n0x78f9ef"]
    BB47["Block 47\n0x78f9f0\n0x78fa0f"]
    BB48["Block 48\n0x78fa10\n0x78fa33"]
    BB49["Block 49\n0x78fa34\n0x78fab7"]
    BB50["Block 50\n0x78fab8\n0x78fabb"]
    BB51["Block 51\n0x78fabc\n0x78facb"]
    BB52["Block 52\n0x78facc\n0x78fad7"]
    BB53["Block 53\n0x78fad8\n0x78fae3"]
    BB54["Block 54\n0x78fae4\n0x78fb3b"]
    BB55["Block 55\n0x78fb3c\n0x78fb4b"]
    BB56["Block 56\n0x78fb4c\n0x78fb5b"]
    BB57["Block 57\n0x78fb5c\n0x78fb7f"]
    BB58["Block 58\n0x78fb80\n0x78fbbf"]
    BB59["Block 59\n0x78fbc0\n0x78fbf3"]
    BB60["Block 60\n0x78fbf4\n0x78fbfb"]
    BB61["Block 61\n0x78fbfc\n0x78fc1f"]
    BB62["Block 62\n0x78fc20\n0x78fc27"]
    BB63["Block 63\n0x78fc28\n0x78fc33"]
    BB64["Block 64\n0x78fc34\n0x78fc3f"]
    BB65["Block 65\n0x78fc40\n0x78fc4f"]
    BB66["Block 66\n0x78fc50\n0x78fc5b"]
    BB67["Block 67\n0x78fc5c\n0x78fc6b"]
    BB68["Block 68\n0x78fc6c\n0x78fcbf"]
    BB69["Block 69\n0x78fcc0\n0x78fcc7"]
    BB70["Block 70\n0x78fcc8\n0x78fcd7"]
    BB71["Block 71\n0x78fcd8\n0x78fd6b"]
    BB72["Block 72\n0x78fd6c\n0x78fd97"]
    BB73["Block 73\n0x78fd98\n0x78fdab"]
    BB74["Block 74\n0x78fdac\n0x78fdb3"]
    BB75["Block 75\n0x78fdb4\n0x78fdcf"]
    BB76["Block 76\n0x78fdd0\n0x78fddf"]
    BB77["Block 77\n0x78fde0\n0x78fde3"]
    BB78["Block 78\n0x78fde4\n0x78fdff"]
    BB79["Block 79\n0x78fe00\n0x78fe1b"]
    BB80["Block 80\n0x78fe1c\n0x78fe37"]
    BB81["Block 81\n0x78fe38\n0x78fe53"]
    BB82["Block 82\n0x78fe54\n0x78fe73"]
    BB83["Block 83\n0x78fe74\n0x78fe8f"]
    BB84["Block 84\n0x78fe90\n0x78feab"]
    BB85["Block 85\n0x78feac\n0x78fec3"]
    BB86["Block 86\n0x78fec4\n0x78fed3"]
    BB87["Block 87\n0x78fed4\n0x78feeb"]
    BB88["Block 88\n0x78feec\n0x78ff1f"]
    BB89["Block 89\n0x78ff20\n0x78ff23"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB17
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB23
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB19
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB19
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB23
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB23
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB23
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB23
    BB17 -->|"CONDITIONAL JUMP"| BB3
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB23
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB89
    BB23 -->|"FALL THROUGH"| BB24
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB71
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB71
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB35
    BB32 -->|"UNCONDITIONAL JUMP"| BB35
    BB33 -->|"UNCONDITIONAL JUMP"| BB35
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB38
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB43
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB51
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB51
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB51
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB51
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB51
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB52
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB59
    BB51 -->|"CONDITIONAL JUMP"| BB59
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB59
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB59
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB59
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB58
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB66
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB66
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"UNCONDITIONAL JUMP"| BB68
    BB66 -->|"CONDITIONAL JUMP"| BB68
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB70
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB16
    BB71 -->|"CONDITIONAL JUMP"| BB23
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB75
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB75
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB82
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"COMPUTED JUMP"| BB78
    BB77 -->|"COMPUTED JUMP"| BB79
    BB77 -->|"COMPUTED JUMP"| BB80
    BB77 -->|"COMPUTED JUMP"| BB81
    BB77 -->|"COMPUTED JUMP"| BB82
    BB77 -->|"COMPUTED JUMP"| BB83
    BB77 -->|"COMPUTED JUMP"| BB84
    BB77 -->|"COMPUTED JUMP"| BB85
    BB77 -->|"COMPUTED JUMP"| BB87
    BB78 -->|"UNCONDITIONAL JUMP"| BB88
    BB79 -->|"UNCONDITIONAL JUMP"| BB88
    BB80 -->|"UNCONDITIONAL JUMP"| BB88
    BB81 -->|"UNCONDITIONAL JUMP"| BB88
    BB82 -->|"UNCONDITIONAL JUMP"| BB88
    BB83 -->|"UNCONDITIONAL JUMP"| BB88
    BB84 -->|"UNCONDITIONAL JUMP"| BB86
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"UNCONDITIONAL JUMP"| BB88
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"UNCONDITIONAL JUMP"| BB39
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x78f560 | 0x78f5ab | 19 |
| 1 | 0x78f5ac | 0x78f5c3 | 6 |
| 2 | 0x78f5c4 | 0x78f5cb | 2 |
| 3 | 0x78f5cc | 0x78f5d3 | 2 |
| 4 | 0x78f5d4 | 0x78f5e3 | 4 |
| 5 | 0x78f5e4 | 0x78f5fb | 6 |
| 6 | 0x78f5fc | 0x78f60b | 4 |
| 7 | 0x78f60c | 0x78f613 | 2 |
| 8 | 0x78f614 | 0x78f633 | 8 |
| 9 | 0x78f634 | 0x78f66b | 14 |
| 10 | 0x78f66c | 0x78f683 | 6 |
| 11 | 0x78f684 | 0x78f68b | 2 |
| 12 | 0x78f68c | 0x78f6a3 | 6 |
| 13 | 0x78f6a4 | 0x78f6b3 | 4 |
| 14 | 0x78f6b4 | 0x78f6c7 | 5 |
| 15 | 0x78f6c8 | 0x78f6cb | 1 |
| 16 | 0x78f6cc | 0x78f6d7 | 3 |
| 17 | 0x78f6d8 | 0x78f6df | 2 |
| 18 | 0x78f6e0 | 0x78f6e3 | 1 |
| 19 | 0x78f6e4 | 0x78f6ff | 7 |
| 20 | 0x78f700 | 0x78f70b | 3 |
| 21 | 0x78f70c | 0x78f717 | 3 |
| 22 | 0x78f718 | 0x78f723 | 3 |
| 23 | 0x78f724 | 0x78f733 | 4 |
| 24 | 0x78f734 | 0x78f757 | 9 |
| 25 | 0x78f758 | 0x78f767 | 4 |
| 26 | 0x78f768 | 0x78f773 | 3 |
| 27 | 0x78f774 | 0x78f78f | 7 |
| 28 | 0x78f790 | 0x78f7a7 | 6 |
| 29 | 0x78f7a8 | 0x78f7af | 2 |
| 30 | 0x78f7b0 | 0x78f7b7 | 2 |
| 31 | 0x78f7b8 | 0x78f7d3 | 7 |
| 32 | 0x78f7d4 | 0x78f7ef | 7 |
| 33 | 0x78f7f0 | 0x78f80b | 7 |
| 34 | 0x78f80c | 0x78f80f | 1 |
| 35 | 0x78f810 | 0x78f837 | 10 |
| 36 | 0x78f838 | 0x78f83f | 2 |
| 37 | 0x78f840 | 0x78f867 | 10 |
| 38 | 0x78f868 | 0x78f86f | 2 |
| 39 | 0x78f870 | 0x78f8c7 | 22 |
| 40 | 0x78f8c8 | 0x78f8f7 | 12 |
| 41 | 0x78f8f8 | 0x78f92f | 14 |
| 42 | 0x78f930 | 0x78f94b | 7 |
| 43 | 0x78f94c | 0x78f94f | 1 |
| 44 | 0x78f950 | 0x78f987 | 14 |
| 45 | 0x78f988 | 0x78f997 | 4 |
| 46 | 0x78f998 | 0x78f9ef | 22 |
| 47 | 0x78f9f0 | 0x78fa0f | 8 |
| 48 | 0x78fa10 | 0x78fa33 | 9 |
| 49 | 0x78fa34 | 0x78fab7 | 33 |
| 50 | 0x78fab8 | 0x78fabb | 1 |
| 51 | 0x78fabc | 0x78facb | 4 |
| 52 | 0x78facc | 0x78fad7 | 3 |
| 53 | 0x78fad8 | 0x78fae3 | 3 |
| 54 | 0x78fae4 | 0x78fb3b | 22 |
| 55 | 0x78fb3c | 0x78fb4b | 4 |
| 56 | 0x78fb4c | 0x78fb5b | 4 |
| 57 | 0x78fb5c | 0x78fb7f | 9 |
| 58 | 0x78fb80 | 0x78fbbf | 16 |
| 59 | 0x78fbc0 | 0x78fbf3 | 13 |
| 60 | 0x78fbf4 | 0x78fbfb | 2 |
| 61 | 0x78fbfc | 0x78fc1f | 9 |
| 62 | 0x78fc20 | 0x78fc27 | 2 |
| 63 | 0x78fc28 | 0x78fc33 | 3 |
| 64 | 0x78fc34 | 0x78fc3f | 3 |
| 65 | 0x78fc40 | 0x78fc4f | 4 |
| 66 | 0x78fc50 | 0x78fc5b | 3 |
| 67 | 0x78fc5c | 0x78fc6b | 4 |
| 68 | 0x78fc6c | 0x78fcbf | 21 |
| 69 | 0x78fcc0 | 0x78fcc7 | 2 |
| 70 | 0x78fcc8 | 0x78fcd7 | 4 |
| 71 | 0x78fcd8 | 0x78fd6b | 37 |
| 72 | 0x78fd6c | 0x78fd97 | 11 |
| 73 | 0x78fd98 | 0x78fdab | 5 |
| 74 | 0x78fdac | 0x78fdb3 | 2 |
| 75 | 0x78fdb4 | 0x78fdcf | 7 |
| 76 | 0x78fdd0 | 0x78fddf | 4 |
| 77 | 0x78fde0 | 0x78fde3 | 1 |
| 78 | 0x78fde4 | 0x78fdff | 7 |
| 79 | 0x78fe00 | 0x78fe1b | 7 |
| 80 | 0x78fe1c | 0x78fe37 | 7 |
| 81 | 0x78fe38 | 0x78fe53 | 7 |
| 82 | 0x78fe54 | 0x78fe73 | 8 |
| 83 | 0x78fe74 | 0x78fe8f | 7 |
| 84 | 0x78fe90 | 0x78feab | 7 |
| 85 | 0x78feac | 0x78fec3 | 6 |
| 86 | 0x78fec4 | 0x78fed3 | 4 |
| 87 | 0x78fed4 | 0x78feeb | 6 |
| 88 | 0x78feec | 0x78ff1f | 13 |
| 89 | 0x78ff20 | 0x78ff23 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 5 | 12 |
| 4 | 13 |
| 4 | 14 |
| 13 | 15 |
| 15 | 16 |
| 4 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 24 | 31 |
| 31 | 32 |
| 31 | 33 |
| 22 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 37 | 40 |
| 40 | 41 |
| 40 | 42 |
| 40 | 43 |
| 40 | 44 |
| 40 | 45 |
| 40 | 46 |
| 40 | 47 |
| 40 | 48 |
| 40 | 49 |
| 40 | 50 |
| 40 | 51 |
| 21 | 52 |
| 52 | 53 |
| 52 | 54 |
| 52 | 55 |
| 54 | 56 |
| 52 | 57 |
| 57 | 58 |
| 58 | 59 |
| 61 | 62 |
| 62 | 63 |
| 63 | 65 |
| 66 | 67 |
| 67 | 68 |
| 68 | 69 |
| 71 | 72 |
| 72 | 73 |
| 73 | 74 |
| 72 | 75 |
| 76 | 77 |
| 76 | 78 |
| 78 | 79 |
| 78 | 80 |
| 80 | 81 |
| 80 | 82 |
| 82 | 83 |
| 81 | 84 |
| 80 | 85 |
| 85 | 86 |
| 88 | 89 |
| 88 | 90 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 40 | — | 9 | 0..8 | 50, 49, 48, 47, 46, 45, 43, 42, 41 | out_edges=9 |
| jump_table_candidate | 40 | 0x78fde0 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCarGenerator * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x78ff24, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x3287e0, 8) |
| call_arg | callee: (ram, 0x32ca10, 8) |
| global_write | addr: (unique, 0x10000849, 8) |
| global_write | addr: (unique, 0x1000177d, 8) |
| global_write | addr: (unique, 0x10001785, 8) |
| call_arg | callee: (ram, 0x78ff24, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x327e00, 8) |
| call_arg | callee: (ram, 0x329490, 8) |
| call_arg | callee: (ram, 0x31c800, 8) |
| call_arg | callee: (ram, 0x329490, 8) |
| call_arg | callee: (ram, 0x329570, 8) |
| call_arg | callee: (ram, 0x329490, 8) |
| call_arg | callee: (ram, 0x31b6e0, 8) |
| call_arg | callee: (ram, 0x31ab70, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325e20, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x319cb0, 8) |

## Call Graph

```mermaid
flowchart LR
    DoInternalProcessing["DoInternalProcessing"]
    Process_caller["Process"]
    Process_caller --> DoInternalProcessing
    None_callee[""]
    DoInternalProcessing -->|"call"| None_callee
    CheckForBlockage_callee["CheckForBlockage"]
    DoInternalProcessing -->|"call"| CheckForBlockage_callee
    RequestModel_callee["RequestModel"]
    DoInternalProcessing -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    DoInternalProcessing -->|"call"| RequestModel_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    DoInternalProcessing -->|"call"| FindPlayerCoors_callee
    GetZoneInfo_callee["GetZoneInfo"]
    DoInternalProcessing -->|"call"| GetZoneInfo_callee
    PickRandomCar_callee["PickRandomCar"]
    DoInternalProcessing -->|"call"| PickRandomCar_callee
    CheckForBlockage_callee["CheckForBlockage"]
    DoInternalProcessing -->|"call"| CheckForBlockage_callee
    IsBoatModel_callee["IsBoatModel"]
    DoInternalProcessing -->|"call"| IsBoatModel_callee
    operator_new_callee["operator_new"]
    DoInternalProcessing -->|"call"| operator_new_callee
    CHeli_callee["CHeli"]
    DoInternalProcessing -->|"call"| CHeli_callee
    operator_new_callee["operator_new"]
    DoInternalProcessing -->|"call"| operator_new_callee
    CBoat_callee["CBoat"]
    DoInternalProcessing -->|"call"| CBoat_callee
    operator_new_callee["operator_new"]
    DoInternalProcessing -->|"call"| operator_new_callee
    CPlane_callee["CPlane"]
    DoInternalProcessing -->|"call"| CPlane_callee
    FindGroundZForCoord_callee["FindGroundZForCoord"]
    DoInternalProcessing -->|"call"| FindGroundZForCoord_callee
    None_callee[""]
    DoInternalProcessing --->|"indirect"| None_callee
    GetDistanceFromCentreOfMassToBaseOfModel_callee["GetDistanceFromCentreOfMassToBaseOfModel"]
    DoInternalProcessing -->|"call"| GetDistanceFromCentreOfMassToBaseOfModel_callee
    None_callee[""]
    DoInternalProcessing -->|"call"| None_callee
    SetRotate_callee["SetRotate"]
    DoInternalProcessing -->|"call"| SetRotate_callee
    None_callee[""]
    DoInternalProcessing -->|"call"| None_callee
    FindNodeClosestToCoors_callee["FindNodeClosestToCoors"]
    DoInternalProcessing -->|"call"| FindNodeClosestToCoors_callee
    SetVehicleCreatedBy_callee["SetVehicleCreatedBy"]
    DoInternalProcessing -->|"call"| SetVehicleCreatedBy_callee
    Add_callee["Add"]
    DoInternalProcessing -->|"call"| Add_callee
    SetUpDriverAndPassengersForVehicle_callee["SetUpDriverAndPassengersForVehicle"]
    DoInternalProcessing -->|"call"| SetUpDriverAndPassengersForVehicle_callee
    Add_callee["Add"]
    DoInternalProcessing -->|"call"| Add_callee
    AddPed_callee["AddPed"]
    DoInternalProcessing -->|"call"| AddPed_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    DoInternalProcessing -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    DoInternalProcessing -->|"call"| __cxa_guard_release_callee
    AttachPedToEntity_callee["AttachPedToEntity"]
    DoInternalProcessing -->|"call"| AttachPedToEntity_callee
    CheckIfNewEntityNeedsScript_callee["CheckIfNewEntityNeedsScript"]
    DoInternalProcessing -->|"call"| CheckIfNewEntityNeedsScript_callee
    rand_callee["rand"]
    DoInternalProcessing -->|"call"| rand_callee
    rand_callee["rand"]
    DoInternalProcessing -->|"call"| rand_callee
    SetClumpAlpha_callee["SetClumpAlpha"]
    DoInternalProcessing -->|"call"| SetClumpAlpha_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    DoInternalProcessing -->|"call"| ProcessVerticalLine_callee
    Find_callee["Find"]
    DoInternalProcessing -->|"call"| Find_callee
    SetCustomCarPlateText_callee["SetCustomCarPlateText"]
    DoInternalProcessing -->|"call"| SetCustomCarPlateText_callee
    operator_new_callee["operator_new"]
    DoInternalProcessing -->|"call"| operator_new_callee
    CMonsterTruck_callee["CMonsterTruck"]
    DoInternalProcessing -->|"call"| CMonsterTruck_callee
    operator_new_callee["operator_new"]
    DoInternalProcessing -->|"call"| operator_new_callee
    CQuadBike_callee["CQuadBike"]
    DoInternalProcessing -->|"call"| CQuadBike_callee
    operator_new_callee["operator_new"]
    DoInternalProcessing -->|"call"| operator_new_callee
    CHeli_callee["CHeli"]
    DoInternalProcessing -->|"call"| CHeli_callee
    operator_new_callee["operator_new"]
    DoInternalProcessing -->|"call"| operator_new_callee
    CPlane_callee["CPlane"]
    DoInternalProcessing -->|"call"| CPlane_callee
    operator_new_callee["operator_new"]
    DoInternalProcessing -->|"call"| operator_new_callee
    CAutomobile_callee["CAutomobile"]
    DoInternalProcessing -->|"call"| CAutomobile_callee
    operator_new_callee["operator_new"]
    DoInternalProcessing -->|"call"| operator_new_callee
    CTrain_callee["CTrain"]
    DoInternalProcessing -->|"call"| CTrain_callee
    operator_new_callee["operator_new"]
    DoInternalProcessing -->|"call"| operator_new_callee
    CBike_callee["CBike"]
    DoInternalProcessing -->|"call"| CBike_callee
    operator_new_callee["operator_new"]
    DoInternalProcessing -->|"call"| operator_new_callee
    CBmx_callee["CBmx"]
    DoInternalProcessing -->|"call"| CBmx_callee
    operator_new_callee["operator_new"]
    DoInternalProcessing -->|"call"| operator_new_callee
    CTrailer_callee["CTrailer"]
    DoInternalProcessing -->|"call"| CTrailer_callee
    GetDistanceFromCentreOfMassToBaseOfModel_callee["GetDistanceFromCentreOfMassToBaseOfModel"]
    DoInternalProcessing -->|"call"| GetDistanceFromCentreOfMassToBaseOfModel_callee
    SetCollisionLighting_callee["SetCollisionLighting"]
    DoInternalProcessing -->|"call"| SetCollisionLighting_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    DoInternalProcessing -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CCarGenerator` | `0x790100` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x78f584` | No | No |  |
| `CheckForBlockage` | `CCarGenerator` | `0x78ff24` | `0x78f5d8` | No | No |  |
| `RequestModel` | `CStreaming` | `0x322000` | `0x78f5ec` | No | Yes | RequestModel |
| `RequestModel` | `CStreaming` | `0x322000` | `0x78f604` | No | Yes | RequestModel |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x78f638` | No | Yes | FindPlayerCoors |
| `GetZoneInfo` | `CTheZones` | `0x3287e0` | `0x78f64c` | No | Yes | GetZoneInfo |
| `PickRandomCar` | `CLoadedCarGroup` | `0x32ca10` | `0x78f660` | No | Yes | PickRandomCar |
| `CheckForBlockage` | `CCarGenerator` | `0x78ff24` | `0x78f6bc` | No | No |  |
| `IsBoatModel` | `CModelInfo` | `0x327e00` | `0x78f75c` | No | Yes | IsBoatModel |
| `operator_new` | `CVehicle` | `0x329490` | `0x78f7bc` | No | Yes | operator_new |
| `CHeli` | `CHeli` | `0x31c800` | `0x78f7cc` | No | Yes | CHeli |
| `operator_new` | `CVehicle` | `0x329490` | `0x78f7d8` | No | Yes | operator_new |
| `CBoat` | `CBoat` | `0x329570` | `0x78f7e8` | No | Yes | CBoat |
| `operator_new` | `CVehicle` | `0x329490` | `0x78f7f4` | No | Yes | operator_new |
| `CPlane` | `CPlane` | `0x31b6e0` | `0x78f804` | No | Yes | CPlane |
| `FindGroundZForCoord` | `CWorld` | `0x31ab70` | `0x78f860` | No | Yes | FindGroundZForCoord |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x78f880` | Yes | No |  |
| `GetDistanceFromCentreOfMassToBaseOfModel` | `CEntity` | `0x325e20` | `0x78f894` | No | Yes | GetDistanceFromCentreOfMassToBaseOfModel |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x78f8ec` | No | No |  |
| `SetRotate` | `CMatrix` | `0x319cb0` | `0x78f908` | No | Yes | SetRotate |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x78f944` | No | No |  |
| `FindNodeClosestToCoors` | `CPathFind` | `0x31ed20` | `0x78f9dc` | No | Yes | FindNodeClosestToCoors |
| `SetVehicleCreatedBy` | `CVehicle` | `0x31d660` | `0x78fa44` | No | Yes | SetVehicleCreatedBy |
| `Add` | `CWorld` | `0x32b1e0` | `0x78fa90` | No | Yes | Add |
| `SetUpDriverAndPassengersForVehicle` | `CCarCtrl` | `0x329240` | `0x78faac` | No | Yes | SetUpDriverAndPassengersForVehicle |
| `Add` | `CWorld` | `0x32b1e0` | `0x78fac0` | No | Yes | Add |
| `AddPed` | `CPopulation` | `0x329540` | `0x78fb30` | No | Yes | AddPed |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x78fb54` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x78fb7c` | No | Yes | __cxa_guard_release |
| `AttachPedToEntity` | `CPed` | `0x32d870` | `0x78fba4` | No | Yes | AttachPedToEntity |
| `CheckIfNewEntityNeedsScript` | `CScriptsForBrains` | `0x32b740` | `0x78fbbc` | No | Yes | CheckIfNewEntityNeedsScript |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x78fbc0` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x78fbfc` | No | Yes | rand |
| `SetClumpAlpha` | `CVisibilityPlugins` | `0x320650` | `0x78fc74` | No | Yes | SetClumpAlpha |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x78fd64` | No | Yes | ProcessVerticalLine |
| `Find` | `CSpecialPlateHandler` | `0x78f2ec` | `0x78fd8c` | No | No |  |
| `SetCustomCarPlateText` | `CVehicleModelInfo` | `0x32dc10` | `0x78fdb0` | No | Yes | SetCustomCarPlateText |
| `operator_new` | `CVehicle` | `0x329490` | `0x78fde8` | No | Yes | operator_new |
| `CMonsterTruck` | `CMonsterTruck` | `0x3313a0` | `0x78fdf8` | No | Yes | CMonsterTruck |
| `operator_new` | `CVehicle` | `0x329490` | `0x78fe04` | No | Yes | operator_new |
| `CQuadBike` | `CQuadBike` | `0x329100` | `0x78fe14` | No | Yes | CQuadBike |
| `operator_new` | `CVehicle` | `0x329490` | `0x78fe20` | No | Yes | operator_new |
| `CHeli` | `CHeli` | `0x31c800` | `0x78fe30` | No | Yes | CHeli |
| `operator_new` | `CVehicle` | `0x329490` | `0x78fe3c` | No | Yes | operator_new |
| `CPlane` | `CPlane` | `0x31b6e0` | `0x78fe4c` | No | Yes | CPlane |
| `operator_new` | `CVehicle` | `0x329490` | `0x78fe58` | No | Yes | operator_new |
| `CAutomobile` | `CAutomobile` | `0x31cdc0` | `0x78fe6c` | No | Yes | CAutomobile |
| `operator_new` | `CVehicle` | `0x329490` | `0x78fe78` | No | Yes | operator_new |
| `CTrain` | `CTrain` | `0x31a050` | `0x78fe88` | No | Yes | CTrain |
| `operator_new` | `CVehicle` | `0x329490` | `0x78fe94` | No | Yes | operator_new |
| `CBike` | `CBike` | `0x330b80` | `0x78fea4` | No | Yes | CBike |
| `operator_new` | `CVehicle` | `0x329490` | `0x78feb0` | No | Yes | operator_new |
| `CBmx` | `CBmx` | `0x32f510` | `0x78fec0` | No | Yes | CBmx |
| `operator_new` | `CVehicle` | `0x329490` | `0x78fed8` | No | Yes | operator_new |
| `CTrailer` | `CTrailer` | `0x322230` | `0x78fee8` | No | Yes | CTrailer |
| `GetDistanceFromCentreOfMassToBaseOfModel` | `CEntity` | `0x325e20` | `0x78fef0` | No | Yes | GetDistanceFromCentreOfMassToBaseOfModel |
| `SetCollisionLighting` | `CVehicle` | `0x322bf0` | `0x78ff18` | No | Yes | SetCollisionLighting |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x78ff20` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885030` | — | — | INDIRECTION | No | Yes |
| `0x9047e8` | — | — | DATA | No | Yes |
| `0x790164` | CCarGenerator::Process | CCarGenerator | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCarGenerator`

```mermaid
classDiagram
    class CCarGenerator {
        Int16 VisibleModel
        uint8 car_remap1
        uint8 car_remap2
        Int16 nX
        Int16 nY
        SwitchOn()
        SwitchOff()
        SwitchOff()
        SwitchOn()
        CalcNextGen()
    }
    note "No inheritance relations found"
```

