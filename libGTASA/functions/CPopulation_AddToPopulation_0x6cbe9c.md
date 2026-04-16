_Part 1 of 2_ | [Next part](CPopulation_AddToPopulation_0x6cbe9c_2.md)

---

# Function: `AddToPopulation`

> **Qualified Name:** `CPopulation::AddToPopulation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6cbe9c` |
| **Signature** | `bool AddToPopulation(float fMinRad, float fMaxRad, float fMinRadClose, float fMaxRadClose)` |
| **Return Type** | `bool` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1082 |
| **Body Range** | `0x6cbe9c` .. `0x6ccf83` |

## Function Metadata

**Comment:**

Population.cpp:1206
DWARF DIE: e2d450
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6cbe9c
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: bool AddToPopulation(float fMinRad, float fMaxRad, float fMinRadClose, float fMaxRadClose)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DontCreateCivilians @ 0x325d30 | CGangWars
 * CALLEE: FindPlayerCentreOfWorld @ 0x32dae0 | (global)
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: ? @ (const, 0xae, 4) | (global)
 * CALLEE: GangWarFightingGoingOn @ 0x31b1a0 | CGangWars
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: LaRiotsActiveHere @ 0x330c50 | CGameLogic
 * CALLEE: FrenzyOnGoing @ 0x31efe0 | CDarkel
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: FewerPeds @ 0x31ca90 | CCullZones
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: GeneratePedCreationCoors @ 0x32b120 | CPathFind
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: TakeWidthIntoAccountForCoors @ 0x31bd50 | CPathFind
 * CALLEE: PlaceGroup @ 0x329af0 | CPedGroupPlacer
 * CALLEE: FindNewPedType @ 0x329200 | CPopCycle
 * CALLEE: ChooseCivilianCoupleOccupations @ 0x6ce410 | CPopulation
 * CALLEE: PlaceCouple @ 0x6ce570 | CPopulation
 * CALLEE: PedCreationDistMultiplier @ 0x6ccf84 | CPopulation
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: IsPositionClearForPed @ 0x330450 | CPedPlacement
 * CALLEE: FindGroundZFor3DCoord @ 0x31eda0 | CWorld
 * CALLEE: IsSphereVisible @ 0x326280 | CCamera
 * CALLEE: ProcessVerticalLine @ 0x31fe60 | CWorld
 * CALLEE: IsSkateable @ 0x31efc0 | SurfaceInfos_c
 * CALLEE: AddPed @ 0x6ceb40 | CPopulation
 * CALLEE: IsBeach @ 0x32ee90 | SurfaceInfos_c
 * CALLEE: CanSunbathe @ 0x31d3b0 | CTaskComplexSunbathe
 * CALLEE: SetRotateZOnly @ 0x328890 | CMatrix
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexWander @ 0x32d3a0 | CTaskComplexWander
 * CALLEE: SetTask @ 0x324b30 | CTaskManager
 * TYPE: CObject * | CObject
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
 * TYPE: undefined8 | undefined8
 * TYPE: bool[4] | bool[4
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
 * TYPE: undefined1[8] | undefined1[8
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
 * TYPE: ePedType | ePedType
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
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: CWanted * | CWanted
 * TYPE: CTaskComplexSunbathe * | CTaskComplexSunbathe
 * TYPE: CTaskSimpleHoldEntity * | CTaskSimpleHoldEntity
 * TYPE: CTaskComplexWander * | CTaskComplexWander
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CVehicle * | CVehicle
 * TYPE: CVector * | CVector
 * TYPE: int | int
 * TYPE: eWeaponType | eWeaponType
 * TYPE: bool | bool
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Population.cpp:1206
   DWARF DIE: e2d450
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CPopulation::AddToPopulation(float fMinRad,float fMaxRad,float fMinRadClose,float fMaxRadClose)

{
  bool bVar1;
  RwMatrix *pMatrix;
  CNodeAddress CVar2;
  uint8 *puVar3;
  CSimpleTransform *pCVar4;
  byte bVar5;
  CNodeAddress Node1;
  uint8 uVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  UInt8 UVar10;
  bool8 bVar11;
  bool bVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  eWeaponType WeaponType;
  int iVar16;
  int iVar17;
  uint uVar18;
  CVector *pCVar19;
  CVehicle *pCVar20;
  CWeaponInfo *pCVar21;
  CPed *ped;
  CTaskComplexWander *pCVar22;
  CObject *this;
  CTaskSimpleHoldEntity *this_00;
  CTaskComplexSunbathe *this_01;
  CWanted *pCVar23;
  CPlayerPed *pCVar24;
  CMatrix *pCVar25;
  CPed *pCVar26;
  RwObject *pRVar27;
  CPedIntelligence *pCVar28;
  long lVar29;
  uint8 *puVar30;
  StorageType *pauVar31;
  ulong uVar32;
  uint iFemaleOccupation;
  CMatrix *pCVar33;
  CPed *pCVar34;
  float fVar35;
  float fVar36;
  undefined8 uVar37;
  float fVar38;
  float fVar39;
  CVector CVar40;
  CObject *local_1a0;
  float local_160;
  undefined1[16] local_140;
  CVector local_128;
  CEntity *pCStack_118;
  undefined1[8] local_110 [8];
  CPed *local_108;
  bool local_100 [4];
  float fStack_fc;
  CNodeAddress local_f8;
  CNodeAddress local_f4;
  CVector local_f0;
  uint local_e0;
  uint local_dc;
  UInt32 local_d8;
  ePedType local_d4;
  CColPoint local_d0;
  
                    /* Unresolved local var: Int32 PlayerForGeneration@[???]
                       Unresolved local var: float lookAhead@[???]
                       Unresolved local var: Int32 NewPedMaleOccupation@[???]
                       Unresolved local var: Int32 NewPedFemaleOccupation@[???]
                       Unresolved local var: bool bMoreCopsNeeded@[???]
                       Unresolved local var: bool bMorePedsNeeded@[???]
                       Unresolved local var: bool bIsSecurityGuard@[???]
                       Unresolved local var: float MaxNumPeds@[???]
                       Unresolved local var: ePedType NewPedType@[???]
                       Unresolved local var: Int32 NewPedOccupation@[???]
                       Unresolved local var: float fFraction@[???]
                       Unresolved local var: CVector vecResult@[???]
                       Unresolved local var: Int32 NumPedsInGroup@[???]
                       Unresolved local var: CPed * pFirstPed@[???]
                       Unresolved local var: Int32 PedInGroup@[???]
                       Unresolved local var: bool FoundGround@[???]
                       Unresolved local var: float GroundZ@[???]
                       Unresolved local var: CPed * pThisPed@[???]
                       Unresolved local var: CVector PlayerPos@[???]
                       Unresolved local var: bool bResult@[???]
                       Unresolved local var: CNodeAddress FromNode@[???]
                       Unresolved local var: CNodeAddress ToNode@[???]
                       Unresolved local var: float RandomFraction@[???]
                       Unresolved local var: UInt8 MaxCopsInPursuit@[???]
                       Unresolved local var: CPlayerInfo * pPlayer@[???]
                       Unresolved local var: CVector vecPedSpawnOrigin@[???]
                       Unresolved local var: CVector vecPedSpawnLookahead@[???] */
  local_e0 = 0xffffffff;
  local_dc = 0xffffffff;
  uVar32 = (ulong)CWorld::PlayerInFocus;
  local_f4.Region = 0xffff;
  local_f8.Region = 0xffff;
  bVar7 = CGangWars::DontCreateCivilians();
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
  if (CCheat::m_aCheatsActive[0x52] != '\0') {
    return false;
  }
  if (bVar7) {
    return false;
  }
  pCVar19 = FindPlayerCentreOfWorld((uint)CWorld::PlayerInFocus);
  local_140._0_4_ = (pCVar19->super_RwV3d).x;
  local_140._4_4_ = (pCVar19->super_RwV3d).y;
  fVar38 = (pCVar19->super_RwV3d).z;
  AddToPopulation::iter = AddToPopulation::iter + 1;
  if (((AddToPopulation::iter & 1U) == 0) &&
     (pCVar20 = FindPlayerVehicle(-1,false), pCVar20 != (CVehicle *)0x0)) {
    pCVar20 = FindPlayerVehicle(-1,false);
    fVar35 = (pCVar20->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    pCVar20 = FindPlayerVehicle(-1,false);
    uVar37 = NEON_fmov(0x3fc00000,4);
    local_140 = CONCAT44((float)local_140._4_4_ +
                         (float)((ulong)uVar37 >> 0x20) *
                         (pCVar20->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
                         (float)(undefined4)local_140 + (float)uVar37 * fVar35);
  }
                    /* Begin: inline CWanted * GetPlayerWanted(CPed * this) */
  pCVar23 = (((CWorld::Players[uVar32].pPed)->super_CPed).m_pPlayerData)->m_Wanted;
                    /* Begin: inline CWanted * GetPlayerWanted(CPed * this) */
  if ((((((int)pCVar23->m_WantedLevel < 3) ||
        ((int)(uint)pCVar23->m_nMaxCopsInPursuit <= ms_nNumCop)) ||
       (bVar7 = CGangWars::GangWarFightingGoingOn(), bVar7)) ||
      (pCVar24 = CWorld::Players[uVar32].pPed,
      ((pCVar24->super_CPed).m_nPedFlags.field_0x1 & 1) != 0)) ||
     (((CCarCtrl::NumLawEnforcerCars <
        (int)(uint)((pCVar24->super_CPed).m_pPlayerData)->m_Wanted->m_nMaxCopCarsInPursuit &&
       (fVar35 = (float)NEON_ucvtf((uint)CWorld::Players[uVar32].CarDensityForCurrentZone),
       (float)CCarCtrl::NumRandomCars < CCarCtrl::CarDensityMultiplier * fVar35)) &&
      (CCarCtrl::NumLawEnforcerCars + CCarCtrl::NumRandomCars + CCarCtrl::NumMissionCars +
       CCarCtrl::NumParkedCars + CCarCtrl::NumAmbulancesOnDuty + CCarCtrl::NumFireTrucksOnDuty <
       CCarCtrl::MaxNumberOfCarsInUse)))) {
    bVar7 = false;
  }
  else {
    fVar35 = PedCreationDistMultiplier();
    fMinRad = fVar35 * 42.5;
    fVar35 = PedCreationDistMultiplier();
    bVar7 = true;
    fMaxRad = fVar35 * 50.5;
  }
  bVar8 = CGameLogic::LaRiotsActiveHere();
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: float Mult@[???]
                       Begin: inline int32 Get(MobileSetting setting) */
  bVar1 = PedDensityMultiplier <= 0.1;
  bVar12 = 0 < ms_nNumCop;
  MaxNumberOfPedsInUse = 0x11;
  if (2 < MobileSettings::settings[0].value) {
    MaxNumberOfPedsInUse = 0x19;
  }
  fVar39 = (float)MaxNumberOfPedsInUse;
  CDarkel::FrenzyOnGoing();
  fVar35 = PedDensityMultiplier;
  fVar39 = (float)NEON_fminnm(CPopCycle::m_NumDealers_Peds + CPopCycle::m_NumGangs_Peds +
                              CPopCycle::m_NumCops_Peds + CPopCycle::m_NumOther_Peds,fVar39);
  if (CGame::currArea != AREA_MAIN_MAP) {
    fVar39 = (float)NumberOfPedsInUseInterior;
  }
                    /* Begin: inline float FindPedDensityMultiplierCullZone(void) */
  bVar9 = CCullZones::FewerPeds();
  fVar36 = 0.6;
  if (!bVar9) {
    fVar36 = 1.0;
  }
  fVar39 = fVar39 * fVar35 * fVar36;
  if (m_bIsHospital != false) {
    fVar39 = fVar39 * 0.42;
  }
  bVar9 = (float)ms_nTotalPeds < fVar39;
  if ((!bVar7 && ((!bVar8 || bVar1) || bVar12)) && (fVar39 <= (float)ms_nTotalPeds)) {
    return false;
  }
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: float fMinRClose@[???]
                       Unresolved local var: float fMaxRClose@[???]
                       Unresolved local var: float fMinR@[???]
                       Unresolved local var: float fMaxR@[???] */
  if (!bVar7 && ((!bVar8 || bVar1) || bVar12)) {
    bVar7 = 950.0 < fVar38;
    bVar7 = CPopCycle::FindNewPedType(&local_d4,(Int32 *)&local_d8,bVar7,bVar7);
    if (!bVar7) {
      return bVar9;
    }
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Begin: inline int32 GetRandomNumber(void) */
    if (((local_d4 | PEDTYPE_PLAYER2) != PEDTYPE_CIVFEMALE) ||
       (iVar15 = rand(), (float)iVar15 * 4.656613e-10 + 0.0 <= 0.9)) {
      iFemaleOccupation = 0xffffffff;
      uVar18 = 0xffffffff;
    }
    else {
      ChooseCivilianCoupleOccupations((Int32 *)&local_dc,(Int32 *)&local_e0);
      if (local_dc == 0xffffffff) {
        return bVar9;
      }
      if (local_e0 == 0xffffffff) {
        return bVar9;
      }
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      local_d4 = *(ePedType *)CModelInfo::ms_modelInfoPtrs[(int)local_dc][1].m_modelName;
      uVar18 = local_dc;
      iFemaleOccupation = local_e0;
    }
    if (0 < m_AllRandomPedsThisType) {
      local_d4 = m_AllRandomPedsThisType;
    }
    if (local_d4 - PEDTYPE_GANG1 < 10) {
                    /* Begin: inline int ComputeRandomisedGangSize(void) */
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar13 = rand();
      iVar15 = (int)((float)(uVar13 & 0xffff) * 1.5258789e-05 * 4.0) + 1;
    }
    else {
      iVar15 = 1;
    }
    if (local_d4 - PEDTYPE_GANG1 < 10) {
      bVar7 = false;
      fMinRad = fMinRad + 30.0;
      fMaxRad = fMaxRad + 30.0;
      fMinRadClose = fMinRadClose + 0.0;
      fMaxRadClose = fMaxRadClose + 0.0;
      goto LAB_006cc200;
    }
    if (local_d4 != PEDTYPE_COP) {
      bVar7 = false;
      goto LAB_006cc200;
    }
  }
  else {
    iVar15 = 1;
    uVar18 = 0xffffffff;
    iFemaleOccupation = 0xffffffff;
    local_d8 = 0;
    local_d4 = PEDTYPE_COP;
  }
  pCVar23 = FindPlayerWanted(-1);
  bVar7 = 0 < (int)pCVar23->m_WantedLevel;
LAB_006cc200:
  fVar38 = (float)((ulong)local_140 >> 0x20);
  UVar10 = CPathFind::GeneratePedCreationCoors
                     (&ThePaths,(float)local_140,fVar38,fMinRad,fMaxRad,fMinRadClose,fMaxRadClose,
                      &local_f0,&local_f4,&local_f8,&fStack_fc,bVar7,(CMatrix *)0x0);
  if (UVar10 != '\0') {
                    /* Begin: lexical_block_8_3 - Disjoint
                       Unresolved local var: Int32 Density@[???] */
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
    CVar2 = local_f4;
    if ((ThePaths.pNodes[(ulong)(uint)local_f8 & 0xffff][(uint)local_f8 >> 0x10].field_0x22 & 0xf)
        <= (ThePaths.pNodes[(ulong)(uint)local_f4 & 0xffff][(uint)local_f4 >> 0x10].field_0x22 & 0xf
           )) {
      CVar2 = local_f8;
    }
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
    bVar5 = ThePaths.pNodes[(ulong)(uint)CVar2 & 0xffff][(uint)CVar2 >> 0x10].field_0x22;
    uVar13 = rand();
    Node1 = local_f4;
    CVar2 = local_f8;
    if ((uVar13 & 0xf) <= (bVar5 & 0xf)) {
                    /* Begin: inline int32 GetRandomNumber(void) */
      iVar14 = rand();
      CPathFind::TakeWidthIntoAccountForCoors
                (&ThePaths,Node1,CVar2,(UInt16)iVar14,(float *)&local_f0,
                 (float *)((ulong)&local_f0 | 4));
      if (local_d4 - PEDTYPE_GANG1 < 10) {
                    /* Begin: inline void PlaceGangMembers(ePedType eGangPedType, int
                       iNoOfGangMembers, CVector * vCentrePos)
                       Unresolved local var: CPedGroupPlacer groupPlacer@[???] */
        CPedGroupPlacer::PlaceGroup((CPedGroupPlacer *)&local_d0,local_d4,iVar15,&local_f0,5);
      }
      else {
        if ((int)(iFemaleOccupation | uVar18) < 0) {
          local_160 = 1e+07;
          pCVar34 = (CPed *)0x0;
          iVar14 = 0;
LAB_006ccf78:
          if (iVar15 <= iVar14) {
            return bVar9;
          }
          if (local_d4 == PEDTYPE_COP) {
            if (local_d8 == 2) {
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
              if (CStreaming::ms_aInfoForModel[0x11d].m_status != '\x01') {
                return bVar9;
              }
              WeaponType = WEAPONTYPE_MICRO_UZI;
LAB_006cc61c:
              pCVar21 = CWeaponInfo::GetWeaponInfo(WeaponType,'\x01');
                    /* Begin: inline bool HasModelLoaded(int32 index) */
              iVar16 = pCVar21->m_modelId;
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
            }
            else {
              if (local_d8 != 5) {
                if (local_d8 != 4) goto LAB_006cc690;
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
                if (CStreaming::ms_aInfoForModel[0x11e].m_status != '\x01') {
                  return bVar9;
                }
                WeaponType = WEAPONTYPE_MP5;
                goto LAB_006cc61c;
              }
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
              if (CStreaming::ms_aInfoForModel[0x11f].m_status != '\x01') {
                return bVar9;
              }
              pCVar21 = CWeaponInfo::GetWeaponInfo(WEAPONTYPE_MP5,'\x01');
                    /* Begin: inline bool HasModelLoaded(int32 index) */
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
              if (CStreaming::ms_aInfoForModel[pCVar21->m_modelId].m_status != '\x01') {
                return bVar9;
              }
              pCVar21 = CWeaponInfo::GetWeaponInfo(WEAPONTYPE_GRENADE,'\x01');
                    /* Begin: inline bool HasModelLoaded(int32 index) */
              iVar16 = pCVar21->m_modelId;
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
            }
            if (CStreaming::ms_aInfoForModel[iVar16].m_status != '\x01') {
              return bVar9;
            }
          }
          else {
                    /* Begin: inline RwObject * GetRwObject(CBaseModelInfo * this) */
            if (CModelInfo::ms_modelInfoPtrs[(int)local_d8]->m_pRwObject == (RwObject *)0x0) {
              return bVar9;
            }
          }
LAB_006cc690:
          local_f0.super_RwV3d.z = local_f0.super_RwV3d.z + 0.7;
          rand();
          if (pCVar34 != (CPed *)0x0) {
                    /* Begin: lexical_block_8_3_15
                       Unresolved local var: float fx@[???]
                       Unresolved local var: float fy@[???] */
            fVar35 = (float)iVar14;
            fVar39 = fVar35 * 0.75;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
            iVar16 = rand();
            fVar36 = fVar35 * -0.75 + (fVar35 + 1.0) * 0.75;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
            iVar17 = rand();
            uVar18 = rand();
            fVar35 = fVar39 + (float)iVar16 * 4.656613e-10 * fVar36;
            if ((uVar18 & 1) != 0) {
              fVar35 = -(fVar36 * (float)iVar16 * 4.656613e-10) - fVar39;
            }
            uVar18 = rand();
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar25 = (pCVar34->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
            local_f0.super_RwV3d.y = fVar39 + (float)iVar17 * 4.656613e-10 * fVar36;
            if ((uVar18 & 1) != 0) {
              local_f0.super_RwV3d.y = -(fVar36 * (float)iVar17 * 4.656613e-10) - fVar39;
            }
            pCVar4 = &(pCVar34->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
            if (pCVar25 != (CMatrix *)0x0) {
              pCVar4 = (CSimpleTransform *)&pCVar25->tx;
            }
            local_f0.super_RwV3d.x = (pCVar4->m_translate).super_RwV3d.x + fVar35;
            local_f0.super_RwV3d.y = local_f0.super_RwV3d.y + (pCVar4->m_translate).super_RwV3d.y;
          }
          bVar7 = CPedPlacement::IsPositionClearForPed
                            (&local_f0,-1.0,-1,(CEntity **)0x0,'\x01','\x01','\x01');
          if (!bVar7) {
            return bVar9;
          }
                    /* Begin: lexical_block_8_3_16
                       Unresolved local var: bool bGoAhead@[???] */
          if ((iVar14 + 1 < iVar15) &&
             (CWorld::FindGroundZFor3DCoord
                        (local_f0.super_RwV3d.x,local_f0.super_RwV3d.y,local_f0.super_RwV3d.z + 2.0,
                         local_100,(CEntity **)0x0), local_100[0] == false)) {
            return bVar9;
          }
          bVar7 = CCamera::IsSphereVisible(&TheCamera,&local_f0,2.0);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude2D(CVector * this) */
          if ((!bVar7) ||
             (fVar35 = local_f0.super_RwV3d.x - (float)local_140,
             fVar36 = local_f0.super_RwV3d.y - fVar38, fVar39 = PedCreationDistMultiplier(),
             fVar39 * 42.5 <= SQRT(fVar35 * fVar35 + fVar36 * fVar36))) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
            if (*(int *)(CModelInfo::ms_modelInfoPtrs[(int)local_d8][1].m_modelName + 4) == 0x28) {
                    /* Begin: inline bool IsSkateable(CVector * vPos)
                       Unresolved local var: CEntity * pColEntity@[???]
                       Unresolved local var: CColPoint colPoint@[???]
                       Begin: inline CVector operator+(CVector * v1, CVector * v2) */
              local_110._4_4_ = local_f0.super_RwV3d.y + 0.0;
              local_110._0_4_ = local_f0.super_RwV3d.x + 0.0;
              local_128.super_RwV3d._0_8_ = (CEntity *)0x0;
              local_108 = (CPed *)CONCAT44(local_108._4_4_,local_f0.super_RwV3d.z + 2.0);
              CWorld::ProcessVerticalLine
                        ((CVector *)local_110,local_f0.super_RwV3d.z + -2.0,&local_d0,
                         (CEntity **)&local_128,true,false,false,false,false,false,
                         (CStoredCollPoly *)0x0);
              bVar7 = false;
              if ((CEntity *)local_128.super_RwV3d._0_8_ != (CEntity *)0x0) {
                bVar11 = SurfaceInfos_c::IsSkateable
                                   (&g_surfaceInfos,(uint)local_d0.m_dataB.m_nSurfaceType);
                bVar7 = bVar11 != '\0';
              }
            }
            else {
              bVar7 = true;
            }
          }
          else {
            bVar7 = false;
          }
                    /* Begin: inline bool IsSunbather(Int32 iModelID)
                       Unresolved local var: CPedModelInfo * pModelInfo@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline uint8 GetGameClockHours(void) */
          if (((*(uint *)(CModelInfo::ms_modelInfoPtrs[(int)local_d8][1].m_modelName + 4) &
               0xfffffffe) == 0x26) && (0xb < CClock::ms_nGameClockHours - 8)) {
            return bVar9;
          }
                    /* Begin: inline float FindDistanceToNearestPedOfType(ePedType PedType, CVector
                       TestCoors)
                       Unresolved local var: CPedPool * pool@[???]
                       Unresolved local var: float NearestDist@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: float Dist@[???]
                       Begin: inline CPedPool * GetPedPool(void) */
          if ((local_d4 == PEDTYPE_DEALER) &&
             ((!(bool)(bVar7 ^ 1) && (iVar16 = CPools::ms_pPedPool->m_nSize, iVar16 != 0)))) {
            fVar35 = local_160;
LAB_006cc8e4:
            iVar17 = 1 - iVar16;
            lVar29 = (long)iVar16 * 0x9c8 + -0x2a8;
            puVar30 = CPools::ms_pPedPool->m_aFlags + (long)iVar16 + -1;
            do {
                    /* Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
              if (((-1 < (char)*puVar30) &&
                  (pauVar31 = CPools::ms_pPedPool->m_aStorage, *pauVar31 + lVar29 != (uint8 *)0x720)
                  ) && (*(int *)(*pauVar31 + lVar29) == 0x11)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                puVar3 = pauVar31[-1] + lVar29 + 0x2b0;
                if (*(long *)(pauVar31[-1] + lVar29 + 0x2c0) != 0) {
                  puVar3 = (uint8 *)(*(long *)(pauVar31[-1] + lVar29 + 0x2c0) + 0x30);
                }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                fVar39 = local_f0.super_RwV3d.y - (float)*(undefined8 *)(puVar3 + 4);
                fVar36 = local_f0.super_RwV3d.z -
                         (float)((ulong)*(undefined8 *)(puVar3 + 4) >> 0x20);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                fVar39 = SQRT(fVar39 * fVar39 +
                              (local_f0.super_RwV3d.x - *(float *)puVar3) *
                              (local_f0.super_RwV3d.x - *(float *)puVar3) + fVar36 * fVar36);
                if (fVar39 < fVar35) goto LAB_006cc980;
              }
              iVar17 = iVar17 + 1;
              lVar29 = lVar29 + -0x9c8;
              puVar30 = puVar30 + -1;
              if (iVar17 == 1) goto LAB_006cc994;
            } while( true );
          }
          goto LAB_006cc9a0;
        }
        CVar40.super_RwV3d.y = local_f0.super_RwV3d.y;
        CVar40.super_RwV3d.x = local_f0.super_RwV3d.x;
        CVar40.super_RwV3d.z = local_f0.super_RwV3d.z;
        PlaceCouple(PEDTYPE_CIVMALE,uVar18,PEDTYPE_CIVFEMALE,iFemaleOccupation,CVar40);
      }
    }
  }
  return bVar9;
LAB_006cc980:
  iVar16 = -iVar17;
  fVar35 = fVar39;
  if (iVar17 == 0) goto LAB_006cc994;
  goto LAB_006cc8e4;
LAB_006cc994:
  if (fVar35 < 20.0) {
    return bVar9;
  }
LAB_006cc9a0:
  if (((local_d4 == PEDTYPE_GANG2) || (!(bool)(bVar7 & local_d4 - PEDTYPE_GANG1 < 10))) ||
     ((local_f0.super_RwV3d.x <= 2400.0 || (2540.0 <= local_f0.super_RwV3d.x)))) {
    if (!bVar7) {
      return bVar9;
    }
  }
  else if ((-1730.0 < local_f0.super_RwV3d.y) && (local_f0.super_RwV3d.y < -1625.0)) {
    return bVar9;
  }
                    /* Begin: lexical_block_8_3_16_8
                       Unresolved local var: bool bCreateBeachToys@[???]
                       Unresolved local var: bool bIsSunbather@[???] */
  ped = AddPed(local_d4,local_d8,&local_f0,true);
                    /* Begin: inline bool IsSunbather(Int32 iModelID)
                       Unresolved local var: CPedModelInfo * pModelInfo@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  if (((*(uint *)(CModelInfo::ms_modelInfoPtrs[(int)local_d8][1].m_modelName + 4) & 0xfffffffe) ==
       0x26) && (uVar18 = rand(), (uVar18 & 3) != 0)) {
                    /* Begin: lexical_block_8_3_16_8_2 - Disjoint
                       Unresolved local var: CEntity * pColEntity@[???]
                       Unresolved local var: CColPoint colPoint@[???]
                       Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    local_110._4_4_ = local_f0.super_RwV3d.y + 0.0;
    local_110._0_4_ = local_f0.super_RwV3d.x + 0.0;
    local_128.super_RwV3d._0_8_ = (CEntity *)0x0;
    local_108 = (CPed *)CONCAT44(local_108._4_4_,local_f0.super_RwV3d.z + 2.0);
    CWorld::ProcessVerticalLine
              ((CVector *)local_110,local_f0.super_RwV3d.z + -2.0,&local_d0,(CEntity **)&local_128,
               true,false,false,false,false,false,(CStoredCollPoly *)0x0);
    if (((CEntity *)local_128.super_RwV3d._0_8_ != (CEntity *)0x0) &&
       (((((bVar11 = SurfaceInfos_c::IsBeach(&g_surfaceInfos,(uint)local_d0.m_dataB.m_nSurfaceType),
           bVar11 != '\0' || (local_d0.m_dataB.m_nSurfaceType == 0x22)) ||
          (local_d0.m_dataB.m_nSurfaceType == 0xa0)) || (CCheat::m_aCheatsActive[0x31] != '\0')) &&
        ((bVar7 = CTaskComplexSunbathe::CanSunbathe(), CCheat::m_aCheatsActive[0x31] != '\0' ||
         (bVar7)))))) {
                    /* Begin: lexical_block_8_3_16_8_2_2 - Disjoint
                       Unresolved local var: CEntity *[2] hitPeds@[DW_OP_breg31(sp): +176]
                       Unresolved local var: int NumHitPeds@[???] */
      local_110 = (undefined1  [8])0x0;
      local_108 = (CPed *)0x0;
      bVar7 = true;
      bVar12 = CPedPlacement::IsPositionClearForPed
                         (&local_f0,3.0,2,(CEntity **)local_110,'\x01','\x01','\x01');
      uVar6 = local_d0.m_dataB.m_nSurfaceType;
      if (bVar12) {
                    /* Begin: lexical_block_8_3_16_8_2_2_0
                       Unresolved local var: bool bHit@[???]
                       Unresolved local var: int k@[???] */
        bVar7 = (local_108 == (CPed *)0x0 || local_108 == ped) &&
                (local_110 == (undefined1  [8])0x0 || local_110 == (undefined1  [8])ped);
      }
      if (bVar7) {
                    /* Begin: lexical_block_8_3_16_8_3 - Disjoint
                       Unresolved local var: CEntity * TestEntity@[???]
                       Unresolved local var: CColPoint TestColPoint@[???]
                       Unresolved local var: CVector pos@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar25 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline uint8 GetSurfaceTypeB(CColPoint * this) */
        pCVar4 = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar25 != (CMatrix *)0x0) {
          pCVar4 = (CSimpleTransform *)&pCVar25->tx;
        }
        local_128.super_RwV3d.z = (pCVar4->m_translate).super_RwV3d.z;
        local_108 = (CPed *)CONCAT44(local_108._4_4_,local_128.super_RwV3d.z);
        pCVar26 = *(CPed **)&(pCVar4->m_translate).super_RwV3d;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        local_110._0_4_ = SUB84(pCVar26,0);
        local_110._4_4_ = (undefined4)((ulong)pCVar26 >> 0x20);
        local_128.super_RwV3d.z = local_128.super_RwV3d.z + 10.0;
        local_128.super_RwV3d.y = (float)local_110._4_4_ + 0.0;
        local_128.super_RwV3d.x = (float)local_110._0_4_ + 0.0;
        local_110 = (undefined1  [8])pCVar26;
        bVar7 = CWorld::ProcessVerticalLine
                          (&local_128,-10.0,&local_d0,&pCStack_118,true,false,false,false,true,false
                           ,(CStoredCollPoly *)0x0);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        if ((!bVar7) ||
           (local_d0.m_vecNormal.super_RwV3d.z +
            local_d0.m_vecNormal.super_RwV3d.y * 0.0 + local_d0.m_vecNormal.super_RwV3d.x * 0.0 <=
            0.95)) goto LAB_006cccb0;
                    /* Begin: lexical_block_8_3_16_8_3_3 - Disjoint
                       Unresolved local var: float fHeading@[???]
                       Unresolved local var: CObject * pTowel@[???]
                       Begin: inline float GetRandomNumberInRange(float min, float max) */
        iVar16 = rand();
                    /* Begin: inline void SetHeading(CPlaceable * this, float new_heading) */
        pCVar25 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        fVar35 = ((float)iVar16 * 4.656613e-10 + 0.0) * 6.2831855;
        ped->m_fDesiredHeading = fVar35;
        ped->m_fCurrentHeading = fVar35;
        if (pCVar25 == (CMatrix *)0x0) {
          (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading = fVar35;
          if (uVar6 != 0xa0) goto LAB_006ccd9c;
LAB_006ccdd8:
          local_1a0 = (CObject *)0x0;
        }
        else {
          CMatrix::SetRotateZOnly(pCVar25,fVar35);
          if (uVar6 == 0xa0) goto LAB_006ccdd8;
LAB_006ccd9c:
          local_108 = (CPed *)CONCAT44(local_108._4_4_,local_d0.m_vecPosition.super_RwV3d.z + 0.04);
          local_1a0 = CWaterLevel::CreateBeachToy((CVector *)local_110,BEACHTOY_BEACHTOWEL_ANY);
          if (local_1a0 == (CObject *)0x0) goto LAB_006ccdd8;
                    /* Begin: lexical_block_8_3_16_8_3_3_2
                       Unresolved local var: float heading@[???]
                       Begin: inline void SetHeading(CPlaceable * this, float new_heading) */
          pCVar25 = (local_1a0->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          if (pCVar25 == (CMatrix *)0x0) {
            pCVar25 = (CMatrix *)0x0;
            (local_1a0->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading =
                 fVar35;
          }
          else {
            CMatrix::SetRotateZOnly(pCVar25,fVar35);
            pCVar25 = (local_1a0->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          }
          pCVar25->zz = local_d0.m_vecNormal.super_RwV3d.z;
          pCVar25->xz = local_d0.m_vecNormal.super_RwV3d.x;
          pCVar25->yz = local_d0.m_vecNormal.super_RwV3d.y;
          pCVar25 = (local_1a0->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          CVar40 = CrossProduct((CVector *)&pCVar25->xz,(CVector *)&pCVar25->xy);
          pCVar25 = (local_1a0->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          pCVar25->xx = CVar40.super_RwV3d.x;
          pCVar25->yx = CVar40.super_RwV3d.y;
          pCVar25->zx = CVar40.super_RwV3d.z;
          pCVar25 = (local_1a0->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          CVar40 = CrossProduct((CVector *)&pCVar25->xz,(CVector *)pCVar25);
          pCVar25 = (local_1a0->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          pCVar25->xy = CVar40.super_RwV3d.x;
          pCVar25->yy = CVar40.super_RwV3d.y;
          pCVar25->zy = CVar40.super_RwV3d.z;
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
          pRVar27 = (local_1a0->super_CPhysical).super_CEntity.m_pRwObject;
          if (pRVar27 != (RwObject *)0x0) {
                    /* Begin: lexical_block_8_3_16_8_3_3_2_9_0
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
            pCVar25 = (local_1a0->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
            pMatrix = (RwMatrix *)((long)pRVar27->parent + 0x20);
            if (pCVar25 == (CMatrix *)0x0) {
              CSimpleTransform::UpdateRwMatrix
                        (&(local_1a0->super_CPhysical).super_CEntity.super_CPlaceable.m_transform,
                         pMatrix);
            }
            else {
              CMatrix::UpdateRwMatrix(pCVar25,pMatrix);
            }
          }
          CEntity::UpdateRwFrame((CEntity *)local_1a0);
          uVar18 = rand();
          if ((uVar18 & 3) == 0) {
                    /* Begin: lexical_block_8_3_16_8_3_3_2_11
                       Unresolved local var: CVector toyPos@[???] */
            local_128.super_RwV3d.z = local_108._0_4_;
            local_128.super_RwV3d.x = (RwReal)local_110._0_4_;
            local_128.super_RwV3d.y = (RwReal)local_110._4_4_;
            pCVar25 = (local_1a0->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Begin: inline int32 GetRandomNumber(void) */
            iVar16 = rand();
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
            fVar35 = (float)iVar16 * 4.656613e-10 + -0.5;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
            local_128.super_RwV3d.y = local_128.super_RwV3d.y + fVar35 * pCVar25->yx;
            local_128.super_RwV3d.z = local_128.super_RwV3d.z + fVar35 * pCVar25->zx;
            pCVar33 = (local_1a0->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
            local_128.super_RwV3d.x = local_128.super_RwV3d.x + fVar35 * pCVar25->xx;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
            iVar16 = rand();
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
            fVar35 = (float)iVar16 * 4.656613e-10 * 2.0 + -1.0;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
            local_128.super_RwV3d.y = local_128.super_RwV3d.y + fVar35 * pCVar33->yy;
            local_128.super_RwV3d.x = local_128.super_RwV3d.x + fVar35 * pCVar33->xy;
            local_128.super_RwV3d.z = local_128.super_RwV3d.z + fVar35 * pCVar33->zy;
            CWaterLevel::CreateBeachToy(&local_128,BEACHTOY_LOTION);
          }
        }
                    /* Begin: inline int32 GetRandomNumber(void) */
        uVar18 = rand();
        pCVar28 = ped->m_pPedIntelligence;
        this_01 = CTask::operator_new(0x50);
        CTaskComplexSunbathe::CTaskComplexSunbathe(this_01,local_1a0,(uVar18 & 3) == 0);
                    /* Begin: inline void AddTaskPrimary(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
        CTaskManager::SetTask(&pCVar28->m_taskManager,(CTask *)this_01,3,false);
        goto LAB_006cccb0;
      }
    }
  }
  bVar7 = CGameLogic::LaRiotsActiveHere();
  if (bVar7) {
    uVar18 = rand();
    if ((uVar18 & 3) == 0) {
      if (local_d4 != PEDTYPE_COP) {
                    /* Begin: lexical_block_8_3_16_8_6
                       Unresolved local var: CObject * pNewTelly@[???]
                       Unresolved local var: CTask * pTaskSecond@[???]
                       Unresolved local var: CVector HoldOffset@[???] */
        this = CObject::operator_new(0x1f8);
        CObject::CObject(this,(uint)MI_TELLY,true);
        CWorld::Add((CEntity *)this);
        pCVar28 = ped->m_pPedIntelligence;
        pCVar22 = CTaskComplexWander::GetWanderTaskByPedType(ped);
                    /* Begin: inline void AddTaskDefault(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
        CTaskManager::SetTask(&pCVar28->m_taskManager,(CTask *)pCVar22,4,false);
        local_d0.m_vecPosition.super_RwV3d.x = 0.0;
        local_d0.m_vecPosition.super_RwV3d.y = 0.45;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
        local_d0.m_vecPosition.super_RwV3d.z = 0.35;
        this_00 = CTask::operator_new(0x58);
        CTaskSimpleHoldEntity::CTaskSimpleHoldEntity
                  (this_00,(CEntity *)this,&local_d0.m_vecPosition,'\x01','\x01',ANIM_CARRY_HOLD,
                   ANIM_CARRY_BOX,false);
                    /* Begin: inline void AddTaskSecondaryPartialAnim(CPedIntelligence * this, CTask
                       * pTask) */
        CTaskManager::SetTaskSecondary(&ped->m_pPedIntelligence->m_taskManager,(CTask *)this_00,4);
      }
    }
    else {
                    /* Begin: lexical_block_8_3_16_8_5
                       Unresolved local var: CTaskComplexWander * pTaskWander@[???] */
      pCVar22 = CTask::operator_new(0x48);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar18 = rand();
                    /* Begin: inline void CTaskComplexWanderCriminal(CTaskComplexWanderCriminal *
                       this, int iMoveState, UINT8 iDir, bool bWanderSensibly) */
      CTaskComplexWander::CTaskComplexWander
                (pCVar22,6,(UINT8)(int)((float)(uVar18 & 0xffff) * 1.5258789e-05 * 8.0),true,0.5);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      *(undefined2 *)((long)&pCVar22[1].super_CTaskComplex.super_CTask._vptr_CTask + 4) = 0;
      *(undefined8 *)&pCVar22->field_0x34 = 0;
      *(undefined4 *)&pCVar22[1].super_CTaskComplex.super_CTask.m_pParent = 0;
      (pCVar22->super_CTaskComplex).super_CTask._vptr_CTask =
           (_func_int **)&PTR__CTaskComplexWander_00939a20;
                    /* Begin: inline void AddTaskDefault(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
      CTaskManager::SetTask(&ped->m_pPedIntelligence->m_taskManager,(CTask *)pCVar22,4,false);
    }
  }
  else {
    CScriptsForBrains::CheckIfNewEntityNeedsScript
              (&CTheScripts::ScriptsForBrains,(CEntity *)ped,'\0',(CPedGenerator *)0x0);
  }
LAB_006cccb0:
  pCVar26 = ped;
  if (iVar14 != 0) {
    pCVar26 = pCVar34;
  }
  CVisibilityPlugins::SetClumpAlpha((RpClump *)(ped->super_CPhysical).super_CEntity.m_pRwObject,0);
  pCVar34 = pCVar26;
  iVar14 = iVar14 + 1;
  if (iVar15 < 2) {
    return bVar9;
  }
  goto LAB_006ccf78;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6cbed8` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1 | `0x6cbed8` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 2 | `0x6cbee0` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x6cbef4` | **SUBPIECE** | `(stack, 0xffffffffffffff0e, 2)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x6cbef4` | **PIECE** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0e, 2), (stack, 0xffffffffffffff0c, 2)` | Concatenate two values into a larger one |
| 5 | `0x6cbef4` | **COPY** | `(stack, 0xffffffffffffff0c, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 6 | `0x6cbef8` | **SUBPIECE** | `(stack, 0xffffffffffffff0a, 2)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x6cbef8` | **PIECE** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff0a, 2), (stack, 0xffffffffffffff08, 2)` | Concatenate two values into a larger one |
| 8 | `0x6cbef8` | **COPY** | `(stack, 0xffffffffffffff08, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 9 | `0x6cbefc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325d30, 8)` | Direct function call |
| 10 | `0x6cbefc` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6cbefc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6cbefc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6cbefc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6cbefc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6cbefc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6cbefc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6cbefc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6cbefc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6cbefc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6cbefc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6cbefc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6cbefc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6cbefc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6cbefc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6cbefc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6cbefc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6cbefc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6cbefc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6cbefc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6cbefc` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6cbefc` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6cbefc` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6cbefc` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6cbefc` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6cbefc` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6cbefc` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6cbefc` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6cbefc` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6cbefc` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6cbefc` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6cbefc` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6cbefc` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6cbefc` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6cbefc` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6cbefc` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6cbefc` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6cbefc` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6cbefc` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6cbefc` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6cbefc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6cbefc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6cbefc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6cbefc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6cbefc` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6cbefc` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6cbefc` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6cbefc` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6cbefc` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6cbefc` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6cbefc` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6cbf10` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa76932, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 62 | `0x6cbf10` | **CBRANCH** | `` | `(ram, 0x6cc3ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 63 | `0x6cbf14` | **CBRANCH** | `` | `(ram, 0x6cc3ec, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 64 | `0x6cbf28` | **PTRSUB** | `(unique, 0x100006fb, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6cbf28` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x100006fb, 8), (register, 0x40a0, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x6cbf2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32dae0, 8), (register, 0x4000, 4)` | Direct function call |
| 67 | `0x6cbf2c` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 68 | `0x6cbf2c` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6cbf2c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6cbf2c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6cbf2c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6cbf2c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6cbf2c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6cbf2c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6cbf2c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6cbf2c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6cbf2c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6cbf2c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6cbf2c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6cbf2c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6cbf2c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6cbf2c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6cbf2c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6cbf2c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6cbf2c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6cbf2c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6cbf2c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6cbf2c` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6cbf2c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6cbf2c` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6cbf2c` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6cbf2c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6cbf2c` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6cbf2c` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6cbf2c` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6cbf2c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6cbf2c` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6cbf2c` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6cbf2c` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6cbf2c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6cbf2c` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6cbf2c` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6cbf2c` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6cbf2c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6cbf2c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6cbf2c` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6cbf2c` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6cbf2c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6cbf2c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6cbf2c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6cbf2c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6cbf2c` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6cbf2c` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6cbf2c` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6cbf2c` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6cbf2c` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6cbf2c` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6cbf2c` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6cbf30` | **PTRSUB** | `(unique, 0x10001189, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6cbf30` | **PTRSUB** | `(unique, 0x10001191, 8)` | `(unique, 0x10001189, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6cbf30` | **PTRSUB** | `(unique, 0x10001199, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6cbf30` | **PTRSUB** | `(unique, 0x100011a1, 8)` | `(unique, 0x10001199, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6cbf30` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 124 | `0x6cbf30` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001191, 8)` | Load value from memory address |
| 125 | `0x6cbf30` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100011a1, 8)` | Load value from memory address |
| 126 | `0x6cbf40` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 127 | `0x6cbf40` | **PTRSUB** | `(unique, 0x10000723, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6cbf40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000723, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6cbf44` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd92320, 4), (const, 0x1, 4)` | Integer addition |
| 130 | `0x6cbf4c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 131 | `0x6cbf4c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 132 | `0x6cbf4c` | **CBRANCH** | `` | `(ram, 0x6cbf98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 133 | `0x6cbf58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 134 | `0x6cbf58` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(unique, 0x22f00, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6cbf58` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6cbf58` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6cbf58` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6cbf58` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6cbf58` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6cbf58` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6cbf58` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6cbf58` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6cbf58` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6cbf58` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6cbf58` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6cbf58` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6cbf58` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6cbf58` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6cbf58` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6cbf58` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6cbf58` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6cbf58` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6cbf58` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6cbf58` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6cbf58` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6cbf58` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6cbf58` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6cbf58` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6cbf58` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6cbf58` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6cbf58` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6cbf58` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6cbf58` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6cbf58` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6cbf58` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6cbf58` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6cbf58` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x6cbf58` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6cbf58` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x6cbf58` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6cbf58` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6cbf58` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6cbf58` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6cbf58` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6cbf58` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6cbf58` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6cbf58` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6cbf58` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6cbf58` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6cbf58` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6cbf58` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6cbf58` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6cbf58` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6cbf58` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6cbf5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 186 | `0x6cbf5c` | **CBRANCH** | `` | `(ram, 0x6cbf98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 187 | `0x6cbf68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 188 | `0x6cbf68` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6cbf68` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6cbf68` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6cbf68` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6cbf68` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6cbf68` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6cbf68` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x6cbf68` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x6cbf68` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6cbf68` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6cbf68` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6cbf68` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x6cbf68` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x6cbf68` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x6cbf68` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x6cbf68` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x6cbf68` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x6cbf68` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x6cbf68` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x6cbf68` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x6cbf68` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x6cbf68` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x6cbf68` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x6cbf68` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x6cbf68` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x6cbf68` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x6cbf68` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6cbf68` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6cbf68` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6cbf68` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6cbf68` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x6cbf68` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x6cbf68` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x6cbf68` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x6cbf68` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x6cbf68` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x6cbf68` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x6cbf68` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x6cbf68` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x6cbf68` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x6cbf68` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x6cbf68` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x6cbf68` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x6cbf68` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x6cbf68` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x6cbf68` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6cbf68` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x6cbf68` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x6cbf68` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x6cbf68` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x6cbf68` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x6cbf6c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fa8, 8)` | Load value from memory address |
| 240 | `0x6cbf6c` | **PTRSUB** | `(unique, 0x1000073b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x6cbf6c` | **PTRSUB** | `(unique, 0x1000074b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x6cbf6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000073b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x6cbf6c` | **PTRSUB** | `(unique, 0x10000fa8, 8)` | `(unique, 0x1000074b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x6cbf7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 245 | `0x6cbf7c` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x6cbf7c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x6cbf7c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x6cbf7c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x6cbf7c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6cbf7c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x6cbf7c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x6cbf7c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x6cbf7c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x6cbf7c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6cbf7c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x6cbf7c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x6cbf7c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x6cbf7c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x6cbf7c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x6cbf7c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x6cbf7c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x6cbf7c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x6cbf7c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x6cbf7c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x6cbf7c` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x6cbf7c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x6cbf7c` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x6cbf7c` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x6cbf7c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x6cbf7c` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x6cbf7c` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x6cbf7c` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x6cbf7c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x6cbf7c` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x6cbf7c` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x6cbf7c` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x6cbf7c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x6cbf7c` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x6cbf7c` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x6cbf7c` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x6cbf7c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x6cbf7c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x6cbf7c` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x6cbf7c` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x6cbf7c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x6cbf7c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x6cbf7c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x6cbf7c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x6cbf7c` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x6cbf7c` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x6cbf7c` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x6cbf7c` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x6cbf7c` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x6cbf7c` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x6cbf7c` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x6cbf84` | **PTRSUB** | `(unique, 0x1000075b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x6cbf84` | **PTRSUB** | `(unique, 0x1000076b, 8)` | `(unique, 0x1000075b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x6cbf84` | **PTRSUB** | `(unique, 0x1000077b, 8)` | `(unique, 0x1000076b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x6cbf84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000077b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x6cbf88` | **CALLOTHER** | `(register, 0x5000, 8)` | `(const, 0xae, 4), (const, 0x3fc00000, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 301 | `0x6cbf8c` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 302 | `0x6cbf90` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 303 | `0x6cbf90` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5004, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 304 | `0x6cbf90` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10001292, 4), (register, 0x4800, 4)` | Floating-point addition |
| 305 | `0x6cbf90` | **FLOAT_ADD** | `(register, 0x5024, 4)` | `(unique, 0x10001296, 4), (register, 0x4804, 4)` | Floating-point addition |
| 306 | `0x6cbf90` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 307 | `0x6cbf90` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x100011a9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 308 | `0x6cbf90` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 309 | `0x6cbf90` | **INT_RIGHT** | `(unique, 0x100011a9, 8)` | `(unique, 0x1000128a, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 310 | `0x6cbf90` | **CAST** | `(unique, 0x1000128a, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 311 | `0x6cbf90` | **CAST** | `(unique, 0x10001292, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 312 | `0x6cbf90` | **CAST** | `(unique, 0x10001296, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 313 | `0x6cbf98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000fb0, 8)` | Load value from memory address |
| 314 | `0x6cbf98` | **MULTIEQUAL** | `(ram, 0xd92320, 4)` | `(unique, 0x22f00, 4), (ram, 0xd92320, 4), (ram, 0xd92320, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x6cbf98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x6cbf98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x6cbf98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x6cbf98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x6cbf98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x6cbf98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (stack, 0xffffffffffffff00, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x6cbf98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x6cbf98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x6cbf98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x6cbf98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x6cbf98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x6cbf98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x6cbf98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x6cbf98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x6cbf98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x6cbf98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x6cbf98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x6cbf98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x6cbf98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x6cbf98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x6cbf98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x6cbf98` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x6cbf98` | **MULTIEQUAL** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x6cbf98` | **MULTIEQUAL** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (ram, 0x98621a, 2), (ram, 0x98621a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x6cbf98` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4), (ram, 0x98c45c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x6cbf98` | **MULTIEQUAL** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (ram, 0x98c460, 4), (ram, 0x98c460, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x6cbf98` | **MULTIEQUAL** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (ram, 0x98c464, 4), (ram, 0x98c464, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x6cbf98` | **MULTIEQUAL** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x6cbf98` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x6cbf98` | **MULTIEQUAL** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x6cbf98` | **MULTIEQUAL** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x6cbf98` | **MULTIEQUAL** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (ram, 0x9f3800, 1), (ram, 0x9f3800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x6cbf98` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x6cbf98` | **MULTIEQUAL** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa76824, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x6cbf98` | **MULTIEQUAL** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (ram, 0xa76828, 4), (ram, 0xa76828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x6cbf98` | **MULTIEQUAL** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa7682c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x6cbf98` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x6cbf98` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x6cbf98` | **MULTIEQUAL** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x6cbf98` | **MULTIEQUAL** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (ram, 0xa76932, 1), (ram, 0xa76932, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x6cbf98` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x6cbf98` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x6cbf98` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x6cbf98` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x6cbf98` | **MULTIEQUAL** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (ram, 0xd90a30, 4), (ram, 0xd90a30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x6cbf98` | **MULTIEQUAL** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (ram, 0xd90a34, 4), (ram, 0xd90a34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x6cbf98` | **MULTIEQUAL** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (ram, 0xd90a38, 4), (ram, 0xd90a38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x6cbf98` | **MULTIEQUAL** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x6cbf98` | **MULTIEQUAL** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (ram, 0xd90a68, 4), (ram, 0xd90a68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x6cbf98` | **MULTIEQUAL** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (ram, 0xd90aa8, 4), (ram, 0xd90aa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x6cbf98` | **MULTIEQUAL** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x6cbf98` | **PTRSUB** | `(unique, 0x10000fb0, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x6cbf9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 368 | `0x6cbf9c` | **PTRSUB** | `(unique, 0x100010f0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x6cbf9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010f0, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x6cbfa0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001108, 8)` | Load value from memory address |
| 371 | `0x6cbfa0` | **PTRSUB** | `(unique, 0x10001108, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x6cbfa4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 373 | `0x6cbfa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x6cbfac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000129a, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 375 | `0x6cbfac` | **CBRANCH** | `` | `(ram, 0x6cc08c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 376 | `0x6cbfac` | **CAST** | `(unique, 0x1000129a, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 377 | `0x6cbfb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 378 | `0x6cbfb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x6cbfc0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 380 | `0x6cbfc4` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(unique, 0x1000129e, 4), (ram, 0xd90a68, 4)` | Signed integer less-than-or-equal (<=) |
| 381 | `0x6cbfc4` | **CBRANCH** | `` | `(ram, 0x6cc08c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 382 | `0x6cbfc4` | **CAST** | `(unique, 0x1000129e, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 383 | `0x6cbfc8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b1a0, 8)` | Direct function call |
| 384 | `0x6cbfc8` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x6cbfc8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x6cbfc8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x6cbfc8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x6cbfc8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x6cbfc8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x6cbfc8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x6cbfc8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x6cbfc8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x6cbfc8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x6cbfc8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x6cbfc8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x6cbfc8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x6cbfc8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x6cbfc8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x6cbfc8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x6cbfc8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x6cbfc8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x6cbfc8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x6cbfc8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x6cbfc8` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x6cbfc8` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x6cbfc8` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x6cbfc8` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x6cbfc8` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x6cbfc8` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x6cbfc8` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x6cbfc8` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x6cbfc8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x6cbfc8` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x6cbfc8` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x6cbfc8` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x6cbfc8` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x6cbfc8` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x6cbfc8` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x6cbfc8` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x6cbfc8` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x6cbfc8` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x6cbfc8` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x6cbfc8` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x6cbfc8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x6cbfc8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x6cbfc8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x6cbfc8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x6cbfc8` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x6cbfc8` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x6cbfc8` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x6cbfc8` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x6cbfc8` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x6cbfc8` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x6cbfc8` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x6cbfcc` | **CBRANCH** | `` | `(ram, 0x6cc08c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 436 | `0x6cbfd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000fb8, 8)` | Load value from memory address |
| 437 | `0x6cbfd0` | **PTRSUB** | `(unique, 0x10000fb8, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x6cbfd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 439 | `0x6cbfd4` | **PTRSUB** | `(unique, 0x10001110, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x6cbfd4` | **PTRSUB** | `(unique, 0x10001120, 8)` | `(unique, 0x10001110, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x6cbfd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001120, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x6cbfd8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000569, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 443 | `0x6cbfd8` | **CBRANCH** | `` | `(ram, 0x6cc08c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 444 | `0x6cbfd8` | **INT_AND** | `(unique, 0x10000569, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 445 | `0x6cbfdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 446 | `0x6cbfdc` | **PTRSUB** | `(unique, 0x10001138, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x6cbfdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001138, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x6cbfe0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001150, 8)` | Load value from memory address |
| 449 | `0x6cbfe0` | **PTRSUB** | `(unique, 0x10001150, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x6cbfec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 451 | `0x6cbfec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x6cbff4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 453 | `0x6cbff8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xa76824, 4), (unique, 0x100012a2, 4)` | Signed integer less-than (<) |
| 454 | `0x6cbff8` | **CBRANCH** | `` | `(ram, 0x6cc420, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 455 | `0x6cbff8` | **CAST** | `(unique, 0x100012a2, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 456 | `0x6cc00c` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 457 | `0x6cc00c` | **PTRSUB** | `(unique, 0x10000703, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x6cc00c` | **PTRADD** | `(unique, 0x10000f13, 8)` | `(unique, 0x10000703, 8), (register, 0x40a0, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 459 | `0x6cc00c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000f13, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x6cc01c` | **CALLOTHER** | `(unique, 0x100012a6, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 461 | `0x6cc01c` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Zero-extend integer to a larger bit-width |
| 462 | `0x6cc01c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100012a6, 4)` | Type cast without changing bit representation |
| 463 | `0x6cc020` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xa76820, 4)` | P-code operation |
| 464 | `0x6cc028` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x95ebf4, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 465 | `0x6cc030` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 466 | `0x6cc030` | **CBRANCH** | `` | `(ram, 0x6cc420, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 467 | `0x6cc034` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xa76824, 4), (ram, 0xa76820, 4)` | Integer addition |
| 468 | `0x6cc05c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (ram, 0xa76828, 4)` | Integer addition |
| 469 | `0x6cc078` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (ram, 0xa7682c, 4)` | Integer addition |
| 470 | `0x6cc07c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (ram, 0xa76834, 4)` | Integer addition |
| 471 | `0x6cc080` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (ram, 0xa76838, 4)` | Integer addition |
| 472 | `0x6cc088` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x23d00, 4), (ram, 0x95ebf8, 4)` | Signed integer less-than (<) |
| 473 | `0x6cc088` | **CBRANCH** | `` | `(ram, 0x6cc420, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 474 | `0x6cc08c` | **MULTIEQUAL** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (ram, 0xd92320, 4), (ram, 0xd92320, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x6cc08c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x6cc08c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x6cc08c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x6cc08c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x6cc08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (stack, 0xffffffffffffff00, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x6cc08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x6cc08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x6cc08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x6cc08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x6cc08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x6cc08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x6cc08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x6cc08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x6cc08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x6cc08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x6cc08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x6cc08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x6cc08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x6cc08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x6cc08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x6cc08c` | **COPY** | `(unique, 0x100005db, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 496 | `0x6cc08c` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x6cc08c` | **MULTIEQUAL** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x6cc08c` | **MULTIEQUAL** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (ram, 0x98621a, 2), (ram, 0x98621a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x6cc08c` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4), (ram, 0x98c45c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x6cc08c` | **MULTIEQUAL** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (ram, 0x98c460, 4), (ram, 0x98c460, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x6cc08c` | **MULTIEQUAL** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (ram, 0x98c464, 4), (ram, 0x98c464, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x6cc08c` | **MULTIEQUAL** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x6cc08c` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x6cc08c` | **MULTIEQUAL** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x6cc08c` | **MULTIEQUAL** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x6cc08c` | **MULTIEQUAL** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (ram, 0x9f3800, 1), (ram, 0x9f3800, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x6cc08c` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x6cc08c` | **MULTIEQUAL** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x6cc08c` | **MULTIEQUAL** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (ram, 0xa76828, 4), (ram, 0xa76828, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x6cc08c` | **MULTIEQUAL** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x6cc08c` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x6cc08c` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x6cc08c` | **MULTIEQUAL** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x6cc08c` | **MULTIEQUAL** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (ram, 0xa76932, 1), (ram, 0xa76932, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x6cc08c` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x6cc08c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x6cc08c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x6cc08c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x6cc08c` | **MULTIEQUAL** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (ram, 0xd90a30, 4), (ram, 0xd90a30, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x6cc08c` | **MULTIEQUAL** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (ram, 0xd90a34, 4), (ram, 0xd90a34, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x6cc08c` | **MULTIEQUAL** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (ram, 0xd90a38, 4), (ram, 0xd90a38, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x6cc08c` | **MULTIEQUAL** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x6cc08c` | **MULTIEQUAL** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (ram, 0xd90a68, 4), (ram, 0xd90a68, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x6cc08c` | **MULTIEQUAL** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (ram, 0xd90aa8, 4), (ram, 0xd90aa8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x6cc08c` | **MULTIEQUAL** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x6cc090` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330c50, 8)` | Direct function call |
| 527 | `0x6cc090` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x6cc090` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5020, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x6cc090` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x6cc090` | **MULTIEQUAL** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (ram, 0xd92320, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x6cc090` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x6cc090` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x6cc090` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x6cc090` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x6cc090` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x6cc090` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x6cc090` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x6cc090` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x6cc090` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x6cc090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (stack, 0xffffffffffffff00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x6cc090` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x6cc090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x6cc090` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x6cc090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x6cc090` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x6cc090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x6cc090` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x6cc090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x6cc090` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x6cc090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x6cc090` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x6cc090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x6cc090` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x6cc090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x6cc090` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x6cc090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x6cc090` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x6cc090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x6cc090` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x6cc090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x6cc090` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x6cc090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x6cc090` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x6cc090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x6cc090` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x6cc090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x6cc090` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x6cc090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x6cc090` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x6cc090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x6cc090` | **MULTIEQUAL** | `(unique, 0x100005d8, 1)` | `(unique, 0x100005db, 1), (unique, 0x100005da, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x6cc090` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x6cc090` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x6cc090` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x6cc090` | **MULTIEQUAL** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x6cc090` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x6cc090` | **MULTIEQUAL** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (ram, 0x98621a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x6cc090` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x6cc090` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x6cc090` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x6cc090` | **MULTIEQUAL** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (ram, 0x98c460, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x6cc090` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x6cc090` | **MULTIEQUAL** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (ram, 0x98c464, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x6cc090` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x6cc090` | **MULTIEQUAL** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (ram, 0x98c468, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x6cc090` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x6cc090` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x6cc090` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x6cc090` | **MULTIEQUAL** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x6cc090` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x6cc090` | **MULTIEQUAL** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x6cc090` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x6cc090` | **MULTIEQUAL** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (ram, 0x9f3800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x6cc090` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x6cc090` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x6cc090` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x6cc090` | **MULTIEQUAL** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (ram, 0xa76824, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x6cc090` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x6cc090` | **MULTIEQUAL** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (ram, 0xa76828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x6cc090` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x6cc090` | **MULTIEQUAL** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (ram, 0xa7682c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x6cc090` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x6cc090` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x6cc090` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x6cc090` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x6cc090` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x6cc090` | **MULTIEQUAL** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (ram, 0xa76911, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x6cc090` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x6cc090` | **MULTIEQUAL** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (ram, 0xa76932, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x6cc090` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x6cc090` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x6cc090` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x6cc090` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x6cc090` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x6cc090` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x6cc090` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x6cc090` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x6cc090` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x6cc090` | **MULTIEQUAL** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (ram, 0xd90a30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x6cc090` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x6cc090` | **MULTIEQUAL** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (ram, 0xd90a34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x6cc090` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x6cc090` | **MULTIEQUAL** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (ram, 0xd90a38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x6cc090` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x6cc090` | **MULTIEQUAL** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x6cc090` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x6cc090` | **MULTIEQUAL** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (ram, 0xd90a68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x6cc090` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x6cc090` | **MULTIEQUAL** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (ram, 0xd90aa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x6cc090` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x6cc090` | **MULTIEQUAL** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x6cc0c0` | **FLOAT_LESSEQUAL** | `(unique, 0x5a00, 1)` | `(ram, 0x98c45c, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| 633 | `0x6cc0d0` | **INT_SLESS** | `(unique, 0x5600, 1)` | `(const, 0x0, 4), (ram, 0xd90a68, 4)` | Signed integer less-than (<) |
| 634 | `0x6cc0f0` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x2, 4), (ram, 0x9beb48, 4)` | Signed integer less-than (<) |
| 635 | `0x6cc0f0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 636 | `0x6cc0f0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4050, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x6cc0f0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| 638 | `0x6cc0f0` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| 639 | `0x6cc0f8` | **INT2FLOAT** | `(register, 0x51a0, 4)` | `(unique, 0x3b200, 4)` | P-code operation |
| 640 | `0x6cc0fc` | **CALL** | `` | `(ram, 0x31efe0, 8)` | Direct function call |
| 641 | `0x6cc0fc` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x6cc0fc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x6cc0fc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x6cc0fc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x6cc0fc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x6cc0fc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x6cc0fc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x6cc0fc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x6cc0fc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x6cc0fc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x6cc0fc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x6cc0fc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x6cc0fc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x6cc0fc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x6cc0fc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x6cc0fc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x6cc0fc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x6cc0fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x6cc0fc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x6cc0fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x6cc0fc` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x6cc0fc` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x6cc0fc` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x6cc0fc` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x6cc0fc` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x6cc0fc` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x6cc0fc` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(unique, 0x3b200, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x6cc0fc` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x6cc0fc` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x6cc0fc` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x6cc0fc` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x6cc0fc` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x6cc0fc` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x6cc0fc` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x6cc0fc` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x6cc0fc` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x6cc0fc` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x6cc0fc` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x6cc0fc` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x6cc0fc` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x6cc0fc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x6cc0fc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x6cc0fc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x6cc0fc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x6cc0fc` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x6cc0fc` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x6cc0fc` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x6cc0fc` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x6cc0fc` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x6cc0fc` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x6cc0fc` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x6cc0fc` | **COPY** | `(unique, 0x100011d9, 4)` | `(ram, 0x98c45c, 4)` | Direct copy/assignment of a value |
| 693 | `0x6cc124` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xd90a30, 4), (ram, 0xd90a34, 4)` | Floating-point addition |
| 694 | `0x6cc134` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xd90a38, 4)` | Floating-point addition |
| 695 | `0x6cc148` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xd90a3c, 4)` | Floating-point addition |
| 696 | `0x6cc14c` | **CALLOTHER** | `(unique, 0x100012aa, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x51a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 697 | `0x6cc14c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100012aa, 4)` | Type cast without changing bit representation |
| 698 | `0x6cc15c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 699 | `0x6cc160` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0x98c468, 4)` | P-code operation |
| 700 | `0x6cc164` | **CBRANCH** | `` | `(ram, 0x6cc168, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 701 | `0x6cc164` | **COPY** | `(unique, 0x1000123e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 702 | `0x6cc164` | **COPY** | `(unique, 0x10001242, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 703 | `0x6cc168` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ca90, 8)` | Direct function call |
| 704 | `0x6cc168` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(unique, 0x1000123e, 4), (unique, 0x10001242, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x6cc168` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x6cc168` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x6cc168` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x6cc168` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x6cc168` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x6cc168` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x6cc168` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x6cc168` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x6cc168` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x6cc168` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x6cc168` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x6cc168` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x6cc168` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x6cc168` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x6cc168` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x6cc168` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x6cc168` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x6cc168` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x6cc168` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x6cc168` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x6cc168` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x6cc168` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x6cc168` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x6cc168` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x6cc168` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x6cc168` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x6cc168` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x6cc168` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x6cc168` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x6cc168` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x6cc168` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x6cc168` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x6cc168` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x6cc168` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x6cc168` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x6cc168` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x6cc168` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x6cc168` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x6cc168` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x6cc168` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x6cc168` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x6cc168` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x6cc168` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x6cc168` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x6cc168` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x6cc168` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x6cc168` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x6cc168` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x6cc168` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x6cc168` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x6cc168` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x6cc170` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| 757 | `0x6cc198` | **CBRANCH** | `` | `(ram, 0x6cc19c, 1), (unique, 0x100005d2, 1)` | Conditional branch based on boolean condition |
| 758 | `0x6cc198` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 759 | `0x6cc198` | **BOOL_NEGATE** | `(unique, 0x100005d2, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 760 | `0x6cc19c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x6cc1a0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x100011d9, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 762 | `0x6cc1a4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 763 | `0x6cc1a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd90ab1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 764 | `0x6cc1ac` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3ed70a3d, 4)` | Floating-point multiplication |
| 765 | `0x6cc1b0` | **CBRANCH** | `` | `(ram, 0x6cc1b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 766 | `0x6cc1b0` | **COPY** | `(unique, 0x10001246, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 767 | `0x6cc1b0` | **COPY** | `(unique, 0x1000124a, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 768 | `0x6cc1b4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd90aa8, 4)` | P-code operation |
| 769 | `0x6cc1b4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001246, 4), (unique, 0x1000124a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x6cc1bc` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 771 | `0x6cc1c0` | **CBRANCH** | `` | `(ram, 0x6cc1d4, 1), (unique, 0x100005d7, 1)` | Conditional branch based on boolean condition |
| 772 | `0x6cc1c0` | **BOOL_AND** | `(unique, 0x100005d7, 1)` | `(unique, 0x100005dc, 1), (unique, 0x100005dd, 1)` | Boolean AND |
| 773 | `0x6cc1c0` | **BOOL_NEGATE** | `(unique, 0x100005dc, 1)` | `(unique, 0x100005d8, 1)` | Boolean NOT (logical negation) |
| 774 | `0x6cc1c0` | **BOOL_OR** | `(unique, 0x100005dd, 1)` | `(unique, 0x100005de, 1), (unique, 0x5600, 1)` | Boolean OR |
| 775 | `0x6cc1c0` | **BOOL_OR** | `(unique, 0x100005de, 1)` | `(unique, 0x100005e0, 1), (unique, 0x5a00, 1)` | Boolean OR |
| 776 | `0x6cc1c0` | **BOOL_NEGATE** | `(unique, 0x100005e0, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 777 | `0x6cc1c8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 778 | `0x6cc1c8` | **CBRANCH** | `` | `(ram, 0x6cc1d4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 779 | `0x6cc1d4` | **BOOL_AND** | `(unique, 0x31500, 1)` | `(unique, 0x100005d9, 1), (unique, 0x1000059c, 1)` | Boolean AND |
| 780 | `0x6cc1d4` | **CBRANCH** | `` | `(ram, 0x6cc308, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 781 | `0x6cc1d4` | **BOOL_OR** | `(unique, 0x1000059c, 1)` | `(unique, 0x1000059d, 1), (unique, 0x5600, 1)` | Boolean OR |
| 782 | `0x6cc1d4` | **BOOL_OR** | `(unique, 0x1000059d, 1)` | `(unique, 0x1000059f, 1), (unique, 0x5a00, 1)` | Boolean OR |
| 783 | `0x6cc1d4` | **BOOL_NEGATE** | `(unique, 0x1000059f, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 784 | `0x6cc1d4` | **BOOL_NEGATE** | `(unique, 0x100005d9, 1)` | `(unique, 0x100005d8, 1)` | Boolean NOT (logical negation) |
| 785 | `0x6cc1dc` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 786 | `0x6cc1e0` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 787 | `0x6cc1e4` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 788 | `0x6cc1e8` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 789 | `0x6cc1e8` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 790 | `0x6cc1ec` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x6cc1ec` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x6cc1ec` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x6cc1ec` | **MULTIEQUAL** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (ram, 0xd92320, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x6cc1ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x6cc1ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x6cc1ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x6cc1ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x6cc1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (stack, 0xffffffffffffff00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x6cc1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x6cc1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x6cc1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x6cc1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x6cc1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x6cc1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x6cc1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x6cc1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x6cc1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x6cc1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x6cc1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x6cc1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x6cc1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x6cc1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x6cc1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x6cc1ec` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x6cc1ec` | **MULTIEQUAL** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x6cc1ec` | **MULTIEQUAL** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (ram, 0x98621a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x6cc1ec` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x6cc1ec` | **MULTIEQUAL** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (ram, 0x98c460, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x6cc1ec` | **MULTIEQUAL** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (ram, 0x98c464, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x6cc1ec` | **MULTIEQUAL** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (ram, 0x98c468, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x6cc1ec` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x6cc1ec` | **MULTIEQUAL** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x6cc1ec` | **MULTIEQUAL** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x6cc1ec` | **MULTIEQUAL** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (ram, 0x9f3800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x6cc1ec` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x6cc1ec` | **MULTIEQUAL** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (ram, 0xa76824, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x6cc1ec` | **MULTIEQUAL** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (ram, 0xa76828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x6cc1ec` | **MULTIEQUAL** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (ram, 0xa7682c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x6cc1ec` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x6cc1ec` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x6cc1ec` | **MULTIEQUAL** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (ram, 0xa76911, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x6cc1ec` | **MULTIEQUAL** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (ram, 0xa76932, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x6cc1ec` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x6cc1ec` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x6cc1ec` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x6cc1ec` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x6cc1ec` | **MULTIEQUAL** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (ram, 0xd90a30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x6cc1ec` | **MULTIEQUAL** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (ram, 0xd90a34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x6cc1ec` | **MULTIEQUAL** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (ram, 0xd90a38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x6cc1ec` | **MULTIEQUAL** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x6cc1ec` | **MULTIEQUAL** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (ram, 0xd90a68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x6cc1ec` | **MULTIEQUAL** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (ram, 0xd90aa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 843 | `0x6cc1ec` | **MULTIEQUAL** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x6cc1f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 845 | `0x6cc1f0` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x6cc1f0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x6cc1f0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x6cc1f0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x6cc1f0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x6cc1f0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x6cc1f0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x6cc1f0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x6cc1f0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x6cc1f0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x6cc1f0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x6cc1f0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x6cc1f0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x6cc1f0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x6cc1f0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x6cc1f0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x6cc1f0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x6cc1f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x6cc1f0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x6cc1f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x6cc1f0` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x6cc1f0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x6cc1f0` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x6cc1f0` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x6cc1f0` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x6cc1f0` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x6cc1f0` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x6cc1f0` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x6cc1f0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x6cc1f0` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x6cc1f0` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x6cc1f0` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x6cc1f0` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x6cc1f0` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x6cc1f0` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x6cc1f0` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x6cc1f0` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x6cc1f0` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x6cc1f0` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x6cc1f0` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x6cc1f0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x6cc1f0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x6cc1f0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x6cc1f0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x6cc1f0` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x6cc1f0` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x6cc1f0` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x6cc1f0` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x6cc1f0` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x6cc1f0` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x6cc1f0` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x6cc1f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 897 | `0x6cc1f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x6cc1fc` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(const, 0x0, 4), (unique, 0x100012d2, 4)` | Signed integer less-than (<) |
| 899 | `0x6cc1fc` | **CAST** | `(unique, 0x100012d2, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 900 | `0x6cc200` | **MULTIEQUAL** | `(register, 0x4028, 1)` | `(unique, 0x5a00, 1), (register, 0x4028, 1), (register, 0x4028, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x6cc200` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x6cc200` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x6cc200` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (register, 0x5120, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x6cc200` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5060, 4), (register, 0x5100, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x6cc200` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x6cc200` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x6cc200` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x6cc200` | **MULTIEQUAL** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (ram, 0xd92320, 4), (ram, 0xd92320, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x6cc200` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x6cc200` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x6cc200` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x6cc200` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x6cc200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (stack, 0xffffffffffffff00, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x6cc200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x6cc200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x6cc200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x6cc200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x6cc200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x6cc200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x6cc200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x6cc200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x6cc200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x6cc200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x6cc200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x6cc200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x6cc200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x6cc200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x6cc200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x6cc200` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x6cc200` | **MULTIEQUAL** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x6cc200` | **MULTIEQUAL** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (ram, 0x98621a, 2), (ram, 0x98621a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x6cc200` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4), (ram, 0x98c45c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x6cc200` | **MULTIEQUAL** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (ram, 0x98c460, 4), (ram, 0x98c460, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x6cc200` | **MULTIEQUAL** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (ram, 0x98c464, 4), (ram, 0x98c464, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x6cc200` | **MULTIEQUAL** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x6cc200` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x6cc200` | **MULTIEQUAL** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x6cc200` | **MULTIEQUAL** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x6cc200` | **MULTIEQUAL** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (ram, 0x9f3800, 1), (ram, 0x9f3800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x6cc200` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x6cc200` | **MULTIEQUAL** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa76824, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x6cc200` | **MULTIEQUAL** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (ram, 0xa76828, 4), (ram, 0xa76828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x6cc200` | **MULTIEQUAL** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa7682c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x6cc200` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x6cc200` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x6cc200` | **MULTIEQUAL** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x6cc200` | **MULTIEQUAL** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (ram, 0xa76932, 1), (ram, 0xa76932, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x6cc200` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x6cc200` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x6cc200` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x6cc200` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x6cc200` | **MULTIEQUAL** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (ram, 0xd90a30, 4), (ram, 0xd90a30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x6cc200` | **MULTIEQUAL** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (ram, 0xd90a34, 4), (ram, 0xd90a34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x6cc200` | **MULTIEQUAL** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (ram, 0xd90a38, 4), (ram, 0xd90a38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x6cc200` | **MULTIEQUAL** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x6cc200` | **MULTIEQUAL** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (ram, 0xd90a68, 4), (ram, 0xd90a68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x6cc200` | **MULTIEQUAL** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (ram, 0xd90aa8, 4), (ram, 0xd90aa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x6cc200` | **MULTIEQUAL** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x6cc20c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 960 | `0x6cc210` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff0c, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x6cc214` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x100011b1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 962 | `0x6cc214` | **INT_RIGHT** | `(unique, 0x100011b1, 8)` | `(unique, 0x100012d6, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 963 | `0x6cc214` | **CAST** | `(unique, 0x100012d6, 8)` | `(stack, 0xfffffffffffffec0, 8)` | Type cast without changing bit representation |
| 964 | `0x6cc218` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 965 | `0x6cc21c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff04, 8)` | Pointer subtraction or struct field offset access |
| 966 | `0x6cc238` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b120, 8), (unique, 0x10000673, 8), (register, 0x5000, 4), (...` | Direct function call |
| 967 | `0x6cc238` | **SUBPIECE** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 968 | `0x6cc238` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x6cc238` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x6cc238` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x6cc238` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x6cc238` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x6cc238` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x6cc238` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x6cc238` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x6cc238` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x6cc238` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x6cc238` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x6cc238` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x6cc238` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x6cc238` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x6cc238` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x6cc238` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x6cc238` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x6cc238` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x6cc238` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x6cc238` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x6cc238` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x6cc238` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x6cc238` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x6cc238` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x6cc238` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x6cc238` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x6cc238` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x6cc238` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x6cc238` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x6cc238` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x6cc238` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x6cc238` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x6cc238` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x6cc238` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x6cc238` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x6cc238` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x6cc238` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x6cc238` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x6cc238` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x6cc238` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x6cc238` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x6cc238` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x6cc238` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x6cc238` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x6cc238` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x6cc238` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x6cc238` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x6cc238` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x6cc238` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x6cc238` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x6cc238` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x6cc238` | **PTRSUB** | `(unique, 0x10000673, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x6cc240` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1021 | `0x6cc240` | **CBRANCH** | `` | `(ram, 0x6cc3ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1022 | `0x6cc244` | **INT_ZEXT** | `(unique, 0x47e00, 8)` | `(unique, 0x100012de, 4)` | Zero-extend integer to a larger bit-width |
| 1023 | `0x6cc244` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x100012e2, 4)` | Zero-extend integer to a larger bit-width |
| 1024 | `0x6cc244` | **CAST** | `(unique, 0x100012de, 4)` | `(stack, 0xffffffffffffff08, 4)` | Type cast without changing bit representation |
| 1025 | `0x6cc244` | **CAST** | `(unique, 0x100012e2, 4)` | `(stack, 0xffffffffffffff0c, 4)` | Type cast without changing bit representation |
| 1026 | `0x6cc254` | **INT_AND** | `(register, 0x4060, 8)` | `(unique, 0x48200, 8), (const, 0xffff, 8)` | Bitwise AND |
| 1027 | `0x6cc258` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1028 | `0x6cc258` | **PTRSUB** | `(unique, 0x10000683, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1029 | `0x6cc258` | **PTRSUB** | `(unique, 0x10000f2b, 8)` | `(unique, 0x10000683, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 1030 | `0x6cc258` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000f2b, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1031 | `0x6cc25c` | **INT_AND** | `(register, 0x4068, 8)` | `(unique, 0x47e00, 8), (const, 0xffff, 8)` | Bitwise AND |
| 1032 | `0x6cc260` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1033 | `0x6cc260` | **PTRSUB** | `(unique, 0x10000693, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x6cc260` | **PTRSUB** | `(unique, 0x10000f4b, 8)` | `(unique, 0x10000693, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x6cc260` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000f4b, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1036 | `0x6cc264` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x10000380, 4)` | Zero-extend integer to a larger bit-width |
| 1037 | `0x6cc264` | **INT_RIGHT** | `(unique, 0x10000380, 4)` | `(unique, 0x100012e6, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 1038 | `0x6cc264` | **CAST** | `(unique, 0x100012e6, 4)` | `(stack, 0xffffffffffffff0c, 4)` | Type cast without changing bit representation |
| 1039 | `0x6cc26c` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x10000384, 4)` | Zero-extend integer to a larger bit-width |
| 1040 | `0x6cc26c` | **INT_RIGHT** | `(unique, 0x10000384, 4)` | `(unique, 0x100012ea, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 1041 | `0x6cc26c` | **CAST** | `(unique, 0x100012ea, 4)` | `(stack, 0xffffffffffffff08, 4)` | Type cast without changing bit representation |
| 1042 | `0x6cc274` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1043 | `0x6cc274` | **PTRADD** | `(unique, 0x10000fd0, 8)` | `(register, 0x4060, 8), (register, 0x4070, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1044 | `0x6cc274` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000fd0, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 1045 | `0x6cc278` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1046 | `0x6cc278` | **PTRADD** | `(unique, 0x10000fe0, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1047 | `0x6cc278` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000fe0, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 1048 | `0x6cc27c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 1049 | `0x6cc280` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 1050 | `0x6cc284` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24300, 1), (unique, 0x24300, 1)` | Unsigned integer less-than-or-equal (<=) |
| 1051 | `0x6cc288` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1052 | `0x6cc288` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100012ee, 4)` | Zero-extend integer to a larger bit-width |
| 1053 | `0x6cc288` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100011ea, 4), (unique, 0x100011e6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x6cc288` | **COPY** | `(unique, 0x100011e6, 4)` | `(stack, 0xffffffffffffff08, 4)` | Direct copy/assignment of a value |
| 1055 | `0x6cc288` | **COPY** | `(unique, 0x100011ea, 4)` | `(stack, 0xffffffffffffff0c, 4)` | Direct copy/assignment of a value |
| 1056 | `0x6cc288` | **CAST** | `(unique, 0x100012ee, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 1057 | `0x6cc28c` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4040, 8), (const, 0xffff, 8)` | Bitwise AND |
| 1058 | `0x6cc290` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1059 | `0x6cc290` | **PTRSUB** | `(unique, 0x100006a3, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1060 | `0x6cc290` | **PTRSUB** | `(unique, 0x10000f6b, 8)` | `(unique, 0x100006a3, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 1061 | `0x6cc290` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000f6b, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1062 | `0x6cc294` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000388, 4)` | Zero-extend integer to a larger bit-width |
| 1063 | `0x6cc294` | **INT_RIGHT** | `(unique, 0x10000388, 4)` | `(unique, 0x100012f2, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 1064 | `0x6cc294` | **CAST** | `(unique, 0x100012f2, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 1065 | `0x6cc29c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1066 | `0x6cc29c` | **PTRADD** | `(unique, 0x10000ff8, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1067 | `0x6cc29c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ff8, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 1068 | `0x6cc2a0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xf, 4)` | Bitwise AND |
| 1069 | `0x6cc2a0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1070 | `0x6cc2a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1071 | `0x6cc2a4` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x6cc2a4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x6cc2a4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x6cc2a4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x6cc2a4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x6cc2a4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x6cc2a4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x6cc2a4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x6cc2a4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x6cc2a4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x6cc2a4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x6cc2a4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x6cc2a4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x6cc2a4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x6cc2a4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x6cc2a4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x6cc2a4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x6cc2a4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x6cc2a4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x6cc2a4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x6cc2a4` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x6cc2a4` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x6cc2a4` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x6cc2a4` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x6cc2a4` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x6cc2a4` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x6cc2a4` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x6cc2a4` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x6cc2a4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x6cc2a4` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x6cc2a4` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x6cc2a4` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x6cc2a4` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x6cc2a4` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x6cc2a4` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x6cc2a4` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x6cc2a4` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x6cc2a4` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x6cc2a4` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x6cc2a4` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x6cc2a4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x6cc2a4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x6cc2a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x6cc2a4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x6cc2a4` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x6cc2a4` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x6cc2a4` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x6cc2a4` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x6cc2a4` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x6cc2a4` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x6cc2a4` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x6cc2a4` | **COPY** | `(unique, 0x100011dd, 4)` | `(stack, 0xffffffffffffff08, 4)` | Direct copy/assignment of a value |
| 1123 | `0x6cc2a4` | **COPY** | `(unique, 0x100011e1, 4)` | `(stack, 0xffffffffffffff0c, 4)` | Direct copy/assignment of a value |
| 1124 | `0x6cc2a8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xf, 4)` | Bitwise AND |
| 1125 | `0x6cc2b0` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Unsigned integer less-than-or-equal (<=) |
| 1126 | `0x6cc2b0` | **CBRANCH** | `` | `(ram, 0x6cc3ec, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1127 | `0x6cc2b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1128 | `0x6cc2b8` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x6cc2b8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x6cc2b8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x6cc2b8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x6cc2b8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x6cc2b8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x6cc2b8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x6cc2b8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x6cc2b8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x6cc2b8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x6cc2b8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x6cc2b8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x6cc2b8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x6cc2b8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x6cc2b8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x6cc2b8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x6cc2b8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x6cc2b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x6cc2b8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x6cc2b8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x6cc2b8` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x6cc2b8` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x6cc2b8` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x6cc2b8` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x6cc2b8` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x6cc2b8` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x6cc2b8` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x6cc2b8` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x6cc2b8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x6cc2b8` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x6cc2b8` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x6cc2b8` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x6cc2b8` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x6cc2b8` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x6cc2b8` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x6cc2b8` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x6cc2b8` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x6cc2b8` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x6cc2b8` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x6cc2b8` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x6cc2b8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x6cc2b8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x6cc2b8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x6cc2b8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x6cc2b8` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x6cc2b8` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x6cc2b8` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x6cc2b8` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x6cc2b8` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x6cc2b8` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x6cc2b8` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x6cc2c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1180 | `0x6cc2cc` | **INT_OR** | `(unique, 0x100012fe, 8)` | `(unique, 0x100012f6, 8), (const, 0x4, 8)` | Bitwise OR |
| 1181 | `0x6cc2cc` | **CAST** | `(unique, 0x100012f6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1182 | `0x6cc2cc` | **CAST** | `(register, 0x4028, 8)` | `(unique, 0x100012fe, 8)` | Type cast without changing bit representation |
| 1183 | `0x6cc2d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1184 | `0x6cc2dc` | **CALL** | `` | `(ram, 0x31bd50, 8), (unique, 0x1000067b, 8), (unique, 0x100011e1, 4),...` | Direct function call |
| 1185 | `0x6cc2dc` | **SUBPIECE** | `(register, 0x4018, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1186 | `0x6cc2dc` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x6cc2dc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x6cc2dc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x6cc2dc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x6cc2dc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x6cc2dc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x6cc2dc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x6cc2dc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x6cc2dc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x6cc2dc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x6cc2dc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x6cc2dc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x6cc2dc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x6cc2dc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x6cc2dc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x6cc2dc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x6cc2dc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x6cc2dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x6cc2dc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x6cc2dc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x6cc2dc` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x6cc2dc` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x6cc2dc` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x6cc2dc` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x6cc2dc` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x6cc2dc` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x6cc2dc` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x6cc2dc` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x6cc2dc` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x6cc2dc` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x6cc2dc` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x6cc2dc` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x6cc2dc` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x6cc2dc` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x6cc2dc` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x6cc2dc` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x6cc2dc` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x6cc2dc` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x6cc2dc` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x6cc2dc` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x6cc2dc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x6cc2dc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x6cc2dc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x6cc2dc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x6cc2dc` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x6cc2dc` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x6cc2dc` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x6cc2dc` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x6cc2dc` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x6cc2dc` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x6cc2dc` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x6cc2dc` | **PTRSUB** | `(unique, 0x1000067b, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1238 | `0x6cc2dc` | **CAST** | `(unique, 0x10001306, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1239 | `0x6cc2e4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x7, 4)` | Integer subtraction |
| 1240 | `0x6cc2ec` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 1241 | `0x6cc2ec` | **CBRANCH** | `` | `(ram, 0x6cc3c8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1242 | `0x6cc2f0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1243 | `0x6cc2f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1244 | `0x6cc300` | **CALL** | `` | `(ram, 0x329af0, 8), (unique, 0x100014b5, 8), (stack, 0xffffffffffffff...` | Direct function call |
| 1245 | `0x6cc300` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x6cc300` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x6cc300` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x6cc300` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x6cc300` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x6cc300` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x6cc300` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x6cc300` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x6cc300` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x6cc300` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x6cc300` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x6cc300` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x6cc300` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x6cc300` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x6cc300` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x6cc300` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x6cc300` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x6cc300` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x6cc300` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x6cc300` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x6cc300` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x6cc300` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x6cc300` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x6cc300` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x6cc300` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x6cc300` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x6cc300` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x6cc300` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x6cc300` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x6cc300` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x6cc300` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x6cc300` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x6cc300` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x6cc300` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x6cc300` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x6cc300` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x6cc300` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x6cc300` | **CAST** | `(unique, 0x100014b5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1283 | `0x6cc304` | **BRANCH** | `` | `(ram, 0x6cc3ec, 1)` | Unconditional jump to target address |
| 1284 | `0x6cc310` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff2c, 8)` | Pointer subtraction or struct field offset access |
| 1285 | `0x6cc314` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 1286 | `0x6cc31c` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x446d8000, 4), (register, 0x5180, 4)` | Floating-point less-than |
| 1287 | `0x6cc324` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329200, 8), (register, 0x4000, 8), (unique, 0x100012ae, 8), (...` | Direct function call |
| 1288 | `0x6cc324` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x6cc324` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x6cc324` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x6cc324` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x6cc324` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x6cc324` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x6cc324` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x6cc324` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x6cc324` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x6cc324` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x6cc324` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x6cc324` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x6cc324` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x6cc324` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x6cc324` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x6cc324` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x6cc324` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x6cc324` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x6cc324` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x6cc324` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x6cc324` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x6cc324` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x6cc324` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x6cc324` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x6cc324` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x6cc324` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x6cc324` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x6cc324` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x6cc324` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x6cc324` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x6cc324` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x6cc324` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x6cc324` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x6cc324` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x6cc324` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x6cc324` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x6cc324` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x6cc324` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x6cc324` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x6cc324` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x6cc324` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x6cc324` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x6cc324` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x6cc324` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x6cc324` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x6cc324` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x6cc324` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x6cc324` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x6cc324` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x6cc324` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x6cc324` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x6cc324` | **CAST** | `(unique, 0x100012ae, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1340 | `0x6cc328` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1341 | `0x6cc328` | **CBRANCH** | `` | `(ram, 0x6cc3ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1342 | `0x6cc330` | **INT_OR** | `(unique, 0x59b00, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1, 4)` | Bitwise OR |
| 1343 | `0x6cc334` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 1344 | `0x6cc338` | **CBRANCH** | `` | `(ram, 0x6cc3a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1345 | `0x6cc33c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1346 | `0x6cc33c` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x6cc33c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x6cc33c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x6cc33c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x6cc33c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x6cc33c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x6cc33c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x6cc33c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x6cc33c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x6cc33c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x6cc33c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x6cc33c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x6cc33c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x6cc33c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x6cc33c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x6cc33c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x6cc33c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x6cc33c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x6cc33c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x6cc33c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x6cc33c` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x6cc33c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x6cc33c` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x6cc33c` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x6cc33c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x6cc33c` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x6cc33c` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x6cc33c` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x6cc33c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x6cc33c` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x6cc33c` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x6cc33c` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x6cc33c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x6cc33c` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x6cc33c` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x6cc33c` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x6cc33c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x6cc33c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x6cc33c` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x6cc33c` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x6cc33c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x6cc33c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x6cc33c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x6cc33c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x6cc33c` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x6cc33c` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x6cc33c` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x6cc33c` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x6cc33c` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x6cc33c` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x6cc33c` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x6cc350` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 1398 | `0x6cc358` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 1399 | `0x6cc358` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 1400 | `0x6cc360` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f666666, 4)` | Floating-point less-than-or-equal |
| 1401 | `0x6cc360` | **CBRANCH** | `` | `(ram, 0x6cc3a4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1402 | `0x6cc364` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff24, 8)` | Pointer subtraction or struct field offset access |
| 1403 | `0x6cc368` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1404 | `0x6cc36c` | **CALL** | `` | `(ram, 0x6ce410, 8), (unique, 0x100012b6, 8), (unique, 0x100012be, 8)` | Direct function call |
| 1405 | `0x6cc36c` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x6cc36c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x6cc36c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x6cc36c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x6cc36c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x6cc36c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x6cc36c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x6cc36c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x6cc36c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x6cc36c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x6cc36c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x6cc36c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x6cc36c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x6cc36c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x6cc36c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x6cc36c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x6cc36c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x6cc36c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x6cc36c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x6cc36c` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x6cc36c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x6cc36c` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x6cc36c` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x6cc36c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x6cc36c` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x6cc36c` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x6cc36c` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x6cc36c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x6cc36c` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x6cc36c` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x6cc36c` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x6cc36c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x6cc36c` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x6cc36c` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x6cc36c` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x6cc36c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x6cc36c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x6cc36c` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x6cc36c` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x6cc36c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x6cc36c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x6cc36c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x6cc36c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x6cc36c` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x6cc36c` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x6cc36c` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x6cc36c` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x6cc36c` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x6cc36c` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x6cc36c` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x6cc36c` | **CAST** | `(unique, 0x100012b6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1456 | `0x6cc36c` | **CAST** | `(unique, 0x100012be, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1457 | `0x6cc374` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff24, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 1458 | `0x6cc378` | **CBRANCH** | `` | `(ram, 0x6cc3ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1459 | `0x6cc380` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff20, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 1460 | `0x6cc384` | **CBRANCH** | `` | `(ram, 0x6cc3ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1461 | `0x6cc390` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100012c6, 4)` | Sign-extend integer to a larger bit-width |
| 1462 | `0x6cc390` | **CAST** | `(unique, 0x100012c6, 4)` | `(stack, 0xffffffffffffff24, 4)` | Type cast without changing bit representation |
| 1463 | `0x6cc394` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1464 | `0x6cc394` | **PTRSUB** | `(unique, 0x100006bb, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 1465 | `0x6cc394` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100006bb, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1466 | `0x6cc398` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100012ca, 8)` | Load value from memory address |
| 1467 | `0x6cc398` | **PTRADD** | `(unique, 0x10001008, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 1468 | `0x6cc398` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1469 | `0x6cc398` | **CAST** | `(unique, 0x100012ca, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1470 | `0x6cc3a0` | **BRANCH** | `` | `(ram, 0x6cc3ac, 1)` | Unconditional jump to target address |
| 1471 | `0x6cc3a0` | **COPY** | `(unique, 0x1000124e, 4)` | `(stack, 0xffffffffffffff24, 4)` | Direct copy/assignment of a value |
| 1472 | `0x6cc3a0` | **COPY** | `(unique, 0x10001252, 4)` | `(stack, 0xffffffffffffff20, 4)` | Direct copy/assignment of a value |
| 1473 | `0x6cc3a4` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1474 | `0x6cc3a4` | **MULTIEQUAL** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (ram, 0xd92320, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1475 | `0x6cc3a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1476 | `0x6cc3a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1477 | `0x6cc3a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1478 | `0x6cc3a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1479 | `0x6cc3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (stack, 0xffffffffffffff00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1480 | `0x6cc3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1481 | `0x6cc3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1482 | `0x6cc3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1483 | `0x6cc3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1484 | `0x6cc3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1485 | `0x6cc3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1486 | `0x6cc3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1487 | `0x6cc3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1488 | `0x6cc3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1489 | `0x6cc3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1490 | `0x6cc3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1491 | `0x6cc3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1492 | `0x6cc3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1493 | `0x6cc3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1494 | `0x6cc3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1495 | `0x6cc3a4` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1496 | `0x6cc3a4` | **MULTIEQUAL** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1497 | `0x6cc3a4` | **MULTIEQUAL** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (ram, 0x98621a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1498 | `0x6cc3a4` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1499 | `0x6cc3a4` | **MULTIEQUAL** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (ram, 0x98c460, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1500 | `0x6cc3a4` | **MULTIEQUAL** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (ram, 0x98c464, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1501 | `0x6cc3a4` | **MULTIEQUAL** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (ram, 0x98c468, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1502 | `0x6cc3a4` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1503 | `0x6cc3a4` | **MULTIEQUAL** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1504 | `0x6cc3a4` | **MULTIEQUAL** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1505 | `0x6cc3a4` | **MULTIEQUAL** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (ram, 0x9f3800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1506 | `0x6cc3a4` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1507 | `0x6cc3a4` | **MULTIEQUAL** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (ram, 0xa76824, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1508 | `0x6cc3a4` | **MULTIEQUAL** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (ram, 0xa76828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1509 | `0x6cc3a4` | **MULTIEQUAL** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (ram, 0xa7682c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1510 | `0x6cc3a4` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1511 | `0x6cc3a4` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1512 | `0x6cc3a4` | **MULTIEQUAL** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (ram, 0xa76911, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1513 | `0x6cc3a4` | **MULTIEQUAL** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (ram, 0xa76932, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1514 | `0x6cc3a4` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1515 | `0x6cc3a4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1516 | `0x6cc3a4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1517 | `0x6cc3a4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1518 | `0x6cc3a4` | **MULTIEQUAL** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (ram, 0xd90a30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1519 | `0x6cc3a4` | **MULTIEQUAL** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (ram, 0xd90a34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1520 | `0x6cc3a4` | **MULTIEQUAL** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (ram, 0xd90a38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1521 | `0x6cc3a4` | **MULTIEQUAL** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1522 | `0x6cc3a4` | **MULTIEQUAL** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (ram, 0xd90a68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1523 | `0x6cc3a4` | **MULTIEQUAL** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (ram, 0xd90aa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1524 | `0x6cc3a4` | **MULTIEQUAL** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1525 | `0x6cc3a8` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1526 | `0x6cc3ac` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x1000124e, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1527 | `0x6cc3ac` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x10001252, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1528 | `0x6cc3ac` | **MULTIEQUAL** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (ram, 0xd92320, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1529 | `0x6cc3ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1530 | `0x6cc3ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1531 | `0x6cc3ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1532 | `0x6cc3ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1533 | `0x6cc3ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (stack, 0xffffffffffffff00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1534 | `0x6cc3ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1535 | `0x6cc3ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1536 | `0x6cc3ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1537 | `0x6cc3ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1538 | `0x6cc3ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1539 | `0x6cc3ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1540 | `0x6cc3ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1541 | `0x6cc3ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1542 | `0x6cc3ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1543 | `0x6cc3ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1544 | `0x6cc3ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1545 | `0x6cc3ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1546 | `0x6cc3ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1547 | `0x6cc3ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1548 | `0x6cc3ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1549 | `0x6cc3ac` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1550 | `0x6cc3ac` | **MULTIEQUAL** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1551 | `0x6cc3ac` | **MULTIEQUAL** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (ram, 0x98621a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1552 | `0x6cc3ac` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1553 | `0x6cc3ac` | **MULTIEQUAL** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (ram, 0x98c460, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1554 | `0x6cc3ac` | **MULTIEQUAL** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (ram, 0x98c464, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1555 | `0x6cc3ac` | **MULTIEQUAL** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (ram, 0x98c468, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1556 | `0x6cc3ac` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1557 | `0x6cc3ac` | **MULTIEQUAL** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1558 | `0x6cc3ac` | **MULTIEQUAL** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1559 | `0x6cc3ac` | **MULTIEQUAL** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (ram, 0x9f3800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1560 | `0x6cc3ac` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1561 | `0x6cc3ac` | **MULTIEQUAL** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (ram, 0xa76824, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1562 | `0x6cc3ac` | **MULTIEQUAL** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (ram, 0xa76828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1563 | `0x6cc3ac` | **MULTIEQUAL** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (ram, 0xa7682c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1564 | `0x6cc3ac` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1565 | `0x6cc3ac` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1566 | `0x6cc3ac` | **MULTIEQUAL** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (ram, 0xa76911, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1567 | `0x6cc3ac` | **MULTIEQUAL** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (ram, 0xa76932, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1568 | `0x6cc3ac` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1569 | `0x6cc3ac` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1570 | `0x6cc3ac` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1571 | `0x6cc3ac` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1572 | `0x6cc3ac` | **MULTIEQUAL** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (ram, 0xd90a30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1573 | `0x6cc3ac` | **MULTIEQUAL** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (ram, 0xd90a34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1574 | `0x6cc3ac` | **MULTIEQUAL** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (ram, 0xd90a38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1575 | `0x6cc3ac` | **MULTIEQUAL** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1576 | `0x6cc3ac` | **MULTIEQUAL** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (ram, 0xd90a68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1577 | `0x6cc3ac` | **MULTIEQUAL** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (ram, 0xd90aa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1578 | `0x6cc3ac` | **MULTIEQUAL** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1579 | `0x6cc3b4` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0x98c460, 4)` | Direct copy/assignment of a value |
| 1580 | `0x6cc3bc` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (ram, 0x98c460, 4)` | Signed integer less-than (<) |
| 1581 | `0x6cc3bc` | **CBRANCH** | `` | `(ram, 0x6cc448, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1582 | `0x6cc3c4` | **BRANCH** | `` | `(ram, 0x6cc44c, 1)` | Unconditional jump to target address |
| 1583 | `0x6cc3c4` | **COPY** | `(unique, 0x10001282, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 1584 | `0x6cc3c8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x40b0, 4), (register, 0x40a8, 4)` | Bitwise OR |
| 1585 | `0x6cc3cc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x1000130e, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1586 | `0x6cc3cc` | **CBRANCH** | `` | `(ram, 0x6cc4e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1587 | `0x6cc3cc` | **CAST** | `(unique, 0x1000130e, 4)` | `(unique, 0x5a100, 4)` | Type cast without changing bit representation |
| 1588 | `0x6cc3d4` | **PIECE** | `(unique, 0x100005a9, 8)` | `(unique, 0x100005ad, 4), (unique, 0x100005a9, 4)` | Concatenate two values into a larger one |
| 1589 | `0x6cc3d4` | **PIECE** | `(unique, 0x100005a9, 12)` | `(unique, 0x100005b1, 4), (unique, 0x100005a9, 8)` | Concatenate two values into a larger one |
| 1590 | `0x6cc3d4` | **COPY** | `(unique, 0x100005b1, 4)` | `(stack, 0xffffffffffffff18, 4)` | Direct copy/assignment of a value |
| 1591 | `0x6cc3d4` | **COPY** | `(unique, 0x100005ad, 4)` | `(stack, 0xffffffffffffff14, 4)` | Direct copy/assignment of a value |
| 1592 | `0x6cc3d4` | **COPY** | `(unique, 0x100005a9, 4)` | `(stack, 0xffffffffffffff10, 4)` | Direct copy/assignment of a value |
| 1593 | `0x6cc3e8` | **CALL** | `` | `(ram, 0x6ce570, 8), (const, 0x4, 4), (register, 0x40a8, 4), (const, 0...` | Direct function call |
| 1594 | `0x6cc3e8` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x6cc3e8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x6cc3e8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x6cc3e8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x6cc3e8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x6cc3e8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x6cc3e8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x6cc3e8` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x6cc3e8` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x6cc3e8` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x6cc3e8` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x6cc3e8` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x6cc3e8` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x6cc3e8` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x6cc3e8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x6cc3e8` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x6cc3e8` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x6cc3e8` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x6cc3e8` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x6cc3e8` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x6cc3e8` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x6cc3e8` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x6cc3e8` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x6cc3e8` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x6cc3e8` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x6cc3e8` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x6cc3e8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x6cc3e8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x6cc3e8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x6cc3e8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x6cc3e8` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x6cc3e8` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x6cc3e8` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x6cc3e8` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x6cc3e8` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x6cc3e8` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x6cc3e8` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x6cc3ec` | **MULTIEQUAL** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (ram, 0xd92320, 4), (ram, 0xd92320, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1632 | `0x6cc3ec` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1633 | `0x6cc3ec` | **MULTIEQUAL** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1634 | `0x6cc3ec` | **MULTIEQUAL** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (ram, 0x98621a, 2), (ram, 0x98621a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1635 | `0x6cc3ec` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4), (ram, 0x98c45c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1636 | `0x6cc3ec` | **MULTIEQUAL** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (ram, 0x98c460, 4), (ram, 0x98c460, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1637 | `0x6cc3ec` | **MULTIEQUAL** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (ram, 0x98c464, 4), (ram, 0x98c464, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1638 | `0x6cc3ec` | **MULTIEQUAL** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1639 | `0x6cc3ec` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1640 | `0x6cc3ec` | **MULTIEQUAL** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1641 | `0x6cc3ec` | **MULTIEQUAL** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1642 | `0x6cc3ec` | **MULTIEQUAL** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (ram, 0x9f3800, 1), (ram, 0x9f3800, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1643 | `0x6cc3ec` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1644 | `0x6cc3ec` | **MULTIEQUAL** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1645 | `0x6cc3ec` | **MULTIEQUAL** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (ram, 0xa76828, 4), (ram, 0xa76828, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1646 | `0x6cc3ec` | **MULTIEQUAL** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1647 | `0x6cc3ec` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1648 | `0x6cc3ec` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1649 | `0x6cc3ec` | **MULTIEQUAL** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1650 | `0x6cc3ec` | **MULTIEQUAL** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (ram, 0xa76932, 1), (ram, 0xa76932, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1651 | `0x6cc3ec` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1652 | `0x6cc3ec` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1653 | `0x6cc3ec` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1654 | `0x6cc3ec` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1655 | `0x6cc3ec` | **MULTIEQUAL** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (ram, 0xd90a30, 4), (ram, 0xd90a30, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1656 | `0x6cc3ec` | **MULTIEQUAL** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (ram, 0xd90a34, 4), (ram, 0xd90a34, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1657 | `0x6cc3ec` | **MULTIEQUAL** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (ram, 0xd90a38, 4), (ram, 0xd90a38, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1658 | `0x6cc3ec` | **MULTIEQUAL** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1659 | `0x6cc3ec` | **MULTIEQUAL** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (ram, 0xd90a68, 4), (ram, 0xd90a68, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1660 | `0x6cc3ec` | **MULTIEQUAL** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (ram, 0xd90aa8, 4), (ram, 0xd90aa8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1661 | `0x6cc3ec` | **MULTIEQUAL** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1662 | `0x6cc41c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1663 | `0x6cc41c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5a00, 1)` | Direct copy/assignment of a value |
| 1664 | `0x6cc41c` | **COPY** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4)` | Direct copy/assignment of a value |
| 1665 | `0x6cc41c` | **COPY** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4)` | Direct copy/assignment of a value |
| 1666 | `0x6cc41c` | **COPY** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4)` | Direct copy/assignment of a value |
| 1667 | `0x6cc41c` | **COPY** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2)` | Direct copy/assignment of a value |
| 1668 | `0x6cc41c` | **COPY** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4)` | Direct copy/assignment of a value |
| 1669 | `0x6cc41c` | **COPY** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4)` | Direct copy/assignment of a value |
| 1670 | `0x6cc41c` | **COPY** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4)` | Direct copy/assignment of a value |
| 1671 | `0x6cc41c` | **COPY** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4)` | Direct copy/assignment of a value |
| 1672 | `0x6cc41c` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 1673 | `0x6cc41c` | **COPY** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1)` | Direct copy/assignment of a value |
| 1674 | `0x6cc41c` | **COPY** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1)` | Direct copy/assignment of a value |
| 1675 | `0x6cc41c` | **COPY** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1)` | Direct copy/assignment of a value |
| 1676 | `0x6cc41c` | **COPY** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4)` | Direct copy/assignment of a value |
| 1677 | `0x6cc41c` | **COPY** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4)` | Direct copy/assignment of a value |
| 1678 | `0x6cc41c` | **COPY** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4)` | Direct copy/assignment of a value |
| 1679 | `0x6cc41c` | **COPY** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4)` | Direct copy/assignment of a value |
| 1680 | `0x6cc41c` | **COPY** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4)` | Direct copy/assignment of a value |
| 1681 | `0x6cc41c` | **COPY** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4)` | Direct copy/assignment of a value |
| 1682 | `0x6cc41c` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 1683 | `0x6cc41c` | **COPY** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1)` | Direct copy/assignment of a value |
| 1684 | `0x6cc41c` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 1685 | `0x6cc41c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1686 | `0x6cc41c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1687 | `0x6cc41c` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 1688 | `0x6cc41c` | **COPY** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4)` | Direct copy/assignment of a value |
| 1689 | `0x6cc41c` | **COPY** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4)` | Direct copy/assignment of a value |
| 1690 | `0x6cc41c` | **COPY** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4)` | Direct copy/assignment of a value |
| 1691 | `0x6cc41c` | **COPY** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4)` | Direct copy/assignment of a value |
| 1692 | `0x6cc41c` | **COPY** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4)` | Direct copy/assignment of a value |
| 1693 | `0x6cc41c` | **COPY** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4)` | Direct copy/assignment of a value |
| 1694 | `0x6cc41c` | **COPY** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1)` | Direct copy/assignment of a value |
| 1695 | `0x6cc41c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5a00, 1)` | Direct copy/assignment of a value |
| 1696 | `0x6cc41c` | **COPY** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4)` | Direct copy/assignment of a value |
| 1697 | `0x6cc41c` | **COPY** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4)` | Direct copy/assignment of a value |
| 1698 | `0x6cc41c` | **COPY** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4)` | Direct copy/assignment of a value |
| 1699 | `0x6cc41c` | **COPY** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2)` | Direct copy/assignment of a value |
| 1700 | `0x6cc41c` | **COPY** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4)` | Direct copy/assignment of a value |
| 1701 | `0x6cc41c` | **COPY** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4)` | Direct copy/assignment of a value |
| 1702 | `0x6cc41c` | **COPY** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4)` | Direct copy/assignment of a value |
| 1703 | `0x6cc41c` | **COPY** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4)` | Direct copy/assignment of a value |
| 1704 | `0x6cc41c` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 1705 | `0x6cc41c` | **COPY** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1)` | Direct copy/assignment of a value |
| 1706 | `0x6cc41c` | **COPY** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1)` | Direct copy/assignment of a value |
| 1707 | `0x6cc41c` | **COPY** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1)` | Direct copy/assignment of a value |
| 1708 | `0x6cc41c` | **COPY** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4)` | Direct copy/assignment of a value |
| 1709 | `0x6cc41c` | **COPY** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4)` | Direct copy/assignment of a value |
| 1710 | `0x6cc41c` | **COPY** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4)` | Direct copy/assignment of a value |
| 1711 | `0x6cc41c` | **COPY** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4)` | Direct copy/assignment of a value |
| 1712 | `0x6cc41c` | **COPY** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4)` | Direct copy/assignment of a value |
| 1713 | `0x6cc41c` | **COPY** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4)` | Direct copy/assignment of a value |
| 1714 | `0x6cc41c` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 1715 | `0x6cc41c` | **COPY** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1)` | Direct copy/assignment of a value |
| 1716 | `0x6cc41c` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 1717 | `0x6cc41c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1718 | `0x6cc41c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1719 | `0x6cc41c` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 1720 | `0x6cc41c` | **COPY** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4)` | Direct copy/assignment of a value |
| 1721 | `0x6cc41c` | **COPY** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4)` | Direct copy/assignment of a value |
| 1722 | `0x6cc41c` | **COPY** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4)` | Direct copy/assignment of a value |
| 1723 | `0x6cc41c` | **COPY** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4)` | Direct copy/assignment of a value |
| 1724 | `0x6cc41c` | **COPY** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4)` | Direct copy/assignment of a value |
| 1725 | `0x6cc41c` | **COPY** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4)` | Direct copy/assignment of a value |
| 1726 | `0x6cc41c` | **COPY** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1)` | Direct copy/assignment of a value |
| 1727 | `0x6cc41c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1728 | `0x6cc41c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5a00, 1)` | Direct copy/assignment of a value |
| 1729 | `0x6cc41c` | **COPY** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4)` | Direct copy/assignment of a value |
| 1730 | `0x6cc41c` | **COPY** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4)` | Direct copy/assignment of a value |
| 1731 | `0x6cc41c` | **COPY** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4)` | Direct copy/assignment of a value |
| 1732 | `0x6cc41c` | **COPY** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2)` | Direct copy/assignment of a value |
| 1733 | `0x6cc41c` | **COPY** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4)` | Direct copy/assignment of a value |
| 1734 | `0x6cc41c` | **COPY** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4)` | Direct copy/assignment of a value |
| 1735 | `0x6cc41c` | **COPY** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4)` | Direct copy/assignment of a value |
| 1736 | `0x6cc41c` | **COPY** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4)` | Direct copy/assignment of a value |
| 1737 | `0x6cc41c` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 1738 | `0x6cc41c` | **COPY** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1)` | Direct copy/assignment of a value |
| 1739 | `0x6cc41c` | **COPY** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1)` | Direct copy/assignment of a value |
| 1740 | `0x6cc41c` | **COPY** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1)` | Direct copy/assignment of a value |
| 1741 | `0x6cc41c` | **COPY** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4)` | Direct copy/assignment of a value |
| 1742 | `0x6cc41c` | **COPY** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4)` | Direct copy/assignment of a value |
| 1743 | `0x6cc41c` | **COPY** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4)` | Direct copy/assignment of a value |
| 1744 | `0x6cc41c` | **COPY** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4)` | Direct copy/assignment of a value |
| 1745 | `0x6cc41c` | **COPY** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4)` | Direct copy/assignment of a value |
| 1746 | `0x6cc41c` | **COPY** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4)` | Direct copy/assignment of a value |
| 1747 | `0x6cc41c` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 1748 | `0x6cc41c` | **COPY** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1)` | Direct copy/assignment of a value |
| 1749 | `0x6cc41c` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 1750 | `0x6cc41c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1751 | `0x6cc41c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1752 | `0x6cc41c` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 1753 | `0x6cc41c` | **COPY** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4)` | Direct copy/assignment of a value |
| 1754 | `0x6cc41c` | **COPY** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4)` | Direct copy/assignment of a value |
| 1755 | `0x6cc41c` | **COPY** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4)` | Direct copy/assignment of a value |
| 1756 | `0x6cc41c` | **COPY** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4)` | Direct copy/assignment of a value |
| 1757 | `0x6cc41c` | **COPY** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4)` | Direct copy/assignment of a value |
| 1758 | `0x6cc41c` | **COPY** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4)` | Direct copy/assignment of a value |
| 1759 | `0x6cc41c` | **COPY** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1)` | Direct copy/assignment of a value |
| 1760 | `0x6cc41c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1761 | `0x6cc41c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5a00, 1)` | Direct copy/assignment of a value |
| 1762 | `0x6cc41c` | **COPY** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4)` | Direct copy/assignment of a value |
| 1763 | `0x6cc41c` | **COPY** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4)` | Direct copy/assignment of a value |
| 1764 | `0x6cc41c` | **COPY** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4)` | Direct copy/assignment of a value |
| 1765 | `0x6cc41c` | **COPY** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2)` | Direct copy/assignment of a value |
| 1766 | `0x6cc41c` | **COPY** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4)` | Direct copy/assignment of a value |
| 1767 | `0x6cc41c` | **COPY** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4)` | Direct copy/assignment of a value |
| 1768 | `0x6cc41c` | **COPY** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4)` | Direct copy/assignment of a value |
| 1769 | `0x6cc41c` | **COPY** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4)` | Direct copy/assignment of a value |
| 1770 | `0x6cc41c` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 1771 | `0x6cc41c` | **COPY** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1)` | Direct copy/assignment of a value |
| 1772 | `0x6cc41c` | **COPY** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1)` | Direct copy/assignment of a value |
| 1773 | `0x6cc41c` | **COPY** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1)` | Direct copy/assignment of a value |
| 1774 | `0x6cc41c` | **COPY** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4)` | Direct copy/assignment of a value |
| 1775 | `0x6cc41c` | **COPY** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4)` | Direct copy/assignment of a value |
| 1776 | `0x6cc41c` | **COPY** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4)` | Direct copy/assignment of a value |
| 1777 | `0x6cc41c` | **COPY** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4)` | Direct copy/assignment of a value |
| 1778 | `0x6cc41c` | **COPY** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4)` | Direct copy/assignment of a value |
| 1779 | `0x6cc41c` | **COPY** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4)` | Direct copy/assignment of a value |
| 1780 | `0x6cc41c` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 1781 | `0x6cc41c` | **COPY** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1)` | Direct copy/assignment of a value |
| 1782 | `0x6cc41c` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 1783 | `0x6cc41c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1784 | `0x6cc41c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1785 | `0x6cc41c` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 1786 | `0x6cc41c` | **COPY** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4)` | Direct copy/assignment of a value |
| 1787 | `0x6cc41c` | **COPY** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4)` | Direct copy/assignment of a value |
| 1788 | `0x6cc41c` | **COPY** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4)` | Direct copy/assignment of a value |
| 1789 | `0x6cc41c` | **COPY** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4)` | Direct copy/assignment of a value |
| 1790 | `0x6cc41c` | **COPY** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4)` | Direct copy/assignment of a value |
| 1791 | `0x6cc41c` | **COPY** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4)` | Direct copy/assignment of a value |
| 1792 | `0x6cc41c` | **COPY** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1)` | Direct copy/assignment of a value |
| 1793 | `0x6cc41c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1794 | `0x6cc41c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5a00, 1)` | Direct copy/assignment of a value |
| 1795 | `0x6cc41c` | **COPY** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4)` | Direct copy/assignment of a value |
| 1796 | `0x6cc41c` | **COPY** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4)` | Direct copy/assignment of a value |
| 1797 | `0x6cc41c` | **COPY** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4)` | Direct copy/assignment of a value |
| 1798 | `0x6cc41c` | **COPY** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2)` | Direct copy/assignment of a value |
| 1799 | `0x6cc41c` | **COPY** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4)` | Direct copy/assignment of a value |
| 1800 | `0x6cc41c` | **COPY** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4)` | Direct copy/assignment of a value |
| 1801 | `0x6cc41c` | **COPY** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4)` | Direct copy/assignment of a value |
| 1802 | `0x6cc41c` | **COPY** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4)` | Direct copy/assignment of a value |
| 1803 | `0x6cc41c` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 1804 | `0x6cc41c` | **COPY** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1)` | Direct copy/assignment of a value |
| 1805 | `0x6cc41c` | **COPY** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1)` | Direct copy/assignment of a value |
| 1806 | `0x6cc41c` | **COPY** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1)` | Direct copy/assignment of a value |
| 1807 | `0x6cc41c` | **COPY** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4)` | Direct copy/assignment of a value |
| 1808 | `0x6cc41c` | **COPY** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4)` | Direct copy/assignment of a value |
| 1809 | `0x6cc41c` | **COPY** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4)` | Direct copy/assignment of a value |
| 1810 | `0x6cc41c` | **COPY** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4)` | Direct copy/assignment of a value |
| 1811 | `0x6cc41c` | **COPY** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4)` | Direct copy/assignment of a value |
| 1812 | `0x6cc41c` | **COPY** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4)` | Direct copy/assignment of a value |
| 1813 | `0x6cc41c` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 1814 | `0x6cc41c` | **COPY** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1)` | Direct copy/assignment of a value |
| 1815 | `0x6cc41c` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 1816 | `0x6cc41c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1817 | `0x6cc41c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1818 | `0x6cc41c` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 1819 | `0x6cc41c` | **COPY** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4)` | Direct copy/assignment of a value |
| 1820 | `0x6cc41c` | **COPY** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4)` | Direct copy/assignment of a value |
| 1821 | `0x6cc41c` | **COPY** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4)` | Direct copy/assignment of a value |
| 1822 | `0x6cc41c` | **COPY** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4)` | Direct copy/assignment of a value |
| 1823 | `0x6cc41c` | **COPY** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4)` | Direct copy/assignment of a value |
| 1824 | `0x6cc41c` | **COPY** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4)` | Direct copy/assignment of a value |
| 1825 | `0x6cc41c` | **COPY** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1)` | Direct copy/assignment of a value |
| 1826 | `0x6cc41c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1827 | `0x6cc41c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5a00, 1)` | Direct copy/assignment of a value |
| 1828 | `0x6cc41c` | **COPY** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4)` | Direct copy/assignment of a value |
| 1829 | `0x6cc41c` | **COPY** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4)` | Direct copy/assignment of a value |
| 1830 | `0x6cc41c` | **COPY** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4)` | Direct copy/assignment of a value |
| 1831 | `0x6cc41c` | **COPY** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2)` | Direct copy/assignment of a value |
| 1832 | `0x6cc41c` | **COPY** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4)` | Direct copy/assignment of a value |
| 1833 | `0x6cc41c` | **COPY** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4)` | Direct copy/assignment of a value |
| 1834 | `0x6cc41c` | **COPY** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4)` | Direct copy/assignment of a value |
| 1835 | `0x6cc41c` | **COPY** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4)` | Direct copy/assignment of a value |
| 1836 | `0x6cc41c` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 1837 | `0x6cc41c` | **COPY** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1)` | Direct copy/assignment of a value |
| 1838 | `0x6cc41c` | **COPY** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1)` | Direct copy/assignment of a value |
| 1839 | `0x6cc41c` | **COPY** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1)` | Direct copy/assignment of a value |
| 1840 | `0x6cc41c` | **COPY** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4)` | Direct copy/assignment of a value |
| 1841 | `0x6cc41c` | **COPY** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4)` | Direct copy/assignment of a value |
| 1842 | `0x6cc41c` | **COPY** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4)` | Direct copy/assignment of a value |
| 1843 | `0x6cc41c` | **COPY** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4)` | Direct copy/assignment of a value |
| 1844 | `0x6cc41c` | **COPY** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4)` | Direct copy/assignment of a value |
| 1845 | `0x6cc41c` | **COPY** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4)` | Direct copy/assignment of a value |
| 1846 | `0x6cc41c` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 1847 | `0x6cc41c` | **COPY** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1)` | Direct copy/assignment of a value |
| 1848 | `0x6cc41c` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 1849 | `0x6cc41c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1850 | `0x6cc41c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1851 | `0x6cc41c` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 1852 | `0x6cc41c` | **COPY** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4)` | Direct copy/assignment of a value |
| 1853 | `0x6cc41c` | **COPY** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4)` | Direct copy/assignment of a value |
| 1854 | `0x6cc41c` | **COPY** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4)` | Direct copy/assignment of a value |
| 1855 | `0x6cc41c` | **COPY** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4)` | Direct copy/assignment of a value |
| 1856 | `0x6cc41c` | **COPY** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4)` | Direct copy/assignment of a value |
| 1857 | `0x6cc41c` | **COPY** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4)` | Direct copy/assignment of a value |
| 1858 | `0x6cc41c` | **COPY** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1)` | Direct copy/assignment of a value |
| 1859 | `0x6cc41c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1860 | `0x6cc41c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5a00, 1)` | Direct copy/assignment of a value |
| 1861 | `0x6cc41c` | **COPY** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4)` | Direct copy/assignment of a value |
| 1862 | `0x6cc41c` | **COPY** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4)` | Direct copy/assignment of a value |
| 1863 | `0x6cc41c` | **COPY** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4)` | Direct copy/assignment of a value |
| 1864 | `0x6cc41c` | **COPY** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2)` | Direct copy/assignment of a value |
| 1865 | `0x6cc41c` | **COPY** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4)` | Direct copy/assignment of a value |
| 1866 | `0x6cc41c` | **COPY** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4)` | Direct copy/assignment of a value |
| 1867 | `0x6cc41c` | **COPY** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4)` | Direct copy/assignment of a value |
| 1868 | `0x6cc41c` | **COPY** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4)` | Direct copy/assignment of a value |
| 1869 | `0x6cc41c` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 1870 | `0x6cc41c` | **COPY** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1)` | Direct copy/assignment of a value |
| 1871 | `0x6cc41c` | **COPY** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1)` | Direct copy/assignment of a value |
| 1872 | `0x6cc41c` | **COPY** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1)` | Direct copy/assignment of a value |
| 1873 | `0x6cc41c` | **COPY** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4)` | Direct copy/assignment of a value |
| 1874 | `0x6cc41c` | **COPY** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4)` | Direct copy/assignment of a value |
| 1875 | `0x6cc41c` | **COPY** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4)` | Direct copy/assignment of a value |
| 1876 | `0x6cc41c` | **COPY** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4)` | Direct copy/assignment of a value |
| 1877 | `0x6cc41c` | **COPY** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4)` | Direct copy/assignment of a value |
| 1878 | `0x6cc41c` | **COPY** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4)` | Direct copy/assignment of a value |
| 1879 | `0x6cc41c` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 1880 | `0x6cc41c` | **COPY** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1)` | Direct copy/assignment of a value |
| 1881 | `0x6cc41c` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 1882 | `0x6cc41c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1883 | `0x6cc41c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1884 | `0x6cc41c` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 1885 | `0x6cc41c` | **COPY** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4)` | Direct copy/assignment of a value |
| 1886 | `0x6cc41c` | **COPY** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4)` | Direct copy/assignment of a value |
| 1887 | `0x6cc41c` | **COPY** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4)` | Direct copy/assignment of a value |
| 1888 | `0x6cc41c` | **COPY** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4)` | Direct copy/assignment of a value |
| 1889 | `0x6cc41c` | **COPY** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4)` | Direct copy/assignment of a value |
| 1890 | `0x6cc41c` | **COPY** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4)` | Direct copy/assignment of a value |
| 1891 | `0x6cc41c` | **COPY** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1)` | Direct copy/assignment of a value |
| 1892 | `0x6cc41c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1893 | `0x6cc41c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5a00, 1)` | Direct copy/assignment of a value |
| 1894 | `0x6cc41c` | **COPY** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4)` | Direct copy/assignment of a value |
| 1895 | `0x6cc41c` | **COPY** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4)` | Direct copy/assignment of a value |
| 1896 | `0x6cc41c` | **COPY** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4)` | Direct copy/assignment of a value |
| 1897 | `0x6cc41c` | **COPY** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2)` | Direct copy/assignment of a value |
| 1898 | `0x6cc41c` | **COPY** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4)` | Direct copy/assignment of a value |
| 1899 | `0x6cc41c` | **COPY** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4)` | Direct copy/assignment of a value |
| 1900 | `0x6cc41c` | **COPY** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4)` | Direct copy/assignment of a value |
| 1901 | `0x6cc41c` | **COPY** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4)` | Direct copy/assignment of a value |
| 1902 | `0x6cc41c` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 1903 | `0x6cc41c` | **COPY** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1)` | Direct copy/assignment of a value |
| 1904 | `0x6cc41c` | **COPY** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1)` | Direct copy/assignment of a value |
| 1905 | `0x6cc41c` | **COPY** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1)` | Direct copy/assignment of a value |
| 1906 | `0x6cc41c` | **COPY** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4)` | Direct copy/assignment of a value |
| 1907 | `0x6cc41c` | **COPY** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4)` | Direct copy/assignment of a value |
| 1908 | `0x6cc41c` | **COPY** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4)` | Direct copy/assignment of a value |
| 1909 | `0x6cc41c` | **COPY** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4)` | Direct copy/assignment of a value |
| 1910 | `0x6cc41c` | **COPY** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4)` | Direct copy/assignment of a value |
| 1911 | `0x6cc41c` | **COPY** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4)` | Direct copy/assignment of a value |
| 1912 | `0x6cc41c` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 1913 | `0x6cc41c` | **COPY** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1)` | Direct copy/assignment of a value |
| 1914 | `0x6cc41c` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 1915 | `0x6cc41c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1916 | `0x6cc41c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1917 | `0x6cc41c` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 1918 | `0x6cc41c` | **COPY** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4)` | Direct copy/assignment of a value |
| 1919 | `0x6cc41c` | **COPY** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4)` | Direct copy/assignment of a value |
| 1920 | `0x6cc41c` | **COPY** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4)` | Direct copy/assignment of a value |
| 1921 | `0x6cc41c` | **COPY** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4)` | Direct copy/assignment of a value |
| 1922 | `0x6cc41c` | **COPY** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4)` | Direct copy/assignment of a value |
| 1923 | `0x6cc41c` | **COPY** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4)` | Direct copy/assignment of a value |
| 1924 | `0x6cc41c` | **COPY** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1)` | Direct copy/assignment of a value |
| 1925 | `0x6cc41c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1926 | `0x6cc41c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5a00, 1)` | Direct copy/assignment of a value |
| 1927 | `0x6cc41c` | **COPY** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4)` | Direct copy/assignment of a value |
| 1928 | `0x6cc41c` | **COPY** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4)` | Direct copy/assignment of a value |
| 1929 | `0x6cc41c` | **COPY** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4)` | Direct copy/assignment of a value |
| 1930 | `0x6cc41c` | **COPY** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2)` | Direct copy/assignment of a value |
| 1931 | `0x6cc41c` | **COPY** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4)` | Direct copy/assignment of a value |
| 1932 | `0x6cc41c` | **COPY** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4)` | Direct copy/assignment of a value |
| 1933 | `0x6cc41c` | **COPY** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4)` | Direct copy/assignment of a value |
| 1934 | `0x6cc41c` | **COPY** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4)` | Direct copy/assignment of a value |
| 1935 | `0x6cc41c` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 1936 | `0x6cc41c` | **COPY** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1)` | Direct copy/assignment of a value |
| 1937 | `0x6cc41c` | **COPY** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1)` | Direct copy/assignment of a value |
| 1938 | `0x6cc41c` | **COPY** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1)` | Direct copy/assignment of a value |
| 1939 | `0x6cc41c` | **COPY** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4)` | Direct copy/assignment of a value |
| 1940 | `0x6cc41c` | **COPY** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4)` | Direct copy/assignment of a value |
| 1941 | `0x6cc41c` | **COPY** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4)` | Direct copy/assignment of a value |
| 1942 | `0x6cc41c` | **COPY** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4)` | Direct copy/assignment of a value |
| 1943 | `0x6cc41c` | **COPY** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4)` | Direct copy/assignment of a value |
| 1944 | `0x6cc41c` | **COPY** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4)` | Direct copy/assignment of a value |
| 1945 | `0x6cc41c` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 1946 | `0x6cc41c` | **COPY** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1)` | Direct copy/assignment of a value |
| 1947 | `0x6cc41c` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 1948 | `0x6cc41c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1949 | `0x6cc41c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1950 | `0x6cc41c` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 1951 | `0x6cc41c` | **COPY** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4)` | Direct copy/assignment of a value |
| 1952 | `0x6cc41c` | **COPY** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4)` | Direct copy/assignment of a value |
| 1953 | `0x6cc41c` | **COPY** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4)` | Direct copy/assignment of a value |
| 1954 | `0x6cc41c` | **COPY** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4)` | Direct copy/assignment of a value |
| 1955 | `0x6cc41c` | **COPY** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4)` | Direct copy/assignment of a value |
| 1956 | `0x6cc41c` | **COPY** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4)` | Direct copy/assignment of a value |
| 1957 | `0x6cc41c` | **COPY** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1)` | Direct copy/assignment of a value |
| 1958 | `0x6cc41c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1959 | `0x6cc41c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5a00, 1)` | Direct copy/assignment of a value |
| 1960 | `0x6cc41c` | **COPY** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4)` | Direct copy/assignment of a value |
| 1961 | `0x6cc41c` | **COPY** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4)` | Direct copy/assignment of a value |
| 1962 | `0x6cc41c` | **COPY** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4)` | Direct copy/assignment of a value |
| 1963 | `0x6cc41c` | **COPY** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2)` | Direct copy/assignment of a value |
| 1964 | `0x6cc41c` | **COPY** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4)` | Direct copy/assignment of a value |
| 1965 | `0x6cc41c` | **COPY** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4)` | Direct copy/assignment of a value |
| 1966 | `0x6cc41c` | **COPY** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4)` | Direct copy/assignment of a value |
| 1967 | `0x6cc41c` | **COPY** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4)` | Direct copy/assignment of a value |
| 1968 | `0x6cc41c` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 1969 | `0x6cc41c` | **COPY** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1)` | Direct copy/assignment of a value |
| 1970 | `0x6cc41c` | **COPY** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1)` | Direct copy/assignment of a value |
| 1971 | `0x6cc41c` | **COPY** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1)` | Direct copy/assignment of a value |
| 1972 | `0x6cc41c` | **COPY** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4)` | Direct copy/assignment of a value |
| 1973 | `0x6cc41c` | **COPY** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4)` | Direct copy/assignment of a value |
| 1974 | `0x6cc41c` | **COPY** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4)` | Direct copy/assignment of a value |
| 1975 | `0x6cc41c` | **COPY** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4)` | Direct copy/assignment of a value |
| 1976 | `0x6cc41c` | **COPY** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4)` | Direct copy/assignment of a value |
| 1977 | `0x6cc41c` | **COPY** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4)` | Direct copy/assignment of a value |
| 1978 | `0x6cc41c` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 1979 | `0x6cc41c` | **COPY** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1)` | Direct copy/assignment of a value |
| 1980 | `0x6cc41c` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 1981 | `0x6cc41c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1982 | `0x6cc41c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1983 | `0x6cc41c` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 1984 | `0x6cc41c` | **COPY** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4)` | Direct copy/assignment of a value |
| 1985 | `0x6cc41c` | **COPY** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4)` | Direct copy/assignment of a value |
| 1986 | `0x6cc41c` | **COPY** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4)` | Direct copy/assignment of a value |
| 1987 | `0x6cc41c` | **COPY** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4)` | Direct copy/assignment of a value |
| 1988 | `0x6cc41c` | **COPY** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4)` | Direct copy/assignment of a value |
| 1989 | `0x6cc41c` | **COPY** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4)` | Direct copy/assignment of a value |
| 1990 | `0x6cc41c` | **COPY** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1)` | Direct copy/assignment of a value |
| 1991 | `0x6cc41c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1992 | `0x6cc41c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5a00, 1)` | Direct copy/assignment of a value |
| 1993 | `0x6cc41c` | **COPY** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4)` | Direct copy/assignment of a value |
| 1994 | `0x6cc41c` | **COPY** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4)` | Direct copy/assignment of a value |
| 1995 | `0x6cc41c` | **COPY** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4)` | Direct copy/assignment of a value |
| 1996 | `0x6cc41c` | **COPY** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2)` | Direct copy/assignment of a value |
| 1997 | `0x6cc41c` | **COPY** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4)` | Direct copy/assignment of a value |
| 1998 | `0x6cc41c` | **COPY** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4)` | Direct copy/assignment of a value |
| 1999 | `0x6cc41c` | **COPY** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4)` | Direct copy/assignment of a value |
| 2000 | `0x6cc41c` | **COPY** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4)` | Direct copy/assignment of a value |
| 2001 | `0x6cc41c` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 2002 | `0x6cc41c` | **COPY** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1)` | Direct copy/assignment of a value |
| 2003 | `0x6cc41c` | **COPY** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1)` | Direct copy/assignment of a value |
| 2004 | `0x6cc41c` | **COPY** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1)` | Direct copy/assignment of a value |
| 2005 | `0x6cc41c` | **COPY** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4)` | Direct copy/assignment of a value |
| 2006 | `0x6cc41c` | **COPY** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4)` | Direct copy/assignment of a value |
| 2007 | `0x6cc41c` | **COPY** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4)` | Direct copy/assignment of a value |
| 2008 | `0x6cc41c` | **COPY** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4)` | Direct copy/assignment of a value |
| 2009 | `0x6cc41c` | **COPY** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4)` | Direct copy/assignment of a value |
| 2010 | `0x6cc41c` | **COPY** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4)` | Direct copy/assignment of a value |
| 2011 | `0x6cc41c` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 2012 | `0x6cc41c` | **COPY** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1)` | Direct copy/assignment of a value |
| 2013 | `0x6cc41c` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 2014 | `0x6cc41c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2015 | `0x6cc41c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 2016 | `0x6cc41c` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 2017 | `0x6cc41c` | **COPY** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4)` | Direct copy/assignment of a value |
| 2018 | `0x6cc41c` | **COPY** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4)` | Direct copy/assignment of a value |
| 2019 | `0x6cc41c` | **COPY** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4)` | Direct copy/assignment of a value |
| 2020 | `0x6cc41c` | **COPY** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4)` | Direct copy/assignment of a value |
| 2021 | `0x6cc41c` | **COPY** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4)` | Direct copy/assignment of a value |
| 2022 | `0x6cc41c` | **COPY** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4)` | Direct copy/assignment of a value |
| 2023 | `0x6cc41c` | **COPY** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1)` | Direct copy/assignment of a value |
| 2024 | `0x6cc41c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2025 | `0x6cc41c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5a00, 1)` | Direct copy/assignment of a value |
| 2026 | `0x6cc41c` | **COPY** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4)` | Direct copy/assignment of a value |
| 2027 | `0x6cc41c` | **COPY** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4)` | Direct copy/assignment of a value |
| 2028 | `0x6cc41c` | **COPY** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4)` | Direct copy/assignment of a value |
| 2029 | `0x6cc41c` | **COPY** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2)` | Direct copy/assignment of a value |
| 2030 | `0x6cc41c` | **COPY** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4)` | Direct copy/assignment of a value |
| 2031 | `0x6cc41c` | **COPY** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4)` | Direct copy/assignment of a value |
| 2032 | `0x6cc41c` | **COPY** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4)` | Direct copy/assignment of a value |
| 2033 | `0x6cc41c` | **COPY** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4)` | Direct copy/assignment of a value |
| 2034 | `0x6cc41c` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 2035 | `0x6cc41c` | **COPY** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1)` | Direct copy/assignment of a value |
| 2036 | `0x6cc41c` | **COPY** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1)` | Direct copy/assignment of a value |
| 2037 | `0x6cc41c` | **COPY** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1)` | Direct copy/assignment of a value |
| 2038 | `0x6cc41c` | **COPY** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4)` | Direct copy/assignment of a value |
| 2039 | `0x6cc41c` | **COPY** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4)` | Direct copy/assignment of a value |
| 2040 | `0x6cc41c` | **COPY** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4)` | Direct copy/assignment of a value |
| 2041 | `0x6cc41c` | **COPY** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4)` | Direct copy/assignment of a value |
| 2042 | `0x6cc41c` | **COPY** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4)` | Direct copy/assignment of a value |
| 2043 | `0x6cc41c` | **COPY** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4)` | Direct copy/assignment of a value |
| 2044 | `0x6cc41c` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 2045 | `0x6cc41c` | **COPY** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1)` | Direct copy/assignment of a value |
| 2046 | `0x6cc41c` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 2047 | `0x6cc41c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2048 | `0x6cc41c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 2049 | `0x6cc41c` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 2050 | `0x6cc41c` | **COPY** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4)` | Direct copy/assignment of a value |
| 2051 | `0x6cc41c` | **COPY** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4)` | Direct copy/assignment of a value |
| 2052 | `0x6cc41c` | **COPY** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4)` | Direct copy/assignment of a value |
| 2053 | `0x6cc41c` | **COPY** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4)` | Direct copy/assignment of a value |
| 2054 | `0x6cc41c` | **COPY** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4)` | Direct copy/assignment of a value |
| 2055 | `0x6cc41c` | **COPY** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4)` | Direct copy/assignment of a value |
| 2056 | `0x6cc41c` | **COPY** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1)` | Direct copy/assignment of a value |
| 2057 | `0x6cc41c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2058 | `0x6cc41c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5a00, 1)` | Direct copy/assignment of a value |
| 2059 | `0x6cc41c` | **COPY** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4)` | Direct copy/assignment of a value |
| 2060 | `0x6cc41c` | **COPY** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4)` | Direct copy/assignment of a value |
| 2061 | `0x6cc41c` | **COPY** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4)` | Direct copy/assignment of a value |
| 2062 | `0x6cc41c` | **COPY** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2)` | Direct copy/assignment of a value |
| 2063 | `0x6cc41c` | **COPY** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4)` | Direct copy/assignment of a value |
| 2064 | `0x6cc41c` | **COPY** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4)` | Direct copy/assignment of a value |
| 2065 | `0x6cc41c` | **COPY** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4)` | Direct copy/assignment of a value |
| 2066 | `0x6cc41c` | **COPY** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4)` | Direct copy/assignment of a value |
| 2067 | `0x6cc41c` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 2068 | `0x6cc41c` | **COPY** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1)` | Direct copy/assignment of a value |
| 2069 | `0x6cc41c` | **COPY** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1)` | Direct copy/assignment of a value |
| 2070 | `0x6cc41c` | **COPY** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1)` | Direct copy/assignment of a value |
| 2071 | `0x6cc41c` | **COPY** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4)` | Direct copy/assignment of a value |
| 2072 | `0x6cc41c` | **COPY** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4)` | Direct copy/assignment of a value |
| 2073 | `0x6cc41c` | **COPY** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4)` | Direct copy/assignment of a value |
| 2074 | `0x6cc41c` | **COPY** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4)` | Direct copy/assignment of a value |
| 2075 | `0x6cc41c` | **COPY** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4)` | Direct copy/assignment of a value |
| 2076 | `0x6cc41c` | **COPY** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4)` | Direct copy/assignment of a value |
| 2077 | `0x6cc41c` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 2078 | `0x6cc41c` | **COPY** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1)` | Direct copy/assignment of a value |
| 2079 | `0x6cc41c` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 2080 | `0x6cc41c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2081 | `0x6cc41c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 2082 | `0x6cc41c` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 2083 | `0x6cc41c` | **COPY** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4)` | Direct copy/assignment of a value |
| 2084 | `0x6cc41c` | **COPY** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4)` | Direct copy/assignment of a value |
| 2085 | `0x6cc41c` | **COPY** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4)` | Direct copy/assignment of a value |
| 2086 | `0x6cc41c` | **COPY** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4)` | Direct copy/assignment of a value |
| 2087 | `0x6cc41c` | **COPY** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4)` | Direct copy/assignment of a value |
| 2088 | `0x6cc41c` | **COPY** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4)` | Direct copy/assignment of a value |
| 2089 | `0x6cc41c` | **COPY** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1)` | Direct copy/assignment of a value |
| 2090 | `0x6cc41c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2091 | `0x6cc41c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5a00, 1)` | Direct copy/assignment of a value |
| 2092 | `0x6cc41c` | **COPY** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4)` | Direct copy/assignment of a value |
| 2093 | `0x6cc41c` | **COPY** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4)` | Direct copy/assignment of a value |
| 2094 | `0x6cc41c` | **COPY** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4)` | Direct copy/assignment of a value |
| 2095 | `0x6cc41c` | **COPY** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2)` | Direct copy/assignment of a value |
| 2096 | `0x6cc41c` | **COPY** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4)` | Direct copy/assignment of a value |
| 2097 | `0x6cc41c` | **COPY** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4)` | Direct copy/assignment of a value |
| 2098 | `0x6cc41c` | **COPY** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4)` | Direct copy/assignment of a value |
| 2099 | `0x6cc41c` | **COPY** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4)` | Direct copy/assignment of a value |
| 2100 | `0x6cc41c` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 2101 | `0x6cc41c` | **COPY** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1)` | Direct copy/assignment of a value |
| 2102 | `0x6cc41c` | **COPY** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1)` | Direct copy/assignment of a value |
| 2103 | `0x6cc41c` | **COPY** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1)` | Direct copy/assignment of a value |
| 2104 | `0x6cc41c` | **COPY** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4)` | Direct copy/assignment of a value |
| 2105 | `0x6cc41c` | **COPY** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4)` | Direct copy/assignment of a value |
| 2106 | `0x6cc41c` | **COPY** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4)` | Direct copy/assignment of a value |
| 2107 | `0x6cc41c` | **COPY** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4)` | Direct copy/assignment of a value |
| 2108 | `0x6cc41c` | **COPY** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4)` | Direct copy/assignment of a value |
| 2109 | `0x6cc41c` | **COPY** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4)` | Direct copy/assignment of a value |
| 2110 | `0x6cc41c` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 2111 | `0x6cc41c` | **COPY** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1)` | Direct copy/assignment of a value |
| 2112 | `0x6cc41c` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 2113 | `0x6cc41c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2114 | `0x6cc41c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 2115 | `0x6cc41c` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 2116 | `0x6cc41c` | **COPY** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4)` | Direct copy/assignment of a value |
| 2117 | `0x6cc41c` | **COPY** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4)` | Direct copy/assignment of a value |
| 2118 | `0x6cc41c` | **COPY** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4)` | Direct copy/assignment of a value |
| 2119 | `0x6cc41c` | **COPY** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4)` | Direct copy/assignment of a value |
| 2120 | `0x6cc41c` | **COPY** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4)` | Direct copy/assignment of a value |
| 2121 | `0x6cc41c` | **COPY** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4)` | Direct copy/assignment of a value |
| 2122 | `0x6cc41c` | **COPY** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1)` | Direct copy/assignment of a value |
| 2123 | `0x6cc41c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2124 | `0x6cc41c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5a00, 1)` | Direct copy/assignment of a value |
| 2125 | `0x6cc41c` | **COPY** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4)` | Direct copy/assignment of a value |
| 2126 | `0x6cc41c` | **COPY** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4)` | Direct copy/assignment of a value |
| 2127 | `0x6cc41c` | **COPY** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4)` | Direct copy/assignment of a value |
| 2128 | `0x6cc41c` | **COPY** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2)` | Direct copy/assignment of a value |
| 2129 | `0x6cc41c` | **COPY** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4)` | Direct copy/assignment of a value |
| 2130 | `0x6cc41c` | **COPY** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4)` | Direct copy/assignment of a value |
| 2131 | `0x6cc41c` | **COPY** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4)` | Direct copy/assignment of a value |
| 2132 | `0x6cc41c` | **COPY** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4)` | Direct copy/assignment of a value |
| 2133 | `0x6cc41c` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 2134 | `0x6cc41c` | **COPY** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1)` | Direct copy/assignment of a value |
| 2135 | `0x6cc41c` | **COPY** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1)` | Direct copy/assignment of a value |
| 2136 | `0x6cc41c` | **COPY** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1)` | Direct copy/assignment of a value |
| 2137 | `0x6cc41c` | **COPY** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4)` | Direct copy/assignment of a value |
| 2138 | `0x6cc41c` | **COPY** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4)` | Direct copy/assignment of a value |
| 2139 | `0x6cc41c` | **COPY** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4)` | Direct copy/assignment of a value |
| 2140 | `0x6cc41c` | **COPY** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4)` | Direct copy/assignment of a value |
| 2141 | `0x6cc41c` | **COPY** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4)` | Direct copy/assignment of a value |
| 2142 | `0x6cc41c` | **COPY** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4)` | Direct copy/assignment of a value |
| 2143 | `0x6cc41c` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 2144 | `0x6cc41c` | **COPY** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1)` | Direct copy/assignment of a value |
| 2145 | `0x6cc41c` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 2146 | `0x6cc41c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2147 | `0x6cc41c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 2148 | `0x6cc41c` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 2149 | `0x6cc41c` | **COPY** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4)` | Direct copy/assignment of a value |
| 2150 | `0x6cc41c` | **COPY** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4)` | Direct copy/assignment of a value |
| 2151 | `0x6cc41c` | **COPY** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4)` | Direct copy/assignment of a value |
| 2152 | `0x6cc41c` | **COPY** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4)` | Direct copy/assignment of a value |
| 2153 | `0x6cc41c` | **COPY** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4)` | Direct copy/assignment of a value |
| 2154 | `0x6cc41c` | **COPY** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4)` | Direct copy/assignment of a value |
| 2155 | `0x6cc41c` | **COPY** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1)` | Direct copy/assignment of a value |
| 2156 | `0x6cc41c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2157 | `0x6cc41c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5a00, 1)` | Direct copy/assignment of a value |
| 2158 | `0x6cc41c` | **COPY** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4)` | Direct copy/assignment of a value |
| 2159 | `0x6cc41c` | **COPY** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4)` | Direct copy/assignment of a value |
| 2160 | `0x6cc41c` | **COPY** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4)` | Direct copy/assignment of a value |
| 2161 | `0x6cc41c` | **COPY** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2)` | Direct copy/assignment of a value |
| 2162 | `0x6cc41c` | **COPY** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4)` | Direct copy/assignment of a value |
| 2163 | `0x6cc41c` | **COPY** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4)` | Direct copy/assignment of a value |
| 2164 | `0x6cc41c` | **COPY** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4)` | Direct copy/assignment of a value |
| 2165 | `0x6cc41c` | **COPY** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4)` | Direct copy/assignment of a value |
| 2166 | `0x6cc41c` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 2167 | `0x6cc41c` | **COPY** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1)` | Direct copy/assignment of a value |
| 2168 | `0x6cc41c` | **COPY** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1)` | Direct copy/assignment of a value |
| 2169 | `0x6cc41c` | **COPY** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1)` | Direct copy/assignment of a value |
| 2170 | `0x6cc41c` | **COPY** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4)` | Direct copy/assignment of a value |
| 2171 | `0x6cc41c` | **COPY** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4)` | Direct copy/assignment of a value |
| 2172 | `0x6cc41c` | **COPY** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4)` | Direct copy/assignment of a value |
| 2173 | `0x6cc41c` | **COPY** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4)` | Direct copy/assignment of a value |
| 2174 | `0x6cc41c` | **COPY** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4)` | Direct copy/assignment of a value |
| 2175 | `0x6cc41c` | **COPY** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4)` | Direct copy/assignment of a value |
| 2176 | `0x6cc41c` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 2177 | `0x6cc41c` | **COPY** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1)` | Direct copy/assignment of a value |
| 2178 | `0x6cc41c` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 2179 | `0x6cc41c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2180 | `0x6cc41c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 2181 | `0x6cc41c` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 2182 | `0x6cc41c` | **COPY** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4)` | Direct copy/assignment of a value |
| 2183 | `0x6cc41c` | **COPY** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4)` | Direct copy/assignment of a value |
| 2184 | `0x6cc41c` | **COPY** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4)` | Direct copy/assignment of a value |
| 2185 | `0x6cc41c` | **COPY** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4)` | Direct copy/assignment of a value |
| 2186 | `0x6cc41c` | **COPY** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4)` | Direct copy/assignment of a value |
| 2187 | `0x6cc41c` | **COPY** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4)` | Direct copy/assignment of a value |
| 2188 | `0x6cc41c` | **COPY** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1)` | Direct copy/assignment of a value |
| 2189 | `0x6cc41c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2190 | `0x6cc41c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5a00, 1)` | Direct copy/assignment of a value |
| 2191 | `0x6cc41c` | **COPY** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4)` | Direct copy/assignment of a value |
| 2192 | `0x6cc41c` | **COPY** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4)` | Direct copy/assignment of a value |
| 2193 | `0x6cc41c` | **COPY** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4)` | Direct copy/assignment of a value |
| 2194 | `0x6cc41c` | **COPY** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2)` | Direct copy/assignment of a value |
| 2195 | `0x6cc41c` | **COPY** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4)` | Direct copy/assignment of a value |
| 2196 | `0x6cc41c` | **COPY** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4)` | Direct copy/assignment of a value |
| 2197 | `0x6cc41c` | **COPY** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4)` | Direct copy/assignment of a value |
| 2198 | `0x6cc41c` | **COPY** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4)` | Direct copy/assignment of a value |
| 2199 | `0x6cc41c` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 2200 | `0x6cc41c` | **COPY** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1)` | Direct copy/assignment of a value |
| 2201 | `0x6cc41c` | **COPY** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1)` | Direct copy/assignment of a value |
| 2202 | `0x6cc41c` | **COPY** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1)` | Direct copy/assignment of a value |
| 2203 | `0x6cc41c` | **COPY** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4)` | Direct copy/assignment of a value |
| 2204 | `0x6cc41c` | **COPY** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4)` | Direct copy/assignment of a value |
| 2205 | `0x6cc41c` | **COPY** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4)` | Direct copy/assignment of a value |
| 2206 | `0x6cc41c` | **COPY** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4)` | Direct copy/assignment of a value |
| 2207 | `0x6cc41c` | **COPY** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4)` | Direct copy/assignment of a value |
| 2208 | `0x6cc41c` | **COPY** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4)` | Direct copy/assignment of a value |
| 2209 | `0x6cc41c` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 2210 | `0x6cc41c` | **COPY** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1)` | Direct copy/assignment of a value |
| 2211 | `0x6cc41c` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 2212 | `0x6cc41c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2213 | `0x6cc41c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 2214 | `0x6cc41c` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 2215 | `0x6cc41c` | **COPY** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4)` | Direct copy/assignment of a value |
| 2216 | `0x6cc41c` | **COPY** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4)` | Direct copy/assignment of a value |
| 2217 | `0x6cc41c` | **COPY** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4)` | Direct copy/assignment of a value |
| 2218 | `0x6cc41c` | **COPY** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4)` | Direct copy/assignment of a value |
| 2219 | `0x6cc41c` | **COPY** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4)` | Direct copy/assignment of a value |
| 2220 | `0x6cc41c` | **COPY** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4)` | Direct copy/assignment of a value |
| 2221 | `0x6cc41c` | **COPY** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1)` | Direct copy/assignment of a value |
| 2222 | `0x6cc41c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2223 | `0x6cc41c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5a00, 1)` | Direct copy/assignment of a value |
| 2224 | `0x6cc41c` | **COPY** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4)` | Direct copy/assignment of a value |
| 2225 | `0x6cc41c` | **COPY** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4)` | Direct copy/assignment of a value |
| 2226 | `0x6cc41c` | **COPY** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4)` | Direct copy/assignment of a value |
| 2227 | `0x6cc41c` | **COPY** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2)` | Direct copy/assignment of a value |
| 2228 | `0x6cc41c` | **COPY** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4)` | Direct copy/assignment of a value |
| 2229 | `0x6cc41c` | **COPY** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4)` | Direct copy/assignment of a value |
| 2230 | `0x6cc41c` | **COPY** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4)` | Direct copy/assignment of a value |
| 2231 | `0x6cc41c` | **COPY** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4)` | Direct copy/assignment of a value |
| 2232 | `0x6cc41c` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 2233 | `0x6cc41c` | **COPY** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1)` | Direct copy/assignment of a value |
| 2234 | `0x6cc41c` | **COPY** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1)` | Direct copy/assignment of a value |
| 2235 | `0x6cc41c` | **COPY** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1)` | Direct copy/assignment of a value |
| 2236 | `0x6cc41c` | **COPY** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4)` | Direct copy/assignment of a value |
| 2237 | `0x6cc41c` | **COPY** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4)` | Direct copy/assignment of a value |
| 2238 | `0x6cc41c` | **COPY** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4)` | Direct copy/assignment of a value |
| 2239 | `0x6cc41c` | **COPY** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4)` | Direct copy/assignment of a value |
| 2240 | `0x6cc41c` | **COPY** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4)` | Direct copy/assignment of a value |
| 2241 | `0x6cc41c` | **COPY** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4)` | Direct copy/assignment of a value |
| 2242 | `0x6cc41c` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 2243 | `0x6cc41c` | **COPY** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1)` | Direct copy/assignment of a value |
| 2244 | `0x6cc41c` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 2245 | `0x6cc41c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2246 | `0x6cc41c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 2247 | `0x6cc41c` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 2248 | `0x6cc41c` | **COPY** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4)` | Direct copy/assignment of a value |
| 2249 | `0x6cc41c` | **COPY** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4)` | Direct copy/assignment of a value |
| 2250 | `0x6cc41c` | **COPY** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4)` | Direct copy/assignment of a value |
| 2251 | `0x6cc41c` | **COPY** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4)` | Direct copy/assignment of a value |
| 2252 | `0x6cc41c` | **COPY** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4)` | Direct copy/assignment of a value |
| 2253 | `0x6cc41c` | **COPY** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4)` | Direct copy/assignment of a value |
| 2254 | `0x6cc41c` | **COPY** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1)` | Direct copy/assignment of a value |
| 2255 | `0x6cc41c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2256 | `0x6cc41c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2257 | `0x6cc41c` | **COPY** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4)` | Direct copy/assignment of a value |
| 2258 | `0x6cc41c` | **COPY** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4)` | Direct copy/assignment of a value |
| 2259 | `0x6cc41c` | **COPY** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4)` | Direct copy/assignment of a value |
| 2260 | `0x6cc41c` | **COPY** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2)` | Direct copy/assignment of a value |
| 2261 | `0x6cc41c` | **COPY** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4)` | Direct copy/assignment of a value |
| 2262 | `0x6cc41c` | **COPY** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4)` | Direct copy/assignment of a value |
| 2263 | `0x6cc41c` | **COPY** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4)` | Direct copy/assignment of a value |
| 2264 | `0x6cc41c` | **COPY** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4)` | Direct copy/assignment of a value |
| 2265 | `0x6cc41c` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 2266 | `0x6cc41c` | **COPY** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1)` | Direct copy/assignment of a value |
| 2267 | `0x6cc41c` | **COPY** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1)` | Direct copy/assignment of a value |
| 2268 | `0x6cc41c` | **COPY** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1)` | Direct copy/assignment of a value |
| 2269 | `0x6cc41c` | **COPY** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4)` | Direct copy/assignment of a value |
| 2270 | `0x6cc41c` | **COPY** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4)` | Direct copy/assignment of a value |
| 2271 | `0x6cc41c` | **COPY** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4)` | Direct copy/assignment of a value |
| 2272 | `0x6cc41c` | **COPY** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4)` | Direct copy/assignment of a value |
| 2273 | `0x6cc41c` | **COPY** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4)` | Direct copy/assignment of a value |
| 2274 | `0x6cc41c` | **COPY** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4)` | Direct copy/assignment of a value |
| 2275 | `0x6cc41c` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 2276 | `0x6cc41c` | **COPY** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1)` | Direct copy/assignment of a value |
| 2277 | `0x6cc41c` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 2278 | `0x6cc41c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2279 | `0x6cc41c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 2280 | `0x6cc41c` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 2281 | `0x6cc41c` | **COPY** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4)` | Direct copy/assignment of a value |
| 2282 | `0x6cc41c` | **COPY** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4)` | Direct copy/assignment of a value |
| 2283 | `0x6cc41c` | **COPY** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4)` | Direct copy/assignment of a value |
| 2284 | `0x6cc41c` | **COPY** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4)` | Direct copy/assignment of a value |
| 2285 | `0x6cc41c` | **COPY** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4)` | Direct copy/assignment of a value |
| 2286 | `0x6cc41c` | **COPY** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4)` | Direct copy/assignment of a value |
| 2287 | `0x6cc41c` | **COPY** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1)` | Direct copy/assignment of a value |
| 2288 | `0x6cc41c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2289 | `0x6cc41c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2290 | `0x6cc41c` | **COPY** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4)` | Direct copy/assignment of a value |
| 2291 | `0x6cc41c` | **COPY** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4)` | Direct copy/assignment of a value |
| 2292 | `0x6cc41c` | **COPY** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4)` | Direct copy/assignment of a value |
| 2293 | `0x6cc41c` | **COPY** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2)` | Direct copy/assignment of a value |
| 2294 | `0x6cc41c` | **COPY** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4)` | Direct copy/assignment of a value |
| 2295 | `0x6cc41c` | **COPY** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4)` | Direct copy/assignment of a value |
| 2296 | `0x6cc41c` | **COPY** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4)` | Direct copy/assignment of a value |
| 2297 | `0x6cc41c` | **COPY** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4)` | Direct copy/assignment of a value |
| 2298 | `0x6cc41c` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 2299 | `0x6cc41c` | **COPY** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1)` | Direct copy/assignment of a value |
| 2300 | `0x6cc41c` | **COPY** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1)` | Direct copy/assignment of a value |
| 2301 | `0x6cc41c` | **COPY** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1)` | Direct copy/assignment of a value |
| 2302 | `0x6cc41c` | **COPY** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4)` | Direct copy/assignment of a value |
| 2303 | `0x6cc41c` | **COPY** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4)` | Direct copy/assignment of a value |
| 2304 | `0x6cc41c` | **COPY** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4)` | Direct copy/assignment of a value |
| 2305 | `0x6cc41c` | **COPY** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4)` | Direct copy/assignment of a value |
| 2306 | `0x6cc41c` | **COPY** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4)` | Direct copy/assignment of a value |
| 2307 | `0x6cc41c` | **COPY** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4)` | Direct copy/assignment of a value |
| 2308 | `0x6cc41c` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 2309 | `0x6cc41c` | **COPY** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1)` | Direct copy/assignment of a value |
| 2310 | `0x6cc41c` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 2311 | `0x6cc41c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2312 | `0x6cc41c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 2313 | `0x6cc41c` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 2314 | `0x6cc41c` | **COPY** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4)` | Direct copy/assignment of a value |
| 2315 | `0x6cc41c` | **COPY** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4)` | Direct copy/assignment of a value |
| 2316 | `0x6cc41c` | **COPY** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4)` | Direct copy/assignment of a value |
| 2317 | `0x6cc41c` | **COPY** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4)` | Direct copy/assignment of a value |
| 2318 | `0x6cc41c` | **COPY** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4)` | Direct copy/assignment of a value |
| 2319 | `0x6cc41c` | **COPY** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4)` | Direct copy/assignment of a value |
| 2320 | `0x6cc41c` | **COPY** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1)` | Direct copy/assignment of a value |
| 2321 | `0x6cc41c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2322 | `0x6cc41c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2323 | `0x6cc41c` | **COPY** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4)` | Direct copy/assignment of a value |
| 2324 | `0x6cc41c` | **COPY** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4)` | Direct copy/assignment of a value |
| 2325 | `0x6cc41c` | **COPY** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4)` | Direct copy/assignment of a value |
| 2326 | `0x6cc41c` | **COPY** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2)` | Direct copy/assignment of a value |
| 2327 | `0x6cc41c` | **COPY** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4)` | Direct copy/assignment of a value |
| 2328 | `0x6cc41c` | **COPY** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4)` | Direct copy/assignment of a value |
| 2329 | `0x6cc41c` | **COPY** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4)` | Direct copy/assignment of a value |
| 2330 | `0x6cc41c` | **COPY** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4)` | Direct copy/assignment of a value |
| 2331 | `0x6cc41c` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 2332 | `0x6cc41c` | **COPY** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1)` | Direct copy/assignment of a value |
| 2333 | `0x6cc41c` | **COPY** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1)` | Direct copy/assignment of a value |
| 2334 | `0x6cc41c` | **COPY** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1)` | Direct copy/assignment of a value |
| 2335 | `0x6cc41c` | **COPY** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4)` | Direct copy/assignment of a value |
| 2336 | `0x6cc41c` | **COPY** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4)` | Direct copy/assignment of a value |
| 2337 | `0x6cc41c` | **COPY** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4)` | Direct copy/assignment of a value |
| 2338 | `0x6cc41c` | **COPY** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4)` | Direct copy/assignment of a value |
| 2339 | `0x6cc41c` | **COPY** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4)` | Direct copy/assignment of a value |
| 2340 | `0x6cc41c` | **COPY** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4)` | Direct copy/assignment of a value |
| 2341 | `0x6cc41c` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 2342 | `0x6cc41c` | **COPY** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1)` | Direct copy/assignment of a value |
| 2343 | `0x6cc41c` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 2344 | `0x6cc41c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2345 | `0x6cc41c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 2346 | `0x6cc41c` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 2347 | `0x6cc41c` | **COPY** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4)` | Direct copy/assignment of a value |
| 2348 | `0x6cc41c` | **COPY** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4)` | Direct copy/assignment of a value |
| 2349 | `0x6cc41c` | **COPY** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4)` | Direct copy/assignment of a value |
| 2350 | `0x6cc41c` | **COPY** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4)` | Direct copy/assignment of a value |
| 2351 | `0x6cc41c` | **COPY** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4)` | Direct copy/assignment of a value |
| 2352 | `0x6cc41c` | **COPY** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4)` | Direct copy/assignment of a value |
| 2353 | `0x6cc41c` | **COPY** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1)` | Direct copy/assignment of a value |
| 2354 | `0x6cc41c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2355 | `0x6cc420` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x6ccf84, 8)` | Direct function call |
| 2356 | `0x6cc420` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x6cc420` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x6cc420` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x6cc420` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x6cc420` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x6cc420` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x6cc420` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x6cc420` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x6cc420` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x6cc420` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x6cc420` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x6cc420` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x6cc420` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x6cc420` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x6cc420` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x6cc420` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x6cc420` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x6cc420` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x6cc420` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x6cc420` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x6cc420` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x6cc420` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x6cc420` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x6cc420` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x6cc420` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x6cc420` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x6cc420` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x6cc420` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x6cc420` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x6cc420` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x6cc420` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x6cc420` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x6cc420` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x6cc420` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x6cc420` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x6cc420` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x6cc420` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x6cc420` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x6cc420` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x6cc420` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x6cc420` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x6cc420` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x6cc420` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x6cc420` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x6cc420` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x6cc420` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x6cc420` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x6cc420` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x6cc420` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x6cc420` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x6cc420` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x6cc42c` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x422a0000, 4)` | Floating-point multiplication |
| 2408 | `0x6cc430` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x6ccf84, 8)` | Direct function call |
| 2409 | `0x6cc430` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x6cc430` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x6cc430` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x6cc430` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x6cc430` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x6cc430` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x6cc430` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x6cc430` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x6cc430` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x6cc430` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x6cc430` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x6cc430` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x6cc430` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x6cc430` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x6cc430` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x6cc430` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x6cc430` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x6cc430` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x6cc430` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x6cc430` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x6cc430` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x6cc430` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x6cc430` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x6cc430` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x6cc430` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x6cc430` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x6cc430` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x6cc430` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x6cc430` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x6cc430` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x6cc430` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x6cc430` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x6cc430` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x6cc430` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x6cc430` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x6cc430` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x6cc430` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x6cc430` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x6cc430` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x6cc430` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x6cc430` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x6cc430` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x6cc430` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x6cc430` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x6cc430` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x6cc430` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x6cc430` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x6cc430` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x6cc430` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x6cc430` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x6cc430` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x6cc43c` | **COPY** | `(unique, 0x100005da, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2461 | `0x6cc440` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (const, 0x424a0000, 4)` | Floating-point multiplication |
| 2462 | `0x6cc444` | **BRANCH** | `` | `(ram, 0x6cc090, 1)` | Unconditional jump to target address |
| 2463 | `0x6cc44c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x7, 4)` | Integer subtraction |
| 2464 | `0x6cc44c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x10001282, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2465 | `0x6cc454` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 2466 | `0x6cc454` | **CBRANCH** | `` | `(ram, 0x6cc4a4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2467 | `0x6cc470` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 2468 | `0x6cc470` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x6cc470` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xe99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x6cc470` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x6cc470` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xe99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x6cc470` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xe99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x6cc470` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0xe99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x6cc470` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x6cc470` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x6cc470` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x6cc470` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x6cc470` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x6cc470` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x6cc470` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x6cc470` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x6cc470` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x6cc470` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xe99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x6cc470` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x6cc470` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x6cc470` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x6cc470` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x6cc470` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0xe99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x6cc470` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x6cc470` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x6cc470` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0xe99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x6cc470` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x6cc470` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x6cc470` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x6cc470` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x6cc470` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x6cc470` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0xe99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x6cc470` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0xe99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x6cc470` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0xe99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x6cc470` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x6cc470` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x6cc470` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x6cc470` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x6cc470` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x6cc470` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x6cc470` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0xe99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x6cc470` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0xe99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x6cc470` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xe99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x6cc470` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x6cc470` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x6cc470` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x6cc470` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x6cc470` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x6cc470` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x6cc470` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x6cc470` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x6cc470` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x6cc470` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xe99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x6cc47c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 2520 | `0x6cc484` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 2521 | `0x6cc48c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 2522 | `0x6cc494` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 2523 | `0x6cc498` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2524 | `0x6cc49c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 2525 | `0x6cc4a0` | **BRANCH** | `` | `(ram, 0x6cc4a8, 1)` | Unconditional jump to target address |
| 2526 | `0x6cc4a4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2527 | `0x6cc4a8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x7, 4)` | Integer subtraction |
| 2528 | `0x6cc4a8` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x23d00, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2529 | `0x6cc4a8` | **MULTIEQUAL** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (ram, 0xd92320, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2530 | `0x6cc4a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2531 | `0x6cc4a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2532 | `0x6cc4a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2533 | `0x6cc4a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2534 | `0x6cc4a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (stack, 0xffffffffffffff00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2535 | `0x6cc4a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2536 | `0x6cc4a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2537 | `0x6cc4a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2538 | `0x6cc4a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2539 | `0x6cc4a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2540 | `0x6cc4a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2541 | `0x6cc4a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2542 | `0x6cc4a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2543 | `0x6cc4a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2544 | `0x6cc4a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2545 | `0x6cc4a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2546 | `0x6cc4a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2547 | `0x6cc4a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2548 | `0x6cc4a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2549 | `0x6cc4a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2550 | `0x6cc4a8` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2551 | `0x6cc4a8` | **MULTIEQUAL** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2552 | `0x6cc4a8` | **MULTIEQUAL** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (ram, 0x98621a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2553 | `0x6cc4a8` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2554 | `0x6cc4a8` | **MULTIEQUAL** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (ram, 0x98c460, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2555 | `0x6cc4a8` | **MULTIEQUAL** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (ram, 0x98c464, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2556 | `0x6cc4a8` | **MULTIEQUAL** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (ram, 0x98c468, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2557 | `0x6cc4a8` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2558 | `0x6cc4a8` | **MULTIEQUAL** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2559 | `0x6cc4a8` | **MULTIEQUAL** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2560 | `0x6cc4a8` | **MULTIEQUAL** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (ram, 0x9f3800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2561 | `0x6cc4a8` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2562 | `0x6cc4a8` | **MULTIEQUAL** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (ram, 0xa76824, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2563 | `0x6cc4a8` | **MULTIEQUAL** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (ram, 0xa76828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2564 | `0x6cc4a8` | **MULTIEQUAL** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (ram, 0xa7682c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2565 | `0x6cc4a8` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2566 | `0x6cc4a8` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2567 | `0x6cc4a8` | **MULTIEQUAL** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (ram, 0xa76911, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2568 | `0x6cc4a8` | **MULTIEQUAL** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (ram, 0xa76932, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2569 | `0x6cc4a8` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2570 | `0x6cc4a8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2571 | `0x6cc4a8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2572 | `0x6cc4a8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2573 | `0x6cc4a8` | **MULTIEQUAL** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (ram, 0xd90a30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2574 | `0x6cc4a8` | **MULTIEQUAL** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (ram, 0xd90a34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2575 | `0x6cc4a8` | **MULTIEQUAL** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (ram, 0xd90a38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2576 | `0x6cc4a8` | **MULTIEQUAL** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2577 | `0x6cc4a8` | **MULTIEQUAL** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (ram, 0xd90a68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2578 | `0x6cc4a8` | **MULTIEQUAL** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (ram, 0xd90aa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2579 | `0x6cc4a8` | **MULTIEQUAL** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2580 | `0x6cc4b0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 2581 | `0x6cc4b0` | **CBRANCH** | `` | `(ram, 0x6cc4d4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2582 | `0x6cc4bc` | **COPY** | `(register, 0x4028, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2583 | `0x6cc4c0` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (const, 0x41f00000, 4)` | Floating-point addition |
| 2584 | `0x6cc4c4` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (const, 0x41f00000, 4)` | Floating-point addition |
| 2585 | `0x6cc4c8` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point addition |
| 2586 | `0x6cc4cc` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point addition |
| 2587 | `0x6cc4d0` | **BRANCH** | `` | `(ram, 0x6cc200, 1)` | Unconditional jump to target address |
| 2588 | `0x6cc4d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 2589 | `0x6cc4d8` | **CBRANCH** | `` | `(ram, 0x6cc1ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2590 | `0x6cc4dc` | **COPY** | `(register, 0x4028, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2591 | `0x6cc4e0` | **BRANCH** | `` | `(ram, 0x6cc200, 1)` | Unconditional jump to target address |
| 2592 | `0x6cc564` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2593 | `0x6cc568` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2594 | `0x6cc5b0` | **COPY** | `(stack, 0xfffffffffffffea0, 4)` | `(const, 0x4b189680, 4)` | Direct copy/assignment of a value |
| 2595 | `0x6cc5b4` | **BRANCH** | `` | `(ram, 0x6ccf78, 1)` | Unconditional jump to target address |
| 2596 | `0x6cc5b4` | **COPY** | `(unique, 0x1000122e, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 2597 | `0x6cc5b4` | **COPY** | `(unique, 0x10001256, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 2598 | `0x6cc5bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 2599 | `0x6cc5c0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10001312, 4)` | Sign-extend integer to a larger bit-width |
| 2600 | `0x6cc5c0` | **CAST** | `(unique, 0x10001312, 4)` | `(stack, 0xffffffffffffff28, 4)` | Type cast without changing bit representation |
| 2601 | `0x6cc5c4` | **CBRANCH** | `` | `(ram, 0x6cc5f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2602 | `0x6cc5c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 2603 | `0x6cc5cc` | **CBRANCH** | `` | `(ram, 0x6cc608, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2604 | `0x6cc5d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 2605 | `0x6cc5d4` | **CBRANCH** | `` | `(ram, 0x6cc634, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2606 | `0x6cc5d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 2607 | `0x6cc5dc` | **CBRANCH** | `` | `(ram, 0x6cc690, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2608 | `0x6cc5e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f37ec, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 2609 | `0x6cc5ec` | **CBRANCH** | `` | `(ram, 0x6cc3ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2610 | `0x6cc5f0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1d, 4)` | Direct copy/assignment of a value |
| 2611 | `0x6cc5f4` | **BRANCH** | `` | `(ram, 0x6cc61c, 1)` | Unconditional jump to target address |
| 2612 | `0x6cc5f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2613 | `0x6cc5f8` | **PTRSUB** | `(unique, 0x100006c3, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 2614 | `0x6cc5f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100006c3, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2615 | `0x6cc5fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2616 | `0x6cc5fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2617 | `0x6cc600` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2618 | `0x6cc600` | **CBRANCH** | `` | `(ram, 0x6cc690, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2619 | `0x6cc610` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f37d8, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 2620 | `0x6cc614` | **CBRANCH** | `` | `(ram, 0x6cc3ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2621 | `0x6cc618` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1c, 4)` | Direct copy/assignment of a value |
| 2622 | `0x6cc61c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2623 | `0x6cc620` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (register, 0x4000, 4), (const, 0x1, 1)` | Direct function call |
| 2624 | `0x6cc620` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x6cc620` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x6cc620` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x6cc620` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x6cc620` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x6cc620` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x6cc620` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x6cc620` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x6cc620` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x6cc620` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x6cc620` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x6cc620` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x6cc620` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x6cc620` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x6cc620` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x6cc620` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x6cc620` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x6cc620` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x6cc620` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x6cc620` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x6cc620` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x6cc620` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x6cc620` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x6cc620` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x6cc620` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x6cc620` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x6cc620` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x6cc620` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x6cc620` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x6cc620` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x6cc620` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x6cc620` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x6cc620` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x6cc620` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x6cc620` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x6cc620` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x6cc620` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x6cc620` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x6cc620` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x6cc620` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x6cc620` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x6cc620` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x6cc620` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x6cc620` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x6cc620` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x6cc620` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x6cc620` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x6cc620` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x6cc620` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x6cc620` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x6cc620` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x6cc624` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2676 | `0x6cc624` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2677 | `0x6cc624` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2678 | `0x6cc630` | **BRANCH** | `` | `(ram, 0x6cc684, 1)` | Unconditional jump to target address |
| 2679 | `0x6cc63c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f3800, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 2680 | `0x6cc640` | **CBRANCH** | `` | `(ram, 0x6cc3ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2681 | `0x6cc64c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (const, 0x1d, 4), (const, 0x1, 1)` | Direct function call |
| 2682 | `0x6cc64c` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x6cc64c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x6cc64c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x6cc64c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x6cc64c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x6cc64c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x6cc64c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x6cc64c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x6cc64c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x6cc64c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x6cc64c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x6cc64c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x6cc64c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x6cc64c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x6cc64c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x6cc64c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x6cc64c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x6cc64c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x6cc64c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x6cc64c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x6cc64c` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x6cc64c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x6cc64c` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x6cc64c` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x6cc64c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x6cc64c` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x6cc64c` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x6cc64c` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x6cc64c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x6cc64c` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x6cc64c` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x6cc64c` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x6cc64c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x6cc64c` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x6cc64c` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x6cc64c` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x6cc64c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x6cc64c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x6cc64c` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x6cc64c` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x6cc64c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x6cc64c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x6cc64c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x6cc64c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x6cc64c` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x6cc64c` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x6cc64c` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x6cc64c` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x6cc64c` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x6cc64c` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x6cc64c` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x6cc650` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2734 | `0x6cc650` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2735 | `0x6cc650` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2736 | `0x6cc65c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2737 | `0x6cc65c` | **PTRSUB** | `(unique, 0x10000653, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 2738 | `0x6cc65c` | **PTRADD** | `(unique, 0x10000f83, 8)` | `(unique, 0x10000653, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 2739 | `0x6cc65c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f83, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2740 | `0x6cc660` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 2741 | `0x6cc664` | **CBRANCH** | `` | `(ram, 0x6cc3ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2742 | `0x6cc674` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (const, 0x10, 4), (const, 0x1, 1)` | Direct function call |
| 2743 | `0x6cc674` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x6cc674` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x6cc674` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x6cc674` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x6cc674` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x6cc674` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x6cc674` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x6cc674` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x6cc674` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x6cc674` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x6cc674` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x6cc674` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x6cc674` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x6cc674` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x6cc674` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x6cc674` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x6cc674` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x6cc674` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x6cc674` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x6cc674` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x6cc674` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x6cc674` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x6cc674` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x6cc674` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x6cc674` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x6cc674` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x6cc674` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x6cc674` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x6cc674` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x6cc674` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x6cc674` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x6cc674` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x6cc674` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x6cc674` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x6cc674` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x6cc674` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x6cc674` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x6cc674` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x6cc674` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x6cc674` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x6cc674` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x6cc674` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x6cc674` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x6cc674` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x6cc674` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x6cc674` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x6cc674` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x6cc674` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x6cc674` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x6cc674` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x6cc674` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x6cc678` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2795 | `0x6cc678` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2796 | `0x6cc684` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2797 | `0x6cc684` | **MULTIEQUAL** | `(unique, 0x4cd00, 4)` | `(unique, 0x4cd00, 4), (unique, 0x4cd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2798 | `0x6cc684` | **MULTIEQUAL** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (ram, 0xd92320, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2799 | `0x6cc684` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2800 | `0x6cc684` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2801 | `0x6cc684` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2802 | `0x6cc684` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2803 | `0x6cc684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (stack, 0xffffffffffffff00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2804 | `0x6cc684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2805 | `0x6cc684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2806 | `0x6cc684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2807 | `0x6cc684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2808 | `0x6cc684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2809 | `0x6cc684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2810 | `0x6cc684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2811 | `0x6cc684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2812 | `0x6cc684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2813 | `0x6cc684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2814 | `0x6cc684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2815 | `0x6cc684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2816 | `0x6cc684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2817 | `0x6cc684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2818 | `0x6cc684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2819 | `0x6cc684` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2820 | `0x6cc684` | **MULTIEQUAL** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2821 | `0x6cc684` | **MULTIEQUAL** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (ram, 0x98621a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2822 | `0x6cc684` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2823 | `0x6cc684` | **MULTIEQUAL** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (ram, 0x98c460, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2824 | `0x6cc684` | **MULTIEQUAL** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (ram, 0x98c464, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2825 | `0x6cc684` | **MULTIEQUAL** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (ram, 0x98c468, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2826 | `0x6cc684` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2827 | `0x6cc684` | **MULTIEQUAL** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2828 | `0x6cc684` | **MULTIEQUAL** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2829 | `0x6cc684` | **MULTIEQUAL** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (ram, 0x9f3800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2830 | `0x6cc684` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2831 | `0x6cc684` | **MULTIEQUAL** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (ram, 0xa76824, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2832 | `0x6cc684` | **MULTIEQUAL** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (ram, 0xa76828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2833 | `0x6cc684` | **MULTIEQUAL** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (ram, 0xa7682c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2834 | `0x6cc684` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2835 | `0x6cc684` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2836 | `0x6cc684` | **MULTIEQUAL** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (ram, 0xa76911, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2837 | `0x6cc684` | **MULTIEQUAL** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (ram, 0xa76932, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2838 | `0x6cc684` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2839 | `0x6cc684` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2840 | `0x6cc684` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2841 | `0x6cc684` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2842 | `0x6cc684` | **MULTIEQUAL** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (ram, 0xd90a30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2843 | `0x6cc684` | **MULTIEQUAL** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (ram, 0xd90a34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2844 | `0x6cc684` | **MULTIEQUAL** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (ram, 0xd90a38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2845 | `0x6cc684` | **MULTIEQUAL** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2846 | `0x6cc684` | **MULTIEQUAL** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (ram, 0xd90a68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2847 | `0x6cc684` | **MULTIEQUAL** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (ram, 0xd90aa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2848 | `0x6cc684` | **MULTIEQUAL** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2849 | `0x6cc684` | **PTRSUB** | `(unique, 0x10000663, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 2850 | `0x6cc684` | **PTRADD** | `(unique, 0x10000f93, 8)` | `(unique, 0x10000663, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 2851 | `0x6cc684` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f93, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2852 | `0x6cc688` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 2853 | `0x6cc68c` | **CBRANCH** | `` | `(ram, 0x6cc3ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2854 | `0x6cc690` | **MULTIEQUAL** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (ram, 0xd92320, 4), (ram, 0xd92320, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2855 | `0x6cc690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2856 | `0x6cc690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2857 | `0x6cc690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2858 | `0x6cc690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2859 | `0x6cc690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (stack, 0xffffffffffffff00, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2860 | `0x6cc690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2861 | `0x6cc690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2862 | `0x6cc690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2863 | `0x6cc690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2864 | `0x6cc690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2865 | `0x6cc690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2866 | `0x6cc690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2867 | `0x6cc690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2868 | `0x6cc690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2869 | `0x6cc690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2870 | `0x6cc690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2871 | `0x6cc690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2872 | `0x6cc690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2873 | `0x6cc690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2874 | `0x6cc690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2875 | `0x6cc690` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2876 | `0x6cc690` | **MULTIEQUAL** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2877 | `0x6cc690` | **MULTIEQUAL** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (ram, 0x98621a, 2), (ram, 0x98621a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2878 | `0x6cc690` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4), (ram, 0x98c45c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2879 | `0x6cc690` | **MULTIEQUAL** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (ram, 0x98c460, 4), (ram, 0x98c460, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2880 | `0x6cc690` | **MULTIEQUAL** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (ram, 0x98c464, 4), (ram, 0x98c464, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2881 | `0x6cc690` | **MULTIEQUAL** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2882 | `0x6cc690` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2883 | `0x6cc690` | **MULTIEQUAL** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2884 | `0x6cc690` | **MULTIEQUAL** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2885 | `0x6cc690` | **MULTIEQUAL** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (ram, 0x9f3800, 1), (ram, 0x9f3800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2886 | `0x6cc690` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2887 | `0x6cc690` | **MULTIEQUAL** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa76824, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2888 | `0x6cc690` | **MULTIEQUAL** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (ram, 0xa76828, 4), (ram, 0xa76828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2889 | `0x6cc690` | **MULTIEQUAL** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa7682c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2890 | `0x6cc690` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2891 | `0x6cc690` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2892 | `0x6cc690` | **MULTIEQUAL** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2893 | `0x6cc690` | **MULTIEQUAL** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (ram, 0xa76932, 1), (ram, 0xa76932, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2894 | `0x6cc690` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2895 | `0x6cc690` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2896 | `0x6cc690` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2897 | `0x6cc690` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2898 | `0x6cc690` | **MULTIEQUAL** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (ram, 0xd90a30, 4), (ram, 0xd90a30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2899 | `0x6cc690` | **MULTIEQUAL** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (ram, 0xd90a34, 4), (ram, 0xd90a34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2900 | `0x6cc690` | **MULTIEQUAL** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (ram, 0xd90a38, 4), (ram, 0xd90a38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2901 | `0x6cc690` | **MULTIEQUAL** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2902 | `0x6cc690` | **MULTIEQUAL** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (ram, 0xd90a68, 4), (ram, 0xd90a68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2903 | `0x6cc690` | **MULTIEQUAL** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (ram, 0xd90aa8, 4), (ram, 0xd90aa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2904 | `0x6cc690` | **MULTIEQUAL** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2905 | `0x6cc694` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3f333333, 4)` | Floating-point addition |
| 2906 | `0x6cc69c` | **CALL** | `` | `(ram, 0x329460, 8)` | Direct function call |
| 2907 | `0x6cc69c` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x6cc69c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x6cc69c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x6cc69c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x6cc69c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x6cc69c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x6cc69c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x6cc69c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x6cc69c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x6cc69c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x6cc69c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(register, 0x5000, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x6cc69c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x6cc69c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x6cc69c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x6cc69c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x6cc69c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x6cc69c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x6cc69c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x6cc69c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x6cc69c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x6cc69c` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x6cc69c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x6cc69c` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x6cc69c` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x6cc69c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x6cc69c` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x6cc69c` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x6cc69c` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x6cc69c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x6cc69c` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2937 | `0x6cc69c` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x6cc69c` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2939 | `0x6cc69c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2940 | `0x6cc69c` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2941 | `0x6cc69c` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x6cc69c` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2943 | `0x6cc69c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x6cc69c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x6cc69c` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x6cc69c` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x6cc69c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x6cc69c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x6cc69c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x6cc69c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x6cc69c` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x6cc69c` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2953 | `0x6cc69c` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x6cc69c` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x6cc69c` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x6cc69c` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x6cc69c` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x6cc6a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2959 | `0x6cc6a0` | **CBRANCH** | `` | `(ram, 0x6cc734, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2960 | `0x6cc6a8` | **INT2FLOAT** | `(register, 0x51a0, 4)` | `(register, 0x40b0, 4)` | P-code operation |
| 2961 | `0x6cc6b0` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x51a0, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 2962 | `0x6cc6b4` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x51a0, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 2963 | `0x6cc6b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 2964 | `0x6cc6b8` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x6cc6b8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x6cc6b8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x6cc6b8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x6cc6b8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x6cc6b8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x6cc6b8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x6cc6b8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x6cc6b8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x6cc6b8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x6cc6b8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x6cc6b8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x6cc6b8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x6cc6b8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x6cc6b8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x6cc6b8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x6cc6b8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x6cc6b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x6cc6b8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x6cc6b8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x6cc6b8` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x6cc6b8` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x6cc6b8` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x6cc6b8` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x6cc6b8` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x6cc6b8` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x6cc6b8` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x6cc6b8` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x6cc6b8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x6cc6b8` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x6cc6b8` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x6cc6b8` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x6cc6b8` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x6cc6b8` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x6cc6b8` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x6cc6b8` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x6cc6b8` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x6cc6b8` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x6cc6b8` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x6cc6b8` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x6cc6b8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x6cc6b8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x6cc6b8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x6cc6b8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x6cc6b8` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x6cc6b8` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x6cc6b8` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x6cc6b8` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x6cc6b8` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x6cc6b8` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x6cc6b8` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x6cc6c4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 3016 | `0x6cc6c8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (const, 0xbf400000, 4)` | Floating-point multiplication |
| 3017 | `0x6cc6cc` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 3018 | `0x6cc6d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 3019 | `0x6cc6d0` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3020 | `0x6cc6d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 3021 | `0x6cc6d4` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3022 | `0x6cc6d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 3023 | `0x6cc6d8` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x6cc6d8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x6cc6d8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x6cc6d8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x6cc6d8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x6cc6d8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x6cc6d8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x6cc6d8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x6cc6d8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x6cc6d8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x6cc6d8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x6cc6d8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x6cc6d8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x6cc6d8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x6cc6d8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x6cc6d8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x6cc6d8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x6cc6d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x6cc6d8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x6cc6d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x6cc6d8` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x6cc6d8` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x6cc6d8` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x6cc6d8` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x6cc6d8` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x6cc6d8` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x6cc6d8` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x6cc6d8` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x6cc6d8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x6cc6d8` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x6cc6d8` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x6cc6d8` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x6cc6d8` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x6cc6d8` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x6cc6d8` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x6cc6d8` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x6cc6d8` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x6cc6d8` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x6cc6d8` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x6cc6d8` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x6cc6d8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x6cc6d8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x6cc6d8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3066 | `0x6cc6d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3067 | `0x6cc6d8` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x6cc6d8` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x6cc6d8` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x6cc6d8` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x6cc6d8` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x6cc6d8` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x6cc6d8` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x6cc6dc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 3075 | `0x6cc6e0` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 3076 | `0x6cc6e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 3077 | `0x6cc6e4` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3078 | `0x6cc6e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 3079 | `0x6cc6e8` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x6cc6e8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x6cc6e8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x6cc6e8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x6cc6e8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x6cc6e8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x6cc6e8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x6cc6e8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x6cc6e8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x6cc6e8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x6cc6e8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x6cc6e8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x6cc6e8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x6cc6e8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x6cc6e8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x6cc6e8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x6cc6e8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x6cc6e8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x6cc6e8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x6cc6e8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x6cc6e8` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x6cc6e8` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x6cc6e8` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x6cc6e8` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x6cc6e8` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x6cc6e8` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x6cc6e8` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x6cc6e8` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x6cc6e8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x6cc6e8` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x6cc6e8` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x6cc6e8` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x6cc6e8` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x6cc6e8` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x6cc6e8` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3114 | `0x6cc6e8` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x6cc6e8` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x6cc6e8` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x6cc6e8` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x6cc6e8` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x6cc6e8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x6cc6e8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x6cc6e8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x6cc6e8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x6cc6e8` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x6cc6e8` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x6cc6e8` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x6cc6e8` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x6cc6e8` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x6cc6e8` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x6cc6e8` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x6cc6ec` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5180, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 3131 | `0x6cc6ec` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 3132 | `0x6cc6ec` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199500, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 3133 | `0x6cc6f0` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 3134 | `0x6cc6f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3135 | `0x6cc6f4` | **CBRANCH** | `` | `(ram, 0x6cc6f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3136 | `0x6cc6f4` | **COPY** | `(unique, 0x1000125e, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 3137 | `0x6cc6f4` | **COPY** | `(unique, 0x10001262, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3138 | `0x6cc6f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 3139 | `0x6cc6f8` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(unique, 0x1000125e, 4), (unique, 0x10001262, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3140 | `0x6cc6f8` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x6cc6f8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x6cc6f8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x6cc6f8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x6cc6f8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x6cc6f8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x6cc6f8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x6cc6f8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x6cc6f8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x6cc6f8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x6cc6f8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x6cc6f8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x6cc6f8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x6cc6f8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x6cc6f8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x6cc6f8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x6cc6f8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x6cc6f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x6cc6f8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x6cc6f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x6cc6f8` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x6cc6f8` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x6cc6f8` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x6cc6f8` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x6cc6f8` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x6cc6f8` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3166 | `0x6cc6f8` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3167 | `0x6cc6f8` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x6cc6f8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3169 | `0x6cc6f8` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x6cc6f8` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x6cc6f8` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x6cc6f8` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x6cc6f8` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x6cc6f8` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x6cc6f8` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x6cc6f8` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x6cc6f8` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x6cc6f8` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x6cc6f8` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x6cc6f8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x6cc6f8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x6cc6f8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x6cc6f8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x6cc6f8` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x6cc6f8` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x6cc6f8` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x6cc6f8` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x6cc6f8` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x6cc6f8` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x6cc6f8` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x6cc6fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3192 | `0x6cc6fc` | **PTRSUB** | `(unique, 0x10000853, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3193 | `0x6cc6fc` | **PTRSUB** | `(unique, 0x10000863, 8)` | `(unique, 0x10000853, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3194 | `0x6cc6fc` | **PTRSUB** | `(unique, 0x10000873, 8)` | `(unique, 0x10000863, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3195 | `0x6cc6fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000873, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3196 | `0x6cc700` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5180, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 3197 | `0x6cc700` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 3198 | `0x6cc700` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199500, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 3199 | `0x6cc704` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 3200 | `0x6cc704` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3201 | `0x6cc708` | **PTRSUB** | `(unique, 0x1000088b, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3202 | `0x6cc708` | **PTRSUB** | `(unique, 0x1000089b, 8)` | `(unique, 0x1000088b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3203 | `0x6cc708` | **PTRSUB** | `(unique, 0x100008ab, 8)` | `(unique, 0x1000089b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3204 | `0x6cc708` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3205 | `0x6cc70c` | **CBRANCH** | `` | `(ram, 0x6cc710, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3206 | `0x6cc70c` | **COPY** | `(unique, 0x10001266, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 3207 | `0x6cc70c` | **COPY** | `(unique, 0x1000126a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3208 | `0x6cc710` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001266, 4), (unique, 0x1000126a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3209 | `0x6cc710` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3210 | `0x6cc714` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3211 | `0x6cc718` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3212 | `0x6cc718` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000121e, 8), (unique, 0x10001226, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3213 | `0x6cc718` | **COPY** | `(unique, 0x1000121e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3214 | `0x6cc718` | **COPY** | `(unique, 0x10001226, 8)` | `(unique, 0x10001316, 8)` | Direct copy/assignment of a value |
| 3215 | `0x6cc718` | **CAST** | `(unique, 0x10001316, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3216 | `0x6cc71c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001158, 8)` | Load value from memory address |
| 3217 | `0x6cc71c` | **PTRSUB** | `(unique, 0x100008cb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3218 | `0x6cc71c` | **PTRSUB** | `(unique, 0x10001020, 8)` | `(unique, 0x100008cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3219 | `0x6cc71c` | **PTRSUB** | `(unique, 0x10001158, 8)` | `(unique, 0x10001020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3220 | `0x6cc720` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x51a0, 4)` | Floating-point addition |
| 3221 | `0x6cc728` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3222 | `0x6cc728` | **PTRSUB** | `(unique, 0x100008d3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3223 | `0x6cc728` | **PTRSUB** | `(unique, 0x100008e3, 8)` | `(unique, 0x100008d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3224 | `0x6cc728` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008e3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3225 | `0x6cc72c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 3226 | `0x6cc734` | **MULTIEQUAL** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (ram, 0xd92320, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3227 | `0x6cc734` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3228 | `0x6cc734` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3229 | `0x6cc734` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3230 | `0x6cc734` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3231 | `0x6cc734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (stack, 0xffffffffffffff00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3232 | `0x6cc734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3233 | `0x6cc734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3234 | `0x6cc734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3235 | `0x6cc734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3236 | `0x6cc734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3237 | `0x6cc734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3238 | `0x6cc734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3239 | `0x6cc734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3240 | `0x6cc734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3241 | `0x6cc734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3242 | `0x6cc734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3243 | `0x6cc734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3244 | `0x6cc734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3245 | `0x6cc734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3246 | `0x6cc734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3247 | `0x6cc734` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3248 | `0x6cc734` | **MULTIEQUAL** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3249 | `0x6cc734` | **MULTIEQUAL** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (ram, 0x98621a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3250 | `0x6cc734` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3251 | `0x6cc734` | **MULTIEQUAL** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (ram, 0x98c460, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3252 | `0x6cc734` | **MULTIEQUAL** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (ram, 0x98c464, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3253 | `0x6cc734` | **MULTIEQUAL** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (ram, 0x98c468, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3254 | `0x6cc734` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3255 | `0x6cc734` | **MULTIEQUAL** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3256 | `0x6cc734` | **MULTIEQUAL** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3257 | `0x6cc734` | **MULTIEQUAL** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (ram, 0x9f3800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3258 | `0x6cc734` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3259 | `0x6cc734` | **MULTIEQUAL** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (ram, 0xa76824, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3260 | `0x6cc734` | **MULTIEQUAL** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (ram, 0xa76828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3261 | `0x6cc734` | **MULTIEQUAL** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (ram, 0xa7682c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3262 | `0x6cc734` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3263 | `0x6cc734` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3264 | `0x6cc734` | **MULTIEQUAL** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (ram, 0xa76911, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3265 | `0x6cc734` | **MULTIEQUAL** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (ram, 0xa76932, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3266 | `0x6cc734` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3267 | `0x6cc734` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3268 | `0x6cc734` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3269 | `0x6cc734` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3270 | `0x6cc734` | **MULTIEQUAL** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (ram, 0xd90a30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3271 | `0x6cc734` | **MULTIEQUAL** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (ram, 0xd90a34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3272 | `0x6cc734` | **MULTIEQUAL** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (ram, 0xd90a38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3273 | `0x6cc734` | **MULTIEQUAL** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3274 | `0x6cc734` | **MULTIEQUAL** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (ram, 0xd90a68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3275 | `0x6cc734` | **MULTIEQUAL** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (ram, 0xd90aa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3276 | `0x6cc734` | **MULTIEQUAL** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3277 | `0x6cc734` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 3278 | `0x6cc750` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330450, 8), (unique, 0x23700, 8), (const, 0xbf800000, 4), (co...` | Direct function call |
| 3279 | `0x6cc750` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x6cc750` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x6cc750` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x6cc750` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x6cc750` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x6cc750` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x6cc750` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x6cc750` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x6cc750` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x6cc750` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x6cc750` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x6cc750` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x6cc750` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x6cc750` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x6cc750` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x6cc750` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x6cc750` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3296 | `0x6cc750` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3297 | `0x6cc750` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3298 | `0x6cc750` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3299 | `0x6cc750` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3300 | `0x6cc750` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3301 | `0x6cc750` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3302 | `0x6cc750` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3303 | `0x6cc750` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x6cc750` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x6cc750` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x6cc750` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x6cc750` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x6cc750` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x6cc750` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x6cc750` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x6cc750` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3312 | `0x6cc750` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x6cc750` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3314 | `0x6cc750` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3315 | `0x6cc750` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x6cc750` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x6cc750` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x6cc750` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x6cc750` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x6cc750` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x6cc750` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x6cc750` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x6cc750` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x6cc750` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x6cc750` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x6cc750` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x6cc750` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x6cc750` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x6cc750` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x6cc754` | **CBRANCH** | `` | `(ram, 0x6cc3ec, 1), (unique, 0x10001183, 1)` | Conditional branch based on boolean condition |
| 3331 | `0x6cc754` | **BOOL_NEGATE** | `(unique, 0x10001183, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 3332 | `0x6cc758` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 3333 | `0x6cc764` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x22f00, 4), (register, 0x40a0, 4)` | Signed integer less-than (<) |
| 3334 | `0x6cc764` | **CBRANCH** | `` | `(ram, 0x6cc798, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 3335 | `0x6cc770` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 3336 | `0x6cc778` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 3337 | `0x6cc77c` | **CALL** | `` | `(ram, 0x31eda0, 8), (stack, 0xffffffffffffff10, 4), (stack, 0xfffffff...` | Direct function call |
| 3338 | `0x6cc77c` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x6cc77c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x6cc77c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x6cc77c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x6cc77c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x6cc77c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3344 | `0x6cc77c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3345 | `0x6cc77c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3346 | `0x6cc77c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3347 | `0x6cc77c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3348 | `0x6cc77c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3349 | `0x6cc77c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3350 | `0x6cc77c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3351 | `0x6cc77c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3352 | `0x6cc77c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3353 | `0x6cc77c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3354 | `0x6cc77c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3355 | `0x6cc77c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3356 | `0x6cc77c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3357 | `0x6cc77c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3358 | `0x6cc77c` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3359 | `0x6cc77c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3360 | `0x6cc77c` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3361 | `0x6cc77c` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3362 | `0x6cc77c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3363 | `0x6cc77c` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3364 | `0x6cc77c` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3365 | `0x6cc77c` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3366 | `0x6cc77c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3367 | `0x6cc77c` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3368 | `0x6cc77c` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3369 | `0x6cc77c` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3370 | `0x6cc77c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3371 | `0x6cc77c` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3372 | `0x6cc77c` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3373 | `0x6cc77c` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3374 | `0x6cc77c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3375 | `0x6cc77c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3376 | `0x6cc77c` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3377 | `0x6cc77c` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3378 | `0x6cc77c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3379 | `0x6cc77c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3380 | `0x6cc77c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x6cc77c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x6cc77c` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x6cc77c` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x6cc77c` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x6cc77c` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3386 | `0x6cc77c` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3387 | `0x6cc77c` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3388 | `0x6cc77c` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3389 | `0x6cc784` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3390 | `0x6cc784` | **CBRANCH** | `` | `(ram, 0x6cc3ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3391 | `0x6cc798` | **MULTIEQUAL** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (ram, 0xd92320, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3392 | `0x6cc798` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3393 | `0x6cc798` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3394 | `0x6cc798` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3395 | `0x6cc798` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3396 | `0x6cc798` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (stack, 0xffffffffffffff00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3397 | `0x6cc798` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3398 | `0x6cc798` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3399 | `0x6cc798` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3400 | `0x6cc798` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3401 | `0x6cc798` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3402 | `0x6cc798` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3403 | `0x6cc798` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3404 | `0x6cc798` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3405 | `0x6cc798` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3406 | `0x6cc798` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3407 | `0x6cc798` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3408 | `0x6cc798` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3409 | `0x6cc798` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3410 | `0x6cc798` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3411 | `0x6cc798` | **MULTIEQUAL** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3412 | `0x6cc798` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3413 | `0x6cc798` | **MULTIEQUAL** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3414 | `0x6cc798` | **MULTIEQUAL** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (ram, 0x98621a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3415 | `0x6cc798` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3416 | `0x6cc798` | **MULTIEQUAL** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (ram, 0x98c460, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3417 | `0x6cc798` | **MULTIEQUAL** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (ram, 0x98c464, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3418 | `0x6cc798` | **MULTIEQUAL** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (ram, 0x98c468, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3419 | `0x6cc798` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3420 | `0x6cc798` | **MULTIEQUAL** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3421 | `0x6cc798` | **MULTIEQUAL** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3422 | `0x6cc798` | **MULTIEQUAL** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (ram, 0x9f3800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3423 | `0x6cc798` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3424 | `0x6cc798` | **MULTIEQUAL** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (ram, 0xa76824, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3425 | `0x6cc798` | **MULTIEQUAL** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (ram, 0xa76828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3426 | `0x6cc798` | **MULTIEQUAL** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (ram, 0xa7682c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3427 | `0x6cc798` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3428 | `0x6cc798` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3429 | `0x6cc798` | **MULTIEQUAL** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (ram, 0xa76911, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3430 | `0x6cc798` | **MULTIEQUAL** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (ram, 0xa76932, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3431 | `0x6cc798` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3432 | `0x6cc798` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3433 | `0x6cc798` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3434 | `0x6cc798` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3435 | `0x6cc798` | **MULTIEQUAL** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (ram, 0xd90a30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3436 | `0x6cc798` | **MULTIEQUAL** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (ram, 0xd90a34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3437 | `0x6cc798` | **MULTIEQUAL** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (ram, 0xd90a38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3438 | `0x6cc798` | **MULTIEQUAL** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3439 | `0x6cc798` | **MULTIEQUAL** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (ram, 0xd90a68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3440 | `0x6cc798` | **MULTIEQUAL** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (ram, 0xd90aa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3441 | `0x6cc798` | **MULTIEQUAL** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3442 | `0x6cc7a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 3443 | `0x6cc7a8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326280, 8), (unique, 0x100006e3, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 3444 | `0x6cc7a8` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x6cc7a8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3446 | `0x6cc7a8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x6cc7a8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3448 | `0x6cc7a8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3449 | `0x6cc7a8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3450 | `0x6cc7a8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3451 | `0x6cc7a8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3452 | `0x6cc7a8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3453 | `0x6cc7a8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3454 | `0x6cc7a8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x6cc7a8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3456 | `0x6cc7a8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x6cc7a8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3458 | `0x6cc7a8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3459 | `0x6cc7a8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3460 | `0x6cc7a8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3461 | `0x6cc7a8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3462 | `0x6cc7a8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3463 | `0x6cc7a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3464 | `0x6cc7a8` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3465 | `0x6cc7a8` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3466 | `0x6cc7a8` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x6cc7a8` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3468 | `0x6cc7a8` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3469 | `0x6cc7a8` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3470 | `0x6cc7a8` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x6cc7a8` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3472 | `0x6cc7a8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3473 | `0x6cc7a8` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3474 | `0x6cc7a8` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3475 | `0x6cc7a8` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3476 | `0x6cc7a8` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3477 | `0x6cc7a8` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3478 | `0x6cc7a8` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3479 | `0x6cc7a8` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3480 | `0x6cc7a8` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3481 | `0x6cc7a8` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3482 | `0x6cc7a8` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3483 | `0x6cc7a8` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3484 | `0x6cc7a8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3485 | `0x6cc7a8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3486 | `0x6cc7a8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3487 | `0x6cc7a8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3488 | `0x6cc7a8` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3489 | `0x6cc7a8` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3490 | `0x6cc7a8` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3491 | `0x6cc7a8` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3492 | `0x6cc7a8` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3493 | `0x6cc7a8` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3494 | `0x6cc7a8` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3495 | `0x6cc7a8` | **PTRSUB** | `(unique, 0x100006e3, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 3496 | `0x6cc7ac` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 3497 | `0x6cc7ac` | **CBRANCH** | `` | `(ram, 0x6cc7e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3498 | `0x6cc7b8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff10, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 3499 | `0x6cc7b8` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(stack, 0xffffffffffffff14, 4), (register, 0x5004, 4)` | Floating-point subtraction |
| 3500 | `0x6cc7bc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3501 | `0x6cc7bc` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 3502 | `0x6cc7c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 3503 | `0x6cc7c4` | **FLOAT_SQRT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 3504 | `0x6cc7c8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x6ccf84, 8)` | Direct function call |
| 3505 | `0x6cc7c8` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x6cc7c8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x6cc7c8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3508 | `0x6cc7c8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3509 | `0x6cc7c8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3510 | `0x6cc7c8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3511 | `0x6cc7c8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x6cc7c8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x6cc7c8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x6cc7c8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x6cc7c8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3516 | `0x6cc7c8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3517 | `0x6cc7c8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3518 | `0x6cc7c8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3519 | `0x6cc7c8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3520 | `0x6cc7c8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3521 | `0x6cc7c8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3522 | `0x6cc7c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x6cc7c8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x6cc7c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3525 | `0x6cc7c8` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3526 | `0x6cc7c8` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3527 | `0x6cc7c8` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3528 | `0x6cc7c8` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3529 | `0x6cc7c8` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3530 | `0x6cc7c8` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3531 | `0x6cc7c8` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3532 | `0x6cc7c8` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3533 | `0x6cc7c8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3534 | `0x6cc7c8` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3535 | `0x6cc7c8` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3536 | `0x6cc7c8` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3537 | `0x6cc7c8` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x6cc7c8` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x6cc7c8` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x6cc7c8` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x6cc7c8` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x6cc7c8` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x6cc7c8` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x6cc7c8` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x6cc7c8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x6cc7c8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x6cc7c8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x6cc7c8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x6cc7c8` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x6cc7c8` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x6cc7c8` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3552 | `0x6cc7c8` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x6cc7c8` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x6cc7c8` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x6cc7c8` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x6cc7d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x422a0000, 4)` | Floating-point multiplication |
| 3557 | `0x6cc7d4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 3558 | `0x6cc7d8` | **CBRANCH** | `` | `(ram, 0x6cc7e4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3559 | `0x6cc7dc` | **COPY** | `(unique, 0x1000064a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3560 | `0x6cc7e0` | **BRANCH** | `` | `(ram, 0x6cc878, 1)` | Unconditional jump to target address |
| 3561 | `0x6cc7e4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000131e, 4)` | Sign-extend integer to a larger bit-width |
| 3562 | `0x6cc7e4` | **MULTIEQUAL** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (ram, 0xd92320, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3563 | `0x6cc7e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3564 | `0x6cc7e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3565 | `0x6cc7e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3566 | `0x6cc7e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3567 | `0x6cc7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (stack, 0xffffffffffffff00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3568 | `0x6cc7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3569 | `0x6cc7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3570 | `0x6cc7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3571 | `0x6cc7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3572 | `0x6cc7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3573 | `0x6cc7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3574 | `0x6cc7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3575 | `0x6cc7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3576 | `0x6cc7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3577 | `0x6cc7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3578 | `0x6cc7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3579 | `0x6cc7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3580 | `0x6cc7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3581 | `0x6cc7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3582 | `0x6cc7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3583 | `0x6cc7e4` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3584 | `0x6cc7e4` | **MULTIEQUAL** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3585 | `0x6cc7e4` | **MULTIEQUAL** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (ram, 0x98621a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3586 | `0x6cc7e4` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3587 | `0x6cc7e4` | **MULTIEQUAL** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (ram, 0x98c460, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3588 | `0x6cc7e4` | **MULTIEQUAL** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (ram, 0x98c464, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3589 | `0x6cc7e4` | **MULTIEQUAL** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (ram, 0x98c468, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3590 | `0x6cc7e4` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3591 | `0x6cc7e4` | **MULTIEQUAL** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3592 | `0x6cc7e4` | **MULTIEQUAL** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3593 | `0x6cc7e4` | **MULTIEQUAL** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (ram, 0x9f3800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3594 | `0x6cc7e4` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3595 | `0x6cc7e4` | **MULTIEQUAL** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (ram, 0xa76824, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3596 | `0x6cc7e4` | **MULTIEQUAL** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (ram, 0xa76828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3597 | `0x6cc7e4` | **MULTIEQUAL** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (ram, 0xa7682c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3598 | `0x6cc7e4` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3599 | `0x6cc7e4` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3600 | `0x6cc7e4` | **MULTIEQUAL** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (ram, 0xa76911, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3601 | `0x6cc7e4` | **MULTIEQUAL** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (ram, 0xa76932, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3602 | `0x6cc7e4` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3603 | `0x6cc7e4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3604 | `0x6cc7e4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3605 | `0x6cc7e4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3606 | `0x6cc7e4` | **MULTIEQUAL** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (ram, 0xd90a30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3607 | `0x6cc7e4` | **MULTIEQUAL** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (ram, 0xd90a34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3608 | `0x6cc7e4` | **MULTIEQUAL** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (ram, 0xd90a38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3609 | `0x6cc7e4` | **MULTIEQUAL** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3610 | `0x6cc7e4` | **MULTIEQUAL** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (ram, 0xd90a68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3611 | `0x6cc7e4` | **MULTIEQUAL** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (ram, 0xd90aa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3612 | `0x6cc7e4` | **MULTIEQUAL** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3613 | `0x6cc7e4` | **CAST** | `(unique, 0x1000131e, 4)` | `(stack, 0xffffffffffffff28, 4)` | Type cast without changing bit representation |
| 3614 | `0x6cc7e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3615 | `0x6cc7e8` | **PTRSUB** | `(unique, 0x100006cb, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 3616 | `0x6cc7e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100006cb, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3617 | `0x6cc7ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001322, 8)` | Load value from memory address |
| 3618 | `0x6cc7ec` | **PTRADD** | `(unique, 0x10001028, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 3619 | `0x6cc7ec` | **PTRSUB** | `(unique, 0x10001030, 8)` | `(unique, 0x10001028, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3620 | `0x6cc7ec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001030, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3621 | `0x6cc7ec` | **CAST** | `(unique, 0x10001322, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 3622 | `0x6cc7f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x28, 4)` | Integer equality comparison (==) |
| 3623 | `0x6cc7f4` | **CBRANCH** | `` | `(ram, 0x6cc874, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3624 | `0x6cc804` | **PTRSUB** | `(unique, 0x1000132a, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 3625 | `0x6cc804` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000132a, 8)` | Type cast without changing bit representation |
| 3626 | `0x6cc808` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x0, 4)` | Floating-point addition |
| 3627 | `0x6cc80c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x0, 4)` | Floating-point addition |
| 3628 | `0x6cc810` | **PIECE** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef0, 4)` | Concatenate two values into a larger one |
| 3629 | `0x6cc810` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 3630 | `0x6cc810` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3631 | `0x6cc818` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 3632 | `0x6cc81c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 3633 | `0x6cc820` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 3634 | `0x6cc824` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 3635 | `0x6cc83c` | **COPY** | `(stack, 0xfffffffffffffed8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3636 | `0x6cc840` | **SUBPIECE** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3637 | `0x6cc840` | **PIECE** | `(unique, 0x10001332, 8)` | `(stack, 0xfffffffffffffefc, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 3638 | `0x6cc840` | **CAST** | `(stack, 0xfffffffffffffef8, 8)` | `(unique, 0x10001332, 8)` | Type cast without changing bit representation |
| 3639 | `0x6cc84c` | **CALL** | `` | `(ram, 0x31fe60, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (reg...` | Direct function call |
| 3640 | `0x6cc84c` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3641 | `0x6cc84c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3642 | `0x6cc84c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3643 | `0x6cc84c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3644 | `0x6cc84c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3645 | `0x6cc84c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3646 | `0x6cc84c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3647 | `0x6cc84c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3648 | `0x6cc84c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3649 | `0x6cc84c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3650 | `0x6cc84c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3651 | `0x6cc84c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3652 | `0x6cc84c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3653 | `0x6cc84c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3654 | `0x6cc84c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3655 | `0x6cc84c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3656 | `0x6cc84c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3657 | `0x6cc84c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3658 | `0x6cc84c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3659 | `0x6cc84c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3660 | `0x6cc84c` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3661 | `0x6cc84c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3662 | `0x6cc84c` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3663 | `0x6cc84c` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3664 | `0x6cc84c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3665 | `0x6cc84c` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3666 | `0x6cc84c` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3667 | `0x6cc84c` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3668 | `0x6cc84c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3669 | `0x6cc84c` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3670 | `0x6cc84c` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3671 | `0x6cc84c` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3672 | `0x6cc84c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3673 | `0x6cc84c` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3674 | `0x6cc84c` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3675 | `0x6cc84c` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3676 | `0x6cc84c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3677 | `0x6cc84c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3678 | `0x6cc84c` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3679 | `0x6cc84c` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3680 | `0x6cc84c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3681 | `0x6cc84c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3682 | `0x6cc84c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3683 | `0x6cc84c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3684 | `0x6cc84c` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3685 | `0x6cc84c` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3686 | `0x6cc84c` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3687 | `0x6cc84c` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x6cc84c` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x6cc84c` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3690 | `0x6cc84c` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3691 | `0x6cc84c` | **CAST** | `(unique, 0x1000133a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3692 | `0x6cc854` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10001342, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3693 | `0x6cc854` | **CBRANCH** | `` | `(ram, 0x6cc878, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3694 | `0x6cc854` | **COPY** | `(unique, 0x10000649, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3695 | `0x6cc854` | **CAST** | `(unique, 0x10001342, 8)` | `(stack, 0xfffffffffffffed8, 8)` | Type cast without changing bit representation |
| 3696 | `0x6cc864` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31efc0, 8), (unique, 0x100006eb, 8), (register, 0x4008, 4)` | Direct function call |
| 3697 | `0x6cc864` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(stack, 0xffffffffffffff53, 1)` | Zero-extend integer to a larger bit-width |
| 3698 | `0x6cc864` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3699 | `0x6cc864` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3700 | `0x6cc864` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3701 | `0x6cc864` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3702 | `0x6cc864` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3703 | `0x6cc864` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3704 | `0x6cc864` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3705 | `0x6cc864` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3706 | `0x6cc864` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3707 | `0x6cc864` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3708 | `0x6cc864` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3709 | `0x6cc864` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3710 | `0x6cc864` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3711 | `0x6cc864` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3712 | `0x6cc864` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3713 | `0x6cc864` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3714 | `0x6cc864` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3715 | `0x6cc864` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3716 | `0x6cc864` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3717 | `0x6cc864` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3718 | `0x6cc864` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3719 | `0x6cc864` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3720 | `0x6cc864` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3721 | `0x6cc864` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3722 | `0x6cc864` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3723 | `0x6cc864` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3724 | `0x6cc864` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3725 | `0x6cc864` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3726 | `0x6cc864` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3727 | `0x6cc864` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3728 | `0x6cc864` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3729 | `0x6cc864` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3730 | `0x6cc864` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3731 | `0x6cc864` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3732 | `0x6cc864` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3733 | `0x6cc864` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3734 | `0x6cc864` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3735 | `0x6cc864` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3736 | `0x6cc864` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3737 | `0x6cc864` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3738 | `0x6cc864` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3739 | `0x6cc864` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3740 | `0x6cc864` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3741 | `0x6cc864` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3742 | `0x6cc864` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3743 | `0x6cc864` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3744 | `0x6cc864` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3745 | `0x6cc864` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3746 | `0x6cc864` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3747 | `0x6cc864` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3748 | `0x6cc864` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3749 | `0x6cc864` | **PTRSUB** | `(unique, 0x100006eb, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 3750 | `0x6cc868` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3751 | `0x6cc870` | **BRANCH** | `` | `(ram, 0x6cc878, 1)` | Unconditional jump to target address |
| 3752 | `0x6cc874` | **COPY** | `(unique, 0x10000642, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3753 | `0x6cc878` | **INT_SEXT** | `(register, 0x4008, 8)` | `(unique, 0x1000134a, 4)` | Sign-extend integer to a larger bit-width |
| 3754 | `0x6cc878` | **MULTIEQUAL** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (ram, 0xd92320, 4), (ram, 0xd92320, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3755 | `0x6cc878` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3756 | `0x6cc878` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3757 | `0x6cc878` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3758 | `0x6cc878` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3759 | `0x6cc878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (stack, 0xffffffffffffff00, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3760 | `0x6cc878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3761 | `0x6cc878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3762 | `0x6cc878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3763 | `0x6cc878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3764 | `0x6cc878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3765 | `0x6cc878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3766 | `0x6cc878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3767 | `0x6cc878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3768 | `0x6cc878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3769 | `0x6cc878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3770 | `0x6cc878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3771 | `0x6cc878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3772 | `0x6cc878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3773 | `0x6cc878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3774 | `0x6cc878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3775 | `0x6cc878` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3776 | `0x6cc878` | **MULTIEQUAL** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3777 | `0x6cc878` | **MULTIEQUAL** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (ram, 0x98621a, 2), (ram, 0x98621a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3778 | `0x6cc878` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4), (ram, 0x98c45c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3779 | `0x6cc878` | **MULTIEQUAL** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (ram, 0x98c460, 4), (ram, 0x98c460, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3780 | `0x6cc878` | **MULTIEQUAL** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (ram, 0x98c464, 4), (ram, 0x98c464, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3781 | `0x6cc878` | **MULTIEQUAL** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3782 | `0x6cc878` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3783 | `0x6cc878` | **MULTIEQUAL** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3784 | `0x6cc878` | **MULTIEQUAL** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3785 | `0x6cc878` | **MULTIEQUAL** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (ram, 0x9f3800, 1), (ram, 0x9f3800, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3786 | `0x6cc878` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3787 | `0x6cc878` | **MULTIEQUAL** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3788 | `0x6cc878` | **MULTIEQUAL** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (ram, 0xa76828, 4), (ram, 0xa76828, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3789 | `0x6cc878` | **MULTIEQUAL** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3790 | `0x6cc878` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3791 | `0x6cc878` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3792 | `0x6cc878` | **MULTIEQUAL** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3793 | `0x6cc878` | **MULTIEQUAL** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (ram, 0xa76932, 1), (ram, 0xa76932, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3794 | `0x6cc878` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3795 | `0x6cc878` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3796 | `0x6cc878` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3797 | `0x6cc878` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3798 | `0x6cc878` | **MULTIEQUAL** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (ram, 0xd90a30, 4), (ram, 0xd90a30, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3799 | `0x6cc878` | **MULTIEQUAL** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (ram, 0xd90a34, 4), (ram, 0xd90a34, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3800 | `0x6cc878` | **MULTIEQUAL** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (ram, 0xd90a38, 4), (ram, 0xd90a38, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3801 | `0x6cc878` | **MULTIEQUAL** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3802 | `0x6cc878` | **MULTIEQUAL** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (ram, 0xd90a68, 4), (ram, 0xd90a68, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3803 | `0x6cc878` | **MULTIEQUAL** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (ram, 0xd90aa8, 4), (ram, 0xd90aa8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3804 | `0x6cc878` | **MULTIEQUAL** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3805 | `0x6cc878` | **MULTIEQUAL** | `(unique, 0x1000063e, 1)` | `(unique, 0x1000064a, 1), (unique, 0x10000649, 1), (register, 0x108, 1...` | SSA phi-node: merge values from multiple control-flow paths |
| 3806 | `0x6cc878` | **CAST** | `(unique, 0x1000134a, 4)` | `(stack, 0xffffffffffffff28, 4)` | Type cast without changing bit representation |
| 3807 | `0x6cc87c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3808 | `0x6cc87c` | **PTRSUB** | `(unique, 0x100006d3, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 3809 | `0x6cc87c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100006d3, 8), (register, 0x4008, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3810 | `0x6cc880` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000134e, 8)` | Load value from memory address |
| 3811 | `0x6cc880` | **PTRADD** | `(unique, 0x10001040, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 3812 | `0x6cc880` | **PTRSUB** | `(unique, 0x10001048, 8)` | `(unique, 0x10001040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3813 | `0x6cc880` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3814 | `0x6cc880` | **CAST** | `(unique, 0x1000134e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 3815 | `0x6cc884` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 3816 | `0x6cc888` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x26, 4)` | Integer equality comparison (==) |
| 3817 | `0x6cc88c` | **CBRANCH** | `` | `(ram, 0x6cc8a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3818 | `0x6cc89c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Integer subtraction |
| 3819 | `0x6cc89c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0xcbbc1a, 1)` | Zero-extend integer to a larger bit-width |
| 3820 | `0x6cc8a4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xb, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 3821 | `0x6cc8a4` | **CBRANCH** | `` | `(ram, 0x6cc3ec, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3822 | `0x6cc8ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x11, 4)` | Integer equality comparison (==) |
| 3823 | `0x6cc8b0` | **CBRANCH** | `` | `(ram, 0x6cc9a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3824 | `0x6cc8b4` | **INT_XOR** | `(unique, 0x3f800, 1)` | `(unique, 0x1000063e, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| 3825 | `0x6cc8b8` | **CBRANCH** | `` | `(ram, 0x6cc9a0, 1), (unique, 0x1000063d, 1)` | Conditional branch based on boolean condition |
| 3826 | `0x6cc8b8` | **BOOL_NEGATE** | `(unique, 0x1000063d, 1)` | `(unique, 0x10001356, 1)` | Boolean NOT (logical negation) |
| 3827 | `0x6cc8b8` | **CAST** | `(unique, 0x10001356, 1)` | `(unique, 0x3f800, 1)` | Type cast without changing bit representation |
| 3828 | `0x6cc8c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3829 | `0x6cc8c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3830 | `0x6cc8cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3831 | `0x6cc8cc` | **CBRANCH** | `` | `(ram, 0x6cc9a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3832 | `0x6cc8d0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3833 | `0x6cc8d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3834 | `0x6cc8e0` | **COPY** | `(unique, 0x1000126e, 4)` | `(stack, 0xfffffffffffffea0, 4)` | Direct copy/assignment of a value |
| 3835 | `0x6cc8e4` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x48f00, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3836 | `0x6cc8e4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x1000126e, 4), (unique, 0x10001272, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3837 | `0x6cc8f0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x1, 4), (register, 0x4068, 4)` | Integer subtraction |
| 3838 | `0x6cc8f4` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4068, 4)` | Sign-extend integer to a larger bit-width |
| 3839 | `0x6cc8f4` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0x9c8, 8)` | Integer multiplication |
| 3840 | `0x6cc8f4` | **INT_ADD** | `(register, 0x4060, 8)` | `(unique, 0x6df00, 8), (const, 0xfffffffffffffd58, 8)` | Integer addition |
| 3841 | `0x6cc8f8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4068, 4)` | Sign-extend integer to a larger bit-width |
| 3842 | `0x6cc8f8` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4050, 8), (unique, 0x1000094b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3843 | `0x6cc8f8` | **INT_ADD** | `(unique, 0x1000094b, 8)` | `(unique, 0xb700, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 3844 | `0x6cc8fc` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 3845 | `0x6cc8fc` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3846 | `0x6cc8fc` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x22800, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3847 | `0x6cc8fc` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x79a00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3848 | `0x6cc900` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10001357, 1)` | Signed integer less-than (<) |
| 3849 | `0x6cc900` | **CBRANCH** | `` | `(ram, 0x6cc968, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3850 | `0x6cc900` | **CAST** | `(unique, 0x10001357, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 3851 | `0x6cc904` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0x10000953, 8)` | Load value from memory address |
| 3852 | `0x6cc904` | **PTRSUB** | `(unique, 0x10000953, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3853 | `0x6cc908` | **PTRSUB** | `(unique, 0x10001058, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3854 | `0x6cc908` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10001058, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3855 | `0x6cc90c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (const, 0x720, 8)` | Integer inequality comparison (!=) |
| 3856 | `0x6cc910` | **CBRANCH** | `` | `(ram, 0x6cc968, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3857 | `0x6cc914` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001358, 8)` | Load value from memory address |
| 3858 | `0x6cc914` | **PTRSUB** | `(unique, 0x10001068, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3859 | `0x6cc914` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001068, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3860 | `0x6cc914` | **CAST** | `(unique, 0x10001358, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 3861 | `0x6cc918` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x11, 4)` | Integer equality comparison (==) |
| 3862 | `0x6cc91c` | **CBRANCH** | `` | `(ram, 0x6cc968, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3863 | `0x6cc924` | **INT_ADD** | `(unique, 0x10001088, 8)` | `(register, 0x4060, 8), (const, 0x2c0, 8)` | Integer addition |
| 3864 | `0x6cc924` | **PTRADD** | `(unique, 0x10001090, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 3865 | `0x6cc924` | **PTRSUB** | `(unique, 0x10001098, 8)` | `(unique, 0x10001090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3866 | `0x6cc924` | **PTRADD** | `(register, 0x4078, 8)` | `(unique, 0x10001098, 8), (unique, 0x10001088, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3867 | `0x6cc928` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0x10001360, 8)` | Load value from memory address |
| 3868 | `0x6cc928` | **CAST** | `(unique, 0x10001360, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 3869 | `0x6cc92c` | **INT_ADD** | `(unique, 0x100010a8, 8)` | `(register, 0x4060, 8), (const, 0x2b0, 8)` | Integer addition |
| 3870 | `0x6cc92c` | **PTRADD** | `(unique, 0x100010b0, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 3871 | `0x6cc92c` | **PTRSUB** | `(unique, 0x100010b8, 8)` | `(unique, 0x100010b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3872 | `0x6cc92c` | **PTRADD** | `(register, 0x4070, 8)` | `(unique, 0x100010b8, 8), (unique, 0x100010a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3873 | `0x6cc930` | **INT_ADD** | `(unique, 0x10001368, 8)` | `(register, 0x4078, 8), (const, 0x30, 8)` | Integer addition |
| 3874 | `0x6cc930` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001368, 8)` | Type cast without changing bit representation |
| 3875 | `0x6cc934` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3876 | `0x6cc938` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3877 | `0x6cc938` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100011fe, 8), (unique, 0x10001206, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3878 | `0x6cc938` | **COPY** | `(unique, 0x100011fe, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 3879 | `0x6cc938` | **COPY** | `(unique, 0x10001206, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3880 | `0x6cc93c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x10001370, 8)` | Load value from memory address |
| 3881 | `0x6cc93c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3882 | `0x6cc93c` | **CAST** | `(unique, 0x10001370, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 3883 | `0x6cc940` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10001378, 8)` | Load value from memory address |
| 3884 | `0x6cc940` | **CAST** | `(unique, 0x10001378, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 3885 | `0x6cc944` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff14, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 3886 | `0x6cc944` | **FLOAT_SUB** | `(register, 0x5084, 4)` | `(stack, 0xffffffffffffff18, 4), (register, 0x5084, 4)` | Floating-point subtraction |
| 3887 | `0x6cc944` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3888 | `0x6cc944` | **SUBPIECE** | `(register, 0x5084, 4)` | `(unique, 0x100011b9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3889 | `0x6cc944` | **INT_RIGHT** | `(unique, 0x100011b9, 8)` | `(unique, 0x10001380, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 3890 | `0x6cc944` | **CAST** | `(unique, 0x10001380, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 3891 | `0x6cc948` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff10, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 3892 | `0x6cc94c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 3893 | `0x6cc94c` | **FLOAT_MULT** | `(register, 0x5084, 4)` | `(register, 0x5084, 4), (register, 0x5084, 4)` | Floating-point multiplication |
| 3894 | `0x6cc950` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 3895 | `0x6cc950` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3896 | `0x6cc958` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5084, 4)` | Floating-point addition |
| 3897 | `0x6cc95c` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 3898 | `0x6cc960` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 3899 | `0x6cc964` | **CBRANCH** | `` | `(ram, 0x6cc980, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3900 | `0x6cc968` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 3901 | `0x6cc96c` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffff638, 8)` | Integer addition |
| 3902 | `0x6cc970` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 3903 | `0x6cc974` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3904 | `0x6cc978` | **CBRANCH** | `` | `(ram, 0x6cc8fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3905 | `0x6cc980` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4058, 4)` | Two's complement negation (unary minus) |
| 3906 | `0x6cc988` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3907 | `0x6cc988` | **CBRANCH** | `` | `(ram, 0x6cc8e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3908 | `0x6cc988` | **COPY** | `(unique, 0x10001272, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 3909 | `0x6cc994` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10001272, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3910 | `0x6cc998` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x41a00000, 4)` | Floating-point less-than |
| 3911 | `0x6cc99c` | **CBRANCH** | `` | `(ram, 0x6cc3ec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3912 | `0x6cc9a0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x7, 4)` | Integer subtraction |
| 3913 | `0x6cc9a4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 3914 | `0x6cc9ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 3915 | `0x6cc9b0` | **CBRANCH** | `` | `(ram, 0x6cc9f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3916 | `0x6cc9b4` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x1000063e, 1), (register, 0x105, 1)` | Bitwise AND |
| 3917 | `0x6cc9b8` | **CBRANCH** | `` | `(ram, 0x6cc9f8, 1), (unique, 0x10000641, 1)` | Conditional branch based on boolean condition |
| 3918 | `0x6cc9b8` | **BOOL_NEGATE** | `(unique, 0x10000641, 1)` | `(unique, 0x10001388, 1)` | Boolean NOT (logical negation) |
| 3919 | `0x6cc9b8` | **CAST** | `(unique, 0x10001388, 1)` | `(unique, 0x24900, 1)` | Type cast without changing bit representation |
| 3920 | `0x6cc9c8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(stack, 0xffffffffffffff10, 4), (const, 0x45160000, 4)` | Floating-point less-than-or-equal |
| 3921 | `0x6cc9c8` | **CBRANCH** | `` | `(ram, 0x6cc9f8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3922 | `0x6cc9d0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x451ec000, 4), (stack, 0xffffffffffffff10, 4)` | Floating-point less-than-or-equal |
| 3923 | `0x6cc9d4` | **CBRANCH** | `` | `(ram, 0x6cc9f8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3924 | `0x6cc9e4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0xc4d84000, 4), (stack, 0xffffffffffffff14, 4)` | Floating-point less-than |
| 3925 | `0x6cc9e4` | **CBRANCH** | `` | `(ram, 0x6cc9fc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3926 | `0x6cc9ec` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff14, 4), (const, 0xc4cb2000, 4)` | Floating-point less-than |
| 3927 | `0x6cc9f0` | **CBRANCH** | `` | `(ram, 0x6cc9fc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3928 | `0x6cc9f8` | **CBRANCH** | `` | `(ram, 0x6cc3ec, 1), (unique, 0x10000640, 1)` | Conditional branch based on boolean condition |
| 3929 | `0x6cc9f8` | **BOOL_NEGATE** | `(unique, 0x10000640, 1)` | `(unique, 0x1000063e, 1)` | Boolean NOT (logical negation) |
| 3930 | `0x6cc9fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 3931 | `0x6cca04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6ceb40, 8), (stack, 0xffffffffffffff2c, 4), (stack, 0xfffffff...` | Direct function call |
| 3932 | `0x6cca04` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3933 | `0x6cca04` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3934 | `0x6cca04` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3935 | `0x6cca04` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3936 | `0x6cca04` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3937 | `0x6cca04` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3938 | `0x6cca04` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3939 | `0x6cca04` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3940 | `0x6cca04` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3941 | `0x6cca04` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3942 | `0x6cca04` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3943 | `0x6cca04` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3944 | `0x6cca04` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3945 | `0x6cca04` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3946 | `0x6cca04` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3947 | `0x6cca04` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3948 | `0x6cca04` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3949 | `0x6cca04` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3950 | `0x6cca04` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3951 | `0x6cca04` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3952 | `0x6cca04` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3953 | `0x6cca04` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3954 | `0x6cca04` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3955 | `0x6cca04` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3956 | `0x6cca04` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3957 | `0x6cca04` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3958 | `0x6cca04` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3959 | `0x6cca04` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3960 | `0x6cca04` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3961 | `0x6cca04` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3962 | `0x6cca04` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3963 | `0x6cca04` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3964 | `0x6cca04` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3965 | `0x6cca04` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3966 | `0x6cca04` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3967 | `0x6cca04` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3968 | `0x6cca04` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3969 | `0x6cca04` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3970 | `0x6cca04` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3971 | `0x6cca04` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3972 | `0x6cca04` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3973 | `0x6cca04` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3974 | `0x6cca04` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3975 | `0x6cca04` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3976 | `0x6cca04` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3977 | `0x6cca04` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3978 | `0x6cca04` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3979 | `0x6cca04` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3980 | `0x6cca04` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3981 | `0x6cca04` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3982 | `0x6cca04` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3983 | `0x6cca08` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10001389, 4)` | Sign-extend integer to a larger bit-width |
| 3984 | `0x6cca08` | **CAST** | `(unique, 0x10001389, 4)` | `(stack, 0xffffffffffffff28, 4)` | Type cast without changing bit representation |
| 3985 | `0x6cca10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3986 | `0x6cca10` | **PTRSUB** | `(unique, 0x100006db, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 3987 | `0x6cca10` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100006db, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3988 | `0x6cca18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000138d, 8)` | Load value from memory address |
| 3989 | `0x6cca18` | **PTRADD** | `(unique, 0x100010c8, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 3990 | `0x6cca18` | **PTRSUB** | `(unique, 0x100010d0, 8)` | `(unique, 0x100010c8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3991 | `0x6cca18` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100010d0, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3992 | `0x6cca18` | **CAST** | `(unique, 0x1000138d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 3993 | `0x6cca1c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 3994 | `0x6cca20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x26, 4)` | Integer equality comparison (==) |
| 3995 | `0x6cca24` | **CBRANCH** | `` | `(ram, 0x6ccc1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3996 | `0x6cca28` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 3997 | `0x6cca28` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3998 | `0x6cca28` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3999 | `0x6cca28` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4000 | `0x6cca28` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4001 | `0x6cca28` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4002 | `0x6cca28` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4003 | `0x6cca28` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4004 | `0x6cca28` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4005 | `0x6cca28` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4006 | `0x6cca28` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4007 | `0x6cca28` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4008 | `0x6cca28` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4009 | `0x6cca28` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4010 | `0x6cca28` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4011 | `0x6cca28` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4012 | `0x6cca28` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4013 | `0x6cca28` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4014 | `0x6cca28` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4015 | `0x6cca28` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4016 | `0x6cca28` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4017 | `0x6cca28` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4018 | `0x6cca28` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4019 | `0x6cca28` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4020 | `0x6cca28` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4021 | `0x6cca28` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4022 | `0x6cca28` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4023 | `0x6cca28` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4024 | `0x6cca28` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4025 | `0x6cca28` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4026 | `0x6cca28` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4027 | `0x6cca28` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4028 | `0x6cca28` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4029 | `0x6cca28` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4030 | `0x6cca28` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4031 | `0x6cca28` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4032 | `0x6cca28` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4033 | `0x6cca28` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4034 | `0x6cca28` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4035 | `0x6cca28` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4036 | `0x6cca28` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4037 | `0x6cca28` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4038 | `0x6cca28` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4039 | `0x6cca28` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4040 | `0x6cca28` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4041 | `0x6cca28` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4042 | `0x6cca28` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4043 | `0x6cca28` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4044 | `0x6cca28` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4045 | `0x6cca28` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4046 | `0x6cca28` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4047 | `0x6cca28` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4048 | `0x6cca2c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Bitwise AND |
| 4049 | `0x6cca30` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4050 | `0x6cca30` | **CBRANCH** | `` | `(ram, 0x6ccc1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4051 | `0x6cca40` | **PTRSUB** | `(unique, 0x10001395, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 4052 | `0x6cca40` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001395, 8)` | Type cast without changing bit representation |
| 4053 | `0x6cca44` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x0, 4)` | Floating-point addition |
| 4054 | `0x6cca48` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x0, 4)` | Floating-point addition |
| 4055 | `0x6cca4c` | **PIECE** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef0, 4)` | Concatenate two values into a larger one |
| 4056 | `0x6cca4c` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 4057 | `0x6cca4c` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 4058 | `0x6cca54` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 4059 | `0x6cca58` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 4060 | `0x6cca5c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 4061 | `0x6cca60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 4062 | `0x6cca78` | **COPY** | `(stack, 0xfffffffffffffed8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4063 | `0x6cca7c` | **SUBPIECE** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4064 | `0x6cca7c` | **PIECE** | `(unique, 0x1000139d, 8)` | `(stack, 0xfffffffffffffefc, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 4065 | `0x6cca7c` | **CAST** | `(stack, 0xfffffffffffffef8, 8)` | `(unique, 0x1000139d, 8)` | Type cast without changing bit representation |
| 4066 | `0x6cca88` | **CALL** | `` | `(ram, 0x31fe60, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (reg...` | Direct function call |
| 4067 | `0x6cca88` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4068 | `0x6cca88` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4069 | `0x6cca88` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4070 | `0x6cca88` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4071 | `0x6cca88` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4072 | `0x6cca88` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4073 | `0x6cca88` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4074 | `0x6cca88` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4075 | `0x6cca88` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4076 | `0x6cca88` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4077 | `0x6cca88` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4078 | `0x6cca88` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4079 | `0x6cca88` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4080 | `0x6cca88` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4081 | `0x6cca88` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4082 | `0x6cca88` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4083 | `0x6cca88` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4084 | `0x6cca88` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4085 | `0x6cca88` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4086 | `0x6cca88` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4087 | `0x6cca88` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4088 | `0x6cca88` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4089 | `0x6cca88` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4090 | `0x6cca88` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4091 | `0x6cca88` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4092 | `0x6cca88` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4093 | `0x6cca88` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4094 | `0x6cca88` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4095 | `0x6cca88` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4096 | `0x6cca88` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4097 | `0x6cca88` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4098 | `0x6cca88` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4099 | `0x6cca88` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4100 | `0x6cca88` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4101 | `0x6cca88` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4102 | `0x6cca88` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4103 | `0x6cca88` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4104 | `0x6cca88` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4105 | `0x6cca88` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4106 | `0x6cca88` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4107 | `0x6cca88` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4108 | `0x6cca88` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4109 | `0x6cca88` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4110 | `0x6cca88` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4111 | `0x6cca88` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4112 | `0x6cca88` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4113 | `0x6cca88` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4114 | `0x6cca88` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4115 | `0x6cca88` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4116 | `0x6cca88` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4117 | `0x6cca88` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4118 | `0x6cca88` | **CAST** | `(unique, 0x100013a5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4119 | `0x6cca90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x100013ad, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4120 | `0x6cca90` | **CBRANCH** | `` | `(ram, 0x6ccc1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4121 | `0x6cca90` | **CAST** | `(unique, 0x100013ad, 8)` | `(stack, 0xfffffffffffffed8, 8)` | Type cast without changing bit representation |
| 4122 | `0x6ccaa0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ee90, 8), (unique, 0x100006f3, 8), (register, 0x4008, 4)` | Direct function call |
| 4123 | `0x6ccaa0` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(stack, 0xffffffffffffff53, 1)` | Zero-extend integer to a larger bit-width |
| 4124 | `0x6ccaa0` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4125 | `0x6ccaa0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4126 | `0x6ccaa0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4127 | `0x6ccaa0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4128 | `0x6ccaa0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4129 | `0x6ccaa0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4130 | `0x6ccaa0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4131 | `0x6ccaa0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4132 | `0x6ccaa0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4133 | `0x6ccaa0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4134 | `0x6ccaa0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4135 | `0x6ccaa0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4136 | `0x6ccaa0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4137 | `0x6ccaa0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4138 | `0x6ccaa0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4139 | `0x6ccaa0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4140 | `0x6ccaa0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4141 | `0x6ccaa0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4142 | `0x6ccaa0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4143 | `0x6ccaa0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4144 | `0x6ccaa0` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4145 | `0x6ccaa0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4146 | `0x6ccaa0` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4147 | `0x6ccaa0` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4148 | `0x6ccaa0` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4149 | `0x6ccaa0` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4150 | `0x6ccaa0` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4151 | `0x6ccaa0` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4152 | `0x6ccaa0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4153 | `0x6ccaa0` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4154 | `0x6ccaa0` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4155 | `0x6ccaa0` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4156 | `0x6ccaa0` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4157 | `0x6ccaa0` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4158 | `0x6ccaa0` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4159 | `0x6ccaa0` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4160 | `0x6ccaa0` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4161 | `0x6ccaa0` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4162 | `0x6ccaa0` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4163 | `0x6ccaa0` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4164 | `0x6ccaa0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4165 | `0x6ccaa0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4166 | `0x6ccaa0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4167 | `0x6ccaa0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4168 | `0x6ccaa0` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4169 | `0x6ccaa0` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4170 | `0x6ccaa0` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4171 | `0x6ccaa0` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4172 | `0x6ccaa0` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4173 | `0x6ccaa0` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4174 | `0x6ccaa0` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4175 | `0x6ccaa0` | **PTRSUB** | `(unique, 0x100006f3, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 4176 | `0x6ccaa8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4177 | `0x6ccaa8` | **CBRANCH** | `` | `(ram, 0x6ccc00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4178 | `0x6ccaac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d3b0, 8)` | Direct function call |
| 4179 | `0x6ccaac` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4180 | `0x6ccaac` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4181 | `0x6ccaac` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4182 | `0x6ccaac` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4183 | `0x6ccaac` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4184 | `0x6ccaac` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4185 | `0x6ccaac` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4186 | `0x6ccaac` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4187 | `0x6ccaac` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4188 | `0x6ccaac` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4189 | `0x6ccaac` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4190 | `0x6ccaac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4191 | `0x6ccaac` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4192 | `0x6ccaac` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4193 | `0x6ccaac` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4194 | `0x6ccaac` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4195 | `0x6ccaac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4196 | `0x6ccaac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4197 | `0x6ccaac` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4198 | `0x6ccaac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4199 | `0x6ccaac` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4200 | `0x6ccaac` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4201 | `0x6ccaac` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4202 | `0x6ccaac` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4203 | `0x6ccaac` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4204 | `0x6ccaac` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4205 | `0x6ccaac` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4206 | `0x6ccaac` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4207 | `0x6ccaac` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4208 | `0x6ccaac` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4209 | `0x6ccaac` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4210 | `0x6ccaac` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4211 | `0x6ccaac` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4212 | `0x6ccaac` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4213 | `0x6ccaac` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4214 | `0x6ccaac` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4215 | `0x6ccaac` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4216 | `0x6ccaac` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4217 | `0x6ccaac` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4218 | `0x6ccaac` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4219 | `0x6ccaac` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4220 | `0x6ccaac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4221 | `0x6ccaac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4222 | `0x6ccaac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4223 | `0x6ccaac` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4224 | `0x6ccaac` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4225 | `0x6ccaac` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4226 | `0x6ccaac` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4227 | `0x6ccaac` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4228 | `0x6ccaac` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4229 | `0x6ccaac` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4230 | `0x6ccab4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa76911, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4231 | `0x6ccab4` | **CBRANCH** | `` | `(ram, 0x6ccabc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4232 | `0x6ccab8` | **CBRANCH** | `` | `(ram, 0x6ccc1c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 4233 | `0x6ccabc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 4234 | `0x6ccac4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 4235 | `0x6ccad8` | **COPY** | `(stack, 0xfffffffffffffef0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4236 | `0x6ccad8` | **COPY** | `(stack, 0xfffffffffffffef8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4237 | `0x6ccadc` | **COPY** | `(unique, 0x10000620, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4238 | `0x6ccae0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330450, 8), (unique, 0x23700, 8), (const, 0x40400000, 4), (co...` | Direct function call |
| 4239 | `0x6ccae0` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4240 | `0x6ccae0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4241 | `0x6ccae0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4242 | `0x6ccae0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4243 | `0x6ccae0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4244 | `0x6ccae0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4245 | `0x6ccae0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4246 | `0x6ccae0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4247 | `0x6ccae0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4248 | `0x6ccae0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4249 | `0x6ccae0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4250 | `0x6ccae0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4251 | `0x6ccae0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4252 | `0x6ccae0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4253 | `0x6ccae0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4254 | `0x6ccae0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4255 | `0x6ccae0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4256 | `0x6ccae0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4257 | `0x6ccae0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4258 | `0x6ccae0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4259 | `0x6ccae0` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4260 | `0x6ccae0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4261 | `0x6ccae0` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4262 | `0x6ccae0` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4263 | `0x6ccae0` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4264 | `0x6ccae0` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4265 | `0x6ccae0` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4266 | `0x6ccae0` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4267 | `0x6ccae0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4268 | `0x6ccae0` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4269 | `0x6ccae0` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4270 | `0x6ccae0` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4271 | `0x6ccae0` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4272 | `0x6ccae0` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4273 | `0x6ccae0` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4274 | `0x6ccae0` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4275 | `0x6ccae0` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4276 | `0x6ccae0` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4277 | `0x6ccae0` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4278 | `0x6ccae0` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4279 | `0x6ccae0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4280 | `0x6ccae0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4281 | `0x6ccae0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4282 | `0x6ccae0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4283 | `0x6ccae0` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4284 | `0x6ccae0` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4285 | `0x6ccae0` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4286 | `0x6ccae0` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4287 | `0x6ccae0` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4288 | `0x6ccae0` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4289 | `0x6ccae0` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4290 | `0x6ccae0` | **COPY** | `(unique, 0x100011e5, 1)` | `(stack, 0xffffffffffffff53, 1)` | Direct copy/assignment of a value |
| 4291 | `0x6ccae0` | **CAST** | `(unique, 0x100013b5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4292 | `0x6ccae4` | **CBRANCH** | `` | `(ram, 0x6ccb18, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 4293 | `0x6ccaec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4294 | `0x6ccaf4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffef0, 8), (unique, 0x100013bd, 8)` | Integer equality comparison (==) |
| 4295 | `0x6ccaf4` | **CAST** | `(unique, 0x100013bd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4296 | `0x6ccafc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4297 | `0x6ccb00` | **BOOL_OR** | `(unique, 0x10000580, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 4298 | `0x6ccb08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffef8, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 4299 | `0x6ccb10` | **BOOL_OR** | `(unique, 0x10000581, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 4300 | `0x6ccb14` | **BOOL_AND** | `(unique, 0x1000058a, 1)` | `(unique, 0x10000581, 1), (unique, 0x10000580, 1)` | Boolean AND |
| 4301 | `0x6ccb18` | **CBRANCH** | `` | `(ram, 0x6ccc1c, 1), (unique, 0x1000061d, 1)` | Conditional branch based on boolean condition |
| 4302 | `0x6ccb18` | **MULTIEQUAL** | `(unique, 0x1000061d, 1)` | `(unique, 0x10000620, 1), (unique, 0x1000058a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4303 | `0x6ccb1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4304 | `0x6ccb1c` | **PTRSUB** | `(unique, 0x1000099b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4305 | `0x6ccb1c` | **PTRSUB** | `(unique, 0x100009ab, 8)` | `(unique, 0x1000099b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4306 | `0x6ccb1c` | **PTRSUB** | `(unique, 0x100009bb, 8)` | `(unique, 0x100009ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4307 | `0x6ccb1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009bb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4308 | `0x6ccb20` | **PTRSUB** | `(unique, 0x100009d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4309 | `0x6ccb20` | **PTRSUB** | `(unique, 0x100009e3, 8)` | `(unique, 0x100009d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4310 | `0x6ccb20` | **PTRSUB** | `(unique, 0x100009f3, 8)` | `(unique, 0x100009e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4311 | `0x6ccb20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100009f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4312 | `0x6ccb2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4313 | `0x6ccb30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4314 | `0x6ccb34` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4315 | `0x6ccb34` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100011ee, 8), (unique, 0x100011f6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4316 | `0x6ccb34` | **COPY** | `(unique, 0x100011ee, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 4317 | `0x6ccb34` | **COPY** | `(unique, 0x100011f6, 8)` | `(unique, 0x100013c5, 8)` | Direct copy/assignment of a value |
| 4318 | `0x6ccb34` | **CAST** | `(unique, 0x100013c5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4319 | `0x6ccb38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4320 | `0x6ccb38` | **PTRSUB** | `(unique, 0x10000a13, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4321 | `0x6ccb38` | **PTRSUB** | `(unique, 0x10000a23, 8)` | `(unique, 0x10000a13, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4322 | `0x6ccb38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a23, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4323 | `0x6ccb3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 4324 | `0x6ccb40` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 4325 | `0x6ccb44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 4326 | `0x6ccb48` | **SUBPIECE** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4327 | `0x6ccb48` | **PIECE** | `(unique, 0x100013cd, 8)` | `(stack, 0xfffffffffffffefc, 4), (unique, 0x48f00, 4)` | Concatenate two values into a larger one |
| 4328 | `0x6ccb48` | **CAST** | `(stack, 0xfffffffffffffef8, 8)` | `(unique, 0x100013cd, 8)` | Type cast without changing bit representation |
| 4329 | `0x6ccb4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100013d5, 8)` | Load value from memory address |
| 4330 | `0x6ccb4c` | **PTRSUB** | `(unique, 0x10000a53, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4331 | `0x6ccb4c` | **PTRSUB** | `(unique, 0x100010e0, 8)` | `(unique, 0x10000a53, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4332 | `0x6ccb4c` | **CAST** | `(unique, 0x100013d5, 8)` | `(unique, 0x100010e0, 8)` | Type cast without changing bit representation |
| 4333 | `0x6ccb60` | **SUBPIECE** | `(stack, 0xfffffffffffffef0, 4)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4334 | `0x6ccb60` | **SUBPIECE** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x100011c1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4335 | `0x6ccb60` | **INT_RIGHT** | `(unique, 0x100011c1, 8)` | `(unique, 0x100013dd, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 4336 | `0x6ccb60` | **CAST** | `(unique, 0x100013dd, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 4337 | `0x6ccb70` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100013e5, 4), (const, 0x0, 4)` | Floating-point addition |
| 4338 | `0x6ccb70` | **CAST** | `(unique, 0x100013e5, 4)` | `(stack, 0xfffffffffffffef0, 4)` | Type cast without changing bit representation |
| 4339 | `0x6ccb74` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x100013e9, 4), (const, 0x0, 4)` | Floating-point addition |
| 4340 | `0x6ccb74` | **CAST** | `(unique, 0x100013e9, 4)` | `(stack, 0xfffffffffffffef4, 4)` | Type cast without changing bit representation |
| 4341 | `0x6ccb7c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x48f00, 4), (const, 0x41200000, 4)` | Floating-point addition |
| 4342 | `0x6ccb80` | **PIECE** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed8, 4)` | Concatenate two values into a larger one |
| 4343 | `0x6ccb80` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 4344 | `0x6ccb80` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 4345 | `0x6ccb94` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (unique, 0x23700, 8), (const, 0xc1200000, 4), (re...` | Direct function call |
| 4346 | `0x6ccb94` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4347 | `0x6ccb94` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4348 | `0x6ccb94` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(register, 0x5040, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4349 | `0x6ccb94` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(unique, 0x1000127a, 8), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4350 | `0x6ccb94` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4351 | `0x6ccb94` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4352 | `0x6ccb94` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4353 | `0x6ccb94` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4354 | `0x6ccb94` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4355 | `0x6ccb94` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4356 | `0x6ccb94` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4357 | `0x6ccb94` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4358 | `0x6ccb94` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4359 | `0x6ccb94` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4360 | `0x6ccb94` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4361 | `0x6ccb94` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4362 | `0x6ccb94` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4363 | `0x6ccb94` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4364 | `0x6ccb94` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4365 | `0x6ccb94` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4366 | `0x6ccb94` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4367 | `0x6ccb94` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4368 | `0x6ccb94` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4369 | `0x6ccb94` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4370 | `0x6ccb94` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4371 | `0x6ccb94` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4372 | `0x6ccb94` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4373 | `0x6ccb94` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4374 | `0x6ccb94` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4375 | `0x6ccb94` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4376 | `0x6ccb94` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4377 | `0x6ccb94` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4378 | `0x6ccb94` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4379 | `0x6ccb94` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4380 | `0x6ccb94` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4381 | `0x6ccb94` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4382 | `0x6ccb94` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4383 | `0x6ccb94` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4384 | `0x6ccb94` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4385 | `0x6ccb94` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4386 | `0x6ccb94` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4387 | `0x6ccb94` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4388 | `0x6ccb94` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4389 | `0x6ccb94` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4390 | `0x6ccb94` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4391 | `0x6ccb94` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4392 | `0x6ccb94` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4393 | `0x6ccb94` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4394 | `0x6ccb94` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4395 | `0x6ccb94` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4396 | `0x6ccb94` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4397 | `0x6ccb94` | **COPY** | `(unique, 0x1000127a, 8)` | `(unique, 0x100013ed, 8)` | Direct copy/assignment of a value |
| 4398 | `0x6ccb94` | **CAST** | `(unique, 0x100013ed, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 4399 | `0x6ccb98` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 4400 | `0x6ccb98` | **CBRANCH** | `` | `(ram, 0x6cccb0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4401 | `0x6ccbac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 4402 | `0x6ccbb0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 4403 | `0x6ccbb0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4404 | `0x6ccbb8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff48, 4), (register, 0x5000, 4)` | Floating-point addition |
| 4405 | `0x6ccbc0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f733333, 4)` | Floating-point less-than-or-equal |
| 4406 | `0x6ccbc0` | **CBRANCH** | `` | `(ram, 0x6cccb0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 4407 | `0x6ccbc4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 4408 | `0x6ccbc4` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4409 | `0x6ccbc4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4410 | `0x6ccbc4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4411 | `0x6ccbc4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4412 | `0x6ccbc4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4413 | `0x6ccbc4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4414 | `0x6ccbc4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4415 | `0x6ccbc4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4416 | `0x6ccbc4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4417 | `0x6ccbc4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4418 | `0x6ccbc4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4419 | `0x6ccbc4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4420 | `0x6ccbc4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4421 | `0x6ccbc4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4422 | `0x6ccbc4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4423 | `0x6ccbc4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4424 | `0x6ccbc4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4425 | `0x6ccbc4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4426 | `0x6ccbc4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4427 | `0x6ccbc4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4428 | `0x6ccbc4` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4429 | `0x6ccbc4` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4430 | `0x6ccbc4` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4431 | `0x6ccbc4` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4432 | `0x6ccbc4` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4433 | `0x6ccbc4` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4434 | `0x6ccbc4` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4435 | `0x6ccbc4` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4436 | `0x6ccbc4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4437 | `0x6ccbc4` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4438 | `0x6ccbc4` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4439 | `0x6ccbc4` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4440 | `0x6ccbc4` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4441 | `0x6ccbc4` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4442 | `0x6ccbc4` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4443 | `0x6ccbc4` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4444 | `0x6ccbc4` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4445 | `0x6ccbc4` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4446 | `0x6ccbc4` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4447 | `0x6ccbc4` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4448 | `0x6ccbc4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4449 | `0x6ccbc4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4450 | `0x6ccbc4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4451 | `0x6ccbc4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4452 | `0x6ccbc4` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4453 | `0x6ccbc4` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4454 | `0x6ccbc4` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4455 | `0x6ccbc4` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4456 | `0x6ccbc4` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4457 | `0x6ccbc4` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4458 | `0x6ccbc4` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4459 | `0x6ccbcc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 4460 | `0x6ccbd0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4461 | `0x6ccbd0` | **PTRSUB** | `(unique, 0x10000a5b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4462 | `0x6ccbd0` | **PTRSUB** | `(unique, 0x10000a6b, 8)` | `(unique, 0x10000a5b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4463 | `0x6ccbd0` | **PTRSUB** | `(unique, 0x10000a7b, 8)` | `(unique, 0x10000a6b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4464 | `0x6ccbd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a7b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4465 | `0x6ccbd4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 4466 | `0x6ccbd4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 4467 | `0x6ccbdc` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (const, 0x40c90fdb, 4)` | Floating-point multiplication |
| 4468 | `0x6ccbe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51a0, 4)` | Store value to memory address |
| 4469 | `0x6ccbe0` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4470 | `0x6ccbe0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4471 | `0x6ccbe0` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4472 | `0x6ccbe0` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4473 | `0x6ccbe0` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4474 | `0x6ccbe0` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4475 | `0x6ccbe0` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4476 | `0x6ccbe0` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4477 | `0x6ccbe0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4478 | `0x6ccbe0` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4479 | `0x6ccbe0` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4480 | `0x6ccbe0` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4481 | `0x6ccbe0` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4482 | `0x6ccbe0` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4483 | `0x6ccbe0` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4484 | `0x6ccbe0` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4485 | `0x6ccbe0` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4486 | `0x6ccbe0` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4487 | `0x6ccbe0` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4488 | `0x6ccbe0` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4489 | `0x6ccbe0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4490 | `0x6ccbe0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4491 | `0x6ccbe0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4492 | `0x6ccbe0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4493 | `0x6ccbe0` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4494 | `0x6ccbe0` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4495 | `0x6ccbe0` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4496 | `0x6ccbe0` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4497 | `0x6ccbe0` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4498 | `0x6ccbe0` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4499 | `0x6ccbe0` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4500 | `0x6ccbe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 4501 | `0x6ccbe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51a0, 4)` | Store value to memory address |
| 4502 | `0x6ccbe4` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4503 | `0x6ccbe4` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4504 | `0x6ccbe4` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4505 | `0x6ccbe4` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4506 | `0x6ccbe4` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4507 | `0x6ccbe4` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4508 | `0x6ccbe4` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4509 | `0x6ccbe4` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4510 | `0x6ccbe4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4511 | `0x6ccbe4` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4512 | `0x6ccbe4` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4513 | `0x6ccbe4` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4514 | `0x6ccbe4` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4515 | `0x6ccbe4` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4516 | `0x6ccbe4` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4517 | `0x6ccbe4` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4518 | `0x6ccbe4` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4519 | `0x6ccbe4` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4520 | `0x6ccbe4` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4521 | `0x6ccbe4` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4522 | `0x6ccbe4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4523 | `0x6ccbe4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4524 | `0x6ccbe4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4525 | `0x6ccbe4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4526 | `0x6ccbe4` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4527 | `0x6ccbe4` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4528 | `0x6ccbe4` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4529 | `0x6ccbe4` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4530 | `0x6ccbe4` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4531 | `0x6ccbe4` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4532 | `0x6ccbe4` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4533 | `0x6ccbe4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 4534 | `0x6ccbe8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4535 | `0x6ccbe8` | **CBRANCH** | `` | `(ram, 0x6ccd90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4536 | `0x6ccbf0` | **CALL** | `` | `(ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x51a0, 4)` | Direct function call |
| 4537 | `0x6ccbf0` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4538 | `0x6ccbf0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4539 | `0x6ccbf0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4540 | `0x6ccbf0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4541 | `0x6ccbf0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4542 | `0x6ccbf0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4543 | `0x6ccbf0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4544 | `0x6ccbf0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4545 | `0x6ccbf0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4546 | `0x6ccbf0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4547 | `0x6ccbf0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4548 | `0x6ccbf0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4549 | `0x6ccbf0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4550 | `0x6ccbf0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4551 | `0x6ccbf0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4552 | `0x6ccbf0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4553 | `0x6ccbf0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4554 | `0x6ccbf0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4555 | `0x6ccbf0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4556 | `0x6ccbf0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4557 | `0x6ccbf0` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4558 | `0x6ccbf0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4559 | `0x6ccbf0` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4560 | `0x6ccbf0` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4561 | `0x6ccbf0` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4562 | `0x6ccbf0` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4563 | `0x6ccbf0` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4564 | `0x6ccbf0` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4565 | `0x6ccbf0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4566 | `0x6ccbf0` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4567 | `0x6ccbf0` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4568 | `0x6ccbf0` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4569 | `0x6ccbf0` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4570 | `0x6ccbf0` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4571 | `0x6ccbf0` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4572 | `0x6ccbf0` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4573 | `0x6ccbf0` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4574 | `0x6ccbf0` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4575 | `0x6ccbf0` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4576 | `0x6ccbf0` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4577 | `0x6ccbf0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4578 | `0x6ccbf0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4579 | `0x6ccbf0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4580 | `0x6ccbf0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4581 | `0x6ccbf0` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4582 | `0x6ccbf0` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4583 | `0x6ccbf0` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4584 | `0x6ccbf0` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4585 | `0x6ccbf0` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4586 | `0x6ccbf0` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4587 | `0x6ccbf0` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4588 | `0x6ccbf4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100011e5, 1), (const, 0xa0, 1)` | Integer equality comparison (==) |
| 4589 | `0x6ccbf8` | **CBRANCH** | `` | `(ram, 0x6ccdd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4590 | `0x6ccc04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x22, 1)` | Integer equality comparison (==) |
| 4591 | `0x6ccc08` | **CBRANCH** | `` | `(ram, 0x6ccaac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4592 | `0x6ccc0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0xa0, 1)` | Integer equality comparison (==) |
| 4593 | `0x6ccc10` | **CBRANCH** | `` | `(ram, 0x6ccaac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4594 | `0x6ccc18` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa76911, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4595 | `0x6ccc18` | **CBRANCH** | `` | `(ram, 0x6ccaac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4596 | `0x6ccc1c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330c50, 8)` | Direct function call |
| 4597 | `0x6ccc1c` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4598 | `0x6ccc1c` | **MULTIEQUAL** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (ram, 0xd92320, 4), (ram, 0xd92320, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4599 | `0x6ccc1c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4600 | `0x6ccc1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4601 | `0x6ccc1c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4602 | `0x6ccc1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4603 | `0x6ccc1c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4604 | `0x6ccc1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4605 | `0x6ccc1c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4606 | `0x6ccc1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4607 | `0x6ccc1c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4608 | `0x6ccc1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (stack, 0xffffffffffffff00, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4609 | `0x6ccc1c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4610 | `0x6ccc1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4611 | `0x6ccc1c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4612 | `0x6ccc1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4613 | `0x6ccc1c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4614 | `0x6ccc1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4615 | `0x6ccc1c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4616 | `0x6ccc1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4617 | `0x6ccc1c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4618 | `0x6ccc1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4619 | `0x6ccc1c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4620 | `0x6ccc1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4621 | `0x6ccc1c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4622 | `0x6ccc1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4623 | `0x6ccc1c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4624 | `0x6ccc1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4625 | `0x6ccc1c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4626 | `0x6ccc1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4627 | `0x6ccc1c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4628 | `0x6ccc1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4629 | `0x6ccc1c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4630 | `0x6ccc1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4631 | `0x6ccc1c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4632 | `0x6ccc1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4633 | `0x6ccc1c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4634 | `0x6ccc1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4635 | `0x6ccc1c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4636 | `0x6ccc1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4637 | `0x6ccc1c` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4638 | `0x6ccc1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4639 | `0x6ccc1c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4640 | `0x6ccc1c` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4641 | `0x6ccc1c` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4642 | `0x6ccc1c` | **MULTIEQUAL** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4643 | `0x6ccc1c` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4644 | `0x6ccc1c` | **MULTIEQUAL** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (ram, 0x98621a, 2), (ram, 0x98621a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4645 | `0x6ccc1c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4646 | `0x6ccc1c` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4), (ram, 0x98c45c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4647 | `0x6ccc1c` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4648 | `0x6ccc1c` | **MULTIEQUAL** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (ram, 0x98c460, 4), (ram, 0x98c460, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4649 | `0x6ccc1c` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4650 | `0x6ccc1c` | **MULTIEQUAL** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (ram, 0x98c464, 4), (ram, 0x98c464, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4651 | `0x6ccc1c` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4652 | `0x6ccc1c` | **MULTIEQUAL** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4653 | `0x6ccc1c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4654 | `0x6ccc1c` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4655 | `0x6ccc1c` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4656 | `0x6ccc1c` | **MULTIEQUAL** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4657 | `0x6ccc1c` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4658 | `0x6ccc1c` | **MULTIEQUAL** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1), (ram, 0x9f37ec, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4659 | `0x6ccc1c` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4660 | `0x6ccc1c` | **MULTIEQUAL** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (ram, 0x9f3800, 1), (ram, 0x9f3800, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4661 | `0x6ccc1c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4662 | `0x6ccc1c` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4663 | `0x6ccc1c` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4664 | `0x6ccc1c` | **MULTIEQUAL** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4665 | `0x6ccc1c` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4666 | `0x6ccc1c` | **MULTIEQUAL** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (ram, 0xa76828, 4), (ram, 0xa76828, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4667 | `0x6ccc1c` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4668 | `0x6ccc1c` | **MULTIEQUAL** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4669 | `0x6ccc1c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4670 | `0x6ccc1c` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4671 | `0x6ccc1c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4672 | `0x6ccc1c` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4673 | `0x6ccc1c` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4674 | `0x6ccc1c` | **MULTIEQUAL** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4675 | `0x6ccc1c` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4676 | `0x6ccc1c` | **MULTIEQUAL** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (ram, 0xa76932, 1), (ram, 0xa76932, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4677 | `0x6ccc1c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4678 | `0x6ccc1c` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4679 | `0x6ccc1c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4680 | `0x6ccc1c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4681 | `0x6ccc1c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4682 | `0x6ccc1c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4683 | `0x6ccc1c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4684 | `0x6ccc1c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4685 | `0x6ccc1c` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4686 | `0x6ccc1c` | **MULTIEQUAL** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (ram, 0xd90a30, 4), (ram, 0xd90a30, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4687 | `0x6ccc1c` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4688 | `0x6ccc1c` | **MULTIEQUAL** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (ram, 0xd90a34, 4), (ram, 0xd90a34, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4689 | `0x6ccc1c` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4690 | `0x6ccc1c` | **MULTIEQUAL** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (ram, 0xd90a38, 4), (ram, 0xd90a38, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4691 | `0x6ccc1c` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4692 | `0x6ccc1c` | **MULTIEQUAL** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4693 | `0x6ccc1c` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4694 | `0x6ccc1c` | **MULTIEQUAL** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (ram, 0xd90a68, 4), (ram, 0xd90a68, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4695 | `0x6ccc1c` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4696 | `0x6ccc1c` | **MULTIEQUAL** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (ram, 0xd90aa8, 4), (ram, 0xd90aa8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4697 | `0x6ccc1c` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4698 | `0x6ccc1c` | **MULTIEQUAL** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4699 | `0x6ccc20` | **CBRANCH** | `` | `(ram, 0x6ccc98, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 4700 | `0x6ccc24` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 4701 | `0x6ccc24` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4702 | `0x6ccc24` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4703 | `0x6ccc24` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4704 | `0x6ccc24` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4705 | `0x6ccc24` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4706 | `0x6ccc24` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4707 | `0x6ccc24` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4708 | `0x6ccc24` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4709 | `0x6ccc24` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4710 | `0x6ccc24` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4711 | `0x6ccc24` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4712 | `0x6ccc24` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4713 | `0x6ccc24` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4714 | `0x6ccc24` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4715 | `0x6ccc24` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4716 | `0x6ccc24` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4717 | `0x6ccc24` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4718 | `0x6ccc24` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4719 | `0x6ccc24` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4720 | `0x6ccc24` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4721 | `0x6ccc24` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4722 | `0x6ccc24` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4723 | `0x6ccc24` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4724 | `0x6ccc24` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4725 | `0x6ccc24` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4726 | `0x6ccc24` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4727 | `0x6ccc24` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4728 | `0x6ccc24` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4729 | `0x6ccc24` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4730 | `0x6ccc24` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4731 | `0x6ccc24` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4732 | `0x6ccc24` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4733 | `0x6ccc24` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4734 | `0x6ccc24` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4735 | `0x6ccc24` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4736 | `0x6ccc24` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4737 | `0x6ccc24` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4738 | `0x6ccc24` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4739 | `0x6ccc24` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4740 | `0x6ccc24` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4741 | `0x6ccc24` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4742 | `0x6ccc24` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4743 | `0x6ccc24` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4744 | `0x6ccc24` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4745 | `0x6ccc24` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4746 | `0x6ccc24` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4747 | `0x6ccc24` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4748 | `0x6ccc24` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4749 | `0x6ccc24` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4750 | `0x6ccc24` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4751 | `0x6ccc24` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4752 | `0x6ccc28` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Bitwise AND |
| 4753 | `0x6ccc2c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4754 | `0x6ccc2c` | **CBRANCH** | `` | `(ram, 0x6cccd8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4755 | `0x6ccc34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 4756 | `0x6ccc34` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4757 | `0x6ccc34` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4758 | `0x6ccc34` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4759 | `0x6ccc34` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4760 | `0x6ccc34` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4761 | `0x6ccc34` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4762 | `0x6ccc34` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4763 | `0x6ccc34` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4764 | `0x6ccc34` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4765 | `0x6ccc34` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4766 | `0x6ccc34` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4767 | `0x6ccc34` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4768 | `0x6ccc34` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4769 | `0x6ccc34` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4770 | `0x6ccc34` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4771 | `0x6ccc34` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4772 | `0x6ccc34` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4773 | `0x6ccc34` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4774 | `0x6ccc34` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4775 | `0x6ccc34` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4776 | `0x6ccc34` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4777 | `0x6ccc34` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4778 | `0x6ccc34` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4779 | `0x6ccc34` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4780 | `0x6ccc34` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4781 | `0x6ccc34` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4782 | `0x6ccc34` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4783 | `0x6ccc34` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4784 | `0x6ccc34` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4785 | `0x6ccc34` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4786 | `0x6ccc34` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4787 | `0x6ccc34` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4788 | `0x6ccc34` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4789 | `0x6ccc34` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4790 | `0x6ccc34` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4791 | `0x6ccc34` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4792 | `0x6ccc34` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4793 | `0x6ccc34` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4794 | `0x6ccc34` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4795 | `0x6ccc34` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4796 | `0x6ccc34` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4797 | `0x6ccc34` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4798 | `0x6ccc34` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4799 | `0x6ccc34` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4800 | `0x6ccc34` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4801 | `0x6ccc34` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4802 | `0x6ccc34` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4803 | `0x6ccc34` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4804 | `0x6ccc34` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4805 | `0x6ccc34` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4806 | `0x6ccc34` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4807 | `0x6ccc3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 4808 | `0x6ccc3c` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4809 | `0x6ccc3c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4810 | `0x6ccc3c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4811 | `0x6ccc3c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4812 | `0x6ccc3c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4813 | `0x6ccc3c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4814 | `0x6ccc3c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4815 | `0x6ccc3c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4816 | `0x6ccc3c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4817 | `0x6ccc3c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4818 | `0x6ccc3c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4819 | `0x6ccc3c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4820 | `0x6ccc3c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4821 | `0x6ccc3c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4822 | `0x6ccc3c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4823 | `0x6ccc3c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4824 | `0x6ccc3c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4825 | `0x6ccc3c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4826 | `0x6ccc3c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4827 | `0x6ccc3c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4828 | `0x6ccc3c` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4829 | `0x6ccc3c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4830 | `0x6ccc3c` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4831 | `0x6ccc3c` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4832 | `0x6ccc3c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4833 | `0x6ccc3c` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4834 | `0x6ccc3c` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4835 | `0x6ccc3c` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4836 | `0x6ccc3c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4837 | `0x6ccc3c` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4838 | `0x6ccc3c` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4839 | `0x6ccc3c` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4840 | `0x6ccc3c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4841 | `0x6ccc3c` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4842 | `0x6ccc3c` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4843 | `0x6ccc3c` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4844 | `0x6ccc3c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4845 | `0x6ccc3c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4846 | `0x6ccc3c` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4847 | `0x6ccc3c` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4848 | `0x6ccc3c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4849 | `0x6ccc3c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4850 | `0x6ccc3c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4851 | `0x6ccc3c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4852 | `0x6ccc3c` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4853 | `0x6ccc3c` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4854 | `0x6ccc3c` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4855 | `0x6ccc3c` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4856 | `0x6ccc3c` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4857 | `0x6ccc3c` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4858 | `0x6ccc3c` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4859 | `0x6ccc44` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 4860 | `0x6ccc48` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 4861 | `0x6ccc50` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 4862 | `0x6ccc54` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 4863 | `0x6ccc54` | **TRUNC** | `(register, 0x4010, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 4864 | `0x6ccc64` | **CALL** | `` | `(ram, 0x32d3a0, 8), (register, 0x4000, 8), (const, 0x6, 4), (register...` | Direct function call |
| 4865 | `0x6ccc64` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4866 | `0x6ccc64` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4867 | `0x6ccc64` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4868 | `0x6ccc64` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4869 | `0x6ccc64` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4870 | `0x6ccc64` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4871 | `0x6ccc64` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4872 | `0x6ccc64` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4873 | `0x6ccc64` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4874 | `0x6ccc64` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4875 | `0x6ccc64` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4876 | `0x6ccc64` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4877 | `0x6ccc64` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4878 | `0x6ccc64` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4879 | `0x6ccc64` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4880 | `0x6ccc64` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4881 | `0x6ccc64` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4882 | `0x6ccc64` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4883 | `0x6ccc64` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4884 | `0x6ccc64` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4885 | `0x6ccc64` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4886 | `0x6ccc64` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4887 | `0x6ccc64` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4888 | `0x6ccc64` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4889 | `0x6ccc64` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4890 | `0x6ccc64` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4891 | `0x6ccc64` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4892 | `0x6ccc64` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4893 | `0x6ccc64` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4894 | `0x6ccc64` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4895 | `0x6ccc64` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4896 | `0x6ccc64` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4897 | `0x6ccc64` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4898 | `0x6ccc64` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4899 | `0x6ccc64` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4900 | `0x6ccc64` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4901 | `0x6ccc64` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4902 | `0x6ccc64` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4903 | `0x6ccc64` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4904 | `0x6ccc64` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4905 | `0x6ccc64` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4906 | `0x6ccc64` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4907 | `0x6ccc64` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4908 | `0x6ccc64` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4909 | `0x6ccc64` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4910 | `0x6ccc64` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4911 | `0x6ccc64` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4912 | `0x6ccc64` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4913 | `0x6ccc64` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4914 | `0x6ccc64` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4915 | `0x6ccc64` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4916 | `0x6ccc64` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4917 | `0x6ccc6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 4918 | `0x6ccc6c` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4919 | `0x6ccc6c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4920 | `0x6ccc6c` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4921 | `0x6ccc6c` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4922 | `0x6ccc6c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4923 | `0x6ccc6c` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4924 | `0x6ccc6c` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4925 | `0x6ccc6c` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4926 | `0x6ccc6c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4927 | `0x6ccc6c` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4928 | `0x6ccc6c` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4929 | `0x6ccc6c` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4930 | `0x6ccc6c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4931 | `0x6ccc6c` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4932 | `0x6ccc6c` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4933 | `0x6ccc6c` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4934 | `0x6ccc6c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4935 | `0x6ccc6c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4936 | `0x6ccc6c` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4937 | `0x6ccc6c` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4938 | `0x6ccc6c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4939 | `0x6ccc6c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4940 | `0x6ccc6c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4941 | `0x6ccc6c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4942 | `0x6ccc6c` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4943 | `0x6ccc6c` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4944 | `0x6ccc6c` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4945 | `0x6ccc6c` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4946 | `0x6ccc6c` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4947 | `0x6ccc6c` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4948 | `0x6ccc6c` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4949 | `0x6ccc6c` | **PTRADD** | `(unique, 0x10000aa3, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 4950 | `0x6ccc6c` | **PTRSUB** | `(unique, 0x10000aab, 8)` | `(unique, 0x10000aa3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4951 | `0x6ccc6c` | **PTRSUB** | `(unique, 0x10000abb, 8)` | `(unique, 0x10000aab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4952 | `0x6ccc6c` | **PTRSUB** | `(unique, 0x10000acb, 8)` | `(unique, 0x10000abb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4953 | `0x6ccc6c` | **INT_ADD** | `(unique, 0x10001485, 8)` | `(unique, 0x1000147d, 8), (const, 0x4, 8)` | Integer addition |
| 4954 | `0x6ccc6c` | **CAST** | `(unique, 0x1000147d, 8)` | `(unique, 0x10000acb, 8)` | Type cast without changing bit representation |
| 4955 | `0x6ccc6c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10001485, 8)` | Type cast without changing bit representation |
| 4956 | `0x6ccc70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000148d, 8), (const, 0x0, 8)` | Store value to memory address |
| 4957 | `0x6ccc70` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4958 | `0x6ccc70` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4959 | `0x6ccc70` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4960 | `0x6ccc70` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4961 | `0x6ccc70` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4962 | `0x6ccc70` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4963 | `0x6ccc70` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4964 | `0x6ccc70` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4965 | `0x6ccc70` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4966 | `0x6ccc70` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4967 | `0x6ccc70` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4968 | `0x6ccc70` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4969 | `0x6ccc70` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4970 | `0x6ccc70` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4971 | `0x6ccc70` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4972 | `0x6ccc70` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4973 | `0x6ccc70` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4974 | `0x6ccc70` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4975 | `0x6ccc70` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4976 | `0x6ccc70` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4977 | `0x6ccc70` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4978 | `0x6ccc70` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4979 | `0x6ccc70` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4980 | `0x6ccc70` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4981 | `0x6ccc70` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4982 | `0x6ccc70` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4983 | `0x6ccc70` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4984 | `0x6ccc70` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4985 | `0x6ccc70` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4986 | `0x6ccc70` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4987 | `0x6ccc70` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4988 | `0x6ccc70` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 4989 | `0x6ccc70` | **CAST** | `(unique, 0x1000148d, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 4990 | `0x6ccc74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001495, 8), (const, 0x0, 4)` | Store value to memory address |
| 4991 | `0x6ccc74` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4992 | `0x6ccc74` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4993 | `0x6ccc74` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4994 | `0x6ccc74` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4995 | `0x6ccc74` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4996 | `0x6ccc74` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4997 | `0x6ccc74` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4998 | `0x6ccc74` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4999 | `0x6ccc74` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5000 | `0x6ccc74` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5001 | `0x6ccc74` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5002 | `0x6ccc74` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5003 | `0x6ccc74` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5004 | `0x6ccc74` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5005 | `0x6ccc74` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5006 | `0x6ccc74` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5007 | `0x6ccc74` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5008 | `0x6ccc74` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5009 | `0x6ccc74` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5010 | `0x6ccc74` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5011 | `0x6ccc74` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5012 | `0x6ccc74` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5013 | `0x6ccc74` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5014 | `0x6ccc74` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5015 | `0x6ccc74` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5016 | `0x6ccc74` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5017 | `0x6ccc74` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5018 | `0x6ccc74` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5019 | `0x6ccc74` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5020 | `0x6ccc74` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5021 | `0x6ccc74` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5022 | `0x6ccc74` | **PTRADD** | `(unique, 0x10000ae3, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 5023 | `0x6ccc74` | **PTRSUB** | `(unique, 0x10000aeb, 8)` | `(unique, 0x10000ae3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5024 | `0x6ccc74` | **PTRSUB** | `(unique, 0x10000afb, 8)` | `(unique, 0x10000aeb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5025 | `0x6ccc74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000afb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5026 | `0x6ccc74` | **CAST** | `(unique, 0x10001495, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 5027 | `0x6ccc78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001160, 8), (unique, 0x1000149d, 8)` | Store value to memory address |
| 5028 | `0x6ccc78` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5029 | `0x6ccc78` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5030 | `0x6ccc78` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5031 | `0x6ccc78` | **INDIRECT** | `(ram, 0x98621a, 2)` | `(ram, 0x98621a, 2), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5032 | `0x6ccc78` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5033 | `0x6ccc78` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5034 | `0x6ccc78` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5035 | `0x6ccc78` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5036 | `0x6ccc78` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5037 | `0x6ccc78` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5038 | `0x6ccc78` | **INDIRECT** | `(ram, 0x9f37ec, 1)` | `(ram, 0x9f37ec, 1), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5039 | `0x6ccc78` | **INDIRECT** | `(ram, 0x9f3800, 1)` | `(ram, 0x9f3800, 1), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5040 | `0x6ccc78` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5041 | `0x6ccc78` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5042 | `0x6ccc78` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5043 | `0x6ccc78` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5044 | `0x6ccc78` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5045 | `0x6ccc78` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5046 | `0x6ccc78` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5047 | `0x6ccc78` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5048 | `0x6ccc78` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5049 | `0x6ccc78` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5050 | `0x6ccc78` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5051 | `0x6ccc78` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5052 | `0x6ccc78` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5053 | `0x6ccc78` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5054 | `0x6ccc78` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5055 | `0x6ccc78` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5056 | `0x6ccc78` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5057 | `0x6ccc78` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5058 | `0x6ccc78` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5059 | `0x6ccc78` | **PTRSUB** | `(unique, 0x1000064b, 8)` | `(const, 0x0, 8), (const, 0x939a20, 8)` | Pointer subtraction or struct field offset access |
| 5060 | `0x6ccc78` | **PTRSUB** | `(unique, 0x10000b13, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5061 | `0x6ccc78` | **PTRSUB** | `(unique, 0x100010e8, 8)` | `(unique, 0x10000b13, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5062 | `0x6ccc78` | **PTRSUB** | `(unique, 0x10001160, 8)` | `(unique, 0x100010e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5063 | `0x6ccc78` | **CAST** | `(unique, 0x1000149d, 8)` | `(unique, 0x1000064b, 8)` | Type cast without changing bit representation |
| 5064 | `0x6ccc7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5065 | `0x6ccc7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 5066 | `0x6ccc8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5067 | `0x6ccc90` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x100014a5, 8), (c...` | Direct function call |
| 5068 | `0x6ccc90` | **INDIRECT** | `(ram, 0xd92320, 4)` | `(ram, 0xd92320, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5069 | `0x6ccc90` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5070 | `0x6ccc90` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5071 | `0x6ccc90` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5072 | `0x6ccc90` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5073 | `0x6ccc90` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5074 | `0x6ccc90` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5075 | `0x6ccc90` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5076 | `0x6ccc90` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5077 | `0x6ccc90` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5078 | `0x6ccc90` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5079 | `0x6ccc90` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5080 | `0x6ccc90` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5081 | `0x6ccc90` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5082 | `0x6ccc90` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5083 | `0x6ccc90` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5084 | `0x6ccc90` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5085 | `0x6ccc90` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5086 | `0x6ccc90` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5087 | `0x6ccc90` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5088 | `0x6ccc90` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5089 | `0x6ccc90` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5090 | `0x6ccc90` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |

---

[Next part →](CPopulation_AddToPopulation_0x6cbe9c_2.md)