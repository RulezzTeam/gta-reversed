# Function: `CreateDefendingGroup`

> **Qualified Name:** `CGangWars::CreateDefendingGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d3078` |
| **Signature** | `bool CreateDefendingGroup(Int32 Ferocity)` |
| **Return Type** | `bool` |
| **Namespace** | `CGangWars` |
| **Class** | `CGangWars` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 509 |
| **Body Range** | `0x4d3078` .. `0x4d386b` |

## Function Metadata

**Comment:**

gangwars.cpp:1084
DWARF DIE: 573a17
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d3078
 * Qualified namespace: CGangWars
 * Class / struct (namespace): CGangWars
 * Signature: bool CreateDefendingGroup(Int32 Ferocity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: AreNodesLoadedForArea @ 0x31b830 | CPathFind
 * CALLEE: FindNodeClosestToCoors @ 0x31ed20 | CPathFind
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: FindGroundZFor3DCoord @ 0x31eda0 | CWorld
 * CALLEE: operator_new @ 0x322f20 | CPed
 * CALLEE: CCivilianPed @ 0x32b250 | CCivilianPed
 * CALLEE: SetRotateZOnly @ 0x328890 | CMatrix
 * CALLEE: SetCharCreatedBy @ 0x322d90 | CPed
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: CTaskComplexKillPedOnFoot @ 0x328040 | CTaskComplexKillPedOnFoot
 * CALLEE: CEventScriptCommand @ 0x319b90 | CEventScriptCommand
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: GetPedFlag @ 0x331680 | CPedType
 * CALLEE: SetAsAcquaintance @ 0x331300 | CAcquaintance
 * CALLEE: GiveDelayedWeapon @ 0x324140 | CPed
 * CALLEE: SetCurrentWeapon @ 0x320d90 | CPed
 * CALLEE: SetEntityBlip @ 0x31cde0 | CRadar
 * CALLEE: ChangeBlipScale @ 0x32ce80 | CRadar
 * CALLEE: ChangeBlipColour @ 0x32d820 | CRadar
 * CALLEE: ~CEventScriptCommand @ 0x32bae0 | CEventScriptCommand
 * CALLEE: FindNthNodeClosestToCoors @ 0x31b040 | CPathFind
 * CALLEE: PickGangCar @ 0x32ebe0 | CPopulation
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: CreateCarForScript @ 0x31b870 | CCarCtrl
 * CALLEE: PlaceOnRoadProperly @ 0x32f7f0 | CAutomobile
 * CALLEE: SetVehicleCreatedBy @ 0x31d660 | CVehicle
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
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: undefined1[8] | undefined1[8
 * TYPE: CPathNode * | CPathNode
 * TYPE: CMatrix * | CMatrix
 * TYPE: short | short
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: bool | bool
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
 * TYPE: ushort | ushort
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CTaskComplexKillPedOnFoot * | CTaskComplexKillPedOnFoot
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: uint | uint
 * TYPE: CPed * | CPed
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* gangwars.cpp:1084
   DWARF DIE: 573a17
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CGangWars::CreateDefendingGroup(Int32 Ferocity)

{
  undefined1 *puVar1;
  ushort *puVar2;
  ushort uVar3;
  int iVar4;
  CVector SearchCoors;
  bool bVar5;
  CNodeAddress CVar6;
  int iVar7;
  uint32 AcquaintancePedTypeFlag;
  int32 nIndex;
  Int32 ModelIndex;
  uint uVar8;
  CPed *this;
  CTaskComplexKillPedOnFoot *this_00;
  CPlayerPed *pTargetPed;
  CAutomobile *this_01;
  eWeaponType weaponType;
  CPathNode *pCVar9;
  CMatrix *pCVar10;
  int iVar11;
  long lVar12;
  int iVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  short sVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  CVector CVar23;
  CVector vecPosition;
  CVector Coors;
  undefined1[8] local_c8 [8];
  float local_c0;
  
                    /* Unresolved local var: Int32 MI@[???]
                       Unresolved local var: CNodeAddress CreationNode@[???]
                       Unresolved local var: CVector CreationCoors@[???]
                       Unresolved local var: CVector CreationCenterCoors@[???] */
                    /* Begin: inline bool PedStreamedInForThisGang(Int32 Gang)
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: Int32 C@[???]
                       Begin: inline Int32 GetNumPedsInGroup(Int32 PedGroup, Int32 WorldZone) */
  uVar8 = CPopulation::m_TranslationArray[(long)Gang1 + 0x12][0];
  if (0 < (long)CPopulation::m_nNumPedsInGroup[uVar8]) {
                    /* Begin: inline Int32 GetPedGroupPed(Int32 PedGroup, Int32 PedWithinGroup,
                       Int32 WorldZone) */
    lVar12 = 0;
    do {
                    /* Begin: inline bool HasModelLoaded(int32 index) */
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
      if (CStreaming::ms_aInfoForModel[CPopulation::m_PedGroups[uVar8][lVar12]].m_status == '\x01')
      {
        bVar5 = CPathFind::AreNodesLoadedForArea
                          (&ThePaths,PointOfAttack.super_RwV3d.x,PointOfAttack.super_RwV3d.x,
                           PointOfAttack.super_RwV3d.y,PointOfAttack.super_RwV3d.y);
        if (!bVar5) {
          return false;
        }
        CVar23.super_RwV3d.y = PointOfAttack.super_RwV3d.y;
        CVar23.super_RwV3d.x = PointOfAttack.super_RwV3d.x;
        CVar23.super_RwV3d.z = PointOfAttack.super_RwV3d.z;
        CVar6 = CPathFind::FindNodeClosestToCoors
                          (&ThePaths,CVar23,'\0',400.0,false,false,false,false,true);
        if ((~(uint)CVar6 & 0xffff) == 0) {
          return false;
        }
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
        pCVar9 = ThePaths.pNodes[CVar6.Region];
        uVar8 = (uint)CVar6 >> 0x10;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
        sVar18 = pCVar9[uVar8].CoorsZ;
        fVar22 = (float)(int)pCVar9[uVar8].CoorsX * 0.125;
        fVar19 = (float)(int)pCVar9[uVar8].CoorsY * 0.125;
        CVar23 = FindPlayerCoors(-1);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar16 = fVar19 - CVar23.super_RwV3d.y;
        fVar15 = fVar22 - CVar23.super_RwV3d.x;
                    /* Begin: inline float Magnitude2D(CVector * this) */
        if (SQRT(fVar16 * fVar16 + fVar15 * fVar15) <= 40.0) {
          return false;
        }
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: CVector PickupCoors@[???]
                       Unresolved local var: Int32 EnemyPedsInAttack@[???]
                       Unresolved local var: Int32 NumEnemyCars@[???] */
        iVar13 = (int)((Difficulty * 0.4 + 0.6) * 10.0);
        fVar15 = (float)(int)sVar18 * 0.125;
                    /* Begin: lexical_block_6_0
                       Unresolved local var: Int32 Enemy@[???] */
        if (0 < iVar13) {
          iVar14 = 0;
          do {
                    /* Begin: inline bool PickStreamedInPedForThisGang(Int32 Gang, Int32 * pMI)
                       Begin: lexical_block_6_0_0_0
                       Unresolved local var: Int32 C@[???]
                       Begin: inline Int32 GetNumPedsInGroup(Int32 PedGroup, Int32 WorldZone) */
            if (0 < CPopulation::m_nNumPedsInGroup
                    [CPopulation::m_TranslationArray[(long)Gang1 + 0x12][0]]) {
              iVar7 = 0;
              do {
                iVar4 = 0;
                iVar11 = (int)CPopulation::m_nNumPedsInGroup
                              [CPopulation::m_TranslationArray[(long)Gang1 + 0x12][0]];
                if (iVar11 != 0) {
                  iVar4 = (PickStreamedInPedForThisGang::ModelToTry + 1) / iVar11;
                }
                PickStreamedInPedForThisGang::ModelToTry =
                     (PickStreamedInPedForThisGang::ModelToTry + 1) - iVar4 * iVar11;
                    /* Unresolved local var: Int32 Result@[???] */
                    /* Begin: inline bool HasModelLoaded(int32 index) */
                uVar3 = CPopulation::m_PedGroups
                        [CPopulation::m_TranslationArray[(long)Gang1 + 0x12][0]]
                        [PickStreamedInPedForThisGang::ModelToTry];
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
                if (CStreaming::ms_aInfoForModel[uVar3].m_status == '\x01') {
                    /* Begin: lexical_block_6_0_1
                       Unresolved local var: float Heading@[???]
                       Unresolved local var: CTaskComplexKillPedOnFoot * pTask@[???]
                       Unresolved local var: CEventScriptCommand event@[???]
                       Unresolved local var: UInt32 Colour@[???]
                       Unresolved local var: Int32 Blip@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
                  iVar7 = rand();
                  fVar17 = ((float)iVar14 * 6.2831855) / (float)iVar13;
                    /* Begin: inline float Sin(float f) */
                  fVar16 = sinf(fVar17);
                  fVar20 = fVar22 + ((float)iVar7 * 4.656613e-10 * 3.0 + 2.0) * fVar16;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
                  iVar7 = rand();
                    /* Begin: inline float Cos(float f) */
                  fVar16 = cosf(fVar17);
                  fVar21 = fVar19 + ((float)iVar7 * 4.656613e-10 * 3.0 + 2.0) * fVar16;
                  fVar16 = CWorld::FindGroundZFor3DCoord
                                     (fVar20,fVar21,fVar15 + 2.0,(bool *)0x0,(CEntity **)0x0);
                  this = CPed::operator_new(0x988);
                  CCivilianPed::CCivilianPed((CCivilianPed *)this,Gang1 + PEDTYPE_GANG1,(uint)uVar3)
                  ;
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
                  pCVar10 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                  if (pCVar10 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
                    (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
                    super_RwV3d.x = fVar20;
                    (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
                    super_RwV3d.y = fVar21;
                    (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
                    super_RwV3d.z = fVar16 + 1.0;
                    this->m_fDesiredHeading = fVar17;
                    this->m_fCurrentHeading = fVar17;
LAB_004d3434:
                    (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading =
                         fVar17;
                  }
                  else {
                    pCVar10->tx = fVar20;
                    ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = fVar21;
                    ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz =
                         fVar16 + 1.0;
                    pCVar10 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void SetDesiredHeading(CPed * this, float fDesiredHeading) */
                    this->m_fDesiredHeading = fVar17;
                    /* Begin: inline void SetCurrentHeading(CPed * this, float fCurrentHeading) */
                    this->m_fCurrentHeading = fVar17;
                    /* Begin: inline void SetHeading(CPlaceable * this, float new_heading) */
                    if (pCVar10 == (CMatrix *)0x0) goto LAB_004d3434;
                    CMatrix::SetRotateZOnly(pCVar10,fVar17);
                  }
                  CPed::SetCharCreatedBy(this,'\x02');
                  CWorld::Add((CEntity *)this);
                  this_00 = CTask::operator_new(0x50);
                  pTargetPed = FindPlayerPed(-1);
                  CTaskComplexKillPedOnFoot::CTaskComplexKillPedOnFoot
                            (this_00,&pTargetPed->super_CPed,-1,0,0,0,2);
                  CEventScriptCommand::CEventScriptCommand
                            ((CEventScriptCommand *)local_c8,3,(CTask *)this_00,false);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
                  CEventGroup::Add(&this->m_pPedIntelligence->m_eventGroup,(CEvent *)local_c8,false)
                  ;
                  this->m_nShootingAccuracy = (uint8)(int)(Difficulty * -60.0 + 90.0);
                  AcquaintancePedTypeFlag = CPedType::GetPedFlag(0);
                  CAcquaintance::SetAsAcquaintance(&this->m_acquaintances,4,AcquaintancePedTypeFlag)
                  ;
                  switch(iVar14 % 4) {
                  case 0:
                    CPed::GiveDelayedWeapon(this,WEAPONTYPE_PISTOL,5000);
                    weaponType = WEAPONTYPE_PISTOL;
                    break;
                  case 1:
                    CPed::GiveDelayedWeapon(this,WEAPONTYPE_MICRO_UZI,5000);
                    weaponType = WEAPONTYPE_MICRO_UZI;
                    break;
                  case 2:
                    CPed::GiveDelayedWeapon(this,WEAPONTYPE_SHOTGUN,5000);
                    weaponType = WEAPONTYPE_SHOTGUN;
                    break;
                  case 3:
                    CPed::GiveDelayedWeapon(this,WEAPONTYPE_MP5,5000);
                    weaponType = WEAPONTYPE_MP5;
                    break;
                  default:
                    goto switchD_004d350c_default;
                  }
                  CPed::SetCurrentWeapon(this,weaponType);
switchD_004d350c_default:
                  puVar1 = &(this->m_nPedFlags).field_0x8;
                  *(ulong *)puVar1 = *(ulong *)puVar1 | 0x3000;
                    /* Begin: inline CPedPool * GetPedPool(void) */
                  lVar12 = (long)Gang1;
                    /* Begin: inline int32 GetIndex(CPool<CPed,_CCopPed> * this, CPed * pT)
                       Unresolved local var: int32 index@[???] */
                  iVar7 = (int)((long)this - (long)CPools::ms_pPedPool->m_aStorage >> 3);
                  uVar8 = (uint)gaGangColoursG[lVar12] << 0x10 |
                          (uint)gaGangColoursR[lVar12] << 0x18 | (uint)gaGangColoursB[lVar12] << 8 |
                          0xff;
                  nIndex = CRadar::SetEntityBlip
                                     (BLIPTYPE_CHAR,
                                      (uint)CPools::ms_pPedPool->m_aFlags[iVar7 * 0x39409d09] |
                                      iVar7 * 0x409d0900,uVar8,BLIPDISPLAY_BLIPONLY,
                                      (Char *)"CODEGW3");
                  CRadar::ChangeBlipScale(nIndex,2);
                  CRadar::ChangeBlipColour(nIndex,uVar8);
                  CEventScriptCommand::~CEventScriptCommand((CEventScriptCommand *)local_c8);
                  break;
                }
                iVar7 = iVar7 + 1;
              } while (iVar7 < iVar11);
            }
            iVar14 = iVar14 + 1;
          } while (iVar14 != iVar13);
        }
        iVar13 = 1;
        do {
                    /* Begin: lexical_block_6_1
                       Unresolved local var: Int32 Car@[???]
                       Begin: lexical_block_6_1_0
                       Unresolved local var: CNodeAddress CarNode@[???] */
          SearchCoors.super_RwV3d.y = PointOfAttack.super_RwV3d.y;
          SearchCoors.super_RwV3d.x = PointOfAttack.super_RwV3d.x;
          SearchCoors.super_RwV3d.z = PointOfAttack.super_RwV3d.z;
          CVar6 = CPathFind::FindNthNodeClosestToCoors
                            (&ThePaths,SearchCoors,'\0',100.0,false,false,iVar13,false,true,
                             (CNodeAddress *)0x0);
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
          pCVar9 = ThePaths.pNodes[CVar6.Region];
          uVar8 = (uint)CVar6 >> 0x10;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
          sVar18 = pCVar9[uVar8].CoorsZ;
          fVar21 = (float)(int)pCVar9[uVar8].CoorsX * 0.125;
          fVar20 = (float)(int)pCVar9[uVar8].CoorsY * 0.125;
          CVar23 = FindPlayerCoors(-1);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          fVar17 = CVar23.super_RwV3d.y - fVar20;
          fVar16 = CVar23.super_RwV3d.x - fVar21;
                    /* Begin: inline float Magnitude2D(CVector * this) */
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
          if (((25.0 < SQRT(fVar17 * fVar17 + fVar16 * fVar16)) &&
              (ModelIndex = CPopulation::PickGangCar(Gang1), -1 < ModelIndex)) &&
             (CStreaming::ms_aInfoForModel[ModelIndex].m_status == '\x01')) {
                    /* Begin: lexical_block_6_1_0_4 - Disjoint
                       Unresolved local var: CVector CarForward@[???]
                       Unresolved local var: CAutomobile * pNewCar@[???] */
            local_c8._4_4_ = fVar22 - fVar21;
            local_c8._0_4_ = fVar20 - fVar19;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
            local_c0 = 0.0;
            CVector::Normalise((CVector *)local_c8);
            vecPosition.super_RwV3d.y = fVar20;
            vecPosition.super_RwV3d.x = fVar21;
            vecPosition.super_RwV3d.z = (float)(int)sVar18 * 0.125;
            this_01 = (CAutomobile *)CCarCtrl::CreateCarForScript(ModelIndex,vecPosition,'\0');
            pCVar10 = (this_01->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                      m_pMat;
            pCVar10->zy = local_c0;
            pCVar10->xy = (float)local_c8._0_4_;
            pCVar10->yy = (float)local_c8._4_4_;
            pCVar10 = (this_01->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                      m_pMat;
            pCVar10->xx = (float)local_c8._4_4_;
            pCVar10->yx = -(float)local_c8._0_4_;
            pCVar10->zx = 0.0;
            CAutomobile::PlaceOnRoadProperly(this_01);
            (this_01->super_CVehicle).m_nVehicleFlags =
                 (CVehicleFlags)
                 ((ulong)(this_01->super_CVehicle).m_nVehicleFlags & 0xfffffffffffffff7);
            CVehicle::SetVehicleCreatedBy((CVehicle *)this_01,2,false);
            (this_01->super_CVehicle).m_nVehicleFlags =
                 (CVehicleFlags)((ulong)(this_01->super_CVehicle).m_nVehicleFlags | 0x80000000000);
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 != 4);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
        iVar13 = rand();
        fVar22 = fVar22 + (float)iVar13 * 4.656613e-10 * 4.0 + -2.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
        iVar13 = rand();
        fVar19 = fVar19 + (float)iVar13 * 4.656613e-10 * 4.0 + -2.0;
        fVar15 = CWorld::FindGroundZFor3DCoord
                           (fVar22,fVar19,fVar15 + 1.0,(bool *)0x0,(CEntity **)0x0);
                    /* Begin: inline int32 GetRandomNumber(void) */
        uVar8 = rand();
        puVar2 = &MI_PICKUP_HEALTH;
        if ((uVar8 & 1) == 0) {
          puVar2 = &MI_PICKUP_BODYARMOUR;
        }
        Coors.super_RwV3d.y = fVar19;
        Coors.super_RwV3d.x = fVar22;
        Coors.super_RwV3d.z = fVar15 + 0.75;
        CPickups::GenerateNewOne(Coors,(uint)*puVar2,'\x05',0,0,false,(char *)0x0);
        return true;
      }
      lVar12 = lVar12 + 1;
    } while (lVar12 < CPopulation::m_nNumPedsInGroup[uVar8]);
  }
                    /* Begin: inline Int32 GetPedGroupPed(Int32 PedGroup, Int32 PedWithinGroup,
                       Int32 WorldZone)
                       Unresolved local var: Int32 Result@[???] */
  CStreaming::RequestModel((uint)CPopulation::m_PedGroups[uVar8][0],8);
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d30b8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xa82520, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4d30cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006af, 8)` | Load value from memory address |
| 2 | `0x4d30cc` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(const, 0x0, 8), (const, 0x98c46c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4d30cc` | **INT_ADD** | `(unique, 0x1000062f, 8)` | `(register, 0x4040, 8), (const, 0x12, 8)` | Integer addition |
| 4 | `0x4d30cc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000347, 8), (unique, 0x1000062f, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x4d30cc` | **PTRSUB** | `(unique, 0x100006af, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4d30cc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x4d30cc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x4d30cc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x4d30d4` | **LOAD** | `(unique, 0x4c900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x4d30d4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 11 | `0x4d30d4` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(const, 0x0, 8), (const, 0xd91a5e, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4d30d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003e7, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x4d30dc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 14 | `0x4d30dc` | **CBRANCH** | `` | `(ram, 0x4d3124, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4d30f4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x4d30fc` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(const, 0x0, 8), (const, 0xd90ae8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4d3100` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x4d3100` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 19 | `0x4d3100` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x4d3100` | **PTRADD** | `(unique, 0x1000040f, 8)` | `(unique, 0x100003cf, 8), (register, 0x4040, 8), (const, 0x2a, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x4d3100` | **PTRSUB** | `(unique, 0x10000417, 8)` | `(unique, 0x1000040f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4d3100` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000417, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x4d310c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x4d310c` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4d310c` | **PTRADD** | `(unique, 0x1000063f, 8)` | `(unique, 0x10000367, 8), (register, 0x4068, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x4d310c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000063f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4d3110` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 28 | `0x4d3114` | **CBRANCH** | `` | `(ram, 0x4d3174, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4d3118` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 30 | `0x4d3120` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 31 | `0x4d3120` | **CBRANCH** | `` | `(ram, 0x4d3100, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4d3138` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x100006bf, 8)` | Load value from memory address |
| 33 | `0x4d3138` | **PTRSUB** | `(unique, 0x100003d7, 8)` | `(const, 0x0, 8), (const, 0xd90ae8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4d3138` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003d7, 8), (register, 0x4040, 8), (const, 0x2a, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x4d3138` | **PTRSUB** | `(unique, 0x100006bf, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4d313c` | **CALL** | `` | `(ram, 0x322000, 8), (register, 0x4000, 4), (const, 0x8, 4)` | Direct function call |
| 37 | `0x4d313c` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 38 | `0x4d313c` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4d313c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4d313c` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4d313c` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4d313c` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4d313c` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4d313c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4d3144` | **COPY** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4)` | Direct copy/assignment of a value |
| 46 | `0x4d3144` | **COPY** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4)` | Direct copy/assignment of a value |
| 47 | `0x4d3144` | **COPY** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4)` | Direct copy/assignment of a value |
| 48 | `0x4d3144` | **COPY** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4)` | Direct copy/assignment of a value |
| 49 | `0x4d3144` | **COPY** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4)` | Direct copy/assignment of a value |
| 50 | `0x4d3144` | **COPY** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4)` | Direct copy/assignment of a value |
| 51 | `0x4d3144` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 52 | `0x4d3170` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 53 | `0x4d3170` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 54 | `0x4d3170` | **COPY** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4)` | Direct copy/assignment of a value |
| 55 | `0x4d3170` | **COPY** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4)` | Direct copy/assignment of a value |
| 56 | `0x4d3170` | **COPY** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4)` | Direct copy/assignment of a value |
| 57 | `0x4d3170` | **COPY** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4)` | Direct copy/assignment of a value |
| 58 | `0x4d3170` | **COPY** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4)` | Direct copy/assignment of a value |
| 59 | `0x4d3170` | **COPY** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4)` | Direct copy/assignment of a value |
| 60 | `0x4d3170` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 61 | `0x4d3170` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 62 | `0x4d3170` | **COPY** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4)` | Direct copy/assignment of a value |
| 63 | `0x4d3170` | **COPY** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4)` | Direct copy/assignment of a value |
| 64 | `0x4d3170` | **COPY** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4)` | Direct copy/assignment of a value |
| 65 | `0x4d3170` | **COPY** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4)` | Direct copy/assignment of a value |
| 66 | `0x4d3170` | **COPY** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4)` | Direct copy/assignment of a value |
| 67 | `0x4d3170` | **COPY** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4)` | Direct copy/assignment of a value |
| 68 | `0x4d3170` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 69 | `0x4d3170` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 70 | `0x4d3170` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 71 | `0x4d3170` | **COPY** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4)` | Direct copy/assignment of a value |
| 72 | `0x4d3170` | **COPY** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4)` | Direct copy/assignment of a value |
| 73 | `0x4d3170` | **COPY** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4)` | Direct copy/assignment of a value |
| 74 | `0x4d3170` | **COPY** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4)` | Direct copy/assignment of a value |
| 75 | `0x4d3170` | **COPY** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4)` | Direct copy/assignment of a value |
| 76 | `0x4d3170` | **COPY** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4)` | Direct copy/assignment of a value |
| 77 | `0x4d3170` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 78 | `0x4d3170` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 79 | `0x4d3170` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 80 | `0x4d3170` | **COPY** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4)` | Direct copy/assignment of a value |
| 81 | `0x4d3170` | **COPY** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4)` | Direct copy/assignment of a value |
| 82 | `0x4d3170` | **COPY** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4)` | Direct copy/assignment of a value |
| 83 | `0x4d3170` | **COPY** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4)` | Direct copy/assignment of a value |
| 84 | `0x4d3170` | **COPY** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4)` | Direct copy/assignment of a value |
| 85 | `0x4d3170` | **COPY** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4)` | Direct copy/assignment of a value |
| 86 | `0x4d3170` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 87 | `0x4d3170` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 88 | `0x4d3170` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 89 | `0x4d3170` | **COPY** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4)` | Direct copy/assignment of a value |
| 90 | `0x4d3170` | **COPY** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4)` | Direct copy/assignment of a value |
| 91 | `0x4d3170` | **COPY** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4)` | Direct copy/assignment of a value |
| 92 | `0x4d3170` | **COPY** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4)` | Direct copy/assignment of a value |
| 93 | `0x4d3170` | **COPY** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4)` | Direct copy/assignment of a value |
| 94 | `0x4d3170` | **COPY** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4)` | Direct copy/assignment of a value |
| 95 | `0x4d3170` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 96 | `0x4d3170` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 97 | `0x4d3190` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b830, 8), (unique, 0x10000397, 8), (ram, 0xa82574, 4), (ram...` | Direct function call |
| 98 | `0x4d3190` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4d3190` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4d3190` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4d3190` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4d3190` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4d3190` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4d3190` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4d3190` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4d3190` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4d3190` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4d3190` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4d3194` | **CBRANCH** | `` | `(ram, 0x4d3140, 1), (unique, 0x10000a2f, 1)` | Conditional branch based on boolean condition |
| 110 | `0x4d3194` | **BOOL_NEGATE** | `(unique, 0x10000a2f, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 111 | `0x4d31a0` | **PIECE** | `(unique, 0x100002ff, 8)` | `(unique, 0x10000303, 4), (unique, 0x100002ff, 4)` | Concatenate two values into a larger one |
| 112 | `0x4d31a0` | **PIECE** | `(unique, 0x100002ff, 12)` | `(unique, 0x10000307, 4), (unique, 0x100002ff, 8)` | Concatenate two values into a larger one |
| 113 | `0x4d31a0` | **COPY** | `(unique, 0x10000307, 4)` | `(ram, 0xa8257c, 4)` | Direct copy/assignment of a value |
| 114 | `0x4d31a0` | **COPY** | `(unique, 0x10000303, 4)` | `(ram, 0xa82578, 4)` | Direct copy/assignment of a value |
| 115 | `0x4d31a0` | **COPY** | `(unique, 0x100002ff, 4)` | `(ram, 0xa82574, 4)` | Direct copy/assignment of a value |
| 116 | `0x4d31cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ed20, 8), (unique, 0x1000039f, 8), (unique, 0x100002ff, 12)...` | Direct function call |
| 117 | `0x4d31cc` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4d31cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4d31cc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4d31cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4d31cc` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4d31cc` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4d31cc` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4d31cc` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4d31cc` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4d31cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4d31cc` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4d31d0` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x10000a52, 4)` | Bitwise NOT (one's complement) |
| 129 | `0x4d31d0` | **CAST** | `(unique, 0x10000a52, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 130 | `0x4d31d4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 131 | `0x4d31d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 132 | `0x4d31d8` | **CBRANCH** | `` | `(ram, 0x4d3140, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 133 | `0x4d31dc` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 134 | `0x4d31dc` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 135 | `0x4d31e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x4d31e0` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4d31e0` | **PTRSUB** | `(unique, 0x10000657, 8)` | `(unique, 0x100003af, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x4d31e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000657, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x4d31e4` | **INT_RIGHT** | `(unique, 0x100001e6, 4)` | `(unique, 0x10000a56, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 140 | `0x4d31e4` | **INT_ZEXT** | `(unique, 0x100007e7, 8)` | `(unique, 0x100001e6, 4)` | Zero-extend integer to a larger bit-width |
| 141 | `0x4d31e4` | **INT_ZEXT** | `(unique, 0x100007ef, 8)` | `(unique, 0x100001e6, 4)` | Zero-extend integer to a larger bit-width |
| 142 | `0x4d31e4` | **INT_ZEXT** | `(unique, 0x100007f7, 8)` | `(unique, 0x100001e6, 4)` | Zero-extend integer to a larger bit-width |
| 143 | `0x4d31e4` | **CAST** | `(unique, 0x10000a56, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 144 | `0x4d31f4` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 145 | `0x4d31f4` | **PTRADD** | `(unique, 0x100007ff, 8)` | `(register, 0x4040, 8), (unique, 0x100007e7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x4d31f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100007ff, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x4d31f8` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 148 | `0x4d31f8` | **PTRADD** | `(unique, 0x1000080f, 8)` | `(register, 0x4040, 8), (unique, 0x100007ef, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x4d31f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000080f, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x4d31fc` | **LOAD** | `(register, 0x5100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 151 | `0x4d31fc` | **PTRADD** | `(unique, 0x1000081f, 8)` | `(register, 0x4040, 8), (unique, 0x100007f7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x4d31fc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000081f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x4d3204` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 154 | `0x4d3208` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 155 | `0x4d320c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 156 | `0x4d3210` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 157 | `0x4d3214` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 158 | `0x4d3218` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 159 | `0x4d321c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 160 | `0x4d321c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 161 | `0x4d321c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 162 | `0x4d321c` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4d321c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4d321c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4d321c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4d321c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4d321c` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4d321c` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4d321c` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4d321c` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4d321c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4d3224` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 173 | `0x4d322c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 174 | `0x4d3230` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 175 | `0x4d3234` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 176 | `0x4d3234` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 177 | `0x4d3238` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 178 | `0x4d3240` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x42200000, 4)` | Floating-point less-than-or-equal |
| 179 | `0x4d3240` | **CBRANCH** | `` | `(ram, 0x4d3140, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 180 | `0x4d3264` | **INT_SEXT** | `(register, 0x5060, 4)` | `(register, 0x5100, 2)` | Sign-extend integer to a larger bit-width |
| 181 | `0x4d3268` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 182 | `0x4d3270` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xa82528, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 183 | `0x4d3270` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f19999a, 4)` | Floating-point addition |
| 184 | `0x4d3278` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 185 | `0x4d327c` | **TRUNC** | `(register, 0x4070, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 186 | `0x4d3280` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 187 | `0x4d3290` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4070, 4)` | Signed integer less-than (<) |
| 188 | `0x4d3290` | **CBRANCH** | `` | `(ram, 0x4d3650, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 189 | `0x4d3294` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4070, 4)` | P-code operation |
| 190 | `0x4d32ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 191 | `0x4d32cc` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 192 | `0x4d32f4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xa82520, 4)` | Sign-extend integer to a larger bit-width |
| 193 | `0x4d32f4` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x4d32f4` | **MULTIEQUAL** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (ram, 0xa825b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x4d32f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x4d32f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x4d32f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x4d32f4` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x4d32f4` | **MULTIEQUAL** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (ram, 0xa82528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x4d32f4` | **MULTIEQUAL** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (ram, 0xa82574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x4d32f4` | **MULTIEQUAL** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (ram, 0xa82578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x4d32f4` | **MULTIEQUAL** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (ram, 0xa8257c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x4d32f4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x4d3300` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006cf, 8)` | Load value from memory address |
| 205 | `0x4d3300` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(const, 0x0, 8), (const, 0x98c46c, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x4d3300` | **INT_ADD** | `(unique, 0x10000667, 8)` | `(register, 0x4040, 8), (const, 0x12, 8)` | Integer addition |
| 207 | `0x4d3300` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000357, 8), (unique, 0x10000667, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x4d3300` | **PTRSUB** | `(unique, 0x100006cf, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x4d3300` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 210 | `0x4d3300` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 211 | `0x4d3304` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 212 | `0x4d3304` | **PTRSUB** | `(unique, 0x100003ef, 8)` | `(const, 0x0, 8), (const, 0xd91a5e, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x4d3304` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003ef, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x4d330c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4c700, 2)` | Signed integer less-than (<) |
| 215 | `0x4d330c` | **CBRANCH** | `` | `(ram, 0x4d3644, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 216 | `0x4d3314` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 217 | `0x4d3318` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 218 | `0x4d3318` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(ram, 0xa825b0, 4), (unique, 0x55700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x4d3318` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x4d331c` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 221 | `0x4d331c` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 222 | `0x4d331c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 223 | `0x4d331c` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x22f00, 4), (register, 0x4048, 4)` | Signed integer division |
| 224 | `0x4d331c` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x4d331c` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 226 | `0x4d3320` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (register, 0x4048, 4)` | Integer multiplication |
| 227 | `0x4d3320` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x22f00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 228 | `0x4d3324` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(const, 0x0, 8), (const, 0xd90ae8, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x4d3328` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x55700, 4)` | Sign-extend integer to a larger bit-width |
| 230 | `0x4d3328` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 231 | `0x4d3328` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 232 | `0x4d3328` | **PTRADD** | `(unique, 0x10000457, 8)` | `(unique, 0x100003df, 8), (register, 0x4040, 8), (const, 0x2a, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x4d3328` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(unique, 0x10000457, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x4d3328` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000045f, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x4d3334` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 236 | `0x4d3334` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x4d3334` | **PTRADD** | `(unique, 0x10000677, 8)` | `(unique, 0x10000377, 8), (register, 0x40b0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x4d3334` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000677, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x4d3338` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 240 | `0x4d333c` | **CBRANCH** | `` | `(ram, 0x4d3354, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 241 | `0x4d3340` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 242 | `0x4d3348` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 243 | `0x4d3348` | **CBRANCH** | `` | `(ram, 0x4d3318, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 244 | `0x4d3358` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 245 | `0x4d3358` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(unique, 0x55700, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4d3358` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4d3358` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4d3358` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x4d3358` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x4d3358` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x4d3358` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4d3358` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4d3358` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4d3358` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4d3360` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x40d0, 4)` | P-code operation |
| 256 | `0x4d3364` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 257 | `0x4d3368` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 258 | `0x4d336c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40c90fdb, 4)` | Floating-point multiplication |
| 259 | `0x4d3378` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 260 | `0x4d3378` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 261 | `0x4d3380` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 262 | `0x4d3388` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 263 | `0x4d3388` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4d3388` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4d3388` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4d3388` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x4d3388` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4d3388` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4d3388` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4d3388` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4d3388` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4d3388` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4d338c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 274 | `0x4d338c` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 275 | `0x4d3390` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 276 | `0x4d3390` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x4d3390` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4d3390` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x4d3390` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4d3390` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4d3390` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4d3390` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x4d3390` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x4d3390` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x4d3390` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4d3394` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 287 | `0x4d3398` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 288 | `0x4d339c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 289 | `0x4d339c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 290 | `0x4d33a4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5120, 4)` | Direct function call |
| 291 | `0x4d33a4` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x4d33a4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x4d33a4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x4d33a4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4d33a4` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4d33a4` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4d33a4` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4d33a4` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4d33a4` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4d33a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4d33b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 302 | `0x4d33b8` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 303 | `0x4d33c4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31eda0, 8), (register, 0x5140, 4), (register, 0x5160, 4), (re...` | Direct function call |
| 304 | `0x4d33c4` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x4d33c4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x4d33c4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x4d33c4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4d33c4` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4d33c4` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4d33c4` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4d33c4` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x4d33c4` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x4d33c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x4d33d0` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 315 | `0x4d33d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322f20, 8), (const, 0x988, 8)` | Direct function call |
| 316 | `0x4d33d4` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x4d33d4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x4d33d4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4d33d4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4d33d4` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4d33d4` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4d33d4` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4d33d4` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4d33d4` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x4d33d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x4d33e4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa82520, 4), (const, 0x7, 4)` | Integer addition |
| 327 | `0x4d33e8` | **CALL** | `` | `(ram, 0x32b250, 8), (unique, 0x10000a5a, 8), (unique, 0x22f00, 4), (r...` | Direct function call |
| 328 | `0x4d33e8` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 329 | `0x4d33e8` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x4d33e8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4d33e8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x4d33e8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x4d33e8` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x4d33e8` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x4d33e8` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x4d33e8` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x4d33e8` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x4d33e8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x4d33e8` | **CAST** | `(unique, 0x10000a5a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 340 | `0x4d33ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 341 | `0x4d33ec` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x4d33ec` | **PTRSUB** | `(unique, 0x100006df, 8)` | `(unique, 0x10000477, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x4d33ec` | **PTRSUB** | `(unique, 0x1000082f, 8)` | `(unique, 0x100006df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x4d33ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000082f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x4d33f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 346 | `0x4d33f0` | **CBRANCH** | `` | `(ram, 0x4d3424, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 347 | `0x4d33f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4)` | Store value to memory address |
| 348 | `0x4d33f4` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x4d33f4` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x4d33f4` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x4d33f4` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x4d33f4` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x4d33f4` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x4d33f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4d33f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x4d33f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 357 | `0x4d33f8` | **PTRSUB** | `(unique, 0x1000048f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x4d33f8` | **PTRSUB** | `(unique, 0x100006ef, 8)` | `(unique, 0x1000048f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x4d33f8` | **PTRSUB** | `(unique, 0x1000083f, 8)` | `(unique, 0x100006ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x4d33f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000083f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x4d33fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5160, 4)` | Store value to memory address |
| 362 | `0x4d33fc` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x4d33fc` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x4d33fc` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x4d33fc` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x4d33fc` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4d33fc` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x4d33fc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x4d33fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x4d3400` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 371 | `0x4d3400` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x4d3400` | **PTRSUB** | `(unique, 0x100006ff, 8)` | `(unique, 0x100004a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x4d3400` | **PTRSUB** | `(unique, 0x1000084f, 8)` | `(unique, 0x100006ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x4d3400` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000084f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x4d3404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 376 | `0x4d3404` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x4d3404` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x4d3404` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4d3404` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x4d3404` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x4d3404` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x4d3404` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x4d3404` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x4d3408` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 385 | `0x4d3408` | **PTRSUB** | `(unique, 0x100004bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x4d3408` | **PTRSUB** | `(unique, 0x1000070f, 8)` | `(unique, 0x100004bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x4d3408` | **PTRSUB** | `(unique, 0x1000085f, 8)` | `(unique, 0x1000070f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x4d3408` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000085f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x4d340c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 390 | `0x4d340c` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x4d340c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x4d340c` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x4d340c` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x4d340c` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x4d340c` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x4d340c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x4d340c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x4d3410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 399 | `0x4d3410` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x4d3410` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x4d3410` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x4d3410` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x4d3410` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x4d3410` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x4d3410` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x4d3410` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x4d3414` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 408 | `0x4d3414` | **CBRANCH** | `` | `(ram, 0x4d3434, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 409 | `0x4d341c` | **CALL** | `` | `(ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5120, 4)` | Direct function call |
| 410 | `0x4d341c` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x4d341c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x4d341c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x4d341c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x4d341c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x4d341c` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x4d341c` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x4d341c` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x4d341c` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x4d341c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x4d3420` | **BRANCH** | `` | `(ram, 0x4d3438, 1)` | Unconditional jump to target address |
| 421 | `0x4d3424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000086f, 8), (register, 0x5140, 4)` | Store value to memory address |
| 422 | `0x4d3424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5160, 4)` | Store value to memory address |
| 423 | `0x4d3424` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x4d3424` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x4d3424` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x4d3424` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x4d3424` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x4d3424` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x4d3424` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x4d3424` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x4d3424` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x4d3424` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x4d3424` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x4d3424` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x4d3424` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x4d3424` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x68d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x4d3424` | **PTRSUB** | `(unique, 0x100004df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x4d3424` | **PTRSUB** | `(unique, 0x100004ef, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x4d3424` | **PTRSUB** | `(unique, 0x100004f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x4d3424` | **PTRSUB** | `(unique, 0x1000071f, 8)` | `(unique, 0x100004ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x4d3424` | **PTRSUB** | `(unique, 0x10000727, 8)` | `(unique, 0x100004df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x4d3424` | **PTRSUB** | `(unique, 0x10000737, 8)` | `(unique, 0x100004f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x4d3424` | **PTRSUB** | `(unique, 0x1000086f, 8)` | `(unique, 0x1000071f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x4d3424` | **PTRSUB** | `(unique, 0x10000877, 8)` | `(unique, 0x10000727, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x4d3424` | **PTRSUB** | `(unique, 0x10000887, 8)` | `(unique, 0x10000737, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x4d3424` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000877, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x4d3424` | **PTRSUB** | `(unique, 0x10000977, 8)` | `(unique, 0x10000887, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x4d3424` | **PTRSUB** | `(unique, 0x100009c7, 8)` | `(unique, 0x10000977, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x4d3424` | **PTRSUB** | `(unique, 0x100009ff, 8)` | `(unique, 0x100009c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x4d3424` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100009ff, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x4d3428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 452 | `0x4d3428` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x4d3428` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x4d3428` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x4d3428` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x4d3428` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x4d3428` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x4d3428` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x4d3428` | **PTRSUB** | `(unique, 0x10000507, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x4d3428` | **PTRSUB** | `(unique, 0x10000747, 8)` | `(unique, 0x10000507, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x4d3428` | **PTRSUB** | `(unique, 0x10000897, 8)` | `(unique, 0x10000747, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x4d3428` | **PTRSUB** | `(unique, 0x10000987, 8)` | `(unique, 0x10000897, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x4d3428` | **PTRSUB** | `(unique, 0x100009d7, 8)` | `(unique, 0x10000987, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x4d3428` | **PTRSUB** | `(unique, 0x10000a0f, 8)` | `(unique, 0x100009d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x4d3428` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a0f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x4d342c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 467 | `0x4d342c` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x4d342c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x4d342c` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x4d342c` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x4d342c` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x4d342c` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x4d342c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x4d342c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x4d3430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 476 | `0x4d3430` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x4d3430` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x4d3430` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x4d3430` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x4d3430` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x4d3430` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x4d3430` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x4d3430` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x4d3434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 485 | `0x4d3434` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x4d3434` | **MULTIEQUAL** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (ram, 0xa825b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x4d3434` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x4d3434` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x4d3434` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x4d3434` | **MULTIEQUAL** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (ram, 0xa82528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x4d3434` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x4d3434` | **MULTIEQUAL** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (ram, 0xa82574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x4d3434` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x4d3434` | **MULTIEQUAL** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (ram, 0xa82578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x4d3434` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x4d3434` | **MULTIEQUAL** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (ram, 0xa8257c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x4d3434` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x689, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x4d3434` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x4d3434` | **PTRSUB** | `(unique, 0x10000527, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x4d3434` | **PTRSUB** | `(unique, 0x10000757, 8)` | `(unique, 0x10000527, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x4d3434` | **PTRSUB** | `(unique, 0x100008a7, 8)` | `(unique, 0x10000757, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x4d3434` | **PTRSUB** | `(unique, 0x10000997, 8)` | `(unique, 0x100008a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x4d3434` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000997, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x4d3438` | **MULTIEQUAL** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (ram, 0xa825b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x4d3438` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x4d3438` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x4d3438` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x4d3438` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x4d3438` | **MULTIEQUAL** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (ram, 0xa82528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x4d3438` | **MULTIEQUAL** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (ram, 0xa82574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x4d3438` | **MULTIEQUAL** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (ram, 0xa82578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x4d3438` | **MULTIEQUAL** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (ram, 0xa8257c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x4d3438` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x4d3440` | **CALL** | `` | `(ram, 0x322d90, 8), (register, 0x4000, 8), (const, 0x2, 1)` | Direct function call |
| 515 | `0x4d3440` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x4d3440` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x4d3440` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x4d3440` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x4d3440` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x4d3440` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x4d3440` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x4d3440` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x4d3440` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x4d3440` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x4d3448` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x10000a62, 8)` | Direct function call |
| 526 | `0x4d3448` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x4d3448` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x4d3448` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x4d3448` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x4d3448` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x4d3448` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x4d3448` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x4d3448` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x4d3448` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x4d3448` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x4d3448` | **CAST** | `(unique, 0x10000a62, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 537 | `0x4d3450` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 538 | `0x4d3450` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x4d3450` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x4d3450` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x4d3450` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x4d3450` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x4d3450` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x4d3450` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x4d3450` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x4d3450` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x4d3450` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x4d345c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 549 | `0x4d345c` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x4d345c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x4d345c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x4d345c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x4d345c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x4d345c` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x4d345c` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x4d345c` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x4d345c` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x4d345c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x4d347c` | **CALL** | `` | `(ram, 0x328040, 8), (register, 0x4000, 8), (unique, 0x10000a6a, 8), (...` | Direct function call |
| 560 | `0x4d347c` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x4d347c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x4d347c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x4d347c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x4d347c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x4d347c` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x4d347c` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x4d347c` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x4d347c` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x4d347c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x4d347c` | **PTRSUB** | `(unique, 0x10000a6a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 571 | `0x4d3480` | **PTRSUB** | `(unique, 0x10000a72, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x4d3480` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000a72, 8)` | Type cast without changing bit representation |
| 573 | `0x4d3490` | **CALL** | `` | `(ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (unique, 0...` | Direct function call |
| 574 | `0x4d3490` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x4d3490` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x4d3490` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x4d3490` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x4d3490` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x4d3490` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x4d3490` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x4d3490` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x4d3490` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x4d3490` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x4d3490` | **CAST** | `(unique, 0x10000a7a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 585 | `0x4d3494` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 586 | `0x4d3494` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x4d3498` | **PTRSUB** | `(unique, 0x10000a82, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x4d3498` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000a82, 8)` | Type cast without changing bit representation |
| 589 | `0x4d34a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x4d34a4` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 591 | `0x4d34a4` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x4d34a4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x4d34a4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x4d34a4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x4d34a4` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x4d34a4` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x4d34a4` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x4d34a4` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x4d34a4` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x4d34a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x4d34b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x63c, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x4d34c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xa82528, 4), (const, 0xc2700000, 4)` | Floating-point multiplication |
| 603 | `0x4d34c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x42b40000, 4)` | Floating-point addition |
| 604 | `0x4d34c4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 605 | `0x4d34c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 606 | `0x4d34c8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 607 | `0x4d34c8` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x4d34c8` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x4d34c8` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x4d34c8` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x4d34c8` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x4d34c8` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x4d34c8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x4d34c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8de, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x4d34cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331680, 8), (const, 0x0, 4)` | Direct function call |
| 616 | `0x4d34cc` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x4d34cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x4d34cc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x4d34cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x4d34cc` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x4d34cc` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x4d34cc` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x4d34cc` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x4d34cc` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x4d34cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x4d34dc` | **CALL** | `` | `(ram, 0x331300, 8), (unique, 0x23700, 8), (const, 0x4, 4), (register,...` | Direct function call |
| 627 | `0x4d34dc` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x4d34dc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x4d34dc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x4d34dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x4d34dc` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x4d34dc` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x4d34dc` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x4d34dc` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x4d34dc` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x4d34dc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x4d34f0` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(register, 0x40d0, 4), (const, 0x4, 4)` | Signed integer remainder / modulo |
| 638 | `0x4d350c` | **BRANCHIND** | `` | `(unique, 0x79a00, 4)` | Indirect (computed) branch; target from register/memory |
| 639 | `0x4d351c` | **CALL** | `` | `(ram, 0x324140, 8), (register, 0x4000, 8), (const, 0x16, 4), (const, ...` | Direct function call |
| 640 | `0x4d351c` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x4d351c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x4d351c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x4d351c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x4d351c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x4d351c` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x4d351c` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x4d351c` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x4d351c` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x4d351c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x4d3520` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 651 | `0x4d3524` | **BRANCH** | `` | `(ram, 0x4d356c, 1)` | Unconditional jump to target address |
| 652 | `0x4d3534` | **CALL** | `` | `(ram, 0x324140, 8), (register, 0x4000, 8), (const, 0x1c, 4), (const, ...` | Direct function call |
| 653 | `0x4d3534` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x4d3534` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x4d3534` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x4d3534` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x4d3534` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x4d3534` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x4d3534` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x4d3534` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x4d3534` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x4d3534` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x4d3538` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1c, 4)` | Direct copy/assignment of a value |
| 664 | `0x4d353c` | **BRANCH** | `` | `(ram, 0x4d356c, 1)` | Unconditional jump to target address |
| 665 | `0x4d354c` | **CALL** | `` | `(ram, 0x324140, 8), (register, 0x4000, 8), (const, 0x19, 4), (const, ...` | Direct function call |
| 666 | `0x4d354c` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x4d354c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x4d354c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x4d354c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x4d354c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x4d354c` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x4d354c` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x4d354c` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x4d354c` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x4d354c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x4d3550` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| 677 | `0x4d3554` | **BRANCH** | `` | `(ram, 0x4d356c, 1)` | Unconditional jump to target address |
| 678 | `0x4d3564` | **CALL** | `` | `(ram, 0x324140, 8), (register, 0x4000, 8), (const, 0x1d, 4), (const, ...` | Direct function call |
| 679 | `0x4d3564` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x4d3564` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x4d3564` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x4d3564` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x4d3564` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x4d3564` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x4d3564` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x4d3564` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x4d3564` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x4d3564` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x4d3568` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1d, 4)` | Direct copy/assignment of a value |
| 690 | `0x4d356c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x4d356c` | **MULTIEQUAL** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (ram, 0xa825b0, 4), (ram, 0xa825b0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x4d356c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x4d356c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x4d356c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x4d356c` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x4d356c` | **MULTIEQUAL** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (ram, 0xa82528, 4), (ram, 0xa82528, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x4d356c` | **MULTIEQUAL** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x4d356c` | **MULTIEQUAL** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x4d356c` | **MULTIEQUAL** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (ram, 0xa8257c, 4), (ram, 0xa8257c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x4d356c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x4d3570` | **CALL** | `` | `(ram, 0x320d90, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 702 | `0x4d3570` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x4d3570` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x4d3570` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x4d3570` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x4d3570` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x4d3570` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x4d3570` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x4d3570` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x4d3570` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x4d3570` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x4d3574` | **MULTIEQUAL** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (ram, 0xa825b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x4d3574` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x4d3574` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x4d3574` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x4d3574` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x4d3574` | **MULTIEQUAL** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (ram, 0xa82528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x4d3574` | **MULTIEQUAL** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (ram, 0xa82574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x4d3574` | **MULTIEQUAL** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (ram, 0xa82578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x4d3574` | **MULTIEQUAL** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (ram, 0xa8257c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x4d3574` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x4d3574` | **PTRSUB** | `(unique, 0x10000567, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x4d3574` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000567, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x4d3578` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a8a, 8)` | Load value from memory address |
| 725 | `0x4d3578` | **CAST** | `(unique, 0x10000a8a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 726 | `0x4d3588` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3000, 8)` | Bitwise OR |
| 727 | `0x4d358c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a92, 8), (register, 0x4048, 8)` | Store value to memory address |
| 728 | `0x4d358c` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x4d358c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x4d358c` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x4d358c` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x4d358c` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x4d358c` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x4d358c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x4d358c` | **CAST** | `(unique, 0x10000a92, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 736 | `0x4d3598` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xa82520, 4)` | Sign-extend integer to a larger bit-width |
| 737 | `0x4d35b0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000577, 8)` | Load value from memory address |
| 738 | `0x4d35b0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 739 | `0x4d35b0` | **PTRSUB** | `(unique, 0x10000577, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x4d35b0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x4d35b8` | **INT_SUB** | `(register, 0x4050, 8)` | `(unique, 0x10000a9a, 8), (unique, 0x10000aa2, 8)` | Integer subtraction |
| 742 | `0x4d35b8` | **CAST** | `(unique, 0x10000a9a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 743 | `0x4d35b8` | **CAST** | `(unique, 0x10000aa2, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 744 | `0x4d35bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000337, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 745 | `0x4d35bc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 746 | `0x4d35bc` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(const, 0x0, 8), (const, 0x98bdda, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x4d35c4` | **INT_SRIGHT** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 748 | `0x4d35c8` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4058, 4), (const, 0x10, 4)` | Left bit shift |
| 749 | `0x4d35c8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 750 | `0x4d35cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000032f, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 751 | `0x4d35cc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 752 | `0x4d35cc` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(const, 0x0, 8), (const, 0x98bdd0, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x4d35d4` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4060, 4), (const, 0x18, 4)` | Left bit shift |
| 754 | `0x4d35d4` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x4fd00, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 755 | `0x4d35d4` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 756 | `0x4d35d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000033f, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 757 | `0x4d35d8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 758 | `0x4d35d8` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(const, 0x0, 8), (const, 0x98bde4, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x4d35ec` | **INT_MULT** | `(register, 0x4050, 4)` | `(unique, 0x10000234, 4), (const, 0x39409d09, 4)` | Integer multiplication |
| 760 | `0x4d35f0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 761 | `0x4d35f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 762 | `0x4d35f0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 763 | `0x4d35f0` | **SUBPIECE** | `(unique, 0x10000234, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 764 | `0x4d35f4` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Left bit shift |
| 765 | `0x4d35f4` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28400, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 766 | `0x4d35f4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 767 | `0x4d35f8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x28800, 4), (const, 0xff, 4)` | Bitwise OR |
| 768 | `0x4d3600` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4008, 4), (unique, 0x10000250, 4)` | Bitwise OR |
| 769 | `0x4d3600` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 770 | `0x4d3600` | **INT_MULT** | `(unique, 0x10000250, 4)` | `(unique, 0x10000234, 4), (const, 0x409d0900, 4)` | Integer multiplication |
| 771 | `0x4d3604` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cde0, 8), (const, 0x2, 4), (unique, 0x28400, 4), (unique, 0...` | Direct function call |
| 772 | `0x4d3604` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x4d3604` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x4d3604` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x4d3604` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x4d3604` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x4d3604` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x4d3604` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x4d3604` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x4d3604` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x4d3604` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x4d3604` | **COPY** | `(unique, 0x10000327, 8)` | `(const, 0x840661, 8)` | Direct copy/assignment of a value |
| 783 | `0x4d3604` | **CAST** | `(unique, 0x10000aaa, 8)` | `(unique, 0x10000327, 8)` | Type cast without changing bit representation |
| 784 | `0x4d3610` | **CALL** | `` | `(ram, 0x32ce80, 8), (register, 0x4000, 4), (const, 0x2, 4)` | Direct function call |
| 785 | `0x4d3610` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x4d3610` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x4d3610` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x4d3610` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x4d3610` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x4d3610` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x4d3610` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x4d3610` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x4d3610` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x4d3610` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x4d361c` | **CALL** | `` | `(ram, 0x32d820, 8), (register, 0x4000, 4), (unique, 0x59b00, 4)` | Direct function call |
| 796 | `0x4d361c` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x4d361c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x4d361c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x4d361c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x4d361c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x4d361c` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x4d361c` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x4d361c` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x4d361c` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x4d361c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x4d3620` | **PTRSUB** | `(unique, 0x10000ab2, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x4d3620` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000ab2, 8)` | Type cast without changing bit representation |
| 808 | `0x4d3624` | **CALL** | `` | `(ram, 0x32bae0, 8), (unique, 0x23700, 8)` | Direct function call |
| 809 | `0x4d3624` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x4d3624` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x4d3624` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x4d3624` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x4d3624` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x4d3624` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x4d3624` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x4d3624` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x4d3624` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x4d3624` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x4d3644` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 820 | `0x4d3644` | **MULTIEQUAL** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (ram, 0xa825b0, 4), (unique, 0x55700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x4d3644` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x4d3644` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x4d3644` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x4d3644` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x4d3644` | **MULTIEQUAL** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (ram, 0xa82528, 4), (ram, 0xa82528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x4d3644` | **MULTIEQUAL** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0xa82574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x4d3644` | **MULTIEQUAL** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0xa82578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x4d3644` | **MULTIEQUAL** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (ram, 0xa8257c, 4), (ram, 0xa8257c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x4d3644` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x4d3648` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4070, 4)` | Integer inequality comparison (!=) |
| 831 | `0x4d364c` | **CBRANCH** | `` | `(ram, 0x4d32f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 832 | `0x4d3650` | **MULTIEQUAL** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (ram, 0xa825b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x4d3650` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x4d3650` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x4d3650` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x4d3650` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x4d3650` | **MULTIEQUAL** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (ram, 0xa82528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x4d3650` | **MULTIEQUAL** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (ram, 0xa82574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x4d3650` | **MULTIEQUAL** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (ram, 0xa82578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x4d3650` | **MULTIEQUAL** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (ram, 0xa8257c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x4d3650` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x4d3658` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 843 | `0x4d3668` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x4d3668` | **MULTIEQUAL** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (ram, 0xa825b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x4d3668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x4d3668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x4d3668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x4d3668` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x4d3668` | **MULTIEQUAL** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (ram, 0xa82528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x4d3668` | **MULTIEQUAL** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (ram, 0xa82574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x4d3668` | **MULTIEQUAL** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (ram, 0xa82578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x4d3668` | **MULTIEQUAL** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (ram, 0xa8257c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x4d3668` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x4d366c` | **PIECE** | `(unique, 0x10000313, 8)` | `(unique, 0x10000317, 4), (unique, 0x10000313, 4)` | Concatenate two values into a larger one |
| 855 | `0x4d366c` | **PIECE** | `(unique, 0x10000313, 12)` | `(unique, 0x1000031b, 4), (unique, 0x10000313, 8)` | Concatenate two values into a larger one |
| 856 | `0x4d366c` | **COPY** | `(unique, 0x1000031b, 4)` | `(ram, 0xa8257c, 4)` | Direct copy/assignment of a value |
| 857 | `0x4d366c` | **COPY** | `(unique, 0x10000317, 4)` | `(ram, 0xa82578, 4)` | Direct copy/assignment of a value |
| 858 | `0x4d366c` | **COPY** | `(unique, 0x10000313, 4)` | `(ram, 0xa82574, 4)` | Direct copy/assignment of a value |
| 859 | `0x4d3694` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31b040, 8), (unique, 0x100003a7, 8), (unique, 0x10000313, 12)...` | Direct function call |
| 860 | `0x4d3694` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x4d3694` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x4d3694` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x4d3694` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x4d3694` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x4d3694` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x4d3694` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x4d3694` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x4d3694` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x4d3694` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x4d3694` | **PTRSUB** | `(unique, 0x100003a7, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x4d3698` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 872 | `0x4d3698` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 873 | `0x4d369c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 874 | `0x4d369c` | **PTRSUB** | `(unique, 0x100003bf, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x4d369c` | **PTRSUB** | `(unique, 0x1000068f, 8)` | `(unique, 0x100003bf, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x4d369c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000068f, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 877 | `0x4d36a0` | **INT_RIGHT** | `(unique, 0x10000258, 4)` | `(unique, 0x10000aba, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 878 | `0x4d36a0` | **INT_ZEXT** | `(unique, 0x100008e7, 8)` | `(unique, 0x10000258, 4)` | Zero-extend integer to a larger bit-width |
| 879 | `0x4d36a0` | **INT_ZEXT** | `(unique, 0x100008ef, 8)` | `(unique, 0x10000258, 4)` | Zero-extend integer to a larger bit-width |
| 880 | `0x4d36a0` | **INT_ZEXT** | `(unique, 0x100008f7, 8)` | `(unique, 0x10000258, 4)` | Zero-extend integer to a larger bit-width |
| 881 | `0x4d36a0` | **CAST** | `(unique, 0x10000aba, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 882 | `0x4d36ac` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 883 | `0x4d36ac` | **PTRADD** | `(unique, 0x100008ff, 8)` | `(register, 0x4040, 8), (unique, 0x100008e7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 884 | `0x4d36ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100008ff, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x4d36b0` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 886 | `0x4d36b0` | **PTRADD** | `(unique, 0x1000090f, 8)` | `(register, 0x4040, 8), (unique, 0x100008ef, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 887 | `0x4d36b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000090f, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 888 | `0x4d36b4` | **LOAD** | `(register, 0x5160, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 889 | `0x4d36b4` | **PTRADD** | `(unique, 0x1000091f, 8)` | `(register, 0x4040, 8), (unique, 0x100008f7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 890 | `0x4d36b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000091f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x4d36b8` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 892 | `0x4d36bc` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 893 | `0x4d36c0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 894 | `0x4d36c4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 895 | `0x4d36c8` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 896 | `0x4d36cc` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 897 | `0x4d36d0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 898 | `0x4d36d0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 899 | `0x4d36d0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 900 | `0x4d36d0` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x4d36d0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x4d36d0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x4d36d0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x4d36d0` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x4d36d0` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x4d36d0` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x4d36d0` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x4d36d0` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x4d36d0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x4d36d4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 911 | `0x4d36d8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 912 | `0x4d36dc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 913 | `0x4d36e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 914 | `0x4d36e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 915 | `0x4d36e4` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 916 | `0x4d36ec` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x41c80000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 917 | `0x4d36ec` | **CBRANCH** | `` | `(ram, 0x4d37b0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 918 | `0x4d36f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32ebe0, 8), (ram, 0xa82520, 4)` | Direct function call |
| 919 | `0x4d36f4` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x4d36f4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x4d36f4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x4d36f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x4d36f4` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x4d36f4` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x4d36f4` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x4d36f4` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x4d36f4` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x4d36f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x4d36fc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 930 | `0x4d36fc` | **CBRANCH** | `` | `(ram, 0x4d37b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 931 | `0x4d3700` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 932 | `0x4d3704` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 933 | `0x4d3704` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x4d3704` | **PTRADD** | `(unique, 0x1000069f, 8)` | `(unique, 0x10000387, 8), (unique, 0x6db00, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 935 | `0x4d3704` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000069f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x4d3708` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 937 | `0x4d370c` | **CBRANCH** | `` | `(ram, 0x4d37b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 938 | `0x4d3714` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5160, 2)` | Sign-extend integer to a larger bit-width |
| 939 | `0x4d3718` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 940 | `0x4d371c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 941 | `0x4d3720` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 942 | `0x4d3724` | **PTRSUB** | `(unique, 0x10000abe, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 943 | `0x4d3724` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000abe, 8)` | Type cast without changing bit representation |
| 944 | `0x4d372c` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 945 | `0x4d3730` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 946 | `0x4d3734` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 947 | `0x4d3734` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x4d3734` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5020, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x4d3734` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(register, 0x5040, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x4d3734` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x4d3734` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x4d3734` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x4d3734` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x4d3734` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x4d3734` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x4d3734` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x4d374c` | **CALL** | `(unique, 0x10000ac6, 8)` | `(ram, 0x31b870, 8), (register, 0x4000, 4), (VARIABLE, 0x0, 12), (cons...` | Direct function call |
| 958 | `0x4d374c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 959 | `0x4d374c` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 960 | `0x4d374c` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x4d374c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x4d374c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x4d374c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x4d374c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x4d374c` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x4d374c` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x4d374c` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x4d374c` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x4d374c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x4d374c` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 971 | `0x4d374c` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 972 | `0x4d374c` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 973 | `0x4d374c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000ac6, 8)` | Type cast without changing bit representation |
| 974 | `0x4d3754` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 975 | `0x4d3754` | **PTRSUB** | `(unique, 0x100005a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 976 | `0x4d3754` | **PTRSUB** | `(unique, 0x10000777, 8)` | `(unique, 0x100005a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x4d3754` | **PTRSUB** | `(unique, 0x1000092f, 8)` | `(unique, 0x10000777, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 978 | `0x4d3754` | **PTRSUB** | `(unique, 0x100009a7, 8)` | `(unique, 0x1000092f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x4d3754` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009a7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x4d375c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff40, 4)` | Store value to memory address |
| 981 | `0x4d375c` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x4d375c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x4d375c` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x4d375c` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x4d375c` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x4d375c` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x4d375c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x4d375c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 989 | `0x4d3764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a32, 8), (unique, 0x10000ace, 4)` | Store value to memory address |
| 990 | `0x4d3764` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x4d3764` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x4d3764` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x4d3764` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x4d3764` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x4d3764` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x4d3764` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x4d3764` | **PTRSUB** | `(unique, 0x10000a32, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 998 | `0x4d3764` | **PTRSUB** | `(unique, 0x10000a3a, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 999 | `0x4d3764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a3a, 8), (unique, 0x10000ad2, 4)` | Store value to memory address |
| 1000 | `0x4d3764` | **CAST** | `(unique, 0x10000ace, 4)` | `(stack, 0xffffffffffffff38, 4)` | Type cast without changing bit representation |
| 1001 | `0x4d3764` | **CAST** | `(unique, 0x10000ad2, 4)` | `(stack, 0xffffffffffffff3c, 4)` | Type cast without changing bit representation |
| 1002 | `0x4d3770` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1003 | `0x4d3770` | **PTRSUB** | `(unique, 0x100005c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1004 | `0x4d3770` | **PTRSUB** | `(unique, 0x10000787, 8)` | `(unique, 0x100005c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1005 | `0x4d3770` | **PTRSUB** | `(unique, 0x1000093f, 8)` | `(unique, 0x10000787, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1006 | `0x4d3770` | **PTRSUB** | `(unique, 0x100009b7, 8)` | `(unique, 0x1000093f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x4d3770` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009b7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1008 | `0x4d3774` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x10000ad6, 4)` | Floating-point negation (unary minus) |
| 1009 | `0x4d3774` | **CAST** | `(unique, 0x10000ad6, 4)` | `(stack, 0xffffffffffffff38, 4)` | Type cast without changing bit representation |
| 1010 | `0x4d3778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d7, 8), (unique, 0x10000ada, 4)` | Store value to memory address |
| 1011 | `0x4d3778` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x4d3778` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x4d3778` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x4d3778` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x4d3778` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x4d3778` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x4d3778` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x4d3778` | **PTRSUB** | `(unique, 0x100005d7, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1019 | `0x4d3778` | **CAST** | `(unique, 0x10000ada, 4)` | `(stack, 0xffffffffffffff3c, 4)` | Type cast without changing bit representation |
| 1020 | `0x4d377c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1021 | `0x4d377c` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x4d377c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x4d377c` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x4d377c` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x4d377c` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x4d377c` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x4d377c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x4d377c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1029 | `0x4d3780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1030 | `0x4d3780` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x4d3780` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x4d3780` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x4d3780` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x4d3780` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x4d3780` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x4d3780` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x4d3780` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1038 | `0x4d3784` | **CALL** | `` | `(ram, 0x32f7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 1039 | `0x4d3784` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x4d3784` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x4d3784` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x4d3784` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x4d3784` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x4d3784` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x4d3784` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x4d3784` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x4d3784` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x4d3784` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x4d3788` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1050 | `0x4d3788` | **PTRSUB** | `(unique, 0x100005ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1051 | `0x4d3788` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005ef, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1052 | `0x4d3798` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000ade, 8), (const, 0xfffffffffffffff7, 8)` | Bitwise AND |
| 1053 | `0x4d3798` | **CAST** | `(unique, 0x10000ade, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1054 | `0x4d379c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000ae6, 8)` | Store value to memory address |
| 1055 | `0x4d379c` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x4d379c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x4d379c` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x4d379c` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x4d379c` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x4d379c` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x4d379c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x4d379c` | **PTRSUB** | `(unique, 0x100005ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1063 | `0x4d379c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005ff, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1064 | `0x4d379c` | **CAST** | `(unique, 0x10000ae6, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1065 | `0x4d37a0` | **CALL** | `` | `(ram, 0x31d660, 8), (unique, 0x10000aee, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 1066 | `0x4d37a0` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x4d37a0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x4d37a0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x4d37a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x4d37a0` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x4d37a0` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x4d37a0` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x4d37a0` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x4d37a0` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x4d37a0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x4d37a0` | **CAST** | `(unique, 0x10000aee, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1077 | `0x4d37a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1078 | `0x4d37a4` | **PTRSUB** | `(unique, 0x1000060f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1079 | `0x4d37a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000060f, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1080 | `0x4d37a8` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000af6, 8), (const, 0x80000000000, 8)` | Bitwise OR |
| 1081 | `0x4d37a8` | **CAST** | `(unique, 0x10000af6, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1082 | `0x4d37ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000afe, 8)` | Store value to memory address |
| 1083 | `0x4d37ac` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x4d37ac` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x4d37ac` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x4d37ac` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x4d37ac` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x4d37ac` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x4d37ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x4d37ac` | **PTRSUB** | `(unique, 0x1000061f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1091 | `0x4d37ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000061f, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1092 | `0x4d37ac` | **CAST** | `(unique, 0x10000afe, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1093 | `0x4d37b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 1094 | `0x4d37b0` | **MULTIEQUAL** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (ram, 0xa825b0, 4), (ram, 0xa825b0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x4d37b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x4d37b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x4d37b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x4d37b0` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x4d37b0` | **MULTIEQUAL** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (ram, 0xa82528, 4), (ram, 0xa82528, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x4d37b0` | **MULTIEQUAL** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x4d37b0` | **MULTIEQUAL** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x4d37b0` | **MULTIEQUAL** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (ram, 0xa8257c, 4), (ram, 0xa8257c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x4d37b0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x4d37b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 1105 | `0x4d37b8` | **CBRANCH** | `` | `(ram, 0x4d3668, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1106 | `0x4d37bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1107 | `0x4d37bc` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x4d37bc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x4d37bc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x4d37bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x4d37bc` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x4d37bc` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x4d37bc` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x4d37bc` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x4d37bc` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x4d37bc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x4d37c8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 1118 | `0x4d37d4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 1119 | `0x4d37d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 1120 | `0x4d37d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 1121 | `0x4d37dc` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1122 | `0x4d37e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1123 | `0x4d37e0` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x4d37e0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x4d37e0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x4d37e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x4d37e0` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x4d37e0` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x4d37e0` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x4d37e0` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x4d37e0` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x4d37e0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x4d37e8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 1134 | `0x4d37ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 1135 | `0x4d37f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 1136 | `0x4d37f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 1137 | `0x4d37f4` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1138 | `0x4d3808` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 1139 | `0x4d3814` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31eda0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (re...` | Direct function call |
| 1140 | `0x4d3814` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x4d3814` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x4d3814` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x4d3814` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x4d3814` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x4d3814` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x4d3814` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x4d3814` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x4d3814` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x4d3814` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x4d381c` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x3f400000, 4)` | Floating-point addition |
| 1151 | `0x4d3820` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1152 | `0x4d3820` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x4d3820` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x4d3820` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x4d3820` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x4d3820` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x4d3820` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x4d3820` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x4d3820` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x4d3820` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x4d3820` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x4d382c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x98622a, 8)` | Pointer subtraction or struct field offset access |
| 1163 | `0x4d3830` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0x986226, 8)` | Pointer subtraction or struct field offset access |
| 1164 | `0x4d3834` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 1165 | `0x4d3834` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1166 | `0x4d3840` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1167 | `0x4d3840` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a42, 8), (unique, 0x10000a4a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x4d3840` | **COPY** | `(unique, 0x10000a42, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1169 | `0x4d3840` | **COPY** | `(unique, 0x10000a4a, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 1170 | `0x4d3844` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 1171 | `0x4d3860` | **CALL** | `` | `(ram, 0x32e390, 8), (VARIABLE, 0x0, 12), (register, 0x4000, 4), (cons...` | Direct function call |
| 1172 | `0x4d3860` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 1173 | `0x4d3860` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1174 | `0x4d3860` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1175 | `0x4d3860` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x4d3860` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x4d3860` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x4d3860` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x4d3860` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x4d3860` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x4d3860` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x4d3860` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x4d3860` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x4d3860` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x4d3860` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 1186 | `0x4d3860` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1187 | `0x4d3860` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PIECE | Concatenate two values into a larger one |
| INT_NEGATE | Bitwise NOT (one's complement) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| TRUNC | P-code operation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SDIV | Signed integer division |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| FLOAT_DIV | Floating-point division |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_SREM | Signed integer remainder / modulo |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_OR | Bitwise OR |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_LEFT | Left bit shift |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_NEG | Floating-point negation (unary minus) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar15 | (register, 0x5000, 4) | ? | — | 424 | 434 | 10 |
| fVar15 | (register, 0x5000, 4) | ? | — | 508 | 1115 | 607 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1127 | 1133 | 6 |
| vecPosition | (VARIABLE, 0x0, 12) | ? | — | 968 | 1835 | 867 |
| iVar13 | (unique, 0x22f00, 4) | ? | — | 1025 | 7068 | 6043 |
| iVar13 | (register, 0x4000, 4) | ? | — | 1042 | 1050 | 8 |
| iVar13 | (register, 0x4000, 4) | ? | — | 1078 | 1085 | 7 |
| iVar13 | (register, 0x4070, 4) | ? | — | 506 | 705 | 199 |
| iVar13 | (register, 0x40a0, 4) | ? | — | 761 | 7068 | 6307 |
| iVar13 | (register, 0x40a0, 4) | ? | — | 7068 | 7071 | 3 |
| iVar14 | (unique, 0x22f00, 4) | ? | — | 697 | 6939 | 6242 |
| iVar14 | (register, 0x40d0, 4) | ? | — | 697 | 6939 | 6242 |
| iVar14 | (register, 0x40d0, 4) | ? | — | 6938 | 6939 | 1 |
| iVar11 | (register, 0x4048, 4) | ? | — | 642 | 3467 | 2825 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 134 | 3591 | 3457 |
| lVar12 | (register, 0x4048, 8) | ? | — | 1525 | 1586 | 61 |
| lVar12 | (register, 0x4050, 8) | ? | — | 134 | 9474 | 9340 |
| lVar12 | (register, 0x4050, 8) | ? | — | 105 | 3591 | 3486 |
| local_c8 | (register, 0x5020, 4) | ? | — | 929 | 7728 | 6799 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7696 | 7696 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7696 | 7697 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7697 | 7698 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7698 | 7746 | 48 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7699 | 7746 | 47 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7699 | 7700 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7700 | 7701 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7701 | 7702 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7702 | 7703 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7703 | 7704 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7704 | 7705 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7705 | 7741 | 36 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7706 | 7741 | 35 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7707 | 7741 | 34 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7707 | 7708 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7708 | 7709 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7709 | 7710 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7710 | 7711 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7711 | 7712 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7712 | 7713 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7713 | 7714 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7714 | 7715 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7715 | 7738 | 23 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7719 | 7739 | 20 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7718 | 7739 | 21 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7717 | 7739 | 22 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7716 | 7739 | 23 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7720 | 7739 | 19 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7720 | 7738 | 18 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7721 | 7738 | 17 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7721 | 7722 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7722 | 7723 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7723 | 7724 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7724 | 7740 | 16 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7740 | 7746 | 6 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7744 | 7745 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7725 | 7744 | 19 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7725 | 7726 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7726 | 7743 | 17 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7727 | 7743 | 16 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7728 | 7729 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7729 | 9717 | 1988 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7730 | 7731 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7731 | 7743 | 12 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7732 | 7744 | 12 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7732 | 7733 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7733 | 7734 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7734 | 7735 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7735 | 7736 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7736 | 7736 | 0 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 341 | 9519 | 9178 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 774 | 9551 | 8777 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1325 | 1336 | 11 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 1311 | 9404 | 8093 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 971 | 9691 | 8720 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 991 | 9448 | 8457 |
| fVar21 | (register, 0x5140, 4) | ? | — | 827 | 9687 | 8860 |
| fVar21 | (register, 0x5160, 4) | ? | — | 1274 | 1677 | 403 |
| fVar22 | (register, 0x5100, 4) | ? | — | 1072 | 9695 | 8623 |
| fVar22 | (register, 0x51a0, 4) | ? | — | 400 | 1239 | 839 |
| fVar19 | (register, 0x5120, 4) | ? | — | 1097 | 9694 | 8597 |
| fVar19 | (register, 0x5120, 4) | ? | — | 405 | 1274 | 869 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7800 | 7800 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7800 | 7801 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7801 | 7802 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7802 | 7850 | 48 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7803 | 7850 | 47 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7803 | 7804 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7804 | 7805 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7805 | 7806 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7806 | 7807 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7807 | 7808 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7808 | 7809 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7809 | 7845 | 36 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7810 | 7845 | 35 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7811 | 7845 | 34 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7811 | 7812 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7812 | 7813 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7813 | 7814 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7814 | 7815 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7815 | 7816 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7816 | 7817 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7817 | 7818 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7818 | 7819 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7819 | 7842 | 23 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7823 | 7843 | 20 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7822 | 7843 | 21 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7821 | 7843 | 22 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7820 | 7843 | 23 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7824 | 7843 | 19 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7824 | 7842 | 18 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7825 | 7842 | 17 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7825 | 7826 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7826 | 7827 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7827 | 7828 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7828 | 7844 | 16 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7844 | 7850 | 6 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7848 | 7849 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7829 | 7848 | 19 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7829 | 7830 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7830 | 7847 | 17 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7831 | 7847 | 16 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 952 | 7832 | 6880 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7832 | 7833 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 976 | 7834 | 6858 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7834 | 7835 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7835 | 7847 | 12 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7836 | 7848 | 12 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7836 | 7837 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7837 | 7838 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7838 | 7839 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7839 | 7840 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7840 | 7840 | 0 |
| fVar20 | (register, 0x5120, 4) | ? | — | 832 | 9686 | 8854 |
| fVar20 | (register, 0x5140, 4) | ? | — | 1239 | 1675 | 436 |
| fVar17 | (register, 0x5020, 4) | ? | — | 839 | 849 | 10 |
| fVar17 | (register, 0x5120, 4) | ? | — | 1228 | 1683 | 455 |
| sVar18 | (register, 0x5100, 2) | ? | — | 370 | 482 | 112 |
| sVar18 | (register, 0x5160, 2) | ? | — | 798 | 913 | 115 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 1179 | 1841 | 662 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1237 | 1238 | 1 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1258 | 1273 | 15 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1282 | 1289 | 7 |
| fVar16 | (register, 0x5000, 4) | ? | — | 844 | 854 | 10 |
| fVar16 | (register, 0x5020, 4) | ? | — | 413 | 429 | 16 |
| Ferocity | (register, 0x4000, 4) | ? | — | — | — | — |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 676 | 6949 | 6273 |
| iVar7 | (unique, 0x10000234, 4) | ? | — | 1596 | 7049 | 5453 |
| iVar7 | (register, 0x4000, 4) | ? | — | 1185 | 1197 | 12 |
| iVar7 | (register, 0x4000, 4) | ? | — | 1241 | 1242 | 1 |
| iVar7 | (register, 0x4058, 4) | ? | — | 676 | 6949 | 6273 |
| iVar7 | (register, 0x4058, 4) | ? | — | 6948 | 6949 | 1 |
| AcquaintancePedTypeFlag | (register, 0x4000, 4) | ? | — | 1437 | 1442 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 275 | 9671 | 9396 |
| CVar6 | (register, 0x4000, 4) | ? | — | 322 | 9699 | 9377 |
| CVar6 | (register, 0x4000, 4) | ? | — | 761 | 9712 | 8951 |
| CVar23 | (unique, 0x100002ff, 12) | ? | — | 322 | 9061 | 8739 |
| CVar23 | (VARIABLE, 0x0, 12) | ? | — | 411 | 1818 | 1407 |
| CVar23 | (VARIABLE, 0x0, 12) | ? | — | 838 | 1822 | 984 |
| SearchCoors | (unique, 0x10000313, 12) | ? | — | 761 | 9063 | 8302 |
| uVar3 | (unique, 0x4a900, 2) | ? | — | 655 | 3054 | 2399 |
| iVar4 | (unique, 0x6bf00, 4) | ? | — | 646 | 2298 | 1652 |
| iVar4 | (unique, 0x6bf00, 4) | ? | — | 641 | 2298 | 1657 |
| iVar4 | (unique, 0x6bf00, 4) | ? | — | 644 | 2298 | 1654 |
| this_01 | (register, 0x4000, 8) | ? | — | 1005 | 9721 | 8716 |
| weaponType | (register, 0x4008, 4) | ? | — | 1692 | 7027 | 5335 |
| weaponType | (register, 0x4008, 4) | ? | — | 7027 | 7030 | 3 |
| weaponType | (register, 0x4008, 4) | ? | — | 7027 | 7029 | 2 |
| weaponType | (register, 0x4008, 4) | ? | — | 7026 | 7027 | 1 |
| weaponType | (register, 0x4008, 4) | ? | — | 7027 | 7028 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 1347 | 9704 | 8357 |
| pTargetPed | (register, 0x4000, 8) | ? | — | 1351 | 9702 | 8351 |
| uVar8 | (unique, 0x48f00, 4) | ? | — | 76 | 9676 | 9600 |
| uVar8 | (unique, 0x59b00, 4) | ? | — | 1620 | 1649 | 29 |
| uVar8 | (unique, 0x100001e6, 4) | ? | — | 6854 | 9514 | 2660 |
| uVar8 | (unique, 0x10000258, 4) | ? | — | 7072 | 9546 | 2474 |
| uVar8 | (register, 0x4000, 4) | ? | — | 1139 | 1146 | 7 |
| this | (register, 0x4000, 8) | ? | — | 1295 | 9708 | 8413 |
| nIndex | (register, 0x4000, 4) | ? | — | 1641 | 1649 | 8 |
| ModelIndex | (register, 0x4000, 4) | ? | — | 880 | 968 | 88 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 9496 | 9707 | 211 |
| puVar2 | (unique, 0x3b500, 8) | ? | — | 1163 | 2212 | 1049 |
| puVar2 | (unique, 0x10000a42, 8) | ? | — | 2212 | 9696 | 7484 |
| puVar2 | (unique, 0x10000a4a, 8) | ? | — | 2212 | 9697 | 7485 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Ferocity | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar5 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar13 | (register, 0x40a0, 4) | 0x4d3668 | CALL@0x4d3694, INT_ADD@0x4d37b0 |
| iVar14 | (register, 0x40d0, 4) | 0x4d32f4 | INT2FLOAT@0x4d3360, INT_SREM@0x4d34f0, INT_ADD@0x4d3644 |
| lVar12 | (register, 0x4050, 8) | 0x4d3100 | PTRADD@0x4d3100, INT_ADD@0x4d3118 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x4d32f4 | INDIRECT@0x4d3358, MULTIEQUAL@0x4d3644, MULTIEQUAL@0x4d3644 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x4d3438 | INDIRECT@0x4d3440 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x4d356c | INDIRECT@0x4d3570 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x4d3574 | INDIRECT@0x4d3604 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x4d3644 | MULTIEQUAL@0x4d32f4, MULTIEQUAL@0x4d3650 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x4d3650 | MULTIEQUAL@0x4d3668 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x4d3668 | INDIRECT@0x4d3694 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x4d37b0 | MULTIEQUAL@0x4d3668, INDIRECT@0x4d37bc |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x4d32f4 | INDIRECT@0x4d3358, MULTIEQUAL@0x4d3644, MULTIEQUAL@0x4d3644 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x4d3438 | INDIRECT@0x4d3440 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x4d356c | INDIRECT@0x4d3570 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x4d3574 | INDIRECT@0x4d3604 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x4d3644 | MULTIEQUAL@0x4d32f4, MULTIEQUAL@0x4d3650 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x4d3650 | MULTIEQUAL@0x4d3668 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x4d3668 | INDIRECT@0x4d3694 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x4d37b0 | MULTIEQUAL@0x4d3668, INDIRECT@0x4d37bc |
| iVar7 | (register, 0x4058, 4) | 0x4d3318 | INT_ADD@0x4d3340 |
| iVar4 | (unique, 0x6bf00, 4) | 0x4d331c | INT_MULT@0x4d3320 |
| weaponType | (register, 0x4008, 4) | 0x4d356c | CALL@0x4d3570 |
| puVar2 | (unique, 0x3b500, 8) | 0x4d3840 | LOAD@0x4d3844 |

### SSA Def-Use Graph

Nodes: 183 | Edges: 490

## Decompiler AST

Nodes: 2418 | Edges: 2417

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d3078 | — |
| block_1 | BlockNode | B1 | 0x4d30e0 | — |
| block_2 | BlockNode | B2 | 0x4d3100 | — |
| block_3 | BlockNode | B3 | 0x4d3174 | — |
| block_4 | BlockNode | B4 | 0x4d3198 | — |
| block_5 | BlockNode | B5 | 0x4d31dc | — |
| block_6 | BlockNode | B6 | 0x4d3244 | — |
| block_7 | BlockNode | B7 | 0x4d3294 | — |
| block_8 | BlockNode | B8 | 0x4d32f4 | — |
| block_9 | BlockNode | B9 | 0x4d3310 | — |
| block_10 | BlockNode | B10 | 0x4d3318 | — |
| block_11 | BlockNode | B11 | 0x4d331c | — |
| block_12 | BlockNode | B12 | 0x4d331c | — |
| block_13 | BlockNode | B13 | 0x4d3354 | — |
| block_14 | BlockNode | B14 | 0x4d3424 | — |
| block_15 | BlockNode | B15 | 0x4d33f4 | — |
| block_16 | BlockNode | B16 | 0x4d3434 | — |
| block_17 | BlockNode | B17 | 0x4d3418 | — |
| block_18 | BlockNode | B18 | 0x4d3438 | — |
| block_19 | BlockNode | B19 | 0x4d3558 | — |
| block_20 | BlockNode | B20 | 0x4d3540 | — |
| block_21 | BlockNode | B21 | 0x4d3528 | — |
| block_22 | BlockNode | B22 | 0x4d3510 | — |
| block_23 | BlockNode | B23 | 0x4d356c | — |
| block_24 | BlockNode | B24 | 0x4d3574 | — |
| block_25 | BlockNode | B25 | 0x4d3340 | — |
| block_26 | BlockNode | B26 | 0x4d3644 | — |
| block_27 | BlockNode | B27 | 0x4d3650 | — |
| block_28 | BlockNode | B28 | 0x4d3668 | — |
| block_29 | BlockNode | B29 | 0x4d36f0 | — |
| block_30 | BlockNode | B30 | 0x4d3700 | — |
| block_31 | BlockNode | B31 | 0x4d3710 | — |
| block_32 | BlockNode | B32 | 0x4d37b0 | — |
| block_33 | BlockNode | B33 | 0x4d37bc | — |
| block_34 | BlockNode | B34 | 0x4d3840 | — |
| block_35 | BlockNode | B35 | 0x4d3144 | — |
| block_36 | BlockNode | B36 | 0x4d3140 | — |
| block_37 | BlockNode | B37 | 0x4d3140 | — |
| block_38 | BlockNode | B38 | 0x4d3140 | — |
| block_39 | BlockNode | B39 | 0x4d3118 | — |
| block_40 | BlockNode | B40 | 0x4d3124 | — |
| stmt_0 | StmtNode | assignment | 0x4d30b8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xa82520, 4) | — | — |
| stmt_2 | StmtNode | load | 0x4d30cc | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100006af, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d30cc | 2 |
| expr_5 | ExprNode | (unique, 0x10000347, 8) (const, 0x0, 8), (const, 0x98c46c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d30cc | 3 |
| expr_7 | ExprNode | (unique, 0x1000062f, 8) (register, 0x4040, 8), (const, 0x12, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d30cc | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000347, 8), (unique, 0x1000062f, 8), (const,... | — | — |
| stmt_10 | StmtNode | assignment | 0x4d30cc | 5 |
| expr_11 | ExprNode | (unique, 0x100006af, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d30cc | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d30cc | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d30cc | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | load | 0x4d30d4 | 9 |
| expr_19 | ExprNode | (unique, 0x4c900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4d30d4 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (unique, 0x4c900, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d30d4 | 11 |
| expr_23 | ExprNode | (unique, 0x100003e7, 8) (const, 0x0, 8), (const, 0xd91a5e, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d30d4 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (unique, 0x100003e7, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_26 | StmtNode | assignment | 0x4d30dc | 13 |
| expr_27 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 8), (register, 0x4048, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x4d30dc | 14 |
| expr_29 | ExprNode | None (ram, 0x4d3124, 1), (unique, 0x2400, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d30f4 | 15 |
| expr_31 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4d30fc | 16 |
| expr_33 | ExprNode | (unique, 0x100003cf, 8) (const, 0x0, 8), (const, 0xd90ae8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x4d3100 | 17 |
| expr_35 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4d3100 | 18 |
| expr_37 | ExprNode | (register, 0x4068, 8) (unique, 0x4a900, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x4d3100 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4d3100 | 20 |
| expr_41 | ExprNode | (unique, 0x1000040f, 8) (unique, 0x100003cf, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_42 | StmtNode | assignment | 0x4d3100 | 21 |
| expr_43 | ExprNode | (unique, 0x10000417, 8) (unique, 0x1000040f, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4d3100 | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000417, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_46 | StmtNode | load | 0x4d310c | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4d310c | 24 |
| expr_49 | ExprNode | (unique, 0x10000367, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4d310c | 25 |
| expr_51 | ExprNode | (unique, 0x1000063f, 8) (unique, 0x10000367, 8), (register, 0x4068, 8), (cons... | — | — |
| stmt_52 | StmtNode | assignment | 0x4d310c | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000063f, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4d3110 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x4d3114 | 28 |
| expr_57 | ExprNode | None (ram, 0x4d3174, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x4d3118 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4d3120 | 30 |
| expr_61 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x4d3120 | 31 |
| expr_63 | ExprNode | None (ram, 0x4d3100, 1), (unique, 0x2400, 1) | — | — |
| stmt_64 | StmtNode | load | 0x4d3138 | 32 |
| expr_65 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x100006bf, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4d3138 | 33 |
| expr_67 | ExprNode | (unique, 0x100003d7, 8) (const, 0x0, 8), (const, 0xd90ae8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4d3138 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (unique, 0x100003d7, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_70 | StmtNode | assignment | 0x4d3138 | 35 |
| expr_71 | ExprNode | (unique, 0x100006bf, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | call | 0x4d313c | 36 |
| expr_73 | ExprNode | None (ram, 0x322000, 8), (register, 0x4000, 4), (const, 0x8, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4d313c | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (unique, 0x4a900, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x4d313c | 38 |
| expr_77 | ExprNode | (ram, 0xa825b0, 4) (ram, 0xa825b0, 4), (const, 0xa2, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4d313c | 39 |
| expr_79 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0xa2, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4d313c | 40 |
| expr_81 | ExprNode | (ram, 0xa82528, 4) (ram, 0xa82528, 4), (const, 0xa2, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4d313c | 41 |
| expr_83 | ExprNode | (ram, 0xa82574, 4) (ram, 0xa82574, 4), (const, 0xa2, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4d313c | 42 |
| expr_85 | ExprNode | (ram, 0xa82578, 4) (ram, 0xa82578, 4), (const, 0xa2, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4d313c | 43 |
| expr_87 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4), (const, 0xa2, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4d313c | 44 |
| expr_89 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xa2, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4d3144 | 45 |
| expr_91 | ExprNode | (ram, 0xa825b0, 4) (ram, 0xa825b0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4d3144 | 46 |
| expr_93 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4d3144 | 47 |
| expr_95 | ExprNode | (ram, 0xa82528, 4) (ram, 0xa82528, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4d3144 | 48 |
| expr_97 | ExprNode | (ram, 0xa82574, 4) (ram, 0xa82574, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4d3144 | 49 |
| expr_99 | ExprNode | (ram, 0xa82578, 4) (ram, 0xa82578, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4d3144 | 50 |
| expr_101 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4d3144 | 51 |
| expr_103 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_104 | StmtNode | return | 0x4d3170 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x4d3170 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4d3170 | 54 |
| expr_109 | ExprNode | (ram, 0xa825b0, 4) (ram, 0xa825b0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4d3170 | 55 |
| expr_111 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4d3170 | 56 |
| expr_113 | ExprNode | (ram, 0xa82528, 4) (ram, 0xa82528, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4d3170 | 57 |
| expr_115 | ExprNode | (ram, 0xa82574, 4) (ram, 0xa82574, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4d3170 | 58 |
| expr_117 | ExprNode | (ram, 0xa82578, 4) (ram, 0xa82578, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4d3170 | 59 |
| expr_119 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4d3170 | 60 |
| expr_121 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4d3170 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4d3170 | 62 |
| expr_125 | ExprNode | (ram, 0xa825b0, 4) (ram, 0xa825b0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4d3170 | 63 |
| expr_127 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4d3170 | 64 |
| expr_129 | ExprNode | (ram, 0xa82528, 4) (ram, 0xa82528, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4d3170 | 65 |
| expr_131 | ExprNode | (ram, 0xa82574, 4) (ram, 0xa82574, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4d3170 | 66 |
| expr_133 | ExprNode | (ram, 0xa82578, 4) (ram, 0xa82578, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4d3170 | 67 |
| expr_135 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4d3170 | 68 |
| expr_137 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_138 | StmtNode | return | 0x4d3170 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x4d3170 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x4d3170 | 71 |
| expr_143 | ExprNode | (ram, 0xa825b0, 4) (ram, 0xa825b0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4d3170 | 72 |
| expr_145 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4d3170 | 73 |
| expr_147 | ExprNode | (ram, 0xa82528, 4) (ram, 0xa82528, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4d3170 | 74 |
| expr_149 | ExprNode | (ram, 0xa82574, 4) (ram, 0xa82574, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4d3170 | 75 |
| expr_151 | ExprNode | (ram, 0xa82578, 4) (ram, 0xa82578, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4d3170 | 76 |
| expr_153 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4d3170 | 77 |
| expr_155 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_156 | StmtNode | return | 0x4d3170 | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x4d3170 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x4d3170 | 80 |
| expr_161 | ExprNode | (ram, 0xa825b0, 4) (ram, 0xa825b0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4d3170 | 81 |
| expr_163 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4d3170 | 82 |
| expr_165 | ExprNode | (ram, 0xa82528, 4) (ram, 0xa82528, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4d3170 | 83 |
| expr_167 | ExprNode | (ram, 0xa82574, 4) (ram, 0xa82574, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4d3170 | 84 |
| expr_169 | ExprNode | (ram, 0xa82578, 4) (ram, 0xa82578, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4d3170 | 85 |
| expr_171 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4d3170 | 86 |
| expr_173 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_174 | StmtNode | return | 0x4d3170 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x4d3170 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x4d3170 | 89 |
| expr_179 | ExprNode | (ram, 0xa825b0, 4) (ram, 0xa825b0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4d3170 | 90 |
| expr_181 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4d3170 | 91 |
| expr_183 | ExprNode | (ram, 0xa82528, 4) (ram, 0xa82528, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4d3170 | 92 |
| expr_185 | ExprNode | (ram, 0xa82574, 4) (ram, 0xa82574, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4d3170 | 93 |
| expr_187 | ExprNode | (ram, 0xa82578, 4) (ram, 0xa82578, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4d3170 | 94 |
| expr_189 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4d3170 | 95 |
| expr_191 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_192 | StmtNode | return | 0x4d3170 | 96 |
| expr_193 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_194 | StmtNode | call | 0x4d3190 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 1) (ram, 0x31b830, 8), (unique, 0x10000397, 8), (ram, 0xa8... | — | — |
| stmt_196 | StmtNode | assignment | 0x4d3190 | 98 |
| expr_197 | ExprNode | (ram, 0xa825b0, 4) (ram, 0xa825b0, 4), (const, 0x113, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4d3190 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x113, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4d3190 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x113, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4d3190 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x113, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4d3190 | 102 |
| expr_205 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0x113, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4d3190 | 103 |
| expr_207 | ExprNode | (ram, 0xa82528, 4) (ram, 0xa82528, 4), (const, 0x113, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4d3190 | 104 |
| expr_209 | ExprNode | (ram, 0xa82574, 4) (ram, 0xa82574, 4), (const, 0x113, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4d3190 | 105 |
| expr_211 | ExprNode | (ram, 0xa82578, 4) (ram, 0xa82578, 4), (const, 0x113, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4d3190 | 106 |
| expr_213 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4), (const, 0x113, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4d3190 | 107 |
| expr_215 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x113, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4d3190 | 108 |
| expr_217 | ExprNode | (unique, 0x10000397, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x4d3194 | 109 |
| expr_219 | ExprNode | None (ram, 0x4d3140, 1), (unique, 0x10000a2f, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x4d3194 | 110 |
| expr_221 | ExprNode | (unique, 0x10000a2f, 1) (register, 0x4000, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x4d31a0 | 111 |
| expr_223 | ExprNode | (unique, 0x100002ff, 8) (unique, 0x10000303, 4), (unique, 0x100002ff, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4d31a0 | 112 |
| expr_225 | ExprNode | (unique, 0x100002ff, 12) (unique, 0x10000307, 4), (unique, 0x100002ff, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4d31a0 | 113 |
| expr_227 | ExprNode | (unique, 0x10000307, 4) (ram, 0xa8257c, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4d31a0 | 114 |
| expr_229 | ExprNode | (unique, 0x10000303, 4) (ram, 0xa82578, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4d31a0 | 115 |
| expr_231 | ExprNode | (unique, 0x100002ff, 4) (ram, 0xa82574, 4) | — | — |
| stmt_232 | StmtNode | call | 0x4d31cc | 116 |
| expr_233 | ExprNode | (register, 0x4000, 4) (ram, 0x31ed20, 8), (unique, 0x1000039f, 8), (unique, 0... | — | — |
| stmt_234 | StmtNode | assignment | 0x4d31cc | 117 |
| expr_235 | ExprNode | (ram, 0xa825b0, 4) (ram, 0xa825b0, 4), (const, 0x142, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4d31cc | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x142, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4d31cc | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x142, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4d31cc | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x142, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4d31cc | 121 |
| expr_243 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0x142, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4d31cc | 122 |
| expr_245 | ExprNode | (ram, 0xa82528, 4) (ram, 0xa82528, 4), (const, 0x142, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4d31cc | 123 |
| expr_247 | ExprNode | (ram, 0xa82574, 4) (ram, 0xa82574, 4), (const, 0x142, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4d31cc | 124 |
| expr_249 | ExprNode | (ram, 0xa82578, 4) (ram, 0xa82578, 4), (const, 0x142, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4d31cc | 125 |
| expr_251 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4), (const, 0x142, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4d31cc | 126 |
| expr_253 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x142, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4d31cc | 127 |
| expr_255 | ExprNode | (unique, 0x1000039f, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4d31d0 | 128 |
| expr_257 | ExprNode | (unique, 0x56300, 4) (unique, 0x10000a52, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4d31d0 | 129 |
| expr_259 | ExprNode | (unique, 0x10000a52, 4) (register, 0x4000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4d31d4 | 130 |
| expr_261 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0xffff, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4d31d8 | 131 |
| expr_263 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x4d31d8 | 132 |
| expr_265 | ExprNode | None (ram, 0x4d3140, 1), (unique, 0x31500, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x4d31dc | 133 |
| expr_267 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_268 | StmtNode | assignment | 0x4d31dc | 134 |
| expr_269 | ExprNode | (unique, 0xa700, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | load | 0x4d31e0 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4d31e0 | 136 |
| expr_273 | ExprNode | (unique, 0x100003af, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4d31e0 | 137 |
| expr_275 | ExprNode | (unique, 0x10000657, 8) (unique, 0x100003af, 8), (const, 0x1008, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4d31e0 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000657, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_278 | StmtNode | assignment | 0x4d31e4 | 139 |
| expr_279 | ExprNode | (unique, 0x100001e6, 4) (unique, 0x10000a56, 4), (const, 0x10, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4d31e4 | 140 |
| expr_281 | ExprNode | (unique, 0x100007e7, 8) (unique, 0x100001e6, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4d31e4 | 141 |
| expr_283 | ExprNode | (unique, 0x100007ef, 8) (unique, 0x100001e6, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4d31e4 | 142 |
| expr_285 | ExprNode | (unique, 0x100007f7, 8) (unique, 0x100001e6, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4d31e4 | 143 |
| expr_287 | ExprNode | (unique, 0x10000a56, 4) (register, 0x4000, 4) | — | — |
| stmt_288 | StmtNode | load | 0x4d31f4 | 144 |
| expr_289 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4d31f4 | 145 |
| expr_291 | ExprNode | (unique, 0x100007ff, 8) (register, 0x4040, 8), (unique, 0x100007e7, 8), (cons... | — | — |
| stmt_292 | StmtNode | assignment | 0x4d31f4 | 146 |
| expr_293 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100007ff, 8), (const, 0x10, 8) | — | — |
| stmt_294 | StmtNode | load | 0x4d31f8 | 147 |
| expr_295 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4d31f8 | 148 |
| expr_297 | ExprNode | (unique, 0x1000080f, 8) (register, 0x4040, 8), (unique, 0x100007ef, 8), (cons... | — | — |
| stmt_298 | StmtNode | assignment | 0x4d31f8 | 149 |
| expr_299 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000080f, 8), (const, 0x12, 8) | — | — |
| stmt_300 | StmtNode | load | 0x4d31fc | 150 |
| expr_301 | ExprNode | (register, 0x5100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4d31fc | 151 |
| expr_303 | ExprNode | (unique, 0x1000081f, 8) (register, 0x4040, 8), (unique, 0x100007f7, 8), (cons... | — | — |
| stmt_304 | StmtNode | assignment | 0x4d31fc | 152 |
| expr_305 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000081f, 8), (const, 0x14, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4d3204 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 2) | — | — |
| stmt_308 | StmtNode | assignment | 0x4d3208 | 154 |
| expr_309 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 2) | — | — |
| stmt_310 | StmtNode | assignment | 0x4d320c | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4d3210 | 156 |
| expr_313 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4d3214 | 157 |
| expr_315 | ExprNode | (register, 0x51a0, 4) (register, 0x5000, 4), (const, 0x3e000000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4d3218 | 158 |
| expr_317 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (const, 0x3e000000, 4) | — | — |
| stmt_318 | StmtNode | call | 0x4d321c | 159 |
| expr_319 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4d321c | 160 |
| expr_321 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4d321c | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4d321c | 162 |
| expr_325 | ExprNode | (ram, 0xa825b0, 4) (ram, 0xa825b0, 4), (const, 0x19b, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4d321c | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x19b, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4d321c | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x19b, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4d321c | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x19b, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4d321c | 166 |
| expr_333 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0x19b, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4d321c | 167 |
| expr_335 | ExprNode | (ram, 0xa82528, 4) (ram, 0xa82528, 4), (const, 0x19b, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4d321c | 168 |
| expr_337 | ExprNode | (ram, 0xa82574, 4) (ram, 0xa82574, 4), (const, 0x19b, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4d321c | 169 |
| expr_339 | ExprNode | (ram, 0xa82578, 4) (ram, 0xa82578, 4), (const, 0x19b, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4d321c | 170 |
| expr_341 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4), (const, 0x19b, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4d321c | 171 |
| expr_343 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x19b, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4d3224 | 172 |
| expr_345 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (register, 0x5020, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4d322c | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (register, 0x51a0, 4), (register, 0x5000, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4d3230 | 174 |
| expr_349 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4d3234 | 175 |
| expr_351 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4d3234 | 176 |
| expr_353 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4d3238 | 177 |
| expr_355 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4d3240 | 178 |
| expr_357 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x42200000, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x4d3240 | 179 |
| expr_359 | ExprNode | None (ram, 0x4d3140, 1), (unique, 0x2b00, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x4d3264 | 180 |
| expr_361 | ExprNode | (register, 0x5060, 4) (register, 0x5100, 2) | — | — |
| stmt_362 | StmtNode | assignment | 0x4d3268 | 181 |
| expr_363 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4d3270 | 182 |
| expr_365 | ExprNode | (unique, 0x176400, 4) (ram, 0xa82528, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4d3270 | 183 |
| expr_367 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f19999a, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4d3278 | 184 |
| expr_369 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41200000, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4d327c | 185 |
| expr_371 | ExprNode | (register, 0x4070, 4) (register, 0x5000, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4d3280 | 186 |
| expr_373 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0x3e000000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4d3290 | 187 |
| expr_375 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4070, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x4d3290 | 188 |
| expr_377 | ExprNode | None (ram, 0x4d3650, 1), (unique, 0x2400, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x4d3294 | 189 |
| expr_379 | ExprNode | (register, 0x5000, 4) (register, 0x4070, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4d32ac | 190 |
| expr_381 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4d32cc | 191 |
| expr_383 | ExprNode | (register, 0x40d0, 4) (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4d32f4 | 192 |
| expr_385 | ExprNode | (register, 0x4040, 8) (ram, 0xa82520, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4d32f4 | 193 |
| expr_387 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4d32f4 | 194 |
| expr_389 | ExprNode | (ram, 0xa825b0, 4) (ram, 0xa825b0, 4), (ram, 0xa825b0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4d32f4 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x4d32f4 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (stack, 0xffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x4d32f4 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_396 | StmtNode | assignment | 0x4d32f4 | 198 |
| expr_397 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (ram, 0xa82520, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4d32f4 | 199 |
| expr_399 | ExprNode | (ram, 0xa82528, 4) (ram, 0xa82528, 4), (ram, 0xa82528, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4d32f4 | 200 |
| expr_401 | ExprNode | (ram, 0xa82574, 4) (ram, 0xa82574, 4), (ram, 0xa82574, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4d32f4 | 201 |
| expr_403 | ExprNode | (ram, 0xa82578, 4) (ram, 0xa82578, 4), (ram, 0xa82578, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4d32f4 | 202 |
| expr_405 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4), (ram, 0xa8257c, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4d32f4 | 203 |
| expr_407 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_408 | StmtNode | load | 0x4d3300 | 204 |
| expr_409 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100006cf, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4d3300 | 205 |
| expr_411 | ExprNode | (unique, 0x10000357, 8) (const, 0x0, 8), (const, 0x98c46c, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x4d3300 | 206 |
| expr_413 | ExprNode | (unique, 0x10000667, 8) (register, 0x4040, 8), (const, 0x12, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4d3300 | 207 |
| expr_415 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000357, 8), (unique, 0x10000667, 8), (const,... | — | — |
| stmt_416 | StmtNode | assignment | 0x4d3300 | 208 |
| expr_417 | ExprNode | (unique, 0x100006cf, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4d3300 | 209 |
| expr_419 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4d3300 | 210 |
| expr_421 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_422 | StmtNode | load | 0x4d3304 | 211 |
| expr_423 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x4d3304 | 212 |
| expr_425 | ExprNode | (unique, 0x100003ef, 8) (const, 0x0, 8), (const, 0xd91a5e, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4d3304 | 213 |
| expr_427 | ExprNode | (unique, 0xe300, 8) (unique, 0x100003ef, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_428 | StmtNode | assignment | 0x4d330c | 214 |
| expr_429 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x4c700, 2) | — | — |
| stmt_430 | StmtNode | branch | 0x4d330c | 215 |
| expr_431 | ExprNode | None (ram, 0x4d3644, 1), (unique, 0x2400, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x4d3314 | 216 |
| expr_433 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4d3318 | 217 |
| expr_435 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4d3318 | 218 |
| expr_437 | ExprNode | (register, 0x4050, 4) (ram, 0xa825b0, 4), (unique, 0x55700, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4d3318 | 219 |
| expr_439 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x22f00, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4d331c | 220 |
| expr_441 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4d331c | 221 |
| expr_443 | ExprNode | (unique, 0x6c000, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_444 | StmtNode | branch | 0x4d331c | 222 |
| expr_445 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x4d331c | 223 |
| expr_447 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x22f00, 4), (register, 0x4048, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x4d331c | 224 |
| expr_449 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x4d331c | 225 |
| expr_451 | ExprNode | (register, 0x4048, 4) (unique, 0x4c700, 2) | — | — |
| stmt_452 | StmtNode | assignment | 0x4d3320 | 226 |
| expr_453 | ExprNode | (unique, 0x55500, 4) (unique, 0x6bf00, 4), (register, 0x4048, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x4d3320 | 227 |
| expr_455 | ExprNode | (unique, 0x55700, 4) (unique, 0x22f00, 4), (unique, 0x55500, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x4d3324 | 228 |
| expr_457 | ExprNode | (unique, 0x100003df, 8) (const, 0x0, 8), (const, 0xd90ae8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d30b8 | (register, 0x4040, 8) = int_sext((ram, 0xa82520, 4)) | (register, 0x4040, 8) | (ram, 0xa82520, 4) | inferred |
| 1 | 0x4d30cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100006af, 8) | exact |
| 2 | 0x4d30cc | (unique, 0x10000347, 8) = ptrsub((const, 0x0, 8), (const, 0x98c46c, 8)) | (unique, 0x10000347, 8) | (const, 0x0, 8), (const, 0x98c46c, 8) | inferred |
| 3 | 0x4d30cc | (unique, 0x1000062f, 8) = (register, 0x4040, 8) + (const, 0x12, 8) | (unique, 0x1000062f, 8) | (register, 0x4040, 8), (const, 0x12, 8) | exact |
| 4 | 0x4d30cc | (unique, 0xc000, 8) = ptradd((unique, 0x10000347, 8), (unique, 0x1000062f, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000347, 8), (unique, 0x1000062f, 8), (const, 0xc, 8) | inferred |
| 5 | 0x4d30cc | (unique, 0x100006af, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100006af, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4d30cc | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 7 | 0x4d30cc | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 8 | 0x4d30cc | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 9 | 0x4d30d4 | (unique, 0x4c900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x4d30d4 | (register, 0x4048, 8) = int_sext((unique, 0x4c900, 2)) | (register, 0x4048, 8) | (unique, 0x4c900, 2) | inferred |
| 11 | 0x4d30d4 | (unique, 0x100003e7, 8) = ptrsub((const, 0x0, 8), (const, 0xd91a5e, 8)) | (unique, 0x100003e7, 8) | (const, 0x0, 8), (const, 0xd91a5e, 8) | inferred |
| 12 | 0x4d30d4 | (unique, 0xe300, 8) = ptradd((unique, 0x100003e7, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100003e7, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 13 | 0x4d30dc | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x4048, 8) | inferred |
| 14 | 0x4d30dc | if ((unique, 0x2400, 1)) goto (ram, 0x4d3124, 1) |  | (ram, 0x4d3124, 1), (unique, 0x2400, 1) | inferred |
| 15 | 0x4d30f4 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x4d30fc | (unique, 0x100003cf, 8) = ptrsub((const, 0x0, 8), (const, 0xd90ae8, 8)) | (unique, 0x100003cf, 8) | (const, 0x0, 8), (const, 0xd90ae8, 8) | inferred |
| 17 | 0x4d3100 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x4d3100 | (register, 0x4068, 8) = int_zext((unique, 0x4a900, 2)) | (register, 0x4068, 8) | (unique, 0x4a900, 2) | inferred |
| 19 | 0x4d3100 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x4d3100 | (unique, 0x1000040f, 8) = ptradd((unique, 0x100003cf, 8), (register, 0x4040, 8), (const, 0x2a, 8)) | (unique, 0x1000040f, 8) | (unique, 0x100003cf, 8), (register, 0x4040, 8), (const, 0x2a, 8) | inferred |
| 21 | 0x4d3100 | (unique, 0x10000417, 8) = ptrsub((unique, 0x1000040f, 8), (const, 0x0, 8)) | (unique, 0x10000417, 8) | (unique, 0x1000040f, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4d3100 | (unique, 0xe300, 8) = ptradd((unique, 0x10000417, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000417, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 23 | 0x4d310c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x4d310c | (unique, 0x10000367, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000367, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 25 | 0x4d310c | (unique, 0x1000063f, 8) = ptradd((unique, 0x10000367, 8), (register, 0x4068, 8), (const, 0x14, 8)) | (unique, 0x1000063f, 8) | (unique, 0x10000367, 8), (register, 0x4068, 8), (const, 0x14, 8) | inferred |
| 26 | 0x4d310c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000063f, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000063f, 8), (const, 0x10, 8) | inferred |
| 27 | 0x4d3110 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 28 | 0x4d3114 | if ((register, 0x108, 1)) goto (ram, 0x4d3174, 1) |  | (ram, 0x4d3174, 1), (register, 0x108, 1) | inferred |
| 29 | 0x4d3118 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 30 | 0x4d3120 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 31 | 0x4d3120 | if ((unique, 0x2400, 1)) goto (ram, 0x4d3100, 1) |  | (ram, 0x4d3100, 1), (unique, 0x2400, 1) | inferred |
| 32 | 0x4d3138 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x100006bf, 8) | exact |
| 33 | 0x4d3138 | (unique, 0x100003d7, 8) = ptrsub((const, 0x0, 8), (const, 0xd90ae8, 8)) | (unique, 0x100003d7, 8) | (const, 0x0, 8), (const, 0xd90ae8, 8) | inferred |
| 34 | 0x4d3138 | (unique, 0xe300, 8) = ptradd((unique, 0x100003d7, 8), (register, 0x4040, 8), (const, 0x2a, 8)) | (unique, 0xe300, 8) | (unique, 0x100003d7, 8), (register, 0x4040, 8), (const, 0x2a, 8) | inferred |
| 35 | 0x4d3138 | (unique, 0x100006bf, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100006bf, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4d313c | (ram, 0x322000, 8)((register, 0x4000, 4), (const, 0x8, 4)) |  | (ram, 0x322000, 8), (register, 0x4000, 4), (const, 0x8, 4) | inferred |
| 37 | 0x4d313c | (register, 0x4000, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4000, 4) | (unique, 0x4a900, 2) | inferred |
| 38 | 0x4d313c | (ram, 0xa825b0, 4) = indirect((ram, 0xa825b0, 4), (const, 0xa2, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4), (const, 0xa2, 4) | inferred |
| 39 | 0x4d313c | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0xa2, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0xa2, 4) | inferred |
| 40 | 0x4d313c | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0xa2, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0xa2, 4) | inferred |
| 41 | 0x4d313c | (ram, 0xa82574, 4) = indirect((ram, 0xa82574, 4), (const, 0xa2, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (const, 0xa2, 4) | inferred |
| 42 | 0x4d313c | (ram, 0xa82578, 4) = indirect((ram, 0xa82578, 4), (const, 0xa2, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (const, 0xa2, 4) | inferred |
| 43 | 0x4d313c | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0xa2, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0xa2, 4) | inferred |
| 44 | 0x4d313c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa2, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa2, 4) | inferred |
| 45 | 0x4d3144 | (ram, 0xa825b0, 4) = copy((ram, 0xa825b0, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4) | inferred |
| 46 | 0x4d3144 | (ram, 0xa82520, 4) = copy((ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4) | inferred |
| 47 | 0x4d3144 | (ram, 0xa82528, 4) = copy((ram, 0xa82528, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4) | inferred |
| 48 | 0x4d3144 | (ram, 0xa82574, 4) = copy((ram, 0xa82574, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4) | inferred |
| 49 | 0x4d3144 | (ram, 0xa82578, 4) = copy((ram, 0xa82578, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4) | inferred |
| 50 | 0x4d3144 | (ram, 0xa8257c, 4) = copy((ram, 0xa8257c, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4) | inferred |
| 51 | 0x4d3144 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 52 | 0x4d3170 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 53 | 0x4d3170 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 54 | 0x4d3170 | (ram, 0xa825b0, 4) = copy((ram, 0xa825b0, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4) | inferred |
| 55 | 0x4d3170 | (ram, 0xa82520, 4) = copy((ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4) | inferred |
| 56 | 0x4d3170 | (ram, 0xa82528, 4) = copy((ram, 0xa82528, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4) | inferred |
| 57 | 0x4d3170 | (ram, 0xa82574, 4) = copy((ram, 0xa82574, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4) | inferred |
| 58 | 0x4d3170 | (ram, 0xa82578, 4) = copy((ram, 0xa82578, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4) | inferred |
| 59 | 0x4d3170 | (ram, 0xa8257c, 4) = copy((ram, 0xa8257c, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4) | inferred |
| 60 | 0x4d3170 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 61 | 0x4d3170 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 62 | 0x4d3170 | (ram, 0xa825b0, 4) = copy((ram, 0xa825b0, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4) | inferred |
| 63 | 0x4d3170 | (ram, 0xa82520, 4) = copy((ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4) | inferred |
| 64 | 0x4d3170 | (ram, 0xa82528, 4) = copy((ram, 0xa82528, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4) | inferred |
| 65 | 0x4d3170 | (ram, 0xa82574, 4) = copy((ram, 0xa82574, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4) | inferred |
| 66 | 0x4d3170 | (ram, 0xa82578, 4) = copy((ram, 0xa82578, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4) | inferred |
| 67 | 0x4d3170 | (ram, 0xa8257c, 4) = copy((ram, 0xa8257c, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4) | inferred |
| 68 | 0x4d3170 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 69 | 0x4d3170 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 70 | 0x4d3170 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 71 | 0x4d3170 | (ram, 0xa825b0, 4) = copy((ram, 0xa825b0, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4) | inferred |
| 72 | 0x4d3170 | (ram, 0xa82520, 4) = copy((ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4) | inferred |
| 73 | 0x4d3170 | (ram, 0xa82528, 4) = copy((ram, 0xa82528, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4) | inferred |
| 74 | 0x4d3170 | (ram, 0xa82574, 4) = copy((ram, 0xa82574, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4) | inferred |
| 75 | 0x4d3170 | (ram, 0xa82578, 4) = copy((ram, 0xa82578, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4) | inferred |
| 76 | 0x4d3170 | (ram, 0xa8257c, 4) = copy((ram, 0xa8257c, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4) | inferred |
| 77 | 0x4d3170 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 78 | 0x4d3170 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 79 | 0x4d3170 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 80 | 0x4d3170 | (ram, 0xa825b0, 4) = copy((ram, 0xa825b0, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4) | inferred |
| 81 | 0x4d3170 | (ram, 0xa82520, 4) = copy((ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4) | inferred |
| 82 | 0x4d3170 | (ram, 0xa82528, 4) = copy((ram, 0xa82528, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4) | inferred |
| 83 | 0x4d3170 | (ram, 0xa82574, 4) = copy((ram, 0xa82574, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4) | inferred |
| 84 | 0x4d3170 | (ram, 0xa82578, 4) = copy((ram, 0xa82578, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4) | inferred |
| 85 | 0x4d3170 | (ram, 0xa8257c, 4) = copy((ram, 0xa8257c, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4) | inferred |
| 86 | 0x4d3170 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 87 | 0x4d3170 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 88 | 0x4d3170 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 89 | 0x4d3170 | (ram, 0xa825b0, 4) = copy((ram, 0xa825b0, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4) | inferred |
| 90 | 0x4d3170 | (ram, 0xa82520, 4) = copy((ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4) | inferred |
| 91 | 0x4d3170 | (ram, 0xa82528, 4) = copy((ram, 0xa82528, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4) | inferred |
| 92 | 0x4d3170 | (ram, 0xa82574, 4) = copy((ram, 0xa82574, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4) | inferred |
| 93 | 0x4d3170 | (ram, 0xa82578, 4) = copy((ram, 0xa82578, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4) | inferred |
| 94 | 0x4d3170 | (ram, 0xa8257c, 4) = copy((ram, 0xa8257c, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4) | inferred |
| 95 | 0x4d3170 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 96 | 0x4d3170 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 97 | 0x4d3190 | (register, 0x4000, 1) = (ram, 0x31b830, 8)((unique, 0x10000397, 8), (ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0xa82578, 4), (ram, 0xa82578, 4)) | (register, 0x4000, 1) | (ram, 0x31b830, 8), (unique, 0x10000397, 8), (ram, 0xa82574, 4), (r... | inferred |
| 98 | 0x4d3190 | (ram, 0xa825b0, 4) = indirect((ram, 0xa825b0, 4), (const, 0x113, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4), (const, 0x113, 4) | inferred |
| 99 | 0x4d3190 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x113, 4) | inferred |
| 100 | 0x4d3190 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x113, 4) | inferred |
| 101 | 0x4d3190 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x113, 4) | inferred |
| 102 | 0x4d3190 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x113, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x113, 4) | inferred |
| 103 | 0x4d3190 | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x113, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x113, 4) | inferred |
| 104 | 0x4d3190 | (ram, 0xa82574, 4) = indirect((ram, 0xa82574, 4), (const, 0x113, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (const, 0x113, 4) | inferred |
| 105 | 0x4d3190 | (ram, 0xa82578, 4) = indirect((ram, 0xa82578, 4), (const, 0x113, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (const, 0x113, 4) | inferred |
| 106 | 0x4d3190 | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x113, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x113, 4) | inferred |
| 107 | 0x4d3190 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x113, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x113, 4) | inferred |
| 108 | 0x4d3190 | (unique, 0x10000397, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000397, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 109 | 0x4d3194 | if ((unique, 0x10000a2f, 1)) goto (ram, 0x4d3140, 1) |  | (ram, 0x4d3140, 1), (unique, 0x10000a2f, 1) | inferred |
| 110 | 0x4d3194 | (unique, 0x10000a2f, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000a2f, 1) | (register, 0x4000, 1) | inferred |
| 111 | 0x4d31a0 | (unique, 0x100002ff, 8) = piece((unique, 0x10000303, 4), (unique, 0x100002ff, 4)) | (unique, 0x100002ff, 8) | (unique, 0x10000303, 4), (unique, 0x100002ff, 4) | inferred |
| 112 | 0x4d31a0 | (unique, 0x100002ff, 12) = piece((unique, 0x10000307, 4), (unique, 0x100002ff, 8)) | (unique, 0x100002ff, 12) | (unique, 0x10000307, 4), (unique, 0x100002ff, 8) | inferred |
| 113 | 0x4d31a0 | (unique, 0x10000307, 4) = copy((ram, 0xa8257c, 4)) | (unique, 0x10000307, 4) | (ram, 0xa8257c, 4) | inferred |
| 114 | 0x4d31a0 | (unique, 0x10000303, 4) = copy((ram, 0xa82578, 4)) | (unique, 0x10000303, 4) | (ram, 0xa82578, 4) | inferred |
| 115 | 0x4d31a0 | (unique, 0x100002ff, 4) = copy((ram, 0xa82574, 4)) | (unique, 0x100002ff, 4) | (ram, 0xa82574, 4) | inferred |
| 116 | 0x4d31cc | (register, 0x4000, 4) = (ram, 0x31ed20, 8)((unique, 0x1000039f, 8), (unique, 0x100002ff, 12), (const, 0x0, 1), (const, 0x43c80000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1)) | (register, 0x4000, 4) | (ram, 0x31ed20, 8), (unique, 0x1000039f, 8), (unique, 0x100002ff, 1... | inferred |
| 117 | 0x4d31cc | (ram, 0xa825b0, 4) = indirect((ram, 0xa825b0, 4), (const, 0x142, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4), (const, 0x142, 4) | inferred |
| 118 | 0x4d31cc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x142, 4) | inferred |
| 119 | 0x4d31cc | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x142, 4) | inferred |
| 120 | 0x4d31cc | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x142, 4) | inferred |
| 121 | 0x4d31cc | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x142, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x142, 4) | inferred |
| 122 | 0x4d31cc | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x142, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x142, 4) | inferred |
| 123 | 0x4d31cc | (ram, 0xa82574, 4) = indirect((ram, 0xa82574, 4), (const, 0x142, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (const, 0x142, 4) | inferred |
| 124 | 0x4d31cc | (ram, 0xa82578, 4) = indirect((ram, 0xa82578, 4), (const, 0x142, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (const, 0x142, 4) | inferred |
| 125 | 0x4d31cc | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x142, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x142, 4) | inferred |
| 126 | 0x4d31cc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x142, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x142, 4) | inferred |
| 127 | 0x4d31cc | (unique, 0x1000039f, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000039f, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 128 | 0x4d31d0 | (unique, 0x56300, 4) = int_negate((unique, 0x10000a52, 4)) | (unique, 0x56300, 4) | (unique, 0x10000a52, 4) | inferred |
| 129 | 0x4d31d0 | (unique, 0x10000a52, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000a52, 4) | (register, 0x4000, 4) | inferred |
| 130 | 0x4d31d4 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0xffff, 4) | inferred |
| 131 | 0x4d31d8 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 132 | 0x4d31d8 | if ((unique, 0x31500, 1)) goto (ram, 0x4d3140, 1) |  | (ram, 0x4d3140, 1), (unique, 0x31500, 1) | inferred |
| 133 | 0x4d31dc | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 134 | 0x4d31dc | (unique, 0xa700, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 135 | 0x4d31e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x4d31e0 | (unique, 0x100003af, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100003af, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 137 | 0x4d31e0 | (unique, 0x10000657, 8) = ptrsub((unique, 0x100003af, 8), (const, 0x1008, 8)) | (unique, 0x10000657, 8) | (unique, 0x100003af, 8), (const, 0x1008, 8) | inferred |
| 138 | 0x4d31e0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000657, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000657, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 139 | 0x4d31e4 | (unique, 0x100001e6, 4) = int_right((unique, 0x10000a56, 4), (const, 0x10, 8)) | (unique, 0x100001e6, 4) | (unique, 0x10000a56, 4), (const, 0x10, 8) | inferred |
| 140 | 0x4d31e4 | (unique, 0x100007e7, 8) = int_zext((unique, 0x100001e6, 4)) | (unique, 0x100007e7, 8) | (unique, 0x100001e6, 4) | inferred |
| 141 | 0x4d31e4 | (unique, 0x100007ef, 8) = int_zext((unique, 0x100001e6, 4)) | (unique, 0x100007ef, 8) | (unique, 0x100001e6, 4) | inferred |
| 142 | 0x4d31e4 | (unique, 0x100007f7, 8) = int_zext((unique, 0x100001e6, 4)) | (unique, 0x100007f7, 8) | (unique, 0x100001e6, 4) | inferred |
| 143 | 0x4d31e4 | (unique, 0x10000a56, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000a56, 4) | (register, 0x4000, 4) | inferred |
| 144 | 0x4d31f4 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 145 | 0x4d31f4 | (unique, 0x100007ff, 8) = ptradd((register, 0x4040, 8), (unique, 0x100007e7, 8), (const, 0x28, 8)) | (unique, 0x100007ff, 8) | (register, 0x4040, 8), (unique, 0x100007e7, 8), (const, 0x28, 8) | inferred |
| 146 | 0x4d31f4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100007ff, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100007ff, 8), (const, 0x10, 8) | inferred |
| 147 | 0x4d31f8 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 148 | 0x4d31f8 | (unique, 0x1000080f, 8) = ptradd((register, 0x4040, 8), (unique, 0x100007ef, 8), (const, 0x28, 8)) | (unique, 0x1000080f, 8) | (register, 0x4040, 8), (unique, 0x100007ef, 8), (const, 0x28, 8) | inferred |
| 149 | 0x4d31f8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000080f, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000080f, 8), (const, 0x12, 8) | inferred |
| 150 | 0x4d31fc | (register, 0x5100, 2) = *((const, 0x1b1, 4)) | (register, 0x5100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 151 | 0x4d31fc | (unique, 0x1000081f, 8) = ptradd((register, 0x4040, 8), (unique, 0x100007f7, 8), (const, 0x28, 8)) | (unique, 0x1000081f, 8) | (register, 0x4040, 8), (unique, 0x100007f7, 8), (const, 0x28, 8) | inferred |
| 152 | 0x4d31fc | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000081f, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000081f, 8), (const, 0x14, 8) | inferred |
| 153 | 0x4d3204 | (register, 0x5000, 4) = int_sext((register, 0x5000, 2)) | (register, 0x5000, 4) | (register, 0x5000, 2) | inferred |
| 154 | 0x4d3208 | (register, 0x5020, 4) = int_sext((register, 0x5020, 2)) | (register, 0x5020, 4) | (register, 0x5020, 2) | inferred |
| 155 | 0x4d320c | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 156 | 0x4d3210 | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 157 | 0x4d3214 | (register, 0x51a0, 4) = float_mult((register, 0x5000, 4), (const, 0x3e000000, 4)) | (register, 0x51a0, 4) | (register, 0x5000, 4), (const, 0x3e000000, 4) | inferred |
| 158 | 0x4d3218 | (register, 0x5120, 4) = float_mult((register, 0x5020, 4), (const, 0x3e000000, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (const, 0x3e000000, 4) | inferred |
| 159 | 0x4d321c | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 160 | 0x4d321c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 161 | 0x4d321c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 162 | 0x4d321c | (ram, 0xa825b0, 4) = indirect((ram, 0xa825b0, 4), (const, 0x19b, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4), (const, 0x19b, 4) | inferred |
| 163 | 0x4d321c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x19b, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x19b, 4) | inferred |
| 164 | 0x4d321c | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x19b, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x19b, 4) | inferred |
| 165 | 0x4d321c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x19b, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x19b, 4) | inferred |
| 166 | 0x4d321c | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x19b, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x19b, 4) | inferred |
| 167 | 0x4d321c | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x19b, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x19b, 4) | inferred |
| 168 | 0x4d321c | (ram, 0xa82574, 4) = indirect((ram, 0xa82574, 4), (const, 0x19b, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (const, 0x19b, 4) | inferred |
| 169 | 0x4d321c | (ram, 0xa82578, 4) = indirect((ram, 0xa82578, 4), (const, 0x19b, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (const, 0x19b, 4) | inferred |
| 170 | 0x4d321c | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x19b, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x19b, 4) | inferred |
| 171 | 0x4d321c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x19b, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x19b, 4) | inferred |
| 172 | 0x4d3224 | (register, 0x5020, 4) = float_sub((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 173 | 0x4d322c | (register, 0x5000, 4) = float_sub((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 174 | 0x4d3230 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 175 | 0x4d3234 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 176 | 0x4d3234 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 177 | 0x4d3238 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 178 | 0x4d3240 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x42200000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x42200000, 4) | inferred |
| 179 | 0x4d3240 | if ((unique, 0x2b00, 1)) goto (ram, 0x4d3140, 1) |  | (ram, 0x4d3140, 1), (unique, 0x2b00, 1) | inferred |
| 180 | 0x4d3264 | (register, 0x5060, 4) = int_sext((register, 0x5100, 2)) | (register, 0x5060, 4) | (register, 0x5100, 2) | inferred |
| 181 | 0x4d3268 | (register, 0x5060, 4) = int2float((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 182 | 0x4d3270 | (unique, 0x176400, 4) = float_mult((ram, 0xa82528, 4), (const, 0x3ecccccd, 4)) | (unique, 0x176400, 4) | (ram, 0xa82528, 4), (const, 0x3ecccccd, 4) | inferred |
| 183 | 0x4d3270 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f19999a, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f19999a, 4) | inferred |
| 184 | 0x4d3278 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 185 | 0x4d327c | (register, 0x4070, 4) = trunc((register, 0x5000, 4)) | (register, 0x4070, 4) | (register, 0x5000, 4) | inferred |
| 186 | 0x4d3280 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (const, 0x3e000000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x3e000000, 4) | inferred |
| 187 | 0x4d3290 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4070, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4070, 4) | inferred |
| 188 | 0x4d3290 | if ((unique, 0x2400, 1)) goto (ram, 0x4d3650, 1) |  | (ram, 0x4d3650, 1), (unique, 0x2400, 1) | inferred |
| 189 | 0x4d3294 | (register, 0x5000, 4) = int2float((register, 0x4070, 4)) | (register, 0x5000, 4) | (register, 0x4070, 4) | inferred |
| 190 | 0x4d32ac | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x40000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 191 | 0x4d32cc | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 192 | 0x4d32f4 | (register, 0x4040, 8) = int_sext((ram, 0xa82520, 4)) | (register, 0x4040, 8) | (ram, 0xa82520, 4) | inferred |
| 193 | 0x4d32f4 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (unique, 0x22f00, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (unique, 0x22f00, 4) | inferred |
| 194 | 0x4d32f4 | (ram, 0xa825b0, 4) = phi((ram, 0xa825b0, 4), (ram, 0xa825b0, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4), (ram, 0xa825b0, 4) | inferred |
| 195 | 0x4d32f4 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 196 | 0x4d32f4 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 197 | 0x4d32f4 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 198 | 0x4d32f4 | (ram, 0xa82520, 4) = phi((ram, 0xa82520, 4), (ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (ram, 0xa82520, 4) | inferred |
| 199 | 0x4d32f4 | (ram, 0xa82528, 4) = phi((ram, 0xa82528, 4), (ram, 0xa82528, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (ram, 0xa82528, 4) | inferred |
| 200 | 0x4d32f4 | (ram, 0xa82574, 4) = phi((ram, 0xa82574, 4), (ram, 0xa82574, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (ram, 0xa82574, 4) | inferred |
| 201 | 0x4d32f4 | (ram, 0xa82578, 4) = phi((ram, 0xa82578, 4), (ram, 0xa82578, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (ram, 0xa82578, 4) | inferred |
| 202 | 0x4d32f4 | (ram, 0xa8257c, 4) = phi((ram, 0xa8257c, 4), (ram, 0xa8257c, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (ram, 0xa8257c, 4) | inferred |
| 203 | 0x4d32f4 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 204 | 0x4d3300 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100006cf, 8) | exact |
| 205 | 0x4d3300 | (unique, 0x10000357, 8) = ptrsub((const, 0x0, 8), (const, 0x98c46c, 8)) | (unique, 0x10000357, 8) | (const, 0x0, 8), (const, 0x98c46c, 8) | inferred |
| 206 | 0x4d3300 | (unique, 0x10000667, 8) = (register, 0x4040, 8) + (const, 0x12, 8) | (unique, 0x10000667, 8) | (register, 0x4040, 8), (const, 0x12, 8) | exact |
| 207 | 0x4d3300 | (unique, 0xc000, 8) = ptradd((unique, 0x10000357, 8), (unique, 0x10000667, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000357, 8), (unique, 0x10000667, 8), (const, 0xc, 8) | inferred |
| 208 | 0x4d3300 | (unique, 0x100006cf, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100006cf, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 209 | 0x4d3300 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 210 | 0x4d3300 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 211 | 0x4d3304 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 212 | 0x4d3304 | (unique, 0x100003ef, 8) = ptrsub((const, 0x0, 8), (const, 0xd91a5e, 8)) | (unique, 0x100003ef, 8) | (const, 0x0, 8), (const, 0xd91a5e, 8) | inferred |
| 213 | 0x4d3304 | (unique, 0xe300, 8) = ptradd((unique, 0x100003ef, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100003ef, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 214 | 0x4d330c | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4c700, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4c700, 2) | inferred |
| 215 | 0x4d330c | if ((unique, 0x2400, 1)) goto (ram, 0x4d3644, 1) |  | (ram, 0x4d3644, 1), (unique, 0x2400, 1) | inferred |
| 216 | 0x4d3314 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 217 | 0x4d3318 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 218 | 0x4d3318 | (register, 0x4050, 4) = phi((ram, 0xa825b0, 4), (unique, 0x55700, 4)) | (register, 0x4050, 4) | (ram, 0xa825b0, 4), (unique, 0x55700, 4) | inferred |
| 219 | 0x4d3318 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x22f00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x22f00, 4) | inferred |
| 220 | 0x4d331c | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 221 | 0x4d331c | (unique, 0x6c000, 1) = int_notequal((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 222 | 0x4d331c | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 223 | 0x4d331c | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x22f00, 4), (register, 0x4048, 4)) | (unique, 0x6bf00, 4) | (unique, 0x22f00, 4), (register, 0x4048, 4) | inferred |
| 224 | 0x4d331c | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 225 | 0x4d331c | (register, 0x4048, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4048, 4) | (unique, 0x4c700, 2) | inferred |
| 226 | 0x4d3320 | (unique, 0x55500, 4) = int_mult((unique, 0x6bf00, 4), (register, 0x4048, 4)) | (unique, 0x55500, 4) | (unique, 0x6bf00, 4), (register, 0x4048, 4) | inferred |
| 227 | 0x4d3320 | (unique, 0x55700, 4) = (unique, 0x22f00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x22f00, 4), (unique, 0x55500, 4) | exact |
| 228 | 0x4d3324 | (unique, 0x100003df, 8) = ptrsub((const, 0x0, 8), (const, 0xd90ae8, 8)) | (unique, 0x100003df, 8) | (const, 0x0, 8), (const, 0xd90ae8, 8) | inferred |
| 229 | 0x4d3328 | (unique, 0xb700, 8) = int_sext((unique, 0x55700, 4)) | (unique, 0xb700, 8) | (unique, 0x55700, 4) | inferred |
| 230 | 0x4d3328 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 231 | 0x4d3328 | (register, 0x40b0, 8) = int_zext((unique, 0x4a900, 2)) | (register, 0x40b0, 8) | (unique, 0x4a900, 2) | inferred |
| 232 | 0x4d3328 | (unique, 0x10000457, 8) = ptradd((unique, 0x100003df, 8), (register, 0x4040, 8), (const, 0x2a, 8)) | (unique, 0x10000457, 8) | (unique, 0x100003df, 8), (register, 0x4040, 8), (const, 0x2a, 8) | inferred |
| 233 | 0x4d3328 | (unique, 0x1000045f, 8) = ptrsub((unique, 0x10000457, 8), (const, 0x0, 8)) | (unique, 0x1000045f, 8) | (unique, 0x10000457, 8), (const, 0x0, 8) | inferred |
| 234 | 0x4d3328 | (unique, 0xe300, 8) = ptradd((unique, 0x1000045f, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000045f, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 235 | 0x4d3334 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 236 | 0x4d3334 | (unique, 0x10000377, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000377, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 237 | 0x4d3334 | (unique, 0x10000677, 8) = ptradd((unique, 0x10000377, 8), (register, 0x40b0, 8), (const, 0x14, 8)) | (unique, 0x10000677, 8) | (unique, 0x10000377, 8), (register, 0x40b0, 8), (const, 0x14, 8) | inferred |
| 238 | 0x4d3334 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000677, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000677, 8), (const, 0x10, 8) | inferred |
| 239 | 0x4d3338 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 240 | 0x4d333c | if ((register, 0x108, 1)) goto (ram, 0x4d3354, 1) |  | (ram, 0x4d3354, 1), (register, 0x108, 1) | inferred |
| 241 | 0x4d3340 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 242 | 0x4d3348 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (register, 0x4048, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (register, 0x4048, 4) | inferred |
| 243 | 0x4d3348 | if ((unique, 0x2400, 1)) goto (ram, 0x4d3318, 1) |  | (ram, 0x4d3318, 1), (unique, 0x2400, 1) | inferred |
| 244 | 0x4d3358 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 245 | 0x4d3358 | (ram, 0xa825b0, 4) = indirect((unique, 0x55700, 4), (const, 0x4a1, 4)) | (ram, 0xa825b0, 4) | (unique, 0x55700, 4), (const, 0x4a1, 4) | inferred |
| 246 | 0x4d3358 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x4a1, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x4a1, 4) | inferred |
| 247 | 0x4d3358 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x4a1, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x4a1, 4) | inferred |
| 248 | 0x4d3358 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x4a1, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x4a1, 4) | inferred |
| 249 | 0x4d3358 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x4a1, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x4a1, 4) | inferred |
| 250 | 0x4d3358 | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x4a1, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x4a1, 4) | inferred |
| 251 | 0x4d3358 | (ram, 0xa82574, 4) = indirect((ram, 0xa82574, 4), (const, 0x4a1, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (const, 0x4a1, 4) | inferred |
| 252 | 0x4d3358 | (ram, 0xa82578, 4) = indirect((ram, 0xa82578, 4), (const, 0x4a1, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (const, 0x4a1, 4) | inferred |
| 253 | 0x4d3358 | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x4a1, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x4a1, 4) | inferred |
| 254 | 0x4d3358 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x4a1, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x4a1, 4) | inferred |
| 255 | 0x4d3360 | (register, 0x5020, 4) = int2float((register, 0x40d0, 4)) | (register, 0x5020, 4) | (register, 0x40d0, 4) | inferred |
| 256 | 0x4d3364 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 257 | 0x4d3368 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 258 | 0x4d336c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x40c90fdb, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x40c90fdb, 4) | inferred |
| 259 | 0x4d3378 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40400000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 260 | 0x4d3378 | (register, 0x5100, 4) = float_add((unique, 0x176400, 4), (const, 0x40000000, 4)) | (register, 0x5100, 4) | (unique, 0x176400, 4), (const, 0x40000000, 4) | inferred |
| 261 | 0x4d3380 | (register, 0x5120, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 262 | 0x4d3388 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5120, 4) | inferred |
| 263 | 0x4d3388 | (ram, 0xa825b0, 4) = indirect((ram, 0xa825b0, 4), (const, 0x4d5, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4), (const, 0x4d5, 4) | inferred |
| 264 | 0x4d3388 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x4d5, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x4d5, 4) | inferred |
| 265 | 0x4d3388 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x4d5, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x4d5, 4) | inferred |
| 266 | 0x4d3388 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x4d5, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x4d5, 4) | inferred |
| 267 | 0x4d3388 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x4d5, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x4d5, 4) | inferred |
| 268 | 0x4d3388 | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x4d5, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x4d5, 4) | inferred |
| 269 | 0x4d3388 | (ram, 0xa82574, 4) = indirect((ram, 0xa82574, 4), (const, 0x4d5, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (const, 0x4d5, 4) | inferred |
| 270 | 0x4d3388 | (ram, 0xa82578, 4) = indirect((ram, 0xa82578, 4), (const, 0x4d5, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (const, 0x4d5, 4) | inferred |
| 271 | 0x4d3388 | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x4d5, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x4d5, 4) | inferred |
| 272 | 0x4d3388 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x4d5, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x4d5, 4) | inferred |
| 273 | 0x4d338c | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 274 | 0x4d338c | (register, 0x5140, 4) = float_add((register, 0x51a0, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x51a0, 4), (unique, 0x176400, 4) | inferred |
| 275 | 0x4d3390 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 276 | 0x4d3390 | (ram, 0xa825b0, 4) = indirect((ram, 0xa825b0, 4), (const, 0x4d9, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4), (const, 0x4d9, 4) | inferred |
| 277 | 0x4d3390 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x4d9, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x4d9, 4) | inferred |
| 278 | 0x4d3390 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x4d9, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x4d9, 4) | inferred |
| 279 | 0x4d3390 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x4d9, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x4d9, 4) | inferred |
| 280 | 0x4d3390 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x4d9, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x4d9, 4) | inferred |
| 281 | 0x4d3390 | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x4d9, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x4d9, 4) | inferred |
| 282 | 0x4d3390 | (ram, 0xa82574, 4) = indirect((ram, 0xa82574, 4), (const, 0x4d9, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (const, 0x4d9, 4) | inferred |
| 283 | 0x4d3390 | (ram, 0xa82578, 4) = indirect((ram, 0xa82578, 4), (const, 0x4d9, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (const, 0x4d9, 4) | inferred |
| 284 | 0x4d3390 | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x4d9, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x4d9, 4) | inferred |
| 285 | 0x4d3390 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x4d9, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x4d9, 4) | inferred |
| 286 | 0x4d3394 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 287 | 0x4d3398 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 288 | 0x4d339c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40400000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 289 | 0x4d339c | (register, 0x5100, 4) = float_add((unique, 0x176400, 4), (const, 0x40000000, 4)) | (register, 0x5100, 4) | (unique, 0x176400, 4), (const, 0x40000000, 4) | inferred |
| 290 | 0x4d33a4 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5120, 4) | inferred |
| 291 | 0x4d33a4 | (ram, 0xa825b0, 4) = indirect((ram, 0xa825b0, 4), (const, 0x4ea, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4), (const, 0x4ea, 4) | inferred |
| 292 | 0x4d33a4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x4ea, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x4ea, 4) | inferred |
| 293 | 0x4d33a4 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x4ea, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x4ea, 4) | inferred |
| 294 | 0x4d33a4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x4ea, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x4ea, 4) | inferred |
| 295 | 0x4d33a4 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x4ea, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x4ea, 4) | inferred |
| 296 | 0x4d33a4 | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x4ea, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x4ea, 4) | inferred |
| 297 | 0x4d33a4 | (ram, 0xa82574, 4) = indirect((ram, 0xa82574, 4), (const, 0x4ea, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (const, 0x4ea, 4) | inferred |
| 298 | 0x4d33a4 | (ram, 0xa82578, 4) = indirect((ram, 0xa82578, 4), (const, 0x4ea, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (const, 0x4ea, 4) | inferred |
| 299 | 0x4d33a4 | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x4ea, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x4ea, 4) | inferred |
| 300 | 0x4d33a4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x4ea, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x4ea, 4) | inferred |
| 301 | 0x4d33b8 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 302 | 0x4d33b8 | (register, 0x5160, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5160, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 303 | 0x4d33c4 | (register, 0x5000, 4) = (ram, 0x31eda0, 8)((register, 0x5140, 4), (register, 0x5160, 4), (register, 0x5000, 4), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x5000, 4) | (ram, 0x31eda0, 8), (register, 0x5140, 4), (register, 0x5160, 4), (... | inferred |
| 304 | 0x4d33c4 | (ram, 0xa825b0, 4) = indirect((ram, 0xa825b0, 4), (const, 0x502, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4), (const, 0x502, 4) | inferred |
| 305 | 0x4d33c4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x502, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x502, 4) | inferred |
| 306 | 0x4d33c4 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x502, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x502, 4) | inferred |
| 307 | 0x4d33c4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x502, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x502, 4) | inferred |
| 308 | 0x4d33c4 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x502, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x502, 4) | inferred |
| 309 | 0x4d33c4 | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x502, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x502, 4) | inferred |
| 310 | 0x4d33c4 | (ram, 0xa82574, 4) = indirect((ram, 0xa82574, 4), (const, 0x502, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (const, 0x502, 4) | inferred |
| 311 | 0x4d33c4 | (ram, 0xa82578, 4) = indirect((ram, 0xa82578, 4), (const, 0x502, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (const, 0x502, 4) | inferred |
| 312 | 0x4d33c4 | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x502, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x502, 4) | inferred |
| 313 | 0x4d33c4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x502, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x502, 4) | inferred |
| 314 | 0x4d33d0 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 315 | 0x4d33d4 | (register, 0x4000, 8) = (ram, 0x322f20, 8)((const, 0x988, 8)) | (register, 0x4000, 8) | (ram, 0x322f20, 8), (const, 0x988, 8) | inferred |
| 316 | 0x4d33d4 | (ram, 0xa825b0, 4) = indirect((ram, 0xa825b0, 4), (const, 0x50f, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4), (const, 0x50f, 4) | inferred |
| 317 | 0x4d33d4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x50f, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x50f, 4) | inferred |
| 318 | 0x4d33d4 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x50f, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x50f, 4) | inferred |
| 319 | 0x4d33d4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x50f, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x50f, 4) | inferred |
| 320 | 0x4d33d4 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x50f, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x50f, 4) | inferred |
| 321 | 0x4d33d4 | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x50f, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x50f, 4) | inferred |
| 322 | 0x4d33d4 | (ram, 0xa82574, 4) = indirect((ram, 0xa82574, 4), (const, 0x50f, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (const, 0x50f, 4) | inferred |
| 323 | 0x4d33d4 | (ram, 0xa82578, 4) = indirect((ram, 0xa82578, 4), (const, 0x50f, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (const, 0x50f, 4) | inferred |
| 324 | 0x4d33d4 | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x50f, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x50f, 4) | inferred |
| 325 | 0x4d33d4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x50f, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x50f, 4) | inferred |
| 326 | 0x4d33e4 | (unique, 0x22f00, 4) = (ram, 0xa82520, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (ram, 0xa82520, 4), (const, 0x7, 4) | exact |
| 327 | 0x4d33e8 | (ram, 0x32b250, 8)((unique, 0x10000a5a, 8), (unique, 0x22f00, 4), (register, 0x4010, 4)) |  | (ram, 0x32b250, 8), (unique, 0x10000a5a, 8), (unique, 0x22f00, 4), ... | inferred |
| 328 | 0x4d33e8 | (register, 0x4010, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4010, 4) | (unique, 0x4a900, 2) | inferred |
| 329 | 0x4d33e8 | (ram, 0xa825b0, 4) = indirect((ram, 0xa825b0, 4), (const, 0x51d, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4), (const, 0x51d, 4) | inferred |
| 330 | 0x4d33e8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x51d, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x51d, 4) | inferred |
| 331 | 0x4d33e8 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x51d, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x51d, 4) | inferred |
| 332 | 0x4d33e8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x51d, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x51d, 4) | inferred |
| 333 | 0x4d33e8 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x51d, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x51d, 4) | inferred |
| 334 | 0x4d33e8 | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x51d, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x51d, 4) | inferred |
| 335 | 0x4d33e8 | (ram, 0xa82574, 4) = indirect((ram, 0xa82574, 4), (const, 0x51d, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (const, 0x51d, 4) | inferred |
| 336 | 0x4d33e8 | (ram, 0xa82578, 4) = indirect((ram, 0xa82578, 4), (const, 0x51d, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (const, 0x51d, 4) | inferred |
| 337 | 0x4d33e8 | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x51d, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x51d, 4) | inferred |
| 338 | 0x4d33e8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x51d, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x51d, 4) | inferred |
| 339 | 0x4d33e8 | (unique, 0x10000a5a, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a5a, 8) | (register, 0x4000, 8) | inferred |
| 340 | 0x4d33ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 341 | 0x4d33ec | (unique, 0x10000477, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000477, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 342 | 0x4d33ec | (unique, 0x100006df, 8) = ptrsub((unique, 0x10000477, 8), (const, 0x0, 8)) | (unique, 0x100006df, 8) | (unique, 0x10000477, 8), (const, 0x0, 8) | inferred |
| 343 | 0x4d33ec | (unique, 0x1000082f, 8) = ptrsub((unique, 0x100006df, 8), (const, 0x0, 8)) | (unique, 0x1000082f, 8) | (unique, 0x100006df, 8), (const, 0x0, 8) | inferred |
| 344 | 0x4d33ec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000082f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000082f, 8), (const, 0x18, 8) | inferred |
| 345 | 0x4d33f0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 346 | 0x4d33f0 | if ((unique, 0x31600, 1)) goto (ram, 0x4d3424, 1) |  | (ram, 0x4d3424, 1), (unique, 0x31600, 1) | inferred |
| 347 | 0x4d33f4 | *((unique, 0xc000, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4) | exact |
| 348 | 0x4d33f4 | (ram, 0xa825b0, 4) = indirect((ram, 0xa825b0, 4), (const, 0x523, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4), (const, 0x523, 4) | inferred |
| 349 | 0x4d33f4 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x523, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x523, 4) | inferred |
| 350 | 0x4d33f4 | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x523, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x523, 4) | inferred |
| 351 | 0x4d33f4 | (ram, 0xa82574, 4) = indirect((ram, 0xa82574, 4), (const, 0x523, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (const, 0x523, 4) | inferred |
| 352 | 0x4d33f4 | (ram, 0xa82578, 4) = indirect((ram, 0xa82578, 4), (const, 0x523, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (const, 0x523, 4) | inferred |
| 353 | 0x4d33f4 | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x523, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x523, 4) | inferred |
| 354 | 0x4d33f4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x523, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x523, 4) | inferred |
| 355 | 0x4d33f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 356 | 0x4d33f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 357 | 0x4d33f8 | (unique, 0x1000048f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000048f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 358 | 0x4d33f8 | (unique, 0x100006ef, 8) = ptrsub((unique, 0x1000048f, 8), (const, 0x0, 8)) | (unique, 0x100006ef, 8) | (unique, 0x1000048f, 8), (const, 0x0, 8) | inferred |
| 359 | 0x4d33f8 | (unique, 0x1000083f, 8) = ptrsub((unique, 0x100006ef, 8), (const, 0x0, 8)) | (unique, 0x1000083f, 8) | (unique, 0x100006ef, 8), (const, 0x0, 8) | inferred |
| 360 | 0x4d33f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000083f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000083f, 8), (const, 0x18, 8) | inferred |
| 361 | 0x4d33fc | *((unique, 0xc000, 8)) = (register, 0x5160, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5160, 4) | exact |
| 362 | 0x4d33fc | (ram, 0xa825b0, 4) = indirect((ram, 0xa825b0, 4), (const, 0x527, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4), (const, 0x527, 4) | inferred |
| 363 | 0x4d33fc | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x527, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x527, 4) | inferred |
| 364 | 0x4d33fc | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x527, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x527, 4) | inferred |
| 365 | 0x4d33fc | (ram, 0xa82574, 4) = indirect((ram, 0xa82574, 4), (const, 0x527, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (const, 0x527, 4) | inferred |
| 366 | 0x4d33fc | (ram, 0xa82578, 4) = indirect((ram, 0xa82578, 4), (const, 0x527, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (const, 0x527, 4) | inferred |
| 367 | 0x4d33fc | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x527, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x527, 4) | inferred |
| 368 | 0x4d33fc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x527, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x527, 4) | inferred |
| 369 | 0x4d33fc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 370 | 0x4d3400 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 371 | 0x4d3400 | (unique, 0x100004a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 372 | 0x4d3400 | (unique, 0x100006ff, 8) = ptrsub((unique, 0x100004a7, 8), (const, 0x0, 8)) | (unique, 0x100006ff, 8) | (unique, 0x100004a7, 8), (const, 0x0, 8) | inferred |
| 373 | 0x4d3400 | (unique, 0x1000084f, 8) = ptrsub((unique, 0x100006ff, 8), (const, 0x0, 8)) | (unique, 0x1000084f, 8) | (unique, 0x100006ff, 8), (const, 0x0, 8) | inferred |
| 374 | 0x4d3400 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000084f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000084f, 8), (const, 0x18, 8) | inferred |
| 375 | 0x4d3404 | *((unique, 0xc000, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | exact |
| 376 | 0x4d3404 | (ram, 0xa825b0, 4) = indirect((ram, 0xa825b0, 4), (const, 0x52b, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4), (const, 0x52b, 4) | inferred |
| 377 | 0x4d3404 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x52b, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x52b, 4) | inferred |
| 378 | 0x4d3404 | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x52b, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x52b, 4) | inferred |
| 379 | 0x4d3404 | (ram, 0xa82574, 4) = indirect((ram, 0xa82574, 4), (const, 0x52b, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (const, 0x52b, 4) | inferred |
| 380 | 0x4d3404 | (ram, 0xa82578, 4) = indirect((ram, 0xa82578, 4), (const, 0x52b, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (const, 0x52b, 4) | inferred |
| 381 | 0x4d3404 | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x52b, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x52b, 4) | inferred |
| 382 | 0x4d3404 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x52b, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x52b, 4) | inferred |
| 383 | 0x4d3404 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 384 | 0x4d3408 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 385 | 0x4d3408 | (unique, 0x100004bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 386 | 0x4d3408 | (unique, 0x1000070f, 8) = ptrsub((unique, 0x100004bf, 8), (const, 0x0, 8)) | (unique, 0x1000070f, 8) | (unique, 0x100004bf, 8), (const, 0x0, 8) | inferred |
| 387 | 0x4d3408 | (unique, 0x1000085f, 8) = ptrsub((unique, 0x1000070f, 8), (const, 0x0, 8)) | (unique, 0x1000085f, 8) | (unique, 0x1000070f, 8), (const, 0x0, 8) | inferred |
| 388 | 0x4d3408 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000085f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000085f, 8), (const, 0x18, 8) | inferred |
| 389 | 0x4d340c | *((unique, 0xc000, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4) | exact |
| 390 | 0x4d340c | (ram, 0xa825b0, 4) = indirect((ram, 0xa825b0, 4), (const, 0x52f, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4), (const, 0x52f, 4) | inferred |
| 391 | 0x4d340c | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x52f, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x52f, 4) | inferred |
| 392 | 0x4d340c | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x52f, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x52f, 4) | inferred |
| 393 | 0x4d340c | (ram, 0xa82574, 4) = indirect((ram, 0xa82574, 4), (const, 0x52f, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (const, 0x52f, 4) | inferred |
| 394 | 0x4d340c | (ram, 0xa82578, 4) = indirect((ram, 0xa82578, 4), (const, 0x52f, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (const, 0x52f, 4) | inferred |
| 395 | 0x4d340c | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x52f, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x52f, 4) | inferred |
| 396 | 0x4d340c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x52f, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x52f, 4) | inferred |
| 397 | 0x4d340c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c8, 8) | inferred |
| 398 | 0x4d3410 | *((unique, 0xc000, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4) | exact |
| 399 | 0x4d3410 | (ram, 0xa825b0, 4) = indirect((ram, 0xa825b0, 4), (const, 0x531, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4), (const, 0x531, 4) | inferred |
| 400 | 0x4d3410 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x531, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x531, 4) | inferred |
| 401 | 0x4d3410 | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x531, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x531, 4) | inferred |
| 402 | 0x4d3410 | (ram, 0xa82574, 4) = indirect((ram, 0xa82574, 4), (const, 0x531, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (const, 0x531, 4) | inferred |
| 403 | 0x4d3410 | (ram, 0xa82578, 4) = indirect((ram, 0xa82578, 4), (const, 0x531, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (const, 0x531, 4) | inferred |
| 404 | 0x4d3410 | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x531, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x531, 4) | inferred |
| 405 | 0x4d3410 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x531, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x531, 4) | inferred |
| 406 | 0x4d3410 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c4, 8) | inferred |
| 407 | 0x4d3414 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 408 | 0x4d3414 | if ((unique, 0x31600, 1)) goto (ram, 0x4d3434, 1) |  | (ram, 0x4d3434, 1), (unique, 0x31600, 1) | inferred |
| 409 | 0x4d341c | (ram, 0x328890, 8)((register, 0x4000, 8), (register, 0x5120, 4)) |  | (ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5120, 4) | inferred |
| 410 | 0x4d341c | (ram, 0xa825b0, 4) = indirect((ram, 0xa825b0, 4), (const, 0x538, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4), (const, 0x538, 4) | inferred |
| 411 | 0x4d341c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x538, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x538, 4) | inferred |
| 412 | 0x4d341c | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x538, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x538, 4) | inferred |
| 413 | 0x4d341c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x538, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x538, 4) | inferred |
| 414 | 0x4d341c | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x538, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x538, 4) | inferred |
| 415 | 0x4d341c | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x538, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x538, 4) | inferred |
| 416 | 0x4d341c | (ram, 0xa82574, 4) = indirect((ram, 0xa82574, 4), (const, 0x538, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (const, 0x538, 4) | inferred |
| 417 | 0x4d341c | (ram, 0xa82578, 4) = indirect((ram, 0xa82578, 4), (const, 0x538, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (const, 0x538, 4) | inferred |
| 418 | 0x4d341c | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x538, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x538, 4) | inferred |
| 419 | 0x4d341c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x538, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x538, 4) | inferred |
| 420 | 0x4d3420 | branch((ram, 0x4d3438, 1)) |  | (ram, 0x4d3438, 1) | inferred |
| 421 | 0x4d3424 | *((unique, 0x1000086f, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (unique, 0x1000086f, 8), (register, 0x5140, 4) | exact |
| 422 | 0x4d3424 | *((unique, 0x282500, 8)) = (register, 0x5160, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5160, 4) | exact |
| 423 | 0x4d3424 | (ram, 0xa825b0, 4) = indirect((ram, 0xa825b0, 4), (const, 0x68b, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4), (const, 0x68b, 4) | inferred |
| 424 | 0x4d3424 | (ram, 0xa825b0, 4) = indirect((ram, 0xa825b0, 4), (const, 0x68d, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4), (const, 0x68d, 4) | inferred |
| 425 | 0x4d3424 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x68b, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x68b, 4) | inferred |
| 426 | 0x4d3424 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x68d, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x68d, 4) | inferred |
| 427 | 0x4d3424 | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x68b, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x68b, 4) | inferred |
| 428 | 0x4d3424 | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x68d, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x68d, 4) | inferred |
| 429 | 0x4d3424 | (ram, 0xa82574, 4) = indirect((ram, 0xa82574, 4), (const, 0x68b, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (const, 0x68b, 4) | inferred |
| 430 | 0x4d3424 | (ram, 0xa82574, 4) = indirect((ram, 0xa82574, 4), (const, 0x68d, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (const, 0x68d, 4) | inferred |
| 431 | 0x4d3424 | (ram, 0xa82578, 4) = indirect((ram, 0xa82578, 4), (const, 0x68b, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (const, 0x68b, 4) | inferred |
| 432 | 0x4d3424 | (ram, 0xa82578, 4) = indirect((ram, 0xa82578, 4), (const, 0x68d, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (const, 0x68d, 4) | inferred |
| 433 | 0x4d3424 | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x68b, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x68b, 4) | inferred |
| 434 | 0x4d3424 | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x68d, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x68d, 4) | inferred |
| 435 | 0x4d3424 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x68b, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x68b, 4) | inferred |
| 436 | 0x4d3424 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x68d, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x68d, 4) | inferred |
| 437 | 0x4d3424 | (unique, 0x100004df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004df, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 438 | 0x4d3424 | (unique, 0x100004ef, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100004ef, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 439 | 0x4d3424 | (unique, 0x100004f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 440 | 0x4d3424 | (unique, 0x1000071f, 8) = ptrsub((unique, 0x100004ef, 8), (const, 0x0, 8)) | (unique, 0x1000071f, 8) | (unique, 0x100004ef, 8), (const, 0x0, 8) | inferred |
| 441 | 0x4d3424 | (unique, 0x10000727, 8) = ptrsub((unique, 0x100004df, 8), (const, 0x0, 8)) | (unique, 0x10000727, 8) | (unique, 0x100004df, 8), (const, 0x0, 8) | inferred |
| 442 | 0x4d3424 | (unique, 0x10000737, 8) = ptrsub((unique, 0x100004f7, 8), (const, 0x0, 8)) | (unique, 0x10000737, 8) | (unique, 0x100004f7, 8), (const, 0x0, 8) | inferred |
| 443 | 0x4d3424 | (unique, 0x1000086f, 8) = ptrsub((unique, 0x1000071f, 8), (const, 0x0, 8)) | (unique, 0x1000086f, 8) | (unique, 0x1000071f, 8), (const, 0x0, 8) | inferred |
| 444 | 0x4d3424 | (unique, 0x10000877, 8) = ptrsub((unique, 0x10000727, 8), (const, 0x0, 8)) | (unique, 0x10000877, 8) | (unique, 0x10000727, 8), (const, 0x0, 8) | inferred |
| 445 | 0x4d3424 | (unique, 0x10000887, 8) = ptrsub((unique, 0x10000737, 8), (const, 0x0, 8)) | (unique, 0x10000887, 8) | (unique, 0x10000737, 8), (const, 0x0, 8) | inferred |
| 446 | 0x4d3424 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000877, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000877, 8), (const, 0x8, 8) | inferred |
| 447 | 0x4d3424 | (unique, 0x10000977, 8) = ptrsub((unique, 0x10000887, 8), (const, 0x8, 8)) | (unique, 0x10000977, 8) | (unique, 0x10000887, 8), (const, 0x8, 8) | inferred |
| 448 | 0x4d3424 | (unique, 0x100009c7, 8) = ptrsub((unique, 0x10000977, 8), (const, 0x0, 8)) | (unique, 0x100009c7, 8) | (unique, 0x10000977, 8), (const, 0x0, 8) | inferred |
| 449 | 0x4d3424 | (unique, 0x100009ff, 8) = ptrsub((unique, 0x100009c7, 8), (const, 0x0, 8)) | (unique, 0x100009ff, 8) | (unique, 0x100009c7, 8), (const, 0x0, 8) | inferred |
| 450 | 0x4d3424 | (unique, 0x282500, 8) = ptrsub((unique, 0x100009ff, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100009ff, 8), (const, 0x4, 8) | inferred |
| 451 | 0x4d3428 | *((unique, 0xc000, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | exact |
| 452 | 0x4d3428 | (ram, 0xa825b0, 4) = indirect((ram, 0xa825b0, 4), (const, 0x68f, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4), (const, 0x68f, 4) | inferred |
| 453 | 0x4d3428 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x68f, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x68f, 4) | inferred |
| 454 | 0x4d3428 | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x68f, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x68f, 4) | inferred |
| 455 | 0x4d3428 | (ram, 0xa82574, 4) = indirect((ram, 0xa82574, 4), (const, 0x68f, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (const, 0x68f, 4) | inferred |
| 456 | 0x4d3428 | (ram, 0xa82578, 4) = indirect((ram, 0xa82578, 4), (const, 0x68f, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (const, 0x68f, 4) | inferred |
| 457 | 0x4d3428 | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x68f, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x68f, 4) | inferred |
| 458 | 0x4d3428 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x68f, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x68f, 4) | inferred |
| 459 | 0x4d3428 | (unique, 0x10000507, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000507, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 460 | 0x4d3428 | (unique, 0x10000747, 8) = ptrsub((unique, 0x10000507, 8), (const, 0x0, 8)) | (unique, 0x10000747, 8) | (unique, 0x10000507, 8), (const, 0x0, 8) | inferred |
| 461 | 0x4d3428 | (unique, 0x10000897, 8) = ptrsub((unique, 0x10000747, 8), (const, 0x0, 8)) | (unique, 0x10000897, 8) | (unique, 0x10000747, 8), (const, 0x0, 8) | inferred |
| 462 | 0x4d3428 | (unique, 0x10000987, 8) = ptrsub((unique, 0x10000897, 8), (const, 0x8, 8)) | (unique, 0x10000987, 8) | (unique, 0x10000897, 8), (const, 0x8, 8) | inferred |
| 463 | 0x4d3428 | (unique, 0x100009d7, 8) = ptrsub((unique, 0x10000987, 8), (const, 0x0, 8)) | (unique, 0x100009d7, 8) | (unique, 0x10000987, 8), (const, 0x0, 8) | inferred |
| 464 | 0x4d3428 | (unique, 0x10000a0f, 8) = ptrsub((unique, 0x100009d7, 8), (const, 0x0, 8)) | (unique, 0x10000a0f, 8) | (unique, 0x100009d7, 8), (const, 0x0, 8) | inferred |
| 465 | 0x4d3428 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a0f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a0f, 8), (const, 0x8, 8) | inferred |
| 466 | 0x4d342c | *((unique, 0xc000, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4) | exact |
| 467 | 0x4d342c | (ram, 0xa825b0, 4) = indirect((ram, 0xa825b0, 4), (const, 0x691, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4), (const, 0x691, 4) | inferred |
| 468 | 0x4d342c | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x691, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x691, 4) | inferred |
| 469 | 0x4d342c | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x691, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x691, 4) | inferred |
| 470 | 0x4d342c | (ram, 0xa82574, 4) = indirect((ram, 0xa82574, 4), (const, 0x691, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (const, 0x691, 4) | inferred |
| 471 | 0x4d342c | (ram, 0xa82578, 4) = indirect((ram, 0xa82578, 4), (const, 0x691, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (const, 0x691, 4) | inferred |
| 472 | 0x4d342c | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x691, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x691, 4) | inferred |
| 473 | 0x4d342c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x691, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x691, 4) | inferred |
| 474 | 0x4d342c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c8, 8) | inferred |
| 475 | 0x4d3430 | *((unique, 0xc000, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4) | exact |
| 476 | 0x4d3430 | (ram, 0xa825b0, 4) = indirect((ram, 0xa825b0, 4), (const, 0x693, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4), (const, 0x693, 4) | inferred |
| 477 | 0x4d3430 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x693, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x693, 4) | inferred |
| 478 | 0x4d3430 | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x693, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x693, 4) | inferred |
| 479 | 0x4d3430 | (ram, 0xa82574, 4) = indirect((ram, 0xa82574, 4), (const, 0x693, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (const, 0x693, 4) | inferred |
| 480 | 0x4d3430 | (ram, 0xa82578, 4) = indirect((ram, 0xa82578, 4), (const, 0x693, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (const, 0x693, 4) | inferred |
| 481 | 0x4d3430 | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x693, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x693, 4) | inferred |
| 482 | 0x4d3430 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x693, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x693, 4) | inferred |
| 483 | 0x4d3430 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c4, 8) | inferred |
| 484 | 0x4d3434 | *((unique, 0xc000, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4) | exact |
| 485 | 0x4d3434 | (ram, 0xa825b0, 4) = indirect((ram, 0xa825b0, 4), (const, 0x689, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4), (const, 0x689, 4) | inferred |
| 486 | 0x4d3434 | (ram, 0xa825b0, 4) = phi((ram, 0xa825b0, 4), (ram, 0xa825b0, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4), (ram, 0xa825b0, 4) | inferred |
| 487 | 0x4d3434 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x689, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x689, 4) | inferred |
| 488 | 0x4d3434 | (ram, 0xa82520, 4) = phi((ram, 0xa82520, 4), (ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (ram, 0xa82520, 4) | inferred |
| 489 | 0x4d3434 | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x689, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x689, 4) | inferred |
| 490 | 0x4d3434 | (ram, 0xa82528, 4) = phi((ram, 0xa82528, 4), (ram, 0xa82528, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (ram, 0xa82528, 4) | inferred |
| 491 | 0x4d3434 | (ram, 0xa82574, 4) = indirect((ram, 0xa82574, 4), (const, 0x689, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (const, 0x689, 4) | inferred |
| 492 | 0x4d3434 | (ram, 0xa82574, 4) = phi((ram, 0xa82574, 4), (ram, 0xa82574, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (ram, 0xa82574, 4) | inferred |
| 493 | 0x4d3434 | (ram, 0xa82578, 4) = indirect((ram, 0xa82578, 4), (const, 0x689, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (const, 0x689, 4) | inferred |
| 494 | 0x4d3434 | (ram, 0xa82578, 4) = phi((ram, 0xa82578, 4), (ram, 0xa82578, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (ram, 0xa82578, 4) | inferred |
| 495 | 0x4d3434 | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x689, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x689, 4) | inferred |
| 496 | 0x4d3434 | (ram, 0xa8257c, 4) = phi((ram, 0xa8257c, 4), (ram, 0xa8257c, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (ram, 0xa8257c, 4) | inferred |
| 497 | 0x4d3434 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x689, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x689, 4) | inferred |
| 498 | 0x4d3434 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 499 | 0x4d3434 | (unique, 0x10000527, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000527, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -228 | local_e4 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -212 | local_d4 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 41 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x4d3078\n0x4d30dc"]
    BB1["Block 1\n0x4d30e0\n0x4d30fc"]
    BB2["Block 2\n0x4d3100\n0x4d3114"]
    BB3["Block 3\n0x4d3174\n0x4d3194"]
    BB4["Block 4\n0x4d3198\n0x4d31d8"]
    BB5["Block 5\n0x4d31dc\n0x4d3240"]
    BB6["Block 6\n0x4d3244\n0x4d3290"]
    BB7["Block 7\n0x4d3294\n0x4d32f0"]
    BB8["Block 8\n0x4d32f4\n0x4d330c"]
    BB9["Block 9\n0x4d3310\n0x4d3314"]
    BB10["Block 10\n0x4d3318\n0x4d331c"]
    BB11["Block 11\n0x4d331c\n0x4d331c"]
    BB12["Block 12\n0x4d331c\n0x4d333c"]
    BB13["Block 13\n0x4d3354\n0x4d33f0"]
    BB14["Block 14\n0x4d3424\n0x4d3430"]
    BB15["Block 15\n0x4d33f4\n0x4d3414"]
    BB16["Block 16\n0x4d3434\n0x4d3434"]
    BB17["Block 17\n0x4d3418\n0x4d3420"]
    BB18["Block 18\n0x4d3438\n0x4d350c"]
    BB19["Block 19\n0x4d3558\n0x4d3568"]
    BB20["Block 20\n0x4d3540\n0x4d3554"]
    BB21["Block 21\n0x4d3528\n0x4d353c"]
    BB22["Block 22\n0x4d3510\n0x4d3524"]
    BB23["Block 23\n0x4d356c\n0x4d3570"]
    BB24["Block 24\n0x4d3574\n0x4d3640"]
    BB25["Block 25\n0x4d3340\n0x4d3348"]
    BB26["Block 26\n0x4d3644\n0x4d364c"]
    BB27["Block 27\n0x4d3650\n0x4d3664"]
    BB28["Block 28\n0x4d3668\n0x4d36ec"]
    BB29["Block 29\n0x4d36f0\n0x4d36fc"]
    BB30["Block 30\n0x4d3700\n0x4d370c"]
    BB31["Block 31\n0x4d3710\n0x4d37ac"]
    BB32["Block 32\n0x4d37b0\n0x4d37b8"]
    BB33["Block 33\n0x4d37bc\n0x4d3840"]
    BB34["Block 34\n0x4d3840\n0x4d3840"]
    BB35["Block 35\n0x4d3144\n0x4d3868"]
    BB36["Block 36\n0x4d3140\n0x4d3170"]
    BB37["Block 37\n0x4d3140\n0x4d3170"]
    BB38["Block 38\n0x4d3140\n0x4d3170"]
    BB39["Block 39\n0x4d3118\n0x4d3120"]
    BB40["Block 40\n0x4d3124\n0x4d3170"]
    BB0 -->|"branch false"| BB40
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB39
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB38
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB38
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB38
    BB6 -->|"branch false"| BB27
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB26
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB25
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"switch case"| BB22
    BB18 -->|"switch case"| BB21
    BB18 -->|"switch case"| BB20
    BB18 -->|"switch case"| BB19
    BB18 -->|"switch case"| BB24
    BB19 -->|"fallthrough"| BB23
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB10
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB8
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB28
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d3078 | 0x4d30dc | 0 | 2 |
| 1 | 0x4d30e0 | 0x4d30fc | 1 | 1 |
| 2 | 0x4d3100 | 0x4d3114 | 2 | 2 |
| 3 | 0x4d3174 | 0x4d3194 | 1 | 2 |
| 4 | 0x4d3198 | 0x4d31d8 | 1 | 2 |
| 5 | 0x4d31dc | 0x4d3240 | 1 | 2 |
| 6 | 0x4d3244 | 0x4d3290 | 1 | 2 |
| 7 | 0x4d3294 | 0x4d32f0 | 1 | 1 |
| 8 | 0x4d32f4 | 0x4d330c | 2 | 2 |
| 9 | 0x4d3310 | 0x4d3314 | 1 | 1 |
| 10 | 0x4d3318 | 0x4d331c | 2 | 2 |
| 11 | 0x4d331c | 0x4d331c | 1 | 1 |
| 12 | 0x4d331c | 0x4d333c | 2 | 2 |
| 13 | 0x4d3354 | 0x4d33f0 | 1 | 2 |
| 14 | 0x4d3424 | 0x4d3430 | 1 | 1 |
| 15 | 0x4d33f4 | 0x4d3414 | 1 | 2 |
| 16 | 0x4d3434 | 0x4d3434 | 2 | 1 |
| 17 | 0x4d3418 | 0x4d3420 | 1 | 1 |
| 18 | 0x4d3438 | 0x4d350c | 2 | 5 |
| 19 | 0x4d3558 | 0x4d3568 | 1 | 1 |
| 20 | 0x4d3540 | 0x4d3554 | 1 | 1 |
| 21 | 0x4d3528 | 0x4d353c | 1 | 1 |
| 22 | 0x4d3510 | 0x4d3524 | 1 | 1 |
| 23 | 0x4d356c | 0x4d3570 | 4 | 1 |
| 24 | 0x4d3574 | 0x4d3640 | 2 | 1 |
| 25 | 0x4d3340 | 0x4d3348 | 1 | 2 |
| 26 | 0x4d3644 | 0x4d364c | 3 | 2 |
| 27 | 0x4d3650 | 0x4d3664 | 2 | 1 |
| 28 | 0x4d3668 | 0x4d36ec | 2 | 2 |
| 29 | 0x4d36f0 | 0x4d36fc | 1 | 2 |
| 30 | 0x4d3700 | 0x4d370c | 1 | 2 |
| 31 | 0x4d3710 | 0x4d37ac | 1 | 1 |
| 32 | 0x4d37b0 | 0x4d37b8 | 4 | 2 |
| 33 | 0x4d37bc | 0x4d3840 | 1 | 2 |
| 34 | 0x4d3840 | 0x4d3840 | 1 | 1 |
| 35 | 0x4d3144 | 0x4d3868 | 2 | 0 |
| 36 | 0x4d3140 | 0x4d3170 | 1 | 0 |
| 37 | 0x4d3140 | 0x4d3170 | 1 | 0 |
| 38 | 0x4d3140 | 0x4d3170 | 1 | 0 |
| 39 | 0x4d3118 | 0x4d3120 | 1 | 2 |
| 40 | 0x4d3124 | 0x4d3170 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 39 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x4d3078\n0x4d30df"]
    BB1["Block 1\n0x4d30e0\n0x4d30ff"]
    BB2["Block 2\n0x4d3100\n0x4d3117"]
    BB3["Block 3\n0x4d3118\n0x4d3123"]
    BB4["Block 4\n0x4d3124\n0x4d313f"]
    BB5["Block 5\n0x4d3140\n0x4d3143"]
    BB6["Block 6\n0x4d3144\n0x4d3173"]
    BB7["Block 7\n0x4d3174\n0x4d3197"]
    BB8["Block 8\n0x4d3198\n0x4d31db"]
    BB9["Block 9\n0x4d31dc\n0x4d3243"]
    BB10["Block 10\n0x4d3244\n0x4d3293"]
    BB11["Block 11\n0x4d3294\n0x4d32f3"]
    BB12["Block 12\n0x4d32f4\n0x4d330f"]
    BB13["Block 13\n0x4d3310\n0x4d3317"]
    BB14["Block 14\n0x4d3318\n0x4d333f"]
    BB15["Block 15\n0x4d3340\n0x4d334b"]
    BB16["Block 16\n0x4d334c\n0x4d3353"]
    BB17["Block 17\n0x4d3354\n0x4d33f3"]
    BB18["Block 18\n0x4d33f4\n0x4d3417"]
    BB19["Block 19\n0x4d3418\n0x4d3423"]
    BB20["Block 20\n0x4d3424\n0x4d3433"]
    BB21["Block 21\n0x4d3434\n0x4d3437"]
    BB22["Block 22\n0x4d3438\n0x4d34fb"]
    BB23["Block 23\n0x4d34fc\n0x4d350b"]
    BB24["Block 24\n0x4d350c\n0x4d350f"]
    BB25["Block 25\n0x4d3510\n0x4d3527"]
    BB26["Block 26\n0x4d3528\n0x4d353f"]
    BB27["Block 27\n0x4d3540\n0x4d3557"]
    BB28["Block 28\n0x4d3558\n0x4d356b"]
    BB29["Block 29\n0x4d356c\n0x4d3573"]
    BB30["Block 30\n0x4d3574\n0x4d3643"]
    BB31["Block 31\n0x4d3644\n0x4d364f"]
    BB32["Block 32\n0x4d3650\n0x4d3667"]
    BB33["Block 33\n0x4d3668\n0x4d36ef"]
    BB34["Block 34\n0x4d36f0\n0x4d36ff"]
    BB35["Block 35\n0x4d3700\n0x4d370f"]
    BB36["Block 36\n0x4d3710\n0x4d37af"]
    BB37["Block 37\n0x4d37b0\n0x4d37bb"]
    BB38["Block 38\n0x4d37bc\n0x4d386b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB5
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB5
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB5
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB32
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB31
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB14
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB31
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB30
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"COMPUTED JUMP"| BB25
    BB24 -->|"COMPUTED JUMP"| BB26
    BB24 -->|"COMPUTED JUMP"| BB27
    BB24 -->|"COMPUTED JUMP"| BB28
    BB25 -->|"UNCONDITIONAL JUMP"| BB29
    BB26 -->|"UNCONDITIONAL JUMP"| BB29
    BB27 -->|"UNCONDITIONAL JUMP"| BB29
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB12
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB37
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB33
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d3078 | 0x4d30df | 26 |
| 1 | 0x4d30e0 | 0x4d30ff | 8 |
| 2 | 0x4d3100 | 0x4d3117 | 6 |
| 3 | 0x4d3118 | 0x4d3123 | 3 |
| 4 | 0x4d3124 | 0x4d313f | 7 |
| 5 | 0x4d3140 | 0x4d3143 | 1 |
| 6 | 0x4d3144 | 0x4d3173 | 12 |
| 7 | 0x4d3174 | 0x4d3197 | 9 |
| 8 | 0x4d3198 | 0x4d31db | 17 |
| 9 | 0x4d31dc | 0x4d3243 | 26 |
| 10 | 0x4d3244 | 0x4d3293 | 20 |
| 11 | 0x4d3294 | 0x4d32f3 | 24 |
| 12 | 0x4d32f4 | 0x4d330f | 7 |
| 13 | 0x4d3310 | 0x4d3317 | 2 |
| 14 | 0x4d3318 | 0x4d333f | 10 |
| 15 | 0x4d3340 | 0x4d334b | 3 |
| 16 | 0x4d334c | 0x4d3353 | 2 |
| 17 | 0x4d3354 | 0x4d33f3 | 40 |
| 18 | 0x4d33f4 | 0x4d3417 | 9 |
| 19 | 0x4d3418 | 0x4d3423 | 3 |
| 20 | 0x4d3424 | 0x4d3433 | 4 |
| 21 | 0x4d3434 | 0x4d3437 | 1 |
| 22 | 0x4d3438 | 0x4d34fb | 49 |
| 23 | 0x4d34fc | 0x4d350b | 4 |
| 24 | 0x4d350c | 0x4d350f | 1 |
| 25 | 0x4d3510 | 0x4d3527 | 6 |
| 26 | 0x4d3528 | 0x4d353f | 6 |
| 27 | 0x4d3540 | 0x4d3557 | 6 |
| 28 | 0x4d3558 | 0x4d356b | 5 |
| 29 | 0x4d356c | 0x4d3573 | 2 |
| 30 | 0x4d3574 | 0x4d3643 | 52 |
| 31 | 0x4d3644 | 0x4d364f | 3 |
| 32 | 0x4d3650 | 0x4d3667 | 6 |
| 33 | 0x4d3668 | 0x4d36ef | 34 |
| 34 | 0x4d36f0 | 0x4d36ff | 4 |
| 35 | 0x4d3700 | 0x4d370f | 4 |
| 36 | 0x4d3710 | 0x4d37af | 40 |
| 37 | 0x4d37b0 | 0x4d37bb | 3 |
| 38 | 0x4d37bc | 0x4d386b | 44 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 8 | 9 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 13 | 16 |
| 15 | 17 |
| 13 | 18 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 18 | 22 |
| 18 | 23 |
| 18 | 24 |
| 12 | 25 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 28 | 32 |
| 32 | 33 |
| 33 | 34 |
| 33 | 35 |
| 3 | 38 |
| 2 | 39 |
| 0 | 40 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 18 | — | 5 | 0..4 | 22, 21, 20, 19, 24 | out_edges=5 |
| indirect_branch | 18 | 0x4d350c | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Ferocity | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31b830, 8) |
| call_arg | callee: (ram, 0x31ed20, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31eda0, 8) |
| call_arg | callee: (ram, 0x322f20, 8) |
| call_arg | callee: (ram, 0x32b250, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328890, 8) |
| global_write | addr: (unique, 0x1000086f, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x322d90, 8) |
| call_arg | callee: (ram, 0x32b1e0, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateDefendingGroup["CreateDefendingGroup"]
    Update_caller["Update"]
    Update_caller --> CreateDefendingGroup
    RequestModel_callee["RequestModel"]
    CreateDefendingGroup -->|"call"| RequestModel_callee
    AreNodesLoadedForArea_callee["AreNodesLoadedForArea"]
    CreateDefendingGroup -->|"call"| AreNodesLoadedForArea_callee
    FindNodeClosestToCoors_callee["FindNodeClosestToCoors"]
    CreateDefendingGroup -->|"call"| FindNodeClosestToCoors_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    CreateDefendingGroup -->|"call"| FindPlayerCoors_callee
    rand_callee["rand"]
    CreateDefendingGroup -->|"call"| rand_callee
    sinf_callee["sinf"]
    CreateDefendingGroup -->|"call"| sinf_callee
    rand_callee["rand"]
    CreateDefendingGroup -->|"call"| rand_callee
    cosf_callee["cosf"]
    CreateDefendingGroup -->|"call"| cosf_callee
    FindGroundZFor3DCoord_callee["FindGroundZFor3DCoord"]
    CreateDefendingGroup -->|"call"| FindGroundZFor3DCoord_callee
    operator_new_callee["operator_new"]
    CreateDefendingGroup -->|"call"| operator_new_callee
    CCivilianPed_callee["CCivilianPed"]
    CreateDefendingGroup -->|"call"| CCivilianPed_callee
    SetRotateZOnly_callee["SetRotateZOnly"]
    CreateDefendingGroup -->|"call"| SetRotateZOnly_callee
    SetCharCreatedBy_callee["SetCharCreatedBy"]
    CreateDefendingGroup -->|"call"| SetCharCreatedBy_callee
    Add_callee["Add"]
    CreateDefendingGroup -->|"call"| Add_callee
    operator_new_callee["operator_new"]
    CreateDefendingGroup -->|"call"| operator_new_callee
    FindPlayerPed_callee["FindPlayerPed"]
    CreateDefendingGroup -->|"call"| FindPlayerPed_callee
    CTaskComplexKillPedOnFoot_callee["CTaskComplexKillPedOnFoot"]
    CreateDefendingGroup -->|"call"| CTaskComplexKillPedOnFoot_callee
    CEventScriptCommand_callee["CEventScriptCommand"]
    CreateDefendingGroup -->|"call"| CEventScriptCommand_callee
    Add_callee["Add"]
    CreateDefendingGroup -->|"call"| Add_callee
    GetPedFlag_callee["GetPedFlag"]
    CreateDefendingGroup -->|"call"| GetPedFlag_callee
    SetAsAcquaintance_callee["SetAsAcquaintance"]
    CreateDefendingGroup -->|"call"| SetAsAcquaintance_callee
    GiveDelayedWeapon_callee["GiveDelayedWeapon"]
    CreateDefendingGroup -->|"call"| GiveDelayedWeapon_callee
    GiveDelayedWeapon_callee["GiveDelayedWeapon"]
    CreateDefendingGroup -->|"call"| GiveDelayedWeapon_callee
    GiveDelayedWeapon_callee["GiveDelayedWeapon"]
    CreateDefendingGroup -->|"call"| GiveDelayedWeapon_callee
    GiveDelayedWeapon_callee["GiveDelayedWeapon"]
    CreateDefendingGroup -->|"call"| GiveDelayedWeapon_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    CreateDefendingGroup -->|"call"| SetCurrentWeapon_callee
    SetEntityBlip_callee["SetEntityBlip"]
    CreateDefendingGroup -->|"call"| SetEntityBlip_callee
    ChangeBlipScale_callee["ChangeBlipScale"]
    CreateDefendingGroup -->|"call"| ChangeBlipScale_callee
    ChangeBlipColour_callee["ChangeBlipColour"]
    CreateDefendingGroup -->|"call"| ChangeBlipColour_callee
    _CEventScriptCommand_callee["~CEventScriptCommand"]
    CreateDefendingGroup -->|"call"| _CEventScriptCommand_callee
    FindNthNodeClosestToCoors_callee["FindNthNodeClosestToCoors"]
    CreateDefendingGroup -->|"call"| FindNthNodeClosestToCoors_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    CreateDefendingGroup -->|"call"| FindPlayerCoors_callee
    PickGangCar_callee["PickGangCar"]
    CreateDefendingGroup -->|"call"| PickGangCar_callee
    Normalise_callee["Normalise"]
    CreateDefendingGroup -->|"call"| Normalise_callee
    CreateCarForScript_callee["CreateCarForScript"]
    CreateDefendingGroup -->|"call"| CreateCarForScript_callee
    PlaceOnRoadProperly_callee["PlaceOnRoadProperly"]
    CreateDefendingGroup -->|"call"| PlaceOnRoadProperly_callee
    SetVehicleCreatedBy_callee["SetVehicleCreatedBy"]
    CreateDefendingGroup -->|"call"| SetVehicleCreatedBy_callee
    rand_callee["rand"]
    CreateDefendingGroup -->|"call"| rand_callee
    rand_callee["rand"]
    CreateDefendingGroup -->|"call"| rand_callee
    FindGroundZFor3DCoord_callee["FindGroundZFor3DCoord"]
    CreateDefendingGroup -->|"call"| FindGroundZFor3DCoord_callee
    rand_callee["rand"]
    CreateDefendingGroup -->|"call"| rand_callee
    GenerateNewOne_callee["GenerateNewOne"]
    CreateDefendingGroup -->|"call"| GenerateNewOne_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CGangWars` | `0x4d0fa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4d313c` | No | Yes | RequestModel |
| `AreNodesLoadedForArea` | `CPathFind` | `0x31b830` | `0x4d3190` | No | Yes | AreNodesLoadedForArea |
| `FindNodeClosestToCoors` | `CPathFind` | `0x31ed20` | `0x4d31cc` | No | Yes | FindNodeClosestToCoors |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4d321c` | No | Yes | FindPlayerCoors |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4d3358` | No | Yes | rand |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x4d3388` | No | Yes | sinf |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4d3390` | No | Yes | rand |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x4d33a4` | No | Yes | cosf |
| `FindGroundZFor3DCoord` | `CWorld` | `0x31eda0` | `0x4d33c4` | No | Yes | FindGroundZFor3DCoord |
| `operator_new` | `CPed` | `0x322f20` | `0x4d33d4` | No | Yes | operator_new |
| `CCivilianPed` | `CCivilianPed` | `0x32b250` | `0x4d33e8` | No | Yes | CCivilianPed |
| `SetRotateZOnly` | `CMatrix` | `0x328890` | `0x4d341c` | No | Yes | SetRotateZOnly |
| `SetCharCreatedBy` | `CPed` | `0x322d90` | `0x4d3440` | No | Yes | SetCharCreatedBy |
| `Add` | `CWorld` | `0x32b1e0` | `0x4d3448` | No | Yes | Add |
| `operator_new` | `CTask` | `0x32c460` | `0x4d3450` | No | Yes | operator_new |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4d345c` | No | Yes | FindPlayerPed |
| `CTaskComplexKillPedOnFoot` | `CTaskComplexKillPedOnFoot` | `0x328040` | `0x4d347c` | No | Yes | CTaskComplexKillPedOnFoot |
| `CEventScriptCommand` | `CEventScriptCommand` | `0x319b90` | `0x4d3490` | No | Yes | CEventScriptCommand |
| `Add` | `CEventGroup` | `0x3196e0` | `0x4d34a4` | No | Yes | Add |
| `GetPedFlag` | `CPedType` | `0x331680` | `0x4d34cc` | No | Yes | GetPedFlag |
| `SetAsAcquaintance` | `CAcquaintance` | `0x331300` | `0x4d34dc` | No | Yes | SetAsAcquaintance |
| `GiveDelayedWeapon` | `CPed` | `0x324140` | `0x4d351c` | No | Yes | GiveDelayedWeapon |
| `GiveDelayedWeapon` | `CPed` | `0x324140` | `0x4d3534` | No | Yes | GiveDelayedWeapon |
| `GiveDelayedWeapon` | `CPed` | `0x324140` | `0x4d354c` | No | Yes | GiveDelayedWeapon |
| `GiveDelayedWeapon` | `CPed` | `0x324140` | `0x4d3564` | No | Yes | GiveDelayedWeapon |
| `SetCurrentWeapon` | `CPed` | `0x320d90` | `0x4d3570` | No | Yes | SetCurrentWeapon |
| `SetEntityBlip` | `CRadar` | `0x31cde0` | `0x4d3604` | No | Yes | SetEntityBlip |
| `ChangeBlipScale` | `CRadar` | `0x32ce80` | `0x4d3610` | No | Yes | ChangeBlipScale |
| `ChangeBlipColour` | `CRadar` | `0x32d820` | `0x4d361c` | No | Yes | ChangeBlipColour |
| `~CEventScriptCommand` | `CEventScriptCommand` | `0x32bae0` | `0x4d3624` | No | Yes | ~CEventScriptCommand |
| `FindNthNodeClosestToCoors` | `CPathFind` | `0x31b040` | `0x4d3694` | No | Yes | FindNthNodeClosestToCoors |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4d36d0` | No | Yes | FindPlayerCoors |
| `PickGangCar` | `CPopulation` | `0x32ebe0` | `0x4d36f4` | No | Yes | PickGangCar |
| `Normalise` | `CVector` | `0x32b8a0` | `0x4d3734` | No | Yes | Normalise |
| `CreateCarForScript` | `CCarCtrl` | `0x31b870` | `0x4d374c` | No | Yes | CreateCarForScript |
| `PlaceOnRoadProperly` | `CAutomobile` | `0x32f7f0` | `0x4d3784` | No | Yes | PlaceOnRoadProperly |
| `SetVehicleCreatedBy` | `CVehicle` | `0x31d660` | `0x4d37a0` | No | Yes | SetVehicleCreatedBy |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4d37bc` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4d37e0` | No | Yes | rand |
| `FindGroundZFor3DCoord` | `CWorld` | `0x31eda0` | `0x4d3814` | No | Yes | FindGroundZFor3DCoord |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4d3820` | No | Yes | rand |
| `GenerateNewOne` | `CPickups` | `0x32e390` | `0x4d3860` | No | Yes | GenerateNewOne |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871e68` | — | — | INDIRECTION | No | Yes |
| `0x8b59b0` | — | — | DATA | No | Yes |
| `0x4d1894` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CGangWars`

```mermaid
classDiagram
    class CGangWars {
        undefined ?
        GangWarFightingGoingOn()
        TellStreamingWhichGangsAreNeeded()
        AddKillToProvocation()
        GangWarGoingOn()
        Load()
    }
    note "No inheritance relations found"
```

