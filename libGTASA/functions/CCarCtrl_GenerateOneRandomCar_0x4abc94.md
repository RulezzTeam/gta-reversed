_Part 1 of 3_ | [Next part](CCarCtrl_GenerateOneRandomCar_0x4abc94_2.md)

---

# Function: `GenerateOneRandomCar`

> **Qualified Name:** `CCarCtrl::GenerateOneRandomCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4abc94` |
| **Signature** | `void GenerateOneRandomCar(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1914 |
| **Body Range** | `0x4abc94` .. `0x4ada7b` |

## Function Metadata

**Comment:**

carctrl.cpp:744
DWARF DIE: 4dd28c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4abc94
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void GenerateOneRandomCar(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerCentreOfWorld @ 0x32dae0 | (global)
 * CALLEE: FindPlayerSpeed @ 0x324050 | (global)
 * CALLEE: FewerCars @ 0x31f100 | CCullZones
 * CALLEE: FindCarMultiplierMotorway @ 0x325f90 | CPopulation
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: GangWarFightingGoingOn @ 0x31b1a0 | CGangWars
 * CALLEE: ChooseModel @ 0x4addf8 | CCarCtrl
 * CALLEE: LaRiotsActiveHere @ 0x330c50 | CGameLogic
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: ChoosePoliceCarModel @ 0x4adcd8 | CCarCtrl
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: GenerateCarCreationCoors2 @ 0x4aafcc | CCarCtrl
 * CALLEE: PickLeastUsedModel @ 0x322280 | CLoadedCarGroup
 * CALLEE: FindObjectsKindaColliding @ 0x325800 | CWorld
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: GetZoneInfo @ 0x3287e0 | CTheZones
 * CALLEE: GetNewVehicleDependingOnCarModel @ 0x4aada8 | CCarCtrl
 * CALLEE: FindPoliceCarSpeedForWantedLevel @ 0x31dc40 | CCarAI
 * CALLEE: GetVehicleAppearance @ 0x324530 | CVehicle
 * CALLEE: FindPoliceBikeMissionForWantedLevel @ 0x3232c0 | CCarAI
 * CALLEE: FindPoliceBoatMissionForWantedLevel @ 0x32f570 | CCarAI
 * CALLEE: FindPoliceCarMissionForWantedLevel @ 0x321c50 | CCarAI
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * CALLEE: PickNextNodeRandomly @ 0x4ae158 | CCarCtrl
 * CALLEE: OneWayLaneOffset @ 0x331670 | CCarPathLink
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: CalcSpeedScaleFactor @ 0x32c520 | CCurves
 * CALLEE: CalcCurvePoint @ 0x3279f0 | CCurves
 * CALLEE: GetWaterLevel @ 0x31ba60 | CWaterLevel
 * CALLEE: ProcessVerticalLine @ 0x31fe60 | CWorld
 * TYPE: bool | bool
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: uint | uint
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: uint3 | uint3
 * TYPE: ushort | ushort
 * TYPE: char | char
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef int32 sdword | typedef int32 sdword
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
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CCarPathLink * | CCarPathLink
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: _func_int * * | _func_int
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
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: long | long
 * TYPE: RwV3d * | RwV3d
 * TYPE: eVehicleAppearance | eVehicleAppearance
 * TYPE: CZoneInfo * | CZoneInfo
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
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:744
   DWARF DIE: 4dd28c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::GenerateOneRandomCar(void)

{
  short sVar1;
  CPathNode **ppCVar2;
  undefined1 *puVar3;
  CNodeAddress CVar4;
  CSimpleTransform *Coors;
  CSimpleTransform *pCVar5;
  CNodeAddress CVar6;
  CNodeAddress CVar7;
  byte bVar8;
  ushort uVar9;
  ushort uVar10;
  char cVar11;
  ushort uVar12;
  uint3 uVar13;
  RwV3d Center;
  int32 iVar14;
  uint32 uVar15;
  UInt16 UVar16;
  bool bVar17;
  Int8 IVar18;
  bool bVar19;
  bool bVar20;
  Bool8 BVar21;
  Int32 CarModel;
  uint uVar22;
  uint uVar23;
  Int32 IVar24;
  eVehicleAppearance eVar25;
  int iVar26;
  uint uVar27;
  RwV3d *pRVar28;
  CVector *pCVar29;
  CWanted *pCVar30;
  CVehicle *pCVar31;
  CZoneInfo *pCVar32;
  CAutomobile *this;
  CCarPathLink *this_00;
  CPlayerPed *pCVar33;
  bool bVar34;
  long lVar35;
  CBaseModelInfo *pCVar36;
  CVehicleFlags CVar37;
  _func_int **pp_Var38;
  CPed *pCVar39;
  byte bVar40;
  CEntityInfo CVar41;
  ulong uVar42;
  ulong uVar43;
  short *psVar44;
  char cVar45;
  Int16 IVar46;
  uint uVar47;
  CPathNode *pCVar48;
  short *psVar49;
  CMatrix *pCVar50;
  int iVar51;
  CPathNode *pCVar52;
  Int8 *pIVar53;
  Int8 *pIVar54;
  undefined4 uVar55;
  float fVar56;
  float fVar57;
  float extraout_s0;
  undefined4 uVar58;
  float fVar59;
  undefined8 uVar60;
  float fVar61;
  float fVar62;
  undefined8 uVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  undefined4 uVar70;
  undefined4 uVar71;
  float fVar72;
  CVector local_140;
  CVector local_130;
  short local_124 [2];
  CColPoint local_120;
  RwV3d local_f0;
  CVector local_e0;
  CVector local_d0;
  CVector local_c0;
  uint local_b0;
  CNodeAddress local_ac;
  CNodeAddress local_a8;
  float local_a4;
  
                    /* Unresolved local var: Int32 PlayerForGeneration@[???]
                       Unresolved local var: bool bNoPoliceChasing@[???]
                       Unresolved local var: bool bMadDriver@[???]
                       Unresolved local var: bool bTopDown@[???]
                       Unresolved local var: float DirY@[???]
                       Unresolved local var: float DirX@[???]
                       Unresolved local var: int32 CarRating@[???]
                       Unresolved local var: int32 CarModel@[???]
                       Unresolved local var: CVehicle * pPlayerVehicle@[???]
                       Unresolved local var: bool bClearAreaTest@[???]
                       Unresolved local var: float RequiredDotProduct@[???]
                       Unresolved local var: bool bRequiredInside@[???]
                       Unresolved local var: float RequiredDistance@[???]
                       Unresolved local var: float Fraction@[???]
                       Unresolved local var: CVector Result@[???]
                       Unresolved local var: Int16 Link@[???]
                       Unresolved local var: CVehicle * pNewVehicle@[???]
                       Unresolved local var: Int32 FractionMadDrivers@[???]
                       Unresolved local var: float Length@[???]
                       Unresolved local var: CVector DirF@[???]
                       Unresolved local var: float OldDirX@[???]
                       Unresolved local var: float OldDirY@[???]
                       Unresolved local var: float NewDirX@[???]
                       Unresolved local var: float NewDirY@[???]
                       Unresolved local var: float OldLaneOffset@[???]
                       Unresolved local var: float NewLaneOffset@[???]
                       Unresolved local var: float Interp@[???]
                       Unresolved local var: CVector ResultSpeed@[???]
                       Unresolved local var: float ClosestZ@[???]
                       Unresolved local var: float Length2@[???]
                       Unresolved local var: CEntity * TestEntity@[???]
                       Unresolved local var: CColPoint TestColPoint@[???]
                       Unresolved local var: CVector SetCoors@[???]
                       Unresolved local var: float Dist@[???]
                       Unresolved local var: CNodeAddress FromNode@[???]
                       Unresolved local var: CNodeAddress ToNode@[???]
                       Unresolved local var: CPlayerInfo * pPlayer@[???]
                       Unresolved local var: CVector Dir@[???]
                       Unresolved local var: CVector Diff@[???]
                       Unresolved local var: CVector RelSpeed@[???]
                       Unresolved local var: CVector RelCoors@[???]
                       Unresolved local var: CVector TempVec@[???]
                       Unresolved local var: Int16 RandomLinkIndex@[???]
                       Unresolved local var: Int16 TempLanesOurWay@[???]
                       Unresolved local var: Int16 TempLanesOtherWay@[???]
                       Unresolved local var: CLinkAddress RandomLink@[???]
                       Unresolved local var: CVector PlayerPos@[???]
                       Unresolved local var: CVector PlayerSpeed@[???] */
  local_a8.Region = 0xffff;
  local_ac.Region = 0xffff;
  pRVar28 = &FindPlayerCentreOfWorld((uint)CWorld::PlayerInFocus)->super_RwV3d;
  uVar55 = pRVar28->x;
  uVar58 = pRVar28->y;
  Center = *pRVar28;
  pCVar29 = FindPlayerSpeed(-1);
  fVar56 = CarDensityMultiplier;
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: float LocalCarDensityMultiplier@[???]
                       Unresolved local var: Int32 TotalCarsOnMap@[???] */
  uVar70 = (pCVar29->super_RwV3d).x;
  uVar71 = (pCVar29->super_RwV3d).y;
  iVar26 = NumLawEnforcerCars + NumRandomCars + NumMissionCars + NumAmbulancesOnDuty +
           NumFireTrucksOnDuty;
  bVar17 = CCullZones::FewerCars();
  fVar59 = fVar56 * 0.6;
  if (!bVar17) {
    fVar59 = fVar56;
  }
  fVar66 = (float)iVar26;
  fVar56 = (float)MaxNumberOfCarsInUse;
  fVar57 = CPopulation::FindCarMultiplierMotorway();
  if (fVar57 * fVar59 * fVar56 <= fVar66) {
    return;
  }
  fVar56 = CPopulation::FindCarMultiplierMotorway();
  if (fVar59 * fVar56 *
      (CPopCycle::m_NumDealers_Cars + CPopCycle::m_NumGangs_Cars + CPopCycle::m_NumCops_Cars +
      CPopCycle::m_NumOther_Cars) <= fVar66) {
    return;
  }
  pCVar30 = FindPlayerWanted(-1);
  iVar14 = NumLawEnforcerCars;
  if (((int)pCVar30->m_WantedLevel < 2) ||
     (pCVar30 = FindPlayerWanted(-1), (int)(uint)pCVar30->m_nMaxCopCarsInPursuit <= iVar14)) {
LAB_004abe44:
    CarModel = ChooseModel((int32 *)&local_b0);
    uVar27 = local_b0;
    if (CarModel == -1) {
      return;
    }
    if (((local_b0 == 0x18) || (local_b0 == 0xd)) &&
       (pCVar30 = FindPlayerWanted(-1), 0 < (int)pCVar30->m_WantedLevel)) {
      return;
    }
    bVar17 = CGameLogic::LaRiotsActiveHere();
    if (bVar17) {
LAB_004abe88:
      if ((gbLARiots_NoPoliceCars == false) && (uVar22 = rand(), (uVar22 & 0x7f) < 0x37)) {
        CarModel = ChoosePoliceCarModel(0);
        uVar27 = 0xd;
        local_b0 = 0xd;
      }
    }
  }
  else {
    pCVar30 = FindPlayerWanted(-1);
    bVar8 = pCVar30->m_nCopsInPursuit;
    pCVar30 = FindPlayerWanted(-1);
                    /* Begin: inline eWantedLevel GetWantedLevel(CWanted * this) */
    if (((pCVar30->m_nMaxCopsInPursuit <= bVar8) ||
        ((CGame::currArea != AREA_MAIN_MAP || (bVar17 = CGangWars::GangWarFightingGoingOn(), bVar17)
         ))) || ((pCVar30 = FindPlayerWanted(-1), (int)pCVar30->m_WantedLevel < 4 &&
                 ((pCVar30 = FindPlayerWanted(-1),
                  (int)pCVar30->m_WantedLevel < 3 ||
                  CTimer::m_snTimeInMilliseconds <= LastTimeLawEnforcerCreated + 5000 &&
                  (CTimer::m_snTimeInMilliseconds <= LastTimeLawEnforcerCreated + 8000))))))
    goto LAB_004abe44;
    CarModel = ChoosePoliceCarModel(0);
    uVar27 = 0xd;
    local_b0 = 0xd;
    bVar17 = CGameLogic::LaRiotsActiveHere();
    if (bVar17) goto LAB_004abe88;
  }
  if (-0.9 <= TheCamera.m_cameraMatrix.zy) {
    pCVar31 = FindPlayerVehicle(-1,false);
    if (pCVar31 == (CVehicle *)0x0) {
LAB_004abfcc:
      bVar8 = 0;
      fVar66 = 0.707;
      bVar17 = (CTimer::m_FrameCounter & 1) == 0;
      fVar56 = TheCamera.CamFrontYNorm;
      fVar59 = TheCamera.CamFrontXNorm;
    }
    else {
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: float SpeedY@[???]
                       Unresolved local var: float SpeedX@[???]
                       Unresolved local var: float Speed@[???] */
      fVar59 = (pCVar31->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
      fVar56 = (pCVar31->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
      fVar57 = SQRT(fVar56 * fVar56 + fVar59 * fVar59);
      if (fVar57 <= 0.4) {
        if (fVar57 <= 0.1) goto LAB_004abfcc;
        if ((CTimer::m_FrameCounter & 3) == 0) goto LAB_004abff0;
        if ((CTimer::m_FrameCounter & 3) == 1) goto LAB_004ac054;
      }
      else if ((CTimer::m_FrameCounter & 3) != 3) {
        if ((CTimer::m_FrameCounter & 3) == 2) {
LAB_004ac054:
          fVar66 = 0.707;
        }
        else {
LAB_004abff0:
          fVar66 = 0.85;
        }
        bVar8 = 0;
        bVar17 = true;
        fVar56 = fVar56 / fVar57;
        fVar59 = fVar59 / fVar57;
        goto LAB_004ac060;
      }
      fVar66 = 0.707;
      bVar8 = 0;
      bVar17 = false;
      fVar56 = fVar56 / fVar57;
      fVar59 = fVar59 / fVar57;
    }
  }
  else {
    fVar66 = -1.0;
    bVar8 = 1;
    bVar17 = true;
    fVar56 = 0.707;
    fVar59 = 0.707;
  }
LAB_004ac060:
  fVar57 = TheCamera.GenerationDistMultiplier * 160.0;
  if (uVar27 == 0xd) {
    pCVar30 = FindPlayerWanted(-1);
    bVar34 = 0 < (int)pCVar30->m_WantedLevel;
  }
  else {
    bVar34 = false;
  }
  bVar17 = GenerateCarCreationCoors2
                     ((CVector)Center,fVar59,fVar56,fVar66,bVar17,fVar57,38.0,&local_c0,&local_a8,
                      &local_ac,&local_a4,(bool)(bVar34 ^ 1),false);
  CVar7 = local_a8;
  CVar6 = local_ac;
  if (!bVar17) {
    return;
  }
                    /* Begin: lexical_block_10 - Disjoint
                       Unresolved local var: bool bIsBoat@[???]
                       Unresolved local var: UInt32 Density@[???]
                       Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
  uVar22 = (uint)local_a8 >> 0x10;
  ppCVar2 = ThePaths.pNodes + local_a8.Region;
  uVar9 = local_ac.Region;
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
  uVar47 = (uint)local_ac >> 0x10;
  CVar4 = local_a8;
  if ((ThePaths.pNodes[uVar9][uVar47].field_0x22 & 0xf) <= ((*ppCVar2)[uVar22].field_0x22 & 0xf)) {
    CVar4 = local_ac;
  }
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
  bVar40 = ThePaths.pNodes[(ulong)(uint)CVar4 & 0xffff][(uint)CVar4 >> 0x10].field_0x22;
  uVar23 = rand();
  if ((bVar40 & 0xf) < (uVar23 & 0xf)) {
    return;
  }
                    /* Begin: lexical_block_10_4 - Disjoint
                       Unresolved local var: Int16 Num@[???] */
  if ((*(ushort *)&(*ppCVar2)[uVar22].field_0x20 >> 7 & 1) == 0) {
    bVar17 = false;
  }
  else {
    if (uVar27 == 0xd) {
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
      local_b0 = 0x18;
      if (CStreaming::ms_aInfoForModel[0x1ae].m_status != '\x01') {
        CStreaming::RequestModel(0x1ae,8);
        return;
      }
      CarModel = 0x1ae;
    }
    else {
                    /* Begin: inline int32 ChooseBoatModel(void) */
      CarModel = CLoadedCarGroup::PickLeastUsedModel(&CPopulation::m_LoadedBoats,1);
      if (CarModel == -1) {
        return;
      }
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
      if (CStreaming::ms_aInfoForModel[CarModel].m_status != '\x01') {
        return;
      }
    }
    bVar17 = true;
  }
  fVar56 = 40.0;
  if (!bVar17) {
    fVar56 = 8.0;
  }
  CWorld::FindObjectsKindaColliding
            (&local_c0,fVar56,true,local_124,2,(CEntity **)0x0,false,true,true,false,false);
  if (local_124[0] != 0) {
    return;
  }
                    /* Begin: lexical_block_10_4_4 - Disjoint
                       Unresolved local var: CLinkAddress TempNewLink@[???] */
  pCVar48 = *ppCVar2;
  if ((*(ushort *)&pCVar48[uVar22].field_0x20 & 0xf) == 0) {
    IVar46 = pCVar48[uVar22].IndexAdjacentNodes;
    iVar26 = 0;
    uVar42 = (ulong)((uint)CVar7 & 0xffff);
  }
  else {
    IVar46 = pCVar48[uVar22].IndexAdjacentNodes;
    uVar42 = (ulong)((uint)CVar7 & 0xffff);
    iVar26 = 0;
    do {
      uVar27 = iVar26 + IVar46;
                    /* Begin: inline bool operator!=(CNodeAddress * this, CNodeAddress * Other) */
      if (((uint)*(ushort *)
                  ((long)&ThePaths.pAdjacentNodes[uVar42]->Region +
                  (-(ulong)(uVar27 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar27 << 2)) ==
           ((uint)CVar6 & 0xffff)) &&
         (ThePaths.pAdjacentNodes[uVar42][(int)uVar27].Index == local_ac.Index)) break;
      iVar26 = (int)(short)((short)iVar26 + 1);
    } while (iVar26 < (int)(*(ushort *)&pCVar48[uVar22].field_0x20 & 0xf));
  }
                    /* Begin: inline bool operator==(CNodeAddress * this, CNodeAddress * Other) */
  uVar10 = ThePaths.pAdjacentLinks[uVar42][iVar26 + IVar46].Address;
  lVar35 = *(long *)((long)ThePaths.pLinks + ((ulong)(uVar10 >> 7) & 0x1f8));
  uVar42 = (ulong)uVar10 & 0x3ff;
  if ((uint)*(ushort *)(lVar35 + uVar42 * 0xe + 4) == ((uint)CVar6 & 0xffff)) {
    lVar35 = lVar35 + uVar42 * 0xe;
    uVar12 = *(ushort *)(lVar35 + 0xb);
    if (*(UInt16 *)(lVar35 + 6) != local_ac.Index) goto LAB_004ac348;
  }
  else {
    uVar12 = *(ushort *)(lVar35 + uVar42 * 0xe + 0xb);
LAB_004ac348:
    uVar12 = uVar12 >> 3;
  }
  if ((uVar12 & 7) < 2) {
    if (CarModel == 0x1af) {
      return;
    }
    if (CarModel == 0x1b5) {
      return;
    }
    if ((uVar12 & 7) == 0) {
      return;
    }
  }
  else {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    pCVar36 = CModelInfo::ms_modelInfoPtrs[CarModel];
    iVar26._0_2_ = pCVar36[1].m_txdIndex;
    iVar26._2_1_ = pCVar36[1].m_alpha;
    iVar26._3_1_ = pCVar36[1].m_num2dEffects;
    if (iVar26 == 10) {
      return;
    }
  }
                    /* Begin: lexical_block_10_4_4_6 - Disjoint
                       Unresolved local var: float NodesDist@[???]
                       Unresolved local var: float MinDistAwayFromNode@[???]
                       Unresolved local var: float FractionOfLinkBetweenNodes@[???]
                       Unresolved local var: float OurDistToOldNode@[???]
                       Unresolved local var: float DistOldLinkToOldNode@[???]
                       Unresolved local var: float DistNewLinkToOldNode@[???]
                       Unresolved local var: float FractionBetweenLinks@[???]
                       Unresolved local var: float PullBackDistance@[???]
                       Unresolved local var: float DistNewLinkToNewNode@[???] */
  if (CPopCycle::m_pCurrZone == (CZone *)0x0) {
LAB_004ac3d8:
    bVar34 = false;
  }
  else {
                    /* Begin: lexical_block_10_4_4_6_0
                       Unresolved local var: CZoneInfo * pZoneInfo@[???]
                       Unresolved local var: Int32 ZoneType@[???] */
    pCVar32 = CTheZones::GetZoneInfo(&local_c0,(CZone **)0x0);
    uVar27 = *(ushort *)&pCVar32->field_0xf & 0x1f;
    if (2 < uVar27 - 0x11) goto LAB_004ac3d8;
    if (CPopCycle::m_nCurrentZoneType != uVar27) {
      return;
    }
    bVar34 = true;
  }
  this = (CAutomobile *)GetNewVehicleDependingOnCarModel(CarModel,'\x01');
                    /* Begin: inline void SetEmpty(CNodeAddress * this) */
  (this->super_CVehicle).AutoPilot.OldNode = CVar7;
  (this->super_CVehicle).AutoPilot.VeryOldNode.Region = 0xffff;
  (this->super_CVehicle).AutoPilot.NewNode = CVar6;
  if (local_b0 == 0x18) {
    (this->super_CVehicle).AutoPilot.TempAction = '\0';
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
    iVar26 = rand();
    (this->super_CVehicle).AutoPilot.CruiseSpeed =
         (UInt8)(int)((float)iVar26 * 4.656613e-10 * 4.0 + 14.0);
    (this->super_CVehicle).AutoPilot.DrivingMode = '\x02';
    IVar18 = CCarAI::FindPoliceBoatMissionForWantedLevel();
    uVar27 = 0x18;
    CVar37 = (this->super_CVehicle).m_nVehicleFlags;
    (this->super_CVehicle).AutoPilot.Mission = IVar18;
LAB_004ac630:
    (this->super_CVehicle).m_nVehicleFlags = (CVehicleFlags)((ulong)CVar37 | 0x100000000);
  }
  else {
    if (local_b0 == 0xd) {
      (this->super_CVehicle).AutoPilot.TempAction = '\0';
      pCVar30 = FindPlayerWanted(-1);
      if (pCVar30->m_WantedLevel == WANTED_CLEAN) {
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
        iVar26 = rand();
        (this->super_CVehicle).AutoPilot.CruiseSpeed =
             (UInt8)(int)((float)iVar26 * 4.656613e-10 * 6.0 + 18.0);
        (this->super_CVehicle).AutoPilot.DrivingMode = '\0';
        (this->super_CVehicle).AutoPilot.Mission = '\x01';
      }
      else {
        IVar24 = CCarAI::FindPoliceCarSpeedForWantedLevel((CVehicle *)this);
        (this->super_CVehicle).AutoPilot.CruiseSpeed = (UInt8)IVar24;
        eVar25 = CVehicle::GetVehicleAppearance((CVehicle *)this);
        if (eVar25 == APR_BIKE) {
          IVar18 = CCarAI::FindPoliceBikeMissionForWantedLevel();
        }
        else {
          IVar18 = CCarAI::FindPoliceCarMissionForWantedLevel();
        }
        (this->super_CVehicle).AutoPilot.Mission = IVar18;
        (this->super_CVehicle).AutoPilot.DrivingMode = '\x02';
      }
      if (CarModel == 0x1ea) {
        (this->super_CVehicle).m_colour1 = '\0';
        (this->super_CVehicle).m_colour2 = '\0';
      }
      CVar37 = (this->super_CVehicle).m_nVehicleFlags;
      uVar27 = 0xd;
      goto LAB_004ac630;
    }
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
    iVar26 = rand();
    uVar27 = local_b0;
    iVar26 = (int)((float)iVar26 * 4.656613e-10 * 8.0 + 13.0);
    (this->super_CVehicle).AutoPilot.CruiseSpeed = (UInt8)iVar26;
    if (local_b0 == 1) {
      fVar56 = 10.0;
      fVar59 = 5.0;
LAB_004ac53c:
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
      iVar26 = rand();
      iVar26 = (int)(fVar56 + (float)iVar26 * 4.656613e-10 * fVar59);
      (this->super_CVehicle).AutoPilot.CruiseSpeed = (UInt8)iVar26;
    }
    else if (local_b0 == 3) {
      fVar56 = 18.0;
      fVar59 = 9.0;
      goto LAB_004ac53c;
    }
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    sVar1 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex;
    if ((10.0 < (CModelInfo::ms_modelInfoPtrs[sVar1]->m_pColModel->super_CBoundingBox).m_boxBound.
                m_vecMax.super_RwV3d.y -
                (CModelInfo::ms_modelInfoPtrs[sVar1]->m_pColModel->super_CBoundingBox).m_boxBound.
                m_vecMin.super_RwV3d.y) || (uVar27 == 5)) {
      (this->super_CVehicle).AutoPilot.CruiseSpeed = (UInt8)((uint)(iVar26 * 3) >> 2);
    }
    if (bVar17) {
      uVar23 = (int)sVar1 - 0x1be;
      fVar56 = 9.0;
      fVar59 = 15.0;
      if ((uVar23 < 0x30) &&
         (fVar56 = 9.0, fVar59 = 15.0, (1L << ((ulong)uVar23 & 0x3f) & 0x800000000041U) != 0)) {
        fVar59 = 25.0;
        fVar56 = 10.0;
      }
                    /* Begin: inline float GetRandomNumberInRange(float min, float max) */
      iVar26 = rand();
      (this->super_CVehicle).AutoPilot.CruiseSpeed =
           (UInt8)(int)(fVar59 + (float)iVar26 * 4.656613e-10 * fVar56);
    }
    (this->super_CVehicle).AutoPilot.TempAction = '\0';
    (this->super_CVehicle).AutoPilot.DrivingMode = '\0';
    (this->super_CVehicle).AutoPilot.Mission = '\x01';
  }
  uVar23 = uVar12 & 7;
  if ((this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex == 0x1a7) {
    (this->super_CVehicle).m_nVehicleFlags =
         (CVehicleFlags)((ulong)(this->super_CVehicle).m_nVehicleFlags | 0x800000000000);
  }
  (this->super_CVehicle).AutoPilot.NewLink.Address = uVar10;
  iVar26 = rand();
  cVar45 = '\0';
  if ((uVar12 & 7) != 0) {
    cVar45 = (char)(iVar26 / (int)uVar23);
  }
  cVar45 = (char)iVar26 - cVar45 * (char)uVar23;
  (this->super_CVehicle).AutoPilot.OldLane = cVar45;
  (this->super_CVehicle).AutoPilot.NewLane = cVar45;
  bVar19 = CGameLogic::LaRiotsActiveHere();
  if (bVar19) {
    iVar51 = 0x50;
  }
  else {
    eVar25 = CVehicle::GetVehicleAppearance((CVehicle *)this);
    iVar26 = 10;
    if (eVar25 != APR_BOAT) {
      iVar26 = 200;
    }
    iVar51 = 0x32;
    if (eVar25 != APR_BIKE) {
      iVar51 = iVar26;
    }
  }
  if (bVar34 || (bVar17 || uVar27 == 0xd)) {
    bVar19 = false;
  }
  else {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar27 = rand();
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
    if ((CCheat::m_aCheatsActive[0x26] == '\0') &&
       ((int)((float)(uVar27 & 0xffff) * 1.5258789e-05 * (float)iVar51) != 0)) {
      bVar19 = false;
    }
    else {
      bVar19 = true;
      local_a4 = 1.0;
    }
  }
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  CVar4 = local_a8;
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
  pCVar48 = ThePaths.pNodes[uVar9];
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
  fVar59 = (float)(int)pCVar48[uVar47].CoorsX * -0.125 +
           (float)(int)(*ppCVar2)[uVar22].CoorsX * 0.125;
  fVar57 = (float)(int)pCVar48[uVar47].CoorsY * -0.125 +
           (float)(int)(*ppCVar2)[uVar22].CoorsY * 0.125;
  fVar66 = 1.0;
  fVar56 = 0.5;
  fVar59 = SQRT(fVar57 * fVar57 + fVar59 * fVar59);
  fVar57 = ((CModelInfo::ms_modelInfoPtrs
             [(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex]->m_pColModel->
            super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y -
           (CModelInfo::ms_modelInfoPtrs
            [(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex]->m_pColModel->
           super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y) * 0.5 + 1.0;
  if (fVar57 <= fVar59 * 0.5) {
    fVar57 = fVar57 / fVar59;
    if (local_a4 <= fVar57) {
      local_a4 = fVar57;
    }
    fVar56 = (float)NEON_fminnm(local_a4,1.0 - fVar57);
  }
                    /* Begin: inline bool operator<(CNodeAddress * this, CNodeAddress * Other) */
  UVar16 = local_a8.Index;
  if ((((uint)CVar7 & 0xffff) < ((uint)CVar6 & 0xffff)) ||
     ((((uint)CVar7 & 0xffff) == ((uint)CVar6 & 0xffff) &&
      ((uint)local_a8.Index < (uint)local_ac >> 0x10)))) {
    IVar18 = -1;
  }
  else {
    IVar18 = '\x01';
  }
  pIVar54 = &(this->super_CVehicle).AutoPilot.InvertDirNewLink;
  *pIVar54 = IVar18;
  local_a4 = fVar56;
  if ((*(ushort *)&ThePaths.pNodes[local_a8.Region][local_a8.Index].field_0x20 & 0xf) != 1) {
    uVar42 = (ulong)local_a8.Region;
    uVar27 = (uint)local_a8 >> 0x10;
    do {
      iVar26 = rand();
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
      uVar9 = *(ushort *)&ThePaths.pNodes[uVar42][uVar27].field_0x20;
      uVar22 = uVar9 & 0xf;
      sVar1 = 0;
      if ((uVar9 & 0xf) != 0) {
        sVar1 = (short)(iVar26 / (int)uVar22);
      }
      sVar1 = (short)iVar26 - sVar1 * (short)uVar22;
      uVar9 = ThePaths.pAdjacentLinks[uVar42]
              [(int)ThePaths.pNodes[uVar42][uVar27].IndexAdjacentNodes + (int)sVar1].Address;
    } while (uVar9 == (this->super_CVehicle).AutoPilot.NewLink.Address);
    (this->super_CVehicle).AutoPilot.OldLink.Address = uVar9;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CLinkAddress Link) */
    if (*(long *)((long)ThePaths.pNodes + ((ulong)(uVar9 >> 7) & 0x1f8)) == 0) {
      pp_Var38 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                 _vptr_CPlaceable;
      goto LAB_004ad278;
    }
    uVar22 = (uint)CVar4 & 0xffff;
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
    uVar27 = (int)ThePaths.pNodes[local_a8.Region][(uint)local_a8 >> 0x10].IndexAdjacentNodes +
             (int)sVar1;
                    /* Begin: inline bool operator<(CNodeAddress * this, CNodeAddress * Other) */
    uVar47 = (uint)*(ushort *)
                    ((long)&ThePaths.pAdjacentNodes[uVar22]->Region +
                    (-(ulong)(uVar27 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar27 << 2));
    if ((uVar47 < uVar22) ||
       ((uVar47 == ((uint)CVar4 & 0xffff) &&
        (ThePaths.pAdjacentNodes[uVar22][(int)uVar27].Index < UVar16)))) {
      IVar18 = -1;
    }
    else {
      IVar18 = '\x01';
    }
    pIVar53 = &(this->super_CVehicle).AutoPilot.InvertDirOldLink;
    *pIVar53 = IVar18;
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
    pCVar52 = ThePaths.pNodes[(ulong)(uint)local_ac & 0xffff];
    pCVar48 = ThePaths.pNodes[(ulong)(uint)local_a8 & 0xffff];
    uVar27 = (uint)local_a8 >> 0x10;
    uVar22 = (uint)local_ac >> 0x10;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_d0.super_RwV3d.y =
         (float)(int)pCVar48[uVar27].CoorsY * -0.125 + (float)(int)pCVar52[uVar22].CoorsY * 0.125;
    local_d0.super_RwV3d.x =
         (float)(int)pCVar48[uVar27].CoorsX * -0.125 + (float)(int)pCVar52[uVar22].CoorsX * 0.125;
    fVar59 = SQRT(local_d0.super_RwV3d.y * local_d0.super_RwV3d.y +
                  local_d0.super_RwV3d.x * local_d0.super_RwV3d.x);
    local_d0.super_RwV3d.z =
         (float)(int)pCVar48[uVar27].CoorsZ * -0.125 + (float)(int)pCVar52[uVar22].CoorsZ * 0.125;
    fVar56 = local_d0.super_RwV3d.y;
    if (fVar59 != 0.0) {
      fVar66 = local_d0.super_RwV3d.x / fVar59;
      fVar56 = local_d0.super_RwV3d.y / fVar59;
    }
    CVector::Normalise(&local_d0);
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
    ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->xy =
         local_d0.super_RwV3d.x;
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
    ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->yy =
         local_d0.super_RwV3d.y;
    ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->zy =
         local_d0.super_RwV3d.z;
    ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->xx = fVar56;
    ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->yx = -fVar66;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
    ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->zx = 0.0;
    ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->xz = 0.0;
    ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->yz = 0.0;
    ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->zz = 1.0;
    CVar6 = (this->super_CVehicle).AutoPilot.OldNode;
    CVar7 = (this->super_CVehicle).AutoPilot.NewNode;
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
    uVar9 = (this->super_CVehicle).AutoPilot.NewLink.Address;
    uVar42 = (ulong)uVar9;
    uVar27 = (uint)CVar6 >> 0x10;
    uVar22 = (uint)CVar7 >> 0x10;
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector GetCoors(CCarPathLink * this)
                       Begin: inline float GetCoorsX(CCarPathLink * this) */
    psVar49 = (short *)(*(long *)((long)ThePaths.pLinks + ((ulong)(uVar9 >> 7) & 0x1f8)) +
                       (uVar42 & 0x3ff) * 0xe);
                    /* Begin: inline float GetCoorsY(CCarPathLink * this) */
    fVar64 = (float)(int)*psVar49 * 0.125;
    fVar66 = (float)(int)psVar49[1] * 0.125;
    uVar60 = NEON_scvtf(CONCAT44((int)ThePaths.pNodes[(ulong)(uint)CVar7 & 0xffff][uVar22].CoorsX,
                                 (int)ThePaths.pNodes[(ulong)(uint)CVar6 & 0xffff][uVar27].CoorsX),4
                       );
    uVar63 = NEON_scvtf(CONCAT44((int)ThePaths.pNodes[(ulong)(uint)CVar7 & 0xffff][uVar22].CoorsY,
                                 (int)ThePaths.pNodes[(ulong)(uint)CVar6 & 0xffff][uVar27].CoorsY),4
                       );
    fVar59 = (float)uVar60 * 0.125;
    fVar56 = (float)uVar63 * 0.125;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar57 = fVar66 - fVar56;
    fVar66 = fVar66 - (float)((ulong)uVar63 >> 0x20) * 0.125;
    fVar62 = fVar64 - fVar59;
    fVar64 = fVar64 - (float)((ulong)uVar60 >> 0x20) * 0.125;
                    /* Begin: inline float Magnitude2D(CVector * this) */
    fVar57 = SQRT(fVar57 * fVar57 + fVar62 * fVar62);
    if (fVar57 / (fVar57 + SQRT(fVar66 * fVar66 + fVar64 * fVar64)) <= local_a4) {
      PickNextNodeRandomly((CVehicle *)this);
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
      CVar6 = (this->super_CVehicle).AutoPilot.OldNode;
      uVar9 = (this->super_CVehicle).AutoPilot.NewLink.Address;
      uVar42 = (ulong)uVar9;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
      uVar10 = (this->super_CVehicle).AutoPilot.OldLink.Address;
      uVar43 = (ulong)uVar10;
      uVar27 = (uint)CVar6 >> 0x10;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
                    /* Begin: inline CVector GetCoors(CCarPathLink * this)
                       Begin: inline float GetCoorsX(CCarPathLink * this) */
      psVar44 = (short *)(*(long *)((long)ThePaths.pLinks + ((ulong)(uVar9 >> 7) & 0x1f8)) +
                         (uVar42 & 0x3ff) * 0xe);
                    /* Begin: inline CVector GetCoors(CCarPathLink * this)
                       Begin: inline float GetCoorsX(CCarPathLink * this) */
      psVar49 = (short *)(*(long *)((long)ThePaths.pLinks + ((ulong)(uVar10 >> 7) & 0x1f8)) +
                         (uVar43 & 0x3ff) * 0xe);
      fVar57 = (float)(int)ThePaths.pNodes[CVar6.Region][uVar27].CoorsX;
      fVar56 = local_c0.super_RwV3d.x - fVar57 * 0.125;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar57 = fVar57 * -0.125;
                    /* Begin: inline float GetCoorsY(CCarPathLink * this) */
      fVar62 = fVar57 + (float)(int)*psVar44 * 0.125;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar57 = fVar57 + (float)(int)*psVar49 * 0.125;
                    /* Begin: inline float GetCoorsY(CCarPathLink * this) */
      fVar66 = (float)(int)ThePaths.pNodes[CVar6.Region][uVar27].CoorsY;
      fVar59 = local_c0.super_RwV3d.y - fVar66 * 0.125;
      fVar66 = fVar66 * -0.125;
      fVar64 = fVar66 + (float)(int)psVar44[1] * 0.125;
      fVar66 = fVar66 + (float)(int)psVar49[1] * 0.125;
                    /* Begin: inline float Magnitude2D(CVector * this) */
                    /* Begin: inline float Magnitude2D(CVector * this) */
                    /* Begin: inline float Magnitude2D(CVector * this) */
      fVar57 = SQRT(fVar66 * fVar66 + fVar57 * fVar57);
      fVar56 = fVar57 - SQRT(fVar59 * fVar59 + fVar56 * fVar56);
      fVar57 = SQRT(fVar64 * fVar64 + fVar62 * fVar62) + fVar57;
    }
    else {
      uVar9 = (this->super_CVehicle).AutoPilot.OldLink.Address;
      uVar43 = (ulong)uVar9;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
                    /* Begin: inline CVector GetCoors(CCarPathLink * this)
                       Begin: inline float GetCoorsX(CCarPathLink * this) */
      psVar49 = (short *)(*(long *)((long)ThePaths.pLinks + ((ulong)(uVar9 >> 7) & 0x1f8)) +
                         (uVar43 & 0x3ff) * 0xe);
                    /* Begin: inline float Magnitude2D(CVector * this) */
                    /* Begin: inline float GetCoorsY(CCarPathLink * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar66 = (float)(int)psVar49[1] * 0.125 - fVar56;
      fVar62 = (float)(int)*psVar49 * 0.125 - fVar59;
                    /* Begin: inline float Magnitude2D(CVector * this) */
      fVar66 = SQRT(fVar66 * fVar66 + fVar62 * fVar62);
      fVar56 = SQRT((local_c0.super_RwV3d.y - fVar56) * (local_c0.super_RwV3d.y - fVar56) +
                    (local_c0.super_RwV3d.x - fVar59) * (local_c0.super_RwV3d.x - fVar59)) + fVar66;
      fVar57 = fVar57 + fVar66;
    }
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
                    /* Begin: inline UInt32 GetIndex(CLinkAddress * this) */
    this_00 = (CCarPathLink *)
              (*(long *)((long)ThePaths.pLinks + (uVar43 >> 7 & 0x1f8)) + (uVar43 & 0x3ff) * 0xe);
    lVar35 = *(long *)((long)ThePaths.pLinks + (uVar42 >> 7 & 0x1f8)) + (uVar42 & 0x3ff) * 0xe;
    fVar56 = fVar56 / fVar57;
    if (fVar56 <= 0.0) {
      fVar56 = 0.0;
    }
    fVar57 = (float)NEON_fminnm(fVar56,0x3f800000);
    cVar45 = (this->super_CVehicle).AutoPilot.OldLane;
    fVar72 = (float)(int)this_00->DirXb * 0.01 * (float)(int)*pIVar53;
    fVar67 = (float)(int)this_00->DirYb * 0.01 * (float)(int)*pIVar53;
    fVar64 = (float)(int)*(char *)(lVar35 + 8) * 0.01 * (float)(int)*pIVar54;
    fVar66 = (float)(int)*(char *)(lVar35 + 9) * 0.01 * (float)(int)*pIVar54;
    fVar56 = CCarPathLink::OneWayLaneOffset(this_00);
    uVar9 = (this->super_CVehicle).AutoPilot.NewLink.Address;
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
    cVar11 = (this->super_CVehicle).AutoPilot.NewLane;
    fVar68 = (fVar56 + (float)(int)cVar45) * 5.4;
    fVar56 = CCarPathLink::OneWayLaneOffset
                       ((CCarPathLink *)
                        (*(long *)((long)ThePaths.pLinks + ((ulong)(uVar9 >> 7) & 0x1f8)) +
                        ((ulong)uVar9 & 0x3ff) * 0xe));
    CVar6 = (this->super_CVehicle).AutoPilot.NewNode;
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
                    /* Begin: inline float FindSpeedMultiplierWithSpeedFromNodes(Int8
                       SpeedFromNodes)
                       Unresolved local var: float ReturnVal@[???] */
    fVar61 = 0.65;
    puVar3 = &ThePaths.pNodes[(ulong)(uint)CVar6 & 0xffff][(uint)CVar6 >> 0x10].field_0x20;
    fVar62 = (fVar56 + (float)(int)cVar11) * 5.4;
    uVar9 = (this->super_CVehicle).AutoPilot.OldLink.Address;
    fVar59 = fVar68 + 1.4580001;
    fVar56 = fVar62 + 1.4580001;
    if ((this->super_CVehicle).m_vehicleType != 10) {
      fVar59 = fVar68;
      fVar56 = fVar62;
    }
    uVar13 = *(uint3 *)puVar3 >> 0xc & 3;
    if ((*(ushort *)puVar3 & 0x3000) != 0) {
      fVar61 = 1.0;
    }
    fVar68 = (float)NEON_ucvtf((uint)(this->super_CVehicle).AutoPilot.CruiseSpeed);
    fVar62 = 2.3;
    if (uVar13 != 2) {
      fVar62 = fVar61;
    }
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
    (this->super_CVehicle).AutoPilot.SpeedMultiplier = fVar62;
    (this->super_CVehicle).AutoPilot.SpeedFromNodes = (Int8)uVar13;
    (this->super_CVehicle).AutoPilot.ActualSpeed = fVar62 * fVar68;
    fVar69 = fVar67 * fVar59;
    fVar59 = fVar72 * fVar59;
                    /* Begin: inline float GetCoorsX(CCarPathLink * this) */
    psVar49 = (short *)(*(long *)((long)ThePaths.pLinks + ((ulong)(uVar9 >> 7) & 0x1f8)) +
                       ((ulong)uVar9 & 0x3ff) * 0xe);
                    /* Begin: inline float GetCoorsY(CCarPathLink * this) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_120.m_vecPosition.super_RwV3d.z = 0.0;
    local_120.m_vecPosition.super_RwV3d.x = fVar69 + (float)(int)*psVar49 * 0.125;
    local_120.m_vecPosition.super_RwV3d.y = (float)(int)psVar49[1] * 0.125 - fVar59;
    uVar9 = (this->super_CVehicle).AutoPilot.NewLink.Address;
    fVar65 = fVar66 * fVar56;
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
    fVar56 = fVar64 * fVar56;
                    /* Begin: inline float GetCoorsX(CCarPathLink * this) */
    psVar44 = (short *)(*(long *)((long)ThePaths.pLinks + ((ulong)(uVar9 >> 7) & 0x1f8)) +
                       ((ulong)uVar9 & 0x3ff) * 0xe);
                    /* Begin: inline float GetCoorsY(CCarPathLink * this) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_e0.super_RwV3d.z = 0.0;
    local_e0.super_RwV3d.x = fVar65 + (float)(int)*psVar44 * 0.125;
    local_e0.super_RwV3d.y = (float)(int)psVar44[1] * 0.125 - fVar56;
    fVar61 = CCurves::CalcSpeedScaleFactor
                       (&local_120.m_vecPosition,&local_e0,
                        (float)(int)(char)psVar49[4] * 0.01 * (float)(int)*pIVar53,
                        (float)(int)*(char *)((long)psVar49 + 9) * 0.01 * (float)(int)*pIVar53,
                        (float)(int)(char)psVar44[4] * 0.01 * (float)(int)*pIVar54,
                        (float)(int)*(char *)((long)psVar44 + 9) * 0.01 * (float)(int)*pIVar54);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    iVar26 = (int)((1000.0 / (fVar62 * fVar68)) * fVar61);
    (this->super_CVehicle).AutoPilot.TimeToGetToNextLink = iVar26;
    uVar15 = CTimer::m_snTimeInMilliseconds;
    uVar9 = (this->super_CVehicle).AutoPilot.OldLink.Address;
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
    iVar51 = (int)((float)CTimer::m_snTimeInMilliseconds - (float)iVar26 * fVar57);
    (this->super_CVehicle).AutoPilot.TimeToLeaveLink = iVar51;
                    /* Begin: inline UInt32 GetIndex(CLinkAddress * this) */
                    /* Begin: inline float GetCoorsX(CCarPathLink * this) */
    psVar49 = (short *)(*(long *)((long)ThePaths.pLinks + ((ulong)(uVar9 >> 7) & 0x1f8)) +
                       ((ulong)uVar9 & 0x3ff) * 0xe);
                    /* Begin: inline float GetCoorsY(CCarPathLink * this) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_120.m_vecPosition.super_RwV3d.z = 0.0;
    local_120.m_vecPosition.super_RwV3d.x = fVar69 + (float)(int)*psVar49 * 0.125;
    local_120.m_vecPosition.super_RwV3d.y = (float)(int)psVar49[1] * 0.125 - fVar59;
    uVar9 = (this->super_CVehicle).AutoPilot.NewLink.Address;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
                    /* Begin: inline float GetCoorsX(CCarPathLink * this) */
    psVar49 = (short *)(*(long *)((long)ThePaths.pLinks + ((ulong)(uVar9 >> 7) & 0x1f8)) +
                       ((ulong)uVar9 & 0x3ff) * 0xe);
                    /* Begin: inline float GetCoorsY(CCarPathLink * this) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_e0.super_RwV3d.y = (float)(int)psVar49[1] * 0.125 - fVar56;
    local_e0.super_RwV3d.x = fVar65 + (float)(int)*psVar49 * 0.125;
    local_130.super_RwV3d.z = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_e0.super_RwV3d.z = 0.0;
    local_140.super_RwV3d.z = 0.0;
    local_140.super_RwV3d.x = fVar64;
    local_140.super_RwV3d.y = fVar66;
    local_130.super_RwV3d.x = fVar72;
    local_130.super_RwV3d.y = fVar67;
    CCurves::CalcCurvePoint
              (&local_120.m_vecPosition,&local_e0,&local_130,&local_140,
               (float)(uVar15 - iVar51) / (float)iVar26,iVar26,&local_c0,(CVector *)&local_f0);
    CVar6 = local_a8;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
    pCVar52 = ThePaths.pNodes[(ulong)(uint)local_ac & 0xffff];
    pCVar48 = ThePaths.pNodes[(ulong)(uint)local_a8 & 0xffff];
    uVar27 = (uint)local_ac >> 0x10;
    uVar22 = (uint)local_a8 >> 0x10;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar57 = (float)(int)pCVar52[uVar27].CoorsX * -0.125 +
             (float)(int)pCVar48[uVar22].CoorsX * 0.125;
    fVar59 = (float)(int)pCVar52[uVar27].CoorsY * -0.125 +
             (float)(int)pCVar48[uVar22].CoorsY * 0.125;
    fVar56 = (float)(int)pCVar52[uVar27].CoorsZ * 0.125;
    fVar66 = (float)(int)pCVar48[uVar22].CoorsZ * 0.125;
    fVar62 = fVar66 - fVar56;
    local_e0.super_RwV3d.z = local_a4 * fVar56 + (1.0 - local_a4) * fVar66;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar56 = 2.0 / SQRT(fVar59 * fVar59 + fVar57 * fVar57 + fVar62 * fVar62);
    local_e0.super_RwV3d.x = local_c0.super_RwV3d.x + fVar56 * fVar57;
    local_e0.super_RwV3d.y = local_c0.super_RwV3d.y + fVar56 * fVar59;
    if (bVar17) {
                    /* Begin: lexical_block_10_4_4_6_98
                       Unresolved local var: float WaterZ@[???] */
      bVar20 = CWaterLevel::GetWaterLevel
                         (local_e0.super_RwV3d.x,local_e0.super_RwV3d.y,local_e0.super_RwV3d.z,
                          (float *)&local_120,true,(CVector *)0x0);
      fVar56 = local_120.m_vecPosition.super_RwV3d.x;
      if (!bVar20) goto LAB_004ac850;
    }
    else {
      bVar20 = CWorld::ProcessVerticalLine
                         (&local_e0,1000.0,&local_120,(CEntity **)&local_130,true,false,false,false,
                          true,false,(CStoredCollPoly *)0x0);
      fVar56 = local_120.m_vecPosition.super_RwV3d.z;
      if (!bVar20) {
        fVar56 = (float)0x4e6e6b28;
      }
      bVar20 = CWorld::ProcessVerticalLine
                         (&local_e0,-1000.0,&local_120,(CEntity **)&local_130,true,false,false,false
                          ,true,false,(CStoredCollPoly *)0x0);
      if ((bVar20) &&
         (ABS(local_120.m_vecPosition.super_RwV3d.z - local_e0.super_RwV3d.z) <
          ABS(fVar56 - local_e0.super_RwV3d.z))) {
        fVar56 = local_120.m_vecPosition.super_RwV3d.z;
      }
    }
    if ((fVar56 == (float)0x4e6e6b28) || (7.0 < ABS(fVar56 - local_e0.super_RwV3d.z))) {
      pp_Var38 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                 _vptr_CPlaceable;
      goto LAB_004ad278;
    }
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
    BVar21 = CModelInfo::IsBoatModel
                       ((int)(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex);
    if (BVar21 == '\0') {
      (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[0x36]
      )(this);
      fVar56 = fVar56 + extraout_s0;
    }
    else {
      (this->super_CVehicle).ExtendedRemovalRange = 0xff;
    }
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec) */
    uVar27 = local_b0;
                    /* Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
    pCVar50 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar50 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
      (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_translate.
      super_RwV3d.x = local_e0.super_RwV3d.x;
      (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_translate.
      super_RwV3d.y = local_e0.super_RwV3d.y;
      (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_translate.
      super_RwV3d.z = fVar56;
    }
    else {
      pCVar50->tx = local_e0.super_RwV3d.x;
      ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->ty =
           local_e0.super_RwV3d.y;
      ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->tz = fVar56;
    }
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
    (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x = 0.0;
    (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y = 0.0;
    (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z = 0.0;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator/(CVector * v, float f)
                       Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar59 = *(float *)((ulong)&local_c0 | 4);
    if (local_b0 == 0x18) {
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
      bVar40 = 0x18;
      CVar41 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_info;
      goto LAB_004ad3b8;
    }
    if (local_b0 == 0xd) {
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
      bVar40 = (byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info & 7;
      if ((this->super_CVehicle).AutoPilot.Mission == '\x01') {
        CVar41 = (CEntityInfo)(bVar40 | 0x10);
      }
      else {
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
        CVar41 = (CEntityInfo)(bVar40 | 0x18);
      }
LAB_004ad3bc:
      (this->super_CVehicle).super_CPhysical.super_CEntity.m_info = CVar41;
    }
    else {
      CVar41 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_info;
      if (bVar17) {
        bVar40 = 0x18;
LAB_004ad3b8:
        CVar41 = (CEntityInfo)(bVar40 | (byte)CVar41 & 7);
        goto LAB_004ad3bc;
      }
      if (((byte)CVar41 & 0xf8) != 0x18) {
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
        bVar40 = 0x10;
        goto LAB_004ad3b8;
      }
    }
    local_e0.super_RwV3d.z = fVar56;
    CVisibilityPlugins::SetClumpAlpha
              ((RpClump *)(this->super_CVehicle).super_CPhysical.super_CEntity.m_pRwObject,0);
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
    if ((CCheat::m_aCheatsActive[0x4e] != '\0') && ((this->super_CVehicle).m_baseVehicleType == 0))
    {
      CVehicle::AddVehicleUpgrade((CVehicle *)this,(uint)MI_HYDRAULICS);
    }
    bVar20 = CEntity::GetIsOnScreen((CEntity *)this);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar50 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    Coors = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar50 != (CMatrix *)0x0) {
      Coors = (CSimpleTransform *)&pCVar50->tx;
    }
    fVar57 = (Coors->m_translate).super_RwV3d.x;
    fVar56 = (Coors->m_translate).super_RwV3d.y;
    fVar66 = (float)uVar55 - fVar57;
    fVar62 = (float)uVar58 - fVar56;
    if (bVar20) {
                    /* Begin: inline float Magnitude2D(CVector * this) */
      fVar66 = SQRT(fVar62 * fVar62 + fVar66 * fVar66);
      if (TheCamera.GenerationDistMultiplier * 150.0 <= fVar66) {
                    /* Begin: inline float Max(float v1, float v2) */
        fVar62 = (float)(int)(this->super_CVehicle).ExtendedRemovalRange;
        if (fVar62 <= 170.0) {
          fVar62 = 170.0;
        }
        if (fVar66 <= TheCamera.GenerationDistMultiplier * fVar62) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar5 = &TheCamera.super_CPlaceable.m_transform;
          if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
            pCVar5 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
          }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          fVar57 = (pCVar5->m_translate).super_RwV3d.x - fVar57;
          fVar56 = (pCVar5->m_translate).super_RwV3d.y - fVar56;
                    /* Begin: inline float Magnitude2D(CVector * this) */
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
          if ((!(bool)(bVar8 | SQRT(fVar56 * fVar56 + fVar57 * fVar57) <
                               TheCamera.GenerationDistMultiplier * 120.0)) &&
             (sVar1 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex,
             sVar1 != 0x1e4)) goto LAB_004ad530;
          goto LAB_004ac850;
        }
      }
      pp_Var38 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                 _vptr_CPlaceable;
      goto LAB_004ad278;
    }
                    /* Begin: inline float Max(float v1, float v2) */
                    /* Begin: inline float Magnitude2D(CVector * this) */
    fVar56 = (float)(int)(this->super_CVehicle).ExtendedRemovalRange;
    if (fVar56 <= 170.0) {
      fVar56 = 170.0;
    }
    if ((bool)(bVar8 | SQRT(fVar62 * fVar62 + fVar66 * fVar66) <= (fVar56 / 170.0) * 45.0)) {
      sVar1 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex;
LAB_004ad530:
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      CWorld::FindObjectsKindaColliding
                (&Coors->m_translate,
                 (CModelInfo::ms_modelInfoPtrs[sVar1]->m_pColModel->super_CBoundingBox).
                 m_sphereBound.m_fRadius,true,local_124,2,(CEntity **)0x0,false,true,true,false,
                 false);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      if ((local_124[0] == 0) &&
         ((-(float)uVar70 + local_f0.x * 0.016666668) * (local_c0.super_RwV3d.x - (float)uVar55) +
          (-(float)uVar71 + local_f0.y * 0.016666668) * (fVar59 - (float)uVar58) < 0.0)) {
                    /* Begin: lexical_block_10_4_4_6_124 - Disjoint
                       Unresolved local var: bool bPoliceChaseCreated@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
        CVehicleModelInfo::ChooseVehicleColour
                  ((CVehicleModelInfo *)
                   CModelInfo::ms_modelInfoPtrs
                   [(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex],
                   &(this->super_CVehicle).m_colour1,&(this->super_CVehicle).m_colour2,
                   &(this->super_CVehicle).m_colour3,&(this->super_CVehicle).m_colour4,1);
        CWorld::Add((CEntity *)this);
                    /* Begin: inline int32 GetVehicleType(CVehicle * this) */
        if (((int)(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex - 0x213U < 2)
           || ((this->super_CVehicle).m_vehicleType == 10)) {
          (this->super_CVehicle).AutoPilot.CruiseSpeed =
               (this->super_CVehicle).AutoPilot.CruiseSpeed / 3;
          bVar20 = CGameLogic::LaRiotsActiveHere();
          if (bVar20) goto LAB_004ad76c;
        }
        else {
          bVar20 = CGameLogic::LaRiotsActiveHere();
          if (bVar20) {
LAB_004ad76c:
            iVar26 = rand();
            (this->super_CVehicle).m_nHealth = (float)(iVar26 % 1000);
          }
        }
        if (uVar27 == 0xd) {
          LastTimeLawEnforcerCreated = CTimer::m_snTimeInMilliseconds;
        }
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
        if ((this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex == 0x1c9) {
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
          CVar41 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_info;
          (this->super_CVehicle).AutoPilot.DrivingMode = '\x02';
          (this->super_CVehicle).super_CPhysical.super_CEntity.m_info =
               (CEntityInfo)((byte)CVar41 & 7 | 0x18);
        }
                    /* Begin: inline int32 GetBaseVehicleType(CVehicle * this) */
        if (((this->super_CVehicle).m_baseVehicleType == 0) && (uVar27 < 0x18)) {
          uVar22 = 1 << (ulong)(uVar27 & 0x1f);
          if ((uVar22 & 0xffc002) == 0) {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
            if (((uVar22 & 0x2071) == 0) ||
               (uVar22 = rand(), (int)((float)(uVar22 & 0xffff) * 1.5258789e-05 * 20.0) != 0))
            goto LAB_004ad660;
            bVar20 = false;
          }
          else {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
            uVar22 = rand();
            if ((int)((float)(uVar22 & 0xffff) * 1.5258789e-05 * 8.0) != 0) goto LAB_004ad660;
            bVar20 = true;
          }
          CAutomobile::SetRandomDamage(this,bVar20);
        }
LAB_004ad660:
                    /* Begin: inline int32 GetVehicleType(CVehicle * this) */
        if (((this->super_CVehicle).m_vehicleType == 9) &&
           ((this->super_CVehicle).AutoPilot.DrivingMode == '\0')) {
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
          CVar41 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_info;
          (this->super_CVehicle).AutoPilot.DrivingMode = '\x06';
          (this->super_CVehicle).super_CPhysical.super_CEntity.m_info =
               (CEntityInfo)((byte)CVar41 & 7 | 0x18);
        }
                    /* Begin: inline Int32 GetWantedLevel(CPlayerPed * this)
                       Begin: inline CWanted * GetPlayerWanted(CPed * this) */
        if ((((!(bool)(uVar27 != 0xd & (bVar17 ^ 1U))) ||
             (pCVar33 = FindPlayerPed(-1),
             ((pCVar33->super_CPed).m_pPlayerData)->m_Wanted->m_WantedLevel != WANTED_CLEAN)) ||
            (bVar34 || CCheat::m_aCheatsActive[0x26] == '\0' && 0.0 < TimeNextMadDriverChaseCreated)
            ) || (bVar17 = CreatePoliceChase((CVehicle *)this,uVar27,CVar6), !bVar17)) {
          if (bVar19) {
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
            sVar1 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex;
            uVar22 = (int)sVar1 - 0x1cd;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
            if ((((uVar22 < 0x3e) && ((1L << ((ulong)uVar22 & 0x3f) & 0x3000000000000005U) != 0)) ||
                ((sVar1 == 0x245 || (sVar1 == 0x24a)))) &&
               (((gbLARiots == false &&
                 (uVar22 = rand(), (int)((float)(uVar22 & 0xffff) * 1.5258789e-05 * 7.0) == 0)) &&
                (bVar17 = CreateConvoy((CVehicle *)this,uVar27), bVar17)))) {
              SetUpDriverAndPassengersForVehicle((CVehicle *)this,uVar27,1,true,false,99);
            }
            else {
              SetUpDriverAndPassengersForVehicle((CVehicle *)this,uVar27,1,true,false,99);
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
              CVar41 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_info;
                    /* Begin: inline CVector GetForward(CPlaceable * this) */
              pCVar50 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat
              ;
              bVar8 = (this->super_CVehicle).AutoPilot.CruiseSpeed + 10;
              (this->super_CVehicle).AutoPilot.DrivingMode = '\x02';
              (this->super_CVehicle).super_CPhysical.super_CEntity.m_info =
                   (CEntityInfo)((byte)CVar41 & 7 | 0x18);
              (this->super_CVehicle).AutoPilot.CruiseSpeed = bVar8;
              if (pCVar50 == (CMatrix *)0x0) {
                    /* Begin: inline CVector GetForward(CSimpleTransform * this) */
                fVar59 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                         m_transform.m_heading;
                    /* Begin: inline float Sin(float f) */
                fVar56 = sinf(fVar59);
                fVar56 = -fVar56;
                    /* Begin: inline float Cos(float f) */
                fVar59 = cosf(fVar59);
                fVar57 = 0.0;
              }
              else {
                fVar56 = pCVar50->xy;
                fVar59 = pCVar50->yy;
                fVar57 = pCVar50->zy;
              }
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
              fVar66 = (float)bVar8;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
              (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x =
                   fVar56 * fVar66 * 0.02;
              (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y =
                   fVar59 * fVar66 * 0.02;
              (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z =
                   fVar57 * fVar66 * 0.02;
              bVar17 = CGameLogic::LaRiotsActiveHere();
              if (((CCheat::m_aCheatsActive[0x26] != '\0') || (bVar17)) &&
                 (pCVar39 = (this->super_CVehicle).pDriver, pCVar39 != (CPed *)0x0)) {
                puVar3 = &(pCVar39->m_nPedFlags).field_0x8;
                *(ulong *)puVar3 = *(ulong *)puVar3 | 0x80000000000;
              }
              (this->super_CVehicle).m_nVehicleFlags =
                   (CVehicleFlags)((ulong)(this->super_CVehicle).m_nVehicleFlags | 0x8000000000000);
            }
          }
          else if ((uVar27 == 0x18) || (uVar27 == 0xd)) {
            CCarAI::AddPoliceCarOccupants((CVehicle *)this,false);
          }
          else {
            bCarIsBeingCreated = true;
            SetUpDriverAndPassengersForVehicle((CVehicle *)this,uVar27,0,false,false,99);
            bCarIsBeingCreated = false;
          }
        }
        else {
          bVar17 = CGameLogic::LaRiotsActiveHere();
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
          iVar26 = rand();
          fVar56 = 240.0;
          if (!bVar17) {
            fVar56 = 600.0;
          }
                    /* Begin: inline float GetRandomNumberInRange(float min, float max) */
          TimeNextMadDriverChaseCreated = fVar56 + (float)iVar26 * 4.656613e-10 * fVar56;
        }
        if ((uVar27 == 0x18) || (uVar27 == 0xd)) {
          CVehicle::ChangeLawEnforcerState((CVehicle *)this,'\x01');
        }
        CStreaming::PossiblyStreamCarOutAfterCreation
                  ((int)(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex);
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline void IncreaseNumTimesUsed(CVehicleModelInfo * this) */
        cVar45 = 'x';
        cVar11 = *(char *)&CModelInfo::ms_modelInfoPtrs
                           [(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex][1].
                           m_lodDistance;
        if (cVar11 < 'w') {
          cVar45 = cVar11 + '\x01';
        }
        *(char *)&CModelInfo::ms_modelInfoPtrs
                  [(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex][1].
                  m_lodDistance = cVar45;
        return;
      }
    }
  }
LAB_004ac850:
  pp_Var38 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable;
LAB_004ad278:
  (*pp_Var38[1])(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4abcd4` | **SUBPIECE** | `(stack, 0xffffffffffffff5a, 2)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x4abcd4` | **PIECE** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff5a, 2), (stack, 0xffffffffffffff58, 2)` | Concatenate two values into a larger one |
| 2 | `0x4abcd4` | **COPY** | `(stack, 0xffffffffffffff58, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 3 | `0x4abcd8` | **SUBPIECE** | `(stack, 0xffffffffffffff56, 2)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x4abcd8` | **PIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff56, 2), (stack, 0xffffffffffffff54, 2)` | Concatenate two values into a larger one |
| 5 | `0x4abcd8` | **COPY** | `(stack, 0xffffffffffffff54, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 6 | `0x4abcdc` | **CALL** | `(unique, 0x10003771, 8)` | `(ram, 0x32dae0, 8), (register, 0x4000, 4)` | Direct function call |
| 7 | `0x4abcdc` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x4abcdc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4abcdc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4abcdc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4abcdc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4abcdc` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4abcdc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4abcdc` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4abcdc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4abcdc` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4abcdc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4abcdc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4abcdc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4abcdc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4abcdc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4abcdc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4abcdc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4abcdc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4abcdc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4abcdc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4abcdc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4abcdc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4abcdc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4abcdc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4abcdc` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4abcdc` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4abcdc` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4abcdc` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4abcdc` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4abcdc` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4abcdc` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4abcdc` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4abcdc` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4abcdc` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4abcdc` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4abcdc` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4abcdc` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4abcdc` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4abcdc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4abcdc` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4abcdc` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4abcdc` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4abcdc` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4abcdc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4abcdc` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4abcdc` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4abcdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4abcdc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4abcdc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4abcdc` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4abcdc` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4abcdc` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4abcdc` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4abcdc` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4abcdc` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4abcdc` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x10003771, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 63 | `0x4abce0` | **PTRSUB** | `(unique, 0x10003533, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4abce0` | **PTRSUB** | `(unique, 0x1000353b, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4abce0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10003533, 8)` | Load value from memory address |
| 66 | `0x4abce0` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000353b, 8)` | Load value from memory address |
| 67 | `0x4abce8` | **LOAD** | `(unique, 0x10000820, 12)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 68 | `0x4abcf0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 69 | `0x4abcf0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4abcf0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4abcf0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4abcf0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4abcf0` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4abcf0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4abcf0` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4abcf0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4abcf0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4abcf0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4abcf0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4abcf0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4abcf0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4abcf0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4abcf0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4abcf0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4abcf0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4abcf0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4abcf0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4abcf0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4abcf0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4abcf0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4abcf0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4abcf0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4abcf0` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4abcf0` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4abcf0` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4abcf0` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4abcf0` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4abcf0` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4abcf0` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4abcf0` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4abcf0` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4abcf0` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4abcf0` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4abcf0` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4abcf0` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4abcf0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4abcf0` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4abcf0` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4abcf0` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4abcf0` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4abcf0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4abcf0` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4abcf0` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4abcf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4abcf0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4abcf0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4abcf0` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4abcf0` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4abcf0` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4abcf0` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4abcf0` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4abcf0` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4abcf0` | **COPY** | `(unique, 0x10003667, 4)` | `(ram, 0x95ebf4, 4)` | Direct copy/assignment of a value |
| 124 | `0x4abcfc` | **PTRSUB** | `(unique, 0x10003543, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4abcfc` | **PTRSUB** | `(unique, 0x1000354b, 8)` | `(unique, 0x10003543, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4abcfc` | **PTRSUB** | `(unique, 0x10003553, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x4abcfc` | **PTRSUB** | `(unique, 0x1000355b, 8)` | `(unique, 0x10003553, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4abcfc` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000354b, 8)` | Load value from memory address |
| 129 | `0x4abcfc` | **LOAD** | `(register, 0x51c4, 4)` | `(const, 0x1b1, 4), (unique, 0x1000355b, 8)` | Load value from memory address |
| 130 | `0x4abd28` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xa76824, 4), (ram, 0xa76820, 4)` | Integer addition |
| 131 | `0x4abd44` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (ram, 0xa76828, 4)` | Integer addition |
| 132 | `0x4abd48` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (ram, 0xa76834, 4)` | Integer addition |
| 133 | `0x4abd4c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (ram, 0xa76838, 4)` | Integer addition |
| 134 | `0x4abd50` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f100, 8)` | Direct function call |
| 135 | `0x4abd50` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4abd50` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4abd50` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4abd50` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4abd50` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4abd50` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4abd50` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4abd50` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4abd50` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4abd50` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4abd50` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4abd50` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4abd50` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4abd50` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4abd50` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4abd50` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4abd50` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4abd50` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4abd50` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4abd50` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4abd50` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4abd50` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4abd50` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4abd50` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4abd50` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4abd50` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4abd50` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4abd50` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4abd50` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4abd50` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4abd50` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4abd50` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4abd50` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4abd50` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4abd50` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4abd50` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4abd50` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4abd50` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4abd50` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4abd50` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4abd50` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4abd50` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4abd50` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4abd50` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4abd50` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4abd50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4abd50` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4abd50` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4abd50` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4abd50` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4abd50` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4abd50` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4abd50` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4abd50` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4abd68` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10003667, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 190 | `0x4abd6c` | **CBRANCH** | `` | `(ram, 0x4abd70, 1), (unique, 0x10000725, 1)` | Conditional branch based on boolean condition |
| 191 | `0x4abd6c` | **BOOL_NEGATE** | `(unique, 0x10000725, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 192 | `0x4abd6c` | **COPY** | `(unique, 0x100036b9, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 193 | `0x4abd6c` | **COPY** | `(unique, 0x100036bd, 4)` | `(unique, 0x10003667, 4)` | Direct copy/assignment of a value |
| 194 | `0x4abd70` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x100036b9, 4), (unique, 0x100036bd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x4abd74` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x23d00, 4)` | P-code operation |
| 196 | `0x4abd78` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0x95ebf8, 4)` | P-code operation |
| 197 | `0x4abd7c` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 198 | `0x4abd80` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x325f90, 8)` | Direct function call |
| 199 | `0x4abd80` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4abd80` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4abd80` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4abd80` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4abd80` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4abd80` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4abd80` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4abd80` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4abd80` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4abd80` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4abd80` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4abd80` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4abd80` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4abd80` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4abd80` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4abd80` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4abd80` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x4abd80` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4abd80` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4abd80` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4abd80` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4abd80` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4abd80` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4abd80` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4abd80` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x4abd80` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x4abd80` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x4abd80` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x4abd80` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4abd80` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4abd80` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x4abd80` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4abd80` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4abd80` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x4abd80` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x4abd80` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4abd80` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4abd80` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4abd80` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4abd80` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x4abd80` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4abd80` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x4abd80` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4abd80` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4abd80` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4abd80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4abd80` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4abd80` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4abd80` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4abd80` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x4abd80` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x4abd80` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x4abd80` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4abd80` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4abd84` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 254 | `0x4abd8c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 255 | `0x4abd8c` | **CBRANCH** | `` | `(ram, 0x4ad280, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 256 | `0x4abd90` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x325f90, 8)` | Direct function call |
| 257 | `0x4abd90` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4abd90` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x4abd90` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x4abd90` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x4abd90` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x4abd90` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x4abd90` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4abd90` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4abd90` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4abd90` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x4abd90` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4abd90` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4abd90` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4abd90` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4abd90` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4abd90` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4abd90` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4abd90` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x4abd90` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x4abd90` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x4abd90` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4abd90` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x4abd90` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4abd90` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4abd90` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4abd90` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x4abd90` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x4abd90` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x4abd90` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4abd90` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x4abd90` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x4abd90` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x4abd90` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x4abd90` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x4abd90` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x4abd90` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x4abd90` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x4abd90` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4abd90` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4abd90` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4abd90` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4abd90` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4abd90` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4abd90` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4abd90` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4abd90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4abd90` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x4abd90` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x4abd90` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x4abd90` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x4abd90` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4abd90` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4abd90` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4abd90` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4abdc0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 312 | `0x4abdc4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(ram, 0xd90a40, 4), (ram, 0xd90a44, 4)` | Floating-point addition |
| 313 | `0x4abdc8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (ram, 0xd90a48, 4)` | Floating-point addition |
| 314 | `0x4abdd0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (ram, 0xd90a4c, 4)` | Floating-point addition |
| 315 | `0x4abdd4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 316 | `0x4abddc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 317 | `0x4abddc` | **CBRANCH** | `` | `(ram, 0x4ad280, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 318 | `0x4abde4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 319 | `0x4abde4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4abde4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4abde4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4abde4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4abde4` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4abde4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x4abde4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x4abde4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x4abde4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x4abde4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x4abde4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x4abde4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4abde4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x4abde4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x4abde4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x4abde4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x4abde4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x4abde4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x4abde4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x4abde4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x4abde4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x4abde4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x4abde4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x4abde4` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x4abde4` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x4abde4` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x4abde4` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x4abde4` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x4abde4` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x4abde4` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x4abde4` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x4abde4` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x4abde4` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x4abde4` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x4abde4` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x4abde4` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4abde4` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x4abde4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x4abde4` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4abde4` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x4abde4` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x4abde4` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x4abde4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x4abde4` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x4abde4` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x4abde4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x4abde4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x4abde4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4abde4` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x4abde4` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x4abde4` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x4abde4` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x4abde4` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x4abde4` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x4abde4` | **COPY** | `(unique, 0x1000366b, 4)` | `(ram, 0xa76824, 4)` | Direct copy/assignment of a value |
| 374 | `0x4abde8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 375 | `0x4abde8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x4abdf0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10003779, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 377 | `0x4abdf0` | **CBRANCH** | `` | `(ram, 0x4abe44, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 378 | `0x4abdf0` | **CAST** | `(unique, 0x10003779, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 379 | `0x4abdfc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 380 | `0x4abdfc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x4abdfc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x4abdfc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x4abdfc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x4abdfc` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x4abdfc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x4abdfc` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x4abdfc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x4abdfc` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x4abdfc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x4abdfc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x4abdfc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x4abdfc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x4abdfc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x4abdfc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x4abdfc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x4abdfc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x4abdfc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x4abdfc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x4abdfc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x4abdfc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x4abdfc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x4abdfc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x4abdfc` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x4abdfc` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x4abdfc` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x4abdfc` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x4abdfc` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x4abdfc` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x4abdfc` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x4abdfc` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x4abdfc` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x4abdfc` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x4abdfc` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x4abdfc` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x4abdfc` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x4abdfc` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x4abdfc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x4abdfc` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x4abdfc` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x4abdfc` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x4abdfc` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x4abdfc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x4abdfc` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x4abdfc` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x4abdfc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x4abdfc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x4abdfc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x4abdfc` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x4abdfc` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x4abdfc` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x4abdfc` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x4abdfc` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x4abdfc` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x4abe00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 435 | `0x4abe00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x4abe04` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 437 | `0x4abe08` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(unique, 0x1000377d, 4), (unique, 0x1000366b, 4)` | Signed integer less-than-or-equal (<=) |
| 438 | `0x4abe08` | **CBRANCH** | `` | `(ram, 0x4abe44, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 439 | `0x4abe08` | **CAST** | `(unique, 0x1000377d, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 440 | `0x4abe10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 441 | `0x4abe10` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x4abe10` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x4abe10` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x4abe10` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x4abe10` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x4abe10` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x4abe10` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x4abe10` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x4abe10` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x4abe10` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x4abe10` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x4abe10` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x4abe10` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x4abe10` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x4abe10` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x4abe10` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x4abe10` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x4abe10` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x4abe10` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x4abe10` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x4abe10` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x4abe10` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x4abe10` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x4abe10` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x4abe10` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x4abe10` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x4abe10` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x4abe10` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x4abe10` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x4abe10` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x4abe10` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x4abe10` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x4abe10` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x4abe10` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x4abe10` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x4abe10` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x4abe10` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x4abe10` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x4abe10` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x4abe10` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x4abe10` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x4abe10` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x4abe10` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x4abe10` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x4abe10` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x4abe10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x4abe10` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x4abe10` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x4abe10` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x4abe10` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x4abe10` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x4abe10` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x4abe10` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x4abe10` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x4abe14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 496 | `0x4abe14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x4abe1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 498 | `0x4abe1c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x4abe1c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x4abe1c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x4abe1c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x4abe1c` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x4abe1c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x4abe1c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x4abe1c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x4abe1c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x4abe1c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x4abe1c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x4abe1c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x4abe1c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x4abe1c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x4abe1c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x4abe1c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x4abe1c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x4abe1c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x4abe1c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x4abe1c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x4abe1c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x4abe1c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x4abe1c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x4abe1c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x4abe1c` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x4abe1c` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x4abe1c` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x4abe1c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x4abe1c` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x4abe1c` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x4abe1c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x4abe1c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x4abe1c` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x4abe1c` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x4abe1c` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x4abe1c` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x4abe1c` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x4abe1c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x4abe1c` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x4abe1c` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x4abe1c` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x4abe1c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x4abe1c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x4abe1c` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x4abe1c` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x4abe1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x4abe1c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x4abe1c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x4abe1c` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x4abe1c` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x4abe1c` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x4abe1c` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x4abe1c` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x4abe1c` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x4abe20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 553 | `0x4abe20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x4abe24` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than-or-equal (<=) |
| 555 | `0x4abe28` | **CBRANCH** | `` | `(ram, 0x4abe44, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 556 | `0x4abe38` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 557 | `0x4abe38` | **CBRANCH** | `` | `(ram, 0x4abe44, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 558 | `0x4abe3c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b1a0, 8)` | Direct function call |
| 559 | `0x4abe3c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x4abe3c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x4abe3c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x4abe3c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x4abe3c` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x4abe3c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x4abe3c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x4abe3c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x4abe3c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x4abe3c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x4abe3c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x4abe3c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x4abe3c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x4abe3c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x4abe3c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x4abe3c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x4abe3c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x4abe3c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x4abe3c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x4abe3c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x4abe3c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x4abe3c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x4abe3c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x4abe3c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x4abe3c` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x4abe3c` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x4abe3c` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x4abe3c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x4abe3c` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x4abe3c` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x4abe3c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x4abe3c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x4abe3c` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x4abe3c` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x4abe3c` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x4abe3c` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x4abe3c` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x4abe3c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x4abe3c` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x4abe3c` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x4abe3c` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x4abe3c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x4abe3c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x4abe3c` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x4abe3c` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x4abe3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x4abe3c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x4abe3c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x4abe3c` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x4abe3c` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x4abe3c` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x4abe3c` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x4abe3c` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x4abe3c` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x4abe40` | **CBRANCH** | `` | `(ram, 0x4abf54, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 614 | `0x4abe44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x4abe44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x4abe44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x4abe44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x4abe44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x4abe44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x4abe44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x4abe44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x4abe44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x4abe44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x4abe44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x4abe44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x4abe44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x4abe44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x4abe44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x4abe44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x4abe44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x4abe44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x4abe44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x4abe44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x4abe44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x4abe44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x4abe44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x4abe44` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x4abe44` | **MULTIEQUAL** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x4abe44` | **MULTIEQUAL** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (ram, 0x98630e, 2), (ram, 0x98630e, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x4abe44` | **MULTIEQUAL** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (ram, 0x9f432c, 1), (ram, 0x9f432c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x4abe44` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x4abe44` | **MULTIEQUAL** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x4abe44` | **MULTIEQUAL** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (ram, 0xa76828, 4), (ram, 0xa76828, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x4abe44` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x4abe44` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x4abe44` | **MULTIEQUAL** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (ram, 0xa76844, 4), (ram, 0xa76844, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x4abe44` | **MULTIEQUAL** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (ram, 0xa76848, 4), (ram, 0xa76848, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x4abe44` | **MULTIEQUAL** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (ram, 0xa76858, 1), (ram, 0xa76858, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x4abe44` | **MULTIEQUAL** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (ram, 0xa76906, 1), (ram, 0xa76906, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x4abe44` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x4abe44` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x4abe44` | **MULTIEQUAL** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (ram, 0xcba9b0, 4), (ram, 0xcba9b0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x4abe44` | **MULTIEQUAL** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (ram, 0xcba9b4, 4), (ram, 0xcba9b4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x4abe44` | **MULTIEQUAL** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x4abe44` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x4abe44` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x4abe44` | **MULTIEQUAL** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (ram, 0xcc24a8, 1), (ram, 0xcc24a8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x4abe44` | **MULTIEQUAL** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (ram, 0xcc24a9, 1), (ram, 0xcc24a9, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x4abe44` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x4abe44` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x4abe44` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x4abe44` | **MULTIEQUAL** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (ram, 0xd90a00, 4), (ram, 0xd90a00, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x4abe44` | **MULTIEQUAL** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (ram, 0xd90a10, 8), (ram, 0xd90a10, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x4abe44` | **MULTIEQUAL** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (ram, 0xd90a40, 4), (ram, 0xd90a40, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x4abe44` | **MULTIEQUAL** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (ram, 0xd90a44, 4), (ram, 0xd90a44, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x4abe44` | **MULTIEQUAL** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (ram, 0xd90a48, 4), (ram, 0xd90a48, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x4abe44` | **MULTIEQUAL** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x4abe44` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x4abe48` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x4addf8, 8), (unique, 0x10003789, 8)` | Direct function call |
| 670 | `0x4abe48` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x4abe48` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x4abe48` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x4abe48` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x4abe48` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x4abe48` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x4abe48` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x4abe48` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x4abe48` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x4abe48` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x4abe48` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x4abe48` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x4abe48` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x4abe48` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x4abe48` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x4abe48` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x4abe48` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x4abe48` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x4abe48` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x4abe48` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x4abe48` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x4abe48` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x4abe48` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x4abe48` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x4abe48` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x4abe48` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x4abe48` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x4abe48` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x4abe48` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x4abe48` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x4abe48` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x4abe48` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x4abe48` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x4abe48` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x4abe48` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x4abe48` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x4abe48` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x4abe48` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x4abe48` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x4abe48` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x4abe48` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x4abe48` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x4abe48` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x4abe48` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x4abe48` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x4abe48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x4abe48` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x4abe48` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x4abe48` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x4abe48` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x4abe48` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x4abe48` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x4abe48` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x4abe48` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x4abe48` | **COPY** | `(unique, 0x10003673, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 725 | `0x4abe48` | **CAST** | `(unique, 0x10003789, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 726 | `0x4abe50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 727 | `0x4abe54` | **CBRANCH** | `` | `(ram, 0x4ad280, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 728 | `0x4abe5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff50, 4), (const, 0x18, 4)` | Integer equality comparison (==) |
| 729 | `0x4abe60` | **CBRANCH** | `` | `(ram, 0x4abe6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 730 | `0x4abe64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| 731 | `0x4abe68` | **CBRANCH** | `` | `(ram, 0x4abe80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 732 | `0x4abe70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 733 | `0x4abe70` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x4abe70` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x4abe70` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x4abe70` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x4abe70` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x4abe70` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x4abe70` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x4abe70` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x4abe70` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x4abe70` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x4abe70` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x4abe70` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x4abe70` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x4abe70` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x4abe70` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x4abe70` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x4abe70` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x4abe70` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x4abe70` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x4abe70` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x4abe70` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x4abe70` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x4abe70` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x4abe70` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x4abe70` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x4abe70` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x4abe70` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x4abe70` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x4abe70` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x4abe70` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x4abe70` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x4abe70` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x4abe70` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x4abe70` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x4abe70` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x4abe70` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x4abe70` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x4abe70` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x4abe70` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x4abe70` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x4abe70` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x4abe70` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x4abe70` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x4abe70` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x4abe70` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x4abe70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x4abe70` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x4abe70` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x4abe70` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x4abe70` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x4abe70` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x4abe70` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x4abe70` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x4abe70` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x4abe74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 788 | `0x4abe74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x4abe7c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (unique, 0x10003791, 4)` | Signed integer less-than (<) |
| 790 | `0x4abe7c` | **CBRANCH** | `` | `(ram, 0x4ad280, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 791 | `0x4abe7c` | **CAST** | `(unique, 0x10003791, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 792 | `0x4abe80` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330c50, 8)` | Direct function call |
| 793 | `0x4abe80` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x4abe80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x4abe80` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x4abe80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x4abe80` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x4abe80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x4abe80` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x4abe80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x4abe80` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x4abe80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x4abe80` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x4abe80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x4abe80` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x4abe80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x4abe80` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x4abe80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x4abe80` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x4abe80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x4abe80` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x4abe80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x4abe80` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x4abe80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x4abe80` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x4abe80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x4abe80` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x4abe80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x4abe80` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x4abe80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x4abe80` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x4abe80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x4abe80` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x4abe80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x4abe80` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x4abe80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x4abe80` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x4abe80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x4abe80` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x4abe80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x4abe80` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x4abe80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x4abe80` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x4abe80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x4abe80` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x4abe80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x4abe80` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x4abe80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x4abe80` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x4abe80` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x4abe80` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x4abe80` | **MULTIEQUAL** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 843 | `0x4abe80` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x4abe80` | **MULTIEQUAL** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (ram, 0x98630e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x4abe80` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x4abe80` | **MULTIEQUAL** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (ram, 0x9f432c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x4abe80` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x4abe80` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x4abe80` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x4abe80` | **MULTIEQUAL** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (ram, 0xa76824, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x4abe80` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x4abe80` | **MULTIEQUAL** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (ram, 0xa76828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x4abe80` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x4abe80` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x4abe80` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x4abe80` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x4abe80` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x4abe80` | **MULTIEQUAL** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (ram, 0xa76844, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x4abe80` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x4abe80` | **MULTIEQUAL** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (ram, 0xa76848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x4abe80` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x4abe80` | **MULTIEQUAL** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (ram, 0xa76858, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x4abe80` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x4abe80` | **MULTIEQUAL** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (ram, 0xa76906, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x4abe80` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x4abe80` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x4abe80` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x4abe80` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x4abe80` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x4abe80` | **MULTIEQUAL** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (ram, 0xcba9b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x4abe80` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x4abe80` | **MULTIEQUAL** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (ram, 0xcba9b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x4abe80` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x4abe80` | **MULTIEQUAL** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x4abe80` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x4abe80` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x4abe80` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x4abe80` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x4abe80` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x4abe80` | **MULTIEQUAL** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (ram, 0xcc24a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x4abe80` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x4abe80` | **MULTIEQUAL** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (ram, 0xcc24a9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x4abe80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x4abe80` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x4abe80` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x4abe80` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x4abe80` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x4abe80` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x4abe80` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x4abe80` | **MULTIEQUAL** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (ram, 0xd90a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x4abe80` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x4abe80` | **MULTIEQUAL** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (ram, 0xd90a10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x4abe80` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x4abe80` | **MULTIEQUAL** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (ram, 0xd90a40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x4abe80` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x4abe80` | **MULTIEQUAL** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (ram, 0xd90a44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x4abe80` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x4abe80` | **MULTIEQUAL** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (ram, 0xd90a48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x4abe80` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x4abe80` | **MULTIEQUAL** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x4abe84` | **CBRANCH** | `` | `(ram, 0x4abebc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 902 | `0x4abe88` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10003673, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x4abe88` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x4abe88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x4abe88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x4abe88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x4abe88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x4abe88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x4abe88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x4abe88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x4abe88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x4abe88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x4abe88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x4abe88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x4abe88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x4abe88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x4abe88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x4abe88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x4abe88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x4abe88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x4abe88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x4abe88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x4abe88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x4abe88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x4abe88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x4abe88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x4abe88` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x4abe88` | **MULTIEQUAL** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x4abe88` | **MULTIEQUAL** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (ram, 0x98630e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x4abe88` | **MULTIEQUAL** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (ram, 0x9f432c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x4abe88` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x4abe88` | **MULTIEQUAL** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (ram, 0xa76824, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x4abe88` | **MULTIEQUAL** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (ram, 0xa76828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x4abe88` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x4abe88` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x4abe88` | **MULTIEQUAL** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (ram, 0xa76844, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x4abe88` | **MULTIEQUAL** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (ram, 0xa76848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x4abe88` | **MULTIEQUAL** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (ram, 0xa76858, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x4abe88` | **MULTIEQUAL** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (ram, 0xa76906, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x4abe88` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x4abe88` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x4abe88` | **MULTIEQUAL** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (ram, 0xcba9b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x4abe88` | **MULTIEQUAL** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (ram, 0xcba9b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x4abe88` | **MULTIEQUAL** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x4abe88` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x4abe88` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x4abe88` | **MULTIEQUAL** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (ram, 0xcc24a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x4abe88` | **MULTIEQUAL** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (ram, 0xcc24a9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x4abe88` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x4abe88` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x4abe88` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x4abe88` | **MULTIEQUAL** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (ram, 0xd90a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x4abe88` | **MULTIEQUAL** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (ram, 0xd90a10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x4abe88` | **MULTIEQUAL** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (ram, 0xd90a40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x4abe88` | **MULTIEQUAL** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (ram, 0xd90a44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x4abe88` | **MULTIEQUAL** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (ram, 0xd90a48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x4abe88` | **MULTIEQUAL** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x4abe94` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc24a9, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 959 | `0x4abe94` | **CBRANCH** | `` | `(ram, 0x4abebc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 960 | `0x4abe98` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 961 | `0x4abe98` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x4abe98` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x4abe98` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x4abe98` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x4abe98` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x4abe98` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x4abe98` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x4abe98` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x4abe98` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x4abe98` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x4abe98` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x4abe98` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x4abe98` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x4abe98` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x4abe98` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x4abe98` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x4abe98` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x4abe98` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x4abe98` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x4abe98` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x4abe98` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x4abe98` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x4abe98` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x4abe98` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x4abe98` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x4abe98` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x4abe98` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x4abe98` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x4abe98` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x4abe98` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x4abe98` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x4abe98` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x4abe98` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x4abe98` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x4abe98` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x4abe98` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x4abe98` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x4abe98` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x4abe98` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x4abe98` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x4abe98` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x4abe98` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x4abe98` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x4abe98` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x4abe98` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x4abe98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x4abe98` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x4abe98` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x4abe98` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x4abe98` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x4abe98` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x4abe98` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x4abe98` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x4abe98` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x4abe9c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x7f, 4)` | Bitwise AND |
| 1016 | `0x4abea4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (const, 0x37, 4)` | Unsigned integer less-than (<) |
| 1017 | `0x4abea4` | **CBRANCH** | `` | `(ram, 0x4abebc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1018 | `0x4abeac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x4adcd8, 8), (const, 0x0, 4)` | Direct function call |
| 1019 | `0x4abeac` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x4abeac` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x4abeac` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x4abeac` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x4abeac` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x4abeac` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x4abeac` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x4abeac` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x4abeac` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x4abeac` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x4abeac` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x4abeac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x4abeac` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x4abeac` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x4abeac` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x4abeac` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x4abeac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x4abeac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x4abeac` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x4abeac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x4abeac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x4abeac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x4abeac` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x4abeac` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x4abeac` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x4abeac` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x4abeac` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x4abeac` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x4abeac` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x4abeac` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x4abeac` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x4abeac` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x4abeac` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x4abeac` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x4abeac` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x4abeac` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x4abeac` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x4abeac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x4abeac` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x4abeac` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x4abeac` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x4abeac` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x4abeac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x4abeac` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x4abeac` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x4abeac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x4abeac` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x4abeac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x4abeac` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x4abeac` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x4abeac` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x4abeac` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x4abeac` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x4abeac` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x4abeb4` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| 1074 | `0x4abeb8` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| 1075 | `0x4abebc` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10003673, 4), (register, 0x40c8, 4), (register, 0x40c8, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x4abebc` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x4000, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x4abebc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x4abebc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x4abebc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x4abebc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x4abebc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x4abebc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x4abebc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x4abebc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1085 | `0x4abebc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1086 | `0x4abebc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x4abebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x4abebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x4abebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1090 | `0x4abebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1091 | `0x4abebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x4abebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x4abebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x4abebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x4abebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x4abebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x4abebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x4abebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x4abebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x4abebc` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x4abebc` | **MULTIEQUAL** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x4abebc` | **MULTIEQUAL** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (ram, 0x98630e, 2), (ram, 0x98630e, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x4abebc` | **MULTIEQUAL** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (ram, 0x9f432c, 1), (ram, 0x9f432c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x4abebc` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x4abebc` | **MULTIEQUAL** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x4abebc` | **MULTIEQUAL** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (ram, 0xa76828, 4), (ram, 0xa76828, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x4abebc` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x4abebc` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x4abebc` | **MULTIEQUAL** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (ram, 0xa76844, 4), (ram, 0xa76844, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1110 | `0x4abebc` | **MULTIEQUAL** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (ram, 0xa76848, 4), (ram, 0xa76848, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x4abebc` | **MULTIEQUAL** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (ram, 0xa76858, 1), (ram, 0xa76858, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1112 | `0x4abebc` | **MULTIEQUAL** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (ram, 0xa76906, 1), (ram, 0xa76906, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x4abebc` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1114 | `0x4abebc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1115 | `0x4abebc` | **MULTIEQUAL** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (ram, 0xcba9b0, 4), (ram, 0xcba9b0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1116 | `0x4abebc` | **MULTIEQUAL** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (ram, 0xcba9b4, 4), (ram, 0xcba9b4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1117 | `0x4abebc` | **MULTIEQUAL** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1118 | `0x4abebc` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x4abebc` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x4abebc` | **MULTIEQUAL** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (ram, 0xcc24a8, 1), (ram, 0xcc24a8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1121 | `0x4abebc` | **MULTIEQUAL** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (ram, 0xcc24a9, 1), (ram, 0xcc24a9, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1122 | `0x4abebc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1123 | `0x4abebc` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x4abebc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x4abebc` | **MULTIEQUAL** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (ram, 0xd90a00, 4), (ram, 0xd90a00, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x4abebc` | **MULTIEQUAL** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (ram, 0xd90a10, 8), (ram, 0xd90a10, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x4abebc` | **MULTIEQUAL** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (ram, 0xd90a40, 4), (ram, 0xd90a40, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x4abebc` | **MULTIEQUAL** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (ram, 0xd90a44, 4), (ram, 0xd90a44, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x4abebc` | **MULTIEQUAL** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (ram, 0xd90a48, 4), (ram, 0xd90a48, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x4abebc` | **MULTIEQUAL** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x4abed4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf666666, 4), (ram, 0xcbb258, 4)` | Floating-point less-than-or-equal |
| 1132 | `0x4abed8` | **CBRANCH** | `` | `(ram, 0x4abef8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1133 | `0x4abedc` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x3f34fdf4, 4)` | Direct copy/assignment of a value |
| 1134 | `0x4abee4` | **COPY** | `(register, 0x5180, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 1135 | `0x4abee8` | **COPY** | `(unique, 0x1000083f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1136 | `0x4abeec` | **COPY** | `(register, 0x4098, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1137 | `0x4abef4` | **BRANCH** | `` | `(ram, 0x4ac060, 1)` | Unconditional jump to target address |
| 1138 | `0x4abef4` | **COPY** | `(unique, 0x100036c1, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 1139 | `0x4abef4` | **COPY** | `(unique, 0x100036d1, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 1140 | `0x4abf00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1141 | `0x4abf00` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x4abf00` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x4abf00` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x4abf00` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x4abf00` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x4abf00` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x4abf00` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x4abf00` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x4abf00` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x4abf00` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x4abf00` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x4abf00` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x4abf00` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x4abf00` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x4abf00` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x4abf00` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x4abf00` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x4abf00` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x4abf00` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x4abf00` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x4abf00` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x4abf00` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x4abf00` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x4abf00` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x4abf00` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x4abf00` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x4abf00` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x4abf00` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x4abf00` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x4abf00` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x4abf00` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x4abf00` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x4abf00` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x4abf00` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x4abf00` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x4abf00` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x4abf00` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x4abf00` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x4abf00` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x4abf00` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x4abf00` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x4abf00` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x4abf00` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x4abf00` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x4abf00` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x4abf00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x4abf00` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x4abf00` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x4abf00` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x4abf00` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x4abf00` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x4abf00` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x4abf00` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x4abf00` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x1a61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x4abf04` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1196 | `0x4abf04` | **CBRANCH** | `` | `(ram, 0x4abfcc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1197 | `0x4abf08` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10002c84, 8)` | Load value from memory address |
| 1198 | `0x4abf08` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1199 | `0x4abf08` | **PTRSUB** | `(unique, 0x10000ac1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1200 | `0x4abf08` | **PTRSUB** | `(unique, 0x10000ad1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1201 | `0x4abf08` | **PTRSUB** | `(unique, 0x10000ad9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1202 | `0x4abf08` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000ac1, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1203 | `0x4abf08` | **PTRSUB** | `(unique, 0x10000af1, 8)` | `(unique, 0x10000ad9, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1204 | `0x4abf08` | **PTRSUB** | `(unique, 0x10000b01, 8)` | `(unique, 0x10000af1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1205 | `0x4abf08` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000b01, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1206 | `0x4abf08` | **PTRSUB** | `(unique, 0x10002c84, 8)` | `(unique, 0x10000ad1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1207 | `0x4abf14` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1208 | `0x4abf18` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1209 | `0x4abf18` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1210 | `0x4abf1c` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 1211 | `0x4abf24` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x3ecccccd, 4)` | Floating-point less-than-or-equal |
| 1212 | `0x4abf24` | **CBRANCH** | `` | `(ram, 0x4abf88, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1213 | `0x4abf3c` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc590, 4), (const, 0x3, 4)` | Bitwise AND |
| 1214 | `0x4abf40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 1215 | `0x4abf44` | **CBRANCH** | `` | `(ram, 0x4abfbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1216 | `0x4abf48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1217 | `0x4abf4c` | **CBRANCH** | `` | `(ram, 0x4abff0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1218 | `0x4abf58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1219 | `0x4abf58` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x4abf58` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x4abf58` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x4abf58` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x4abf58` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x4abf58` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x4abf58` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x4abf58` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x4abf58` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x4abf58` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x4abf58` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x4abf58` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x4abf58` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x4abf58` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x4abf58` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x4abf58` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x4abf58` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x4abf58` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x4abf58` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x4abf58` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x4abf58` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x4abf58` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x4abf58` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x4abf58` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x4abf58` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x4abf58` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x4abf58` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x4abf58` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x4abf58` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x4abf58` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x4abf58` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x4abf58` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x4abf58` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x4abf58` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x4abf58` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x4abf58` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x4abf58` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x4abf58` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x4abf58` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x4abf58` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x4abf58` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x4abf58` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x4abf58` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x4abf58` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x4abf58` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x4abf58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x4abf58` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x4abf58` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x4abf58` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x4abf58` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x4abf58` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x4abf58` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x4abf58` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x4abf58` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x1b35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x4abf5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1274 | `0x4abf5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1275 | `0x4abf64` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x10003781, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 1276 | `0x4abf64` | **CBRANCH** | `` | `(ram, 0x4abffc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1277 | `0x4abf64` | **CAST** | `(unique, 0x10003781, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1278 | `0x4abf68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1279 | `0x4abf68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1280 | `0x4abf68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1281 | `0x4abf68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1282 | `0x4abf68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1283 | `0x4abf68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x4abf68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x4abf68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1286 | `0x4abf68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1287 | `0x4abf68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1288 | `0x4abf68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1289 | `0x4abf68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1290 | `0x4abf68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1291 | `0x4abf68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x4abf68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x4abf68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x4abf68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x4abf68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1296 | `0x4abf68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1297 | `0x4abf68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1298 | `0x4abf68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1299 | `0x4abf68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1300 | `0x4abf68` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1301 | `0x4abf68` | **MULTIEQUAL** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1302 | `0x4abf68` | **MULTIEQUAL** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (ram, 0x98630e, 2), (ram, 0x98630e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1303 | `0x4abf68` | **MULTIEQUAL** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (ram, 0x9f432c, 1), (ram, 0x9f432c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1304 | `0x4abf68` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1305 | `0x4abf68` | **MULTIEQUAL** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa76824, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1306 | `0x4abf68` | **MULTIEQUAL** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (ram, 0xa76828, 4), (ram, 0xa76828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1307 | `0x4abf68` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1308 | `0x4abf68` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1309 | `0x4abf68` | **MULTIEQUAL** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (ram, 0xa76844, 4), (ram, 0xa76844, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1310 | `0x4abf68` | **MULTIEQUAL** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (ram, 0xa76848, 4), (ram, 0xa76848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1311 | `0x4abf68` | **MULTIEQUAL** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (ram, 0xa76858, 1), (ram, 0xa76858, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1312 | `0x4abf68` | **MULTIEQUAL** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (ram, 0xa76906, 1), (ram, 0xa76906, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1313 | `0x4abf68` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1314 | `0x4abf68` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x4abf68` | **MULTIEQUAL** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (ram, 0xcba9b0, 4), (ram, 0xcba9b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1316 | `0x4abf68` | **MULTIEQUAL** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (ram, 0xcba9b4, 4), (ram, 0xcba9b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x4abf68` | **MULTIEQUAL** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x4abf68` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1319 | `0x4abf68` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1320 | `0x4abf68` | **MULTIEQUAL** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (ram, 0xcc24a8, 1), (ram, 0xcc24a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x4abf68` | **MULTIEQUAL** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (ram, 0xcc24a9, 1), (ram, 0xcc24a9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x4abf68` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x4abf68` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1324 | `0x4abf68` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1325 | `0x4abf68` | **MULTIEQUAL** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (ram, 0xd90a00, 4), (ram, 0xd90a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1326 | `0x4abf68` | **MULTIEQUAL** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (ram, 0xd90a10, 8), (ram, 0xd90a10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1327 | `0x4abf68` | **MULTIEQUAL** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (ram, 0xd90a40, 4), (ram, 0xd90a40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1328 | `0x4abf68` | **MULTIEQUAL** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (ram, 0xd90a44, 4), (ram, 0xd90a44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1329 | `0x4abf68` | **MULTIEQUAL** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (ram, 0xd90a48, 4), (ram, 0xd90a48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1330 | `0x4abf68` | **MULTIEQUAL** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1331 | `0x4abf6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x4adcd8, 8), (const, 0x0, 4)` | Direct function call |
| 1332 | `0x4abf6c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x4abf6c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x4abf6c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x4abf6c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x4abf6c` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x4abf6c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x4abf6c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x4abf6c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x4abf6c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x4abf6c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x4abf6c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x4abf6c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x4abf6c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x4abf6c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x4abf6c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x4abf6c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x4abf6c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x4abf6c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x4abf6c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x4abf6c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x4abf6c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x4abf6c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x4abf6c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x4abf6c` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x4abf6c` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x4abf6c` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x4abf6c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x4abf6c` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x4abf6c` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x4abf6c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x4abf6c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x4abf6c` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x4abf6c` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x4abf6c` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x4abf6c` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x4abf6c` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x4abf6c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x4abf6c` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x4abf6c` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x4abf6c` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x4abf6c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x4abf6c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x4abf6c` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x4abf6c` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x4abf6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x4abf6c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x4abf6c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x4abf6c` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x4abf6c` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x4abf6c` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x4abf6c` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x4abf6c` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x4abf6c` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x1b49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x4abf70` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| 1386 | `0x4abf78` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| 1387 | `0x4abf7c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330c50, 8)` | Direct function call |
| 1388 | `0x4abf7c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x4abf7c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x4abf7c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x4abf7c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x4abf7c` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x4abf7c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x4abf7c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x4abf7c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x4abf7c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x4abf7c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x4abf7c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x4abf7c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x4abf7c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x4abf7c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x4abf7c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x4abf7c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x4abf7c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x4abf7c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x4abf7c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x4abf7c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x4abf7c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x4abf7c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x4abf7c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x4abf7c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x4abf7c` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x4abf7c` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x4abf7c` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x4abf7c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x4abf7c` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x4abf7c` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x4abf7c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x4abf7c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x4abf7c` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x4abf7c` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x4abf7c` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x4abf7c` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x4abf7c` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x4abf7c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x4abf7c` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x4abf7c` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x4abf7c` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x4abf7c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x4abf7c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x4abf7c` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x4abf7c` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x4abf7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x4abf7c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x4abf7c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x4abf7c` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x4abf7c` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x4abf7c` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x4abf7c` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x4abf7c` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x4abf7c` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x1b50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x4abf80` | **CBRANCH** | `` | `(ram, 0x4abe88, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1443 | `0x4abf94` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| 1444 | `0x4abf94` | **CBRANCH** | `` | `(ram, 0x4abfcc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1445 | `0x4abfac` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc590, 4), (const, 0x3, 4)` | Bitwise AND |
| 1446 | `0x4abfb0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1447 | `0x4abfb0` | **CBRANCH** | `` | `(ram, 0x4abff0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1448 | `0x4abfb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1449 | `0x4abfb8` | **CBRANCH** | `` | `(ram, 0x4ac054, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1450 | `0x4abfbc` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x3f34fdf4, 4)` | Direct copy/assignment of a value |
| 1451 | `0x4abfbc` | **FLOAT_DIV** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 1452 | `0x4abfbc` | **FLOAT_DIV** | `(register, 0x5160, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 1453 | `0x4abfc0` | **COPY** | `(unique, 0x1000083d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1454 | `0x4abfc4` | **COPY** | `(register, 0x4098, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1455 | `0x4abfc8` | **BRANCH** | `` | `(ram, 0x4ac060, 1)` | Unconditional jump to target address |
| 1456 | `0x4abfc8` | **COPY** | `(unique, 0x100036c9, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 1457 | `0x4abfc8` | **COPY** | `(unique, 0x100036d9, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 1458 | `0x4abfcc` | **COPY** | `(unique, 0x1000083c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1459 | `0x4abfdc` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x3f34fdf4, 4)` | Direct copy/assignment of a value |
| 1460 | `0x4abfe4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000845, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1461 | `0x4abfe4` | **INT_AND** | `(unique, 0x10000845, 4)` | `(ram, 0xcdc590, 4), (const, 0x1, 4)` | Bitwise AND |
| 1462 | `0x4abfec` | **BRANCH** | `` | `(ram, 0x4ac060, 1)` | Unconditional jump to target address |
| 1463 | `0x4abfec` | **COPY** | `(unique, 0x100036cd, 4)` | `(ram, 0xcba9b4, 4)` | Direct copy/assignment of a value |
| 1464 | `0x4abfec` | **COPY** | `(unique, 0x100036dd, 4)` | `(ram, 0xcba9b0, 4)` | Direct copy/assignment of a value |
| 1465 | `0x4abff4` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x3f59999a, 4)` | Direct copy/assignment of a value |
| 1466 | `0x4abff8` | **BRANCH** | `` | `(ram, 0x4ac058, 1)` | Unconditional jump to target address |
| 1467 | `0x4ac000` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1468 | `0x4ac000` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x4ac000` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x4ac000` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x4ac000` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x4ac000` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x4ac000` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x4ac000` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x4ac000` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x4ac000` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x4ac000` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x4ac000` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x4ac000` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x4ac000` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x4ac000` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x4ac000` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x4ac000` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x4ac000` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x4ac000` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x4ac000` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x4ac000` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x4ac000` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x4ac000` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x4ac000` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x4ac000` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x4ac000` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x4ac000` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x4ac000` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x4ac000` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x4ac000` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x4ac000` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x4ac000` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x4ac000` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x4ac000` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x4ac000` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x4ac000` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x4ac000` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x4ac000` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x4ac000` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x4ac000` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x4ac000` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x4ac000` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x4ac000` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x4ac000` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x4ac000` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x4ac000` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x4ac000` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x4ac000` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x4ac000` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x4ac000` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x4ac000` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x4ac000` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x4ac000` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x4ac000` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x4ac000` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x1b59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x4ac00c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1523 | `0x4ac00c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1524 | `0x4ac028` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(unique, 0x10003785, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 1525 | `0x4ac028` | **CAST** | `(unique, 0x10003785, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1526 | `0x4ac02c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xa76844, 4), (const, 0x1388, 4)` | Integer addition |
| 1527 | `0x4ac034` | **INT_LESSEQUAL** | `(unique, 0x4f00, 1)` | `(ram, 0xcdc558, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 1528 | `0x4ac03c` | **CBRANCH** | `` | `(ram, 0x4abf68, 1), (unique, 0x1000073b, 1)` | Conditional branch based on boolean condition |
| 1529 | `0x4ac03c` | **BOOL_OR** | `(unique, 0x1000073b, 1)` | `(unique, 0x5a00, 1), (unique, 0x4f00, 1)` | Boolean OR |
| 1530 | `0x4ac044` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xa76844, 4), (const, 0x1f40, 4)` | Integer addition |
| 1531 | `0x4ac04c` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(ram, 0xcdc558, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 1532 | `0x4ac04c` | **CBRANCH** | `` | `(ram, 0x4abe44, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 1533 | `0x4ac054` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x3f34fdf4, 4)` | Direct copy/assignment of a value |
| 1534 | `0x4ac054` | **FLOAT_DIV** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 1535 | `0x4ac054` | **FLOAT_DIV** | `(register, 0x5160, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 1536 | `0x4ac058` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1537 | `0x4ac058` | **COPY** | `(unique, 0x1000083e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1538 | `0x4ac05c` | **COPY** | `(register, 0x4098, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1539 | `0x4ac05c` | **COPY** | `(unique, 0x100036c5, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 1540 | `0x4ac05c` | **COPY** | `(unique, 0x100036d5, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 1541 | `0x4ac060` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x100036c1, 4), (unique, 0x100036c5, 4), (unique, 0x100036c9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1542 | `0x4ac060` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x100036d1, 4), (unique, 0x100036d5, 4), (unique, 0x100036d9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1543 | `0x4ac060` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1544 | `0x4ac060` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1545 | `0x4ac060` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1546 | `0x4ac060` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1547 | `0x4ac060` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1548 | `0x4ac060` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1549 | `0x4ac060` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1550 | `0x4ac060` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1551 | `0x4ac060` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1552 | `0x4ac060` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1553 | `0x4ac060` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1554 | `0x4ac060` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1555 | `0x4ac060` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1556 | `0x4ac060` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1557 | `0x4ac060` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1558 | `0x4ac060` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1559 | `0x4ac060` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1560 | `0x4ac060` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1561 | `0x4ac060` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1562 | `0x4ac060` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1563 | `0x4ac060` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1564 | `0x4ac060` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1565 | `0x4ac060` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1566 | `0x4ac060` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1567 | `0x4ac060` | **MULTIEQUAL** | `(register, 0x4098, 1)` | `(register, 0x4098, 1), (register, 0x4098, 1), (register, 0x4098, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1568 | `0x4ac060` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1569 | `0x4ac060` | **MULTIEQUAL** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1570 | `0x4ac060` | **MULTIEQUAL** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (ram, 0x98630e, 2), (ram, 0x98630e, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1571 | `0x4ac060` | **MULTIEQUAL** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (ram, 0x9f432c, 1), (ram, 0x9f432c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1572 | `0x4ac060` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1573 | `0x4ac060` | **MULTIEQUAL** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1574 | `0x4ac060` | **MULTIEQUAL** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (ram, 0xa76828, 4), (ram, 0xa76828, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1575 | `0x4ac060` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1576 | `0x4ac060` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1577 | `0x4ac060` | **MULTIEQUAL** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (ram, 0xa76844, 4), (ram, 0xa76844, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1578 | `0x4ac060` | **MULTIEQUAL** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (ram, 0xa76848, 4), (ram, 0xa76848, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1579 | `0x4ac060` | **MULTIEQUAL** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (ram, 0xa76858, 1), (ram, 0xa76858, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1580 | `0x4ac060` | **MULTIEQUAL** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (ram, 0xa76906, 1), (ram, 0xa76906, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1581 | `0x4ac060` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1582 | `0x4ac060` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1583 | `0x4ac060` | **MULTIEQUAL** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (ram, 0xcba9b0, 4), (ram, 0xcba9b0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1584 | `0x4ac060` | **MULTIEQUAL** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (ram, 0xcba9b4, 4), (ram, 0xcba9b4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1585 | `0x4ac060` | **MULTIEQUAL** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1586 | `0x4ac060` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1587 | `0x4ac060` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1588 | `0x4ac060` | **MULTIEQUAL** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (ram, 0xcc24a8, 1), (ram, 0xcc24a8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1589 | `0x4ac060` | **MULTIEQUAL** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (ram, 0xcc24a9, 1), (ram, 0xcc24a9, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1590 | `0x4ac060` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1591 | `0x4ac060` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1592 | `0x4ac060` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1593 | `0x4ac060` | **MULTIEQUAL** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (ram, 0xd90a00, 4), (ram, 0xd90a00, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1594 | `0x4ac060` | **MULTIEQUAL** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (ram, 0xd90a10, 8), (ram, 0xd90a10, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1595 | `0x4ac060` | **MULTIEQUAL** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (ram, 0xd90a40, 4), (ram, 0xd90a40, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1596 | `0x4ac060` | **MULTIEQUAL** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (ram, 0xd90a44, 4), (ram, 0xd90a44, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1597 | `0x4ac060` | **MULTIEQUAL** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (ram, 0xd90a48, 4), (ram, 0xd90a48, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1598 | `0x4ac060` | **MULTIEQUAL** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1599 | `0x4ac060` | **MULTIEQUAL** | `(unique, 0x10000839, 1)` | `(unique, 0x1000083f, 1), (unique, 0x1000083e, 1), (unique, 0x1000083d...` | SSA phi-node: merge values from multiple control-flow paths |
| 1600 | `0x4ac06c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| 1601 | `0x4ac070` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(ram, 0xcba9c8, 4), (const, 0x43200000, 4)` | Floating-point multiplication |
| 1602 | `0x4ac074` | **CBRANCH** | `` | `(ram, 0x4ac090, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1603 | `0x4ac07c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1604 | `0x4ac07c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x4ac07c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x4ac07c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x4ac07c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x4ac07c` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x4ac07c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x4ac07c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x4ac07c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x4ac07c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x4ac07c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x4ac07c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x4ac07c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x4ac07c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x4ac07c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x4ac07c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x4ac07c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x4ac07c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x4ac07c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x4ac07c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x4ac07c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x4ac07c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x4ac07c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x4ac07c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x4ac07c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x4ac07c` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x4ac07c` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x4ac07c` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x4ac07c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x4ac07c` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x4ac07c` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x4ac07c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x4ac07c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x4ac07c` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x4ac07c` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x4ac07c` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x4ac07c` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x4ac07c` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x4ac07c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x4ac07c` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x4ac07c` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x4ac07c` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x4ac07c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x4ac07c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x4ac07c` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x4ac07c` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x4ac07c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x4ac07c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x4ac07c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x4ac07c` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x4ac07c` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x4ac07c` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x4ac07c` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x4ac07c` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x4ac07c` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x4ac080` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1659 | `0x4ac080` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1660 | `0x4ac088` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(const, 0x0, 4), (unique, 0x10003795, 4)` | Signed integer less-than (<) |
| 1661 | `0x4ac088` | **CAST** | `(unique, 0x10003795, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1662 | `0x4ac08c` | **BRANCH** | `` | `(ram, 0x4ac094, 1)` | Unconditional jump to target address |
| 1663 | `0x4ac090` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1664 | `0x4ac094` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x5a00, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1665 | `0x4ac094` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1666 | `0x4ac094` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1667 | `0x4ac094` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1668 | `0x4ac094` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1669 | `0x4ac094` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1670 | `0x4ac094` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1671 | `0x4ac094` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1672 | `0x4ac094` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1673 | `0x4ac094` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1674 | `0x4ac094` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1675 | `0x4ac094` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1676 | `0x4ac094` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1677 | `0x4ac094` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1678 | `0x4ac094` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1679 | `0x4ac094` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1680 | `0x4ac094` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1681 | `0x4ac094` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1682 | `0x4ac094` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1683 | `0x4ac094` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1684 | `0x4ac094` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1685 | `0x4ac094` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1686 | `0x4ac094` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1687 | `0x4ac094` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1688 | `0x4ac094` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1689 | `0x4ac094` | **MULTIEQUAL** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1690 | `0x4ac094` | **MULTIEQUAL** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (ram, 0x98630e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1691 | `0x4ac094` | **MULTIEQUAL** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (ram, 0x9f432c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1692 | `0x4ac094` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1693 | `0x4ac094` | **MULTIEQUAL** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (ram, 0xa76824, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1694 | `0x4ac094` | **MULTIEQUAL** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (ram, 0xa76828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1695 | `0x4ac094` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1696 | `0x4ac094` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1697 | `0x4ac094` | **MULTIEQUAL** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (ram, 0xa76844, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1698 | `0x4ac094` | **MULTIEQUAL** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (ram, 0xa76848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1699 | `0x4ac094` | **MULTIEQUAL** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (ram, 0xa76858, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1700 | `0x4ac094` | **MULTIEQUAL** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (ram, 0xa76906, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1701 | `0x4ac094` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1702 | `0x4ac094` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1703 | `0x4ac094` | **MULTIEQUAL** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (ram, 0xcba9b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1704 | `0x4ac094` | **MULTIEQUAL** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (ram, 0xcba9b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1705 | `0x4ac094` | **MULTIEQUAL** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1706 | `0x4ac094` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1707 | `0x4ac094` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1708 | `0x4ac094` | **MULTIEQUAL** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (ram, 0xcc24a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1709 | `0x4ac094` | **MULTIEQUAL** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (ram, 0xcc24a9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1710 | `0x4ac094` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1711 | `0x4ac094` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1712 | `0x4ac094` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1713 | `0x4ac094` | **MULTIEQUAL** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (ram, 0xd90a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1714 | `0x4ac094` | **MULTIEQUAL** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (ram, 0xd90a10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1715 | `0x4ac094` | **MULTIEQUAL** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (ram, 0xd90a40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1716 | `0x4ac094` | **MULTIEQUAL** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (ram, 0xd90a44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1717 | `0x4ac094` | **MULTIEQUAL** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (ram, 0xd90a48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1718 | `0x4ac094` | **MULTIEQUAL** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1719 | `0x4ac098` | **INT_XOR** | `(unique, 0x3f800, 1)` | `(register, 0x4040, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| 1720 | `0x4ac0a8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1721 | `0x4ac0ac` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 1722 | `0x4ac0b0` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff54, 8)` | Pointer subtraction or struct field offset access |
| 1723 | `0x4ac0b4` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 1724 | `0x4ac0d8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4aafcc, 8), (unique, 0x10003799, 12), (register, 0x5160, 4), ...` | Direct function call |
| 1725 | `0x4ac0d8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x4ac0d8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x4ac0d8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x4ac0d8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x4ac0d8` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x4ac0d8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x4ac0d8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x4ac0d8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x4ac0d8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x4ac0d8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x4ac0d8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x4ac0d8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x4ac0d8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x4ac0d8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x4ac0d8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x4ac0d8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x4ac0d8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x4ac0d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x4ac0d8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x4ac0d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x4ac0d8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x4ac0d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x4ac0d8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x4ac0d8` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x4ac0d8` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x4ac0d8` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x4ac0d8` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x4ac0d8` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x4ac0d8` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x4ac0d8` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x4ac0d8` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x4ac0d8` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x4ac0d8` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x4ac0d8` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x4ac0d8` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x4ac0d8` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x4ac0d8` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x4ac0d8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x4ac0d8` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x4ac0d8` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x4ac0d8` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x4ac0d8` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x4ac0d8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x4ac0d8` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x4ac0d8` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x4ac0d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x4ac0d8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x4ac0d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x4ac0d8` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x4ac0d8` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x4ac0d8` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x4ac0d8` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x4ac0d8` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x4ac0d8` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x4ac0d8` | **COPY** | `(unique, 0x1000367f, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 1780 | `0x4ac0d8` | **COPY** | `(unique, 0x10003683, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 1781 | `0x4ac0d8` | **CAST** | `(unique, 0x10003799, 12)` | `(unique, 0x10000820, 12)` | Type cast without changing bit representation |
| 1782 | `0x4ac0d8` | **CAST** | `(unique, 0x100037a5, 1)` | `(unique, 0x3f800, 1)` | Type cast without changing bit representation |
| 1783 | `0x4ac0dc` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1784 | `0x4ac0dc` | **CBRANCH** | `` | `(ram, 0x4ad280, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1785 | `0x4ac0f4` | **INT_RIGHT** | `(unique, 0x100003ec, 4)` | `(unique, 0x100037a6, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 1786 | `0x4ac0f4` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x100003ec, 4)` | Zero-extend integer to a larger bit-width |
| 1787 | `0x4ac0f4` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x100003ec, 4)` | Zero-extend integer to a larger bit-width |
| 1788 | `0x4ac0f4` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x100003ec, 4)` | Zero-extend integer to a larger bit-width |
| 1789 | `0x4ac0f4` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x100003ec, 4)` | Zero-extend integer to a larger bit-width |
| 1790 | `0x4ac0f4` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x100003ec, 4)` | Zero-extend integer to a larger bit-width |
| 1791 | `0x4ac0f4` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x100003ec, 4)` | Zero-extend integer to a larger bit-width |
| 1792 | `0x4ac0f4` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x100003ec, 4)` | Zero-extend integer to a larger bit-width |
| 1793 | `0x4ac0f4` | **CAST** | `(unique, 0x100037a6, 4)` | `(stack, 0xffffffffffffff58, 4)` | Type cast without changing bit representation |
| 1794 | `0x4ac0fc` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 1795 | `0x4ac0fc` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(stack, 0xffffffffffffff58, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1796 | `0x4ac0fc` | **PTRSUB** | `(unique, 0x10000899, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1797 | `0x4ac0fc` | **PTRSUB** | `(unique, 0x10002601, 8)` | `(unique, 0x10000899, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 1798 | `0x4ac0fc` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10002601, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1799 | `0x4ac100` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 1800 | `0x4ac100` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(stack, 0xffffffffffffff54, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1801 | `0x4ac100` | **PTRSUB** | `(unique, 0x100008a9, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1802 | `0x4ac100` | **PTRSUB** | `(unique, 0x10002621, 8)` | `(unique, 0x100008a9, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 1803 | `0x4ac100` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10002621, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1804 | `0x4ac104` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 1805 | `0x4ac108` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 1806 | `0x4ac10c` | **INT_RIGHT** | `(unique, 0x100003f0, 4)` | `(unique, 0x100037aa, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 1807 | `0x4ac10c` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x100003f0, 4)` | Zero-extend integer to a larger bit-width |
| 1808 | `0x4ac10c` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x100003f0, 4)` | Zero-extend integer to a larger bit-width |
| 1809 | `0x4ac10c` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x100003f0, 4)` | Zero-extend integer to a larger bit-width |
| 1810 | `0x4ac10c` | **CAST** | `(unique, 0x100037aa, 4)` | `(stack, 0xffffffffffffff54, 4)` | Type cast without changing bit representation |
| 1811 | `0x4ac118` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1812 | `0x4ac118` | **PTRADD** | `(unique, 0x10002c9c, 8)` | `(register, 0x4050, 8), (register, 0x4098, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1813 | `0x4ac118` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002c9c, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 1814 | `0x4ac11c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1815 | `0x4ac11c` | **PTRADD** | `(unique, 0x10002cac, 8)` | `(register, 0x4058, 8), (register, 0x40b8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1816 | `0x4ac11c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002cac, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 1817 | `0x4ac120` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 1818 | `0x4ac124` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 1819 | `0x4ac128` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24300, 1), (unique, 0x24300, 1)` | Unsigned integer less-than-or-equal (<=) |
| 1820 | `0x4ac12c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1821 | `0x4ac12c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x100037ae, 4)` | Zero-extend integer to a larger bit-width |
| 1822 | `0x4ac12c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10003695, 4), (unique, 0x10003691, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1823 | `0x4ac12c` | **COPY** | `(unique, 0x10003691, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 1824 | `0x4ac12c` | **COPY** | `(unique, 0x10003695, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 1825 | `0x4ac12c` | **CAST** | `(unique, 0x100037ae, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 1826 | `0x4ac130` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4050, 8), (const, 0xffff, 8)` | Bitwise AND |
| 1827 | `0x4ac134` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1828 | `0x4ac134` | **PTRSUB** | `(unique, 0x100008b9, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1829 | `0x4ac134` | **PTRSUB** | `(unique, 0x10002641, 8)` | `(unique, 0x100008b9, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 1830 | `0x4ac134` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10002641, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1831 | `0x4ac138` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x100003f4, 4)` | Zero-extend integer to a larger bit-width |
| 1832 | `0x4ac138` | **INT_RIGHT** | `(unique, 0x100003f4, 4)` | `(unique, 0x100037b2, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 1833 | `0x4ac138` | **CAST** | `(unique, 0x100037b2, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 1834 | `0x4ac140` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1835 | `0x4ac140` | **PTRADD** | `(unique, 0x10002cc4, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1836 | `0x4ac140` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002cc4, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 1837 | `0x4ac144` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xf, 4)` | Bitwise AND |
| 1838 | `0x4ac144` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1839 | `0x4ac148` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1840 | `0x4ac148` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x4ac148` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x4ac148` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x4ac148` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x4ac148` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x4ac148` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x4ac148` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x4ac148` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x4ac148` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x4ac148` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x4ac148` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x4ac148` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x4ac148` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x4ac148` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x4ac148` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x4ac148` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x4ac148` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x4ac148` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x4ac148` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x4ac148` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x4ac148` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x4ac148` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x4ac148` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x4ac148` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x4ac148` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x4ac148` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x4ac148` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x4ac148` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x4ac148` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x4ac148` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x4ac148` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x4ac148` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x4ac148` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x4ac148` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x4ac148` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x4ac148` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x4ac148` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x4ac148` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x4ac148` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x4ac148` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x4ac148` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x4ac148` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x4ac148` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x4ac148` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x4ac148` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x4ac148` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x4ac148` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x4ac148` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x4ac148` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x4ac148` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x4ac148` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x4ac148` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x4ac148` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x4ac148` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x4ac14c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xf, 4)` | Bitwise AND |
| 1895 | `0x4ac154` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 1896 | `0x4ac154` | **CBRANCH** | `` | `(ram, 0x4ad280, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1897 | `0x4ac158` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 1898 | `0x4ac168` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100037b6, 8)` | Load value from memory address |
| 1899 | `0x4ac168` | **PTRADD** | `(unique, 0x10002cdc, 8)` | `(register, 0x4040, 8), (register, 0x4098, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1900 | `0x4ac168` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10002cdc, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1901 | `0x4ac168` | **CAST** | `(unique, 0x100037b6, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1902 | `0x4ac170` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000682, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1903 | `0x4ac170` | **CBRANCH** | `` | `(ram, 0x4ac17c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1904 | `0x4ac170` | **INT_RIGHT** | `(unique, 0x10000680, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 1905 | `0x4ac170` | **INT_AND** | `(unique, 0x10000682, 2)` | `(unique, 0x10000680, 2), (const, 0x1, 2)` | Bitwise AND |
| 1906 | `0x4ac174` | **COPY** | `(unique, 0x10000803, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1907 | `0x4ac178` | **BRANCH** | `` | `(ram, 0x4ac1e8, 1)` | Unconditional jump to target address |
| 1908 | `0x4ac17c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| 1909 | `0x4ac180` | **CBRANCH** | `` | `(ram, 0x4ac1ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1910 | `0x4ac198` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| 1911 | `0x4ac19c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f432c, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 1912 | `0x4ac1a0` | **CBRANCH** | `` | `(ram, 0x4ac2b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1913 | `0x4ac1a4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1ae, 4)` | Direct copy/assignment of a value |
| 1914 | `0x4ac1a8` | **BRANCH** | `` | `(ram, 0x4ac1e4, 1)` | Unconditional jump to target address |
| 1915 | `0x4ac1b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322280, 8), (unique, 0x10000a81, 8), (const, 0x1, 4)` | Direct function call |
| 1916 | `0x4ac1b8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x4ac1b8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x4ac1b8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x4ac1b8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x4ac1b8` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x4ac1b8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x4ac1b8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x4ac1b8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x4ac1b8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x4ac1b8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x4ac1b8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x4ac1b8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x4ac1b8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x4ac1b8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x4ac1b8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x4ac1b8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x4ac1b8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x4ac1b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x4ac1b8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x4ac1b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x4ac1b8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x4ac1b8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x4ac1b8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x4ac1b8` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x4ac1b8` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x4ac1b8` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x4ac1b8` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x4ac1b8` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x4ac1b8` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x4ac1b8` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x4ac1b8` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x4ac1b8` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x4ac1b8` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x4ac1b8` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x4ac1b8` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x4ac1b8` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x4ac1b8` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x4ac1b8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x4ac1b8` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x4ac1b8` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x4ac1b8` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x4ac1b8` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x4ac1b8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x4ac1b8` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x4ac1b8` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x4ac1b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x4ac1b8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x4ac1b8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x4ac1b8` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x4ac1b8` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x4ac1b8` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x4ac1b8` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x4ac1b8` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x4ac1b8` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x1a37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x4ac1b8` | **PTRSUB** | `(unique, 0x10000a81, 8)` | `(const, 0x0, 8), (const, 0xd91d6a, 8)` | Pointer subtraction or struct field offset access |
| 1971 | `0x4ac1c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 1972 | `0x4ac1c4` | **CBRANCH** | `` | `(ram, 0x4ad280, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1973 | `0x4ac1d4` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1974 | `0x4ac1d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1975 | `0x4ac1d8` | **PTRSUB** | `(unique, 0x10000849, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 1976 | `0x4ac1d8` | **PTRADD** | `(unique, 0x10002659, 8)` | `(unique, 0x10000849, 8), (unique, 0x6db00, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1977 | `0x4ac1d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002659, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1978 | `0x4ac1dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 1979 | `0x4ac1e0` | **CBRANCH** | `` | `(ram, 0x4ad280, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1980 | `0x4ac1e4` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1981 | `0x4ac1e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1982 | `0x4ac1e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1983 | `0x4ac1e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1984 | `0x4ac1e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1985 | `0x4ac1e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1986 | `0x4ac1e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1987 | `0x4ac1e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1988 | `0x4ac1e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1989 | `0x4ac1e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1990 | `0x4ac1e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1991 | `0x4ac1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1992 | `0x4ac1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1993 | `0x4ac1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1994 | `0x4ac1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1995 | `0x4ac1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1996 | `0x4ac1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1997 | `0x4ac1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1998 | `0x4ac1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1999 | `0x4ac1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2000 | `0x4ac1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2001 | `0x4ac1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2002 | `0x4ac1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2003 | `0x4ac1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2004 | `0x4ac1e4` | **COPY** | `(unique, 0x10000802, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2005 | `0x4ac1e4` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2006 | `0x4ac1e4` | **MULTIEQUAL** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2007 | `0x4ac1e4` | **MULTIEQUAL** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (ram, 0x98630e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2008 | `0x4ac1e4` | **MULTIEQUAL** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (ram, 0x9f432c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2009 | `0x4ac1e4` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2010 | `0x4ac1e4` | **MULTIEQUAL** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (ram, 0xa76824, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2011 | `0x4ac1e4` | **MULTIEQUAL** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (ram, 0xa76828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2012 | `0x4ac1e4` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2013 | `0x4ac1e4` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2014 | `0x4ac1e4` | **MULTIEQUAL** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (ram, 0xa76844, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2015 | `0x4ac1e4` | **MULTIEQUAL** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (ram, 0xa76848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2016 | `0x4ac1e4` | **MULTIEQUAL** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (ram, 0xa76858, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2017 | `0x4ac1e4` | **MULTIEQUAL** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (ram, 0xa76906, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2018 | `0x4ac1e4` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2019 | `0x4ac1e4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2020 | `0x4ac1e4` | **MULTIEQUAL** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (ram, 0xcba9b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2021 | `0x4ac1e4` | **MULTIEQUAL** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (ram, 0xcba9b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2022 | `0x4ac1e4` | **MULTIEQUAL** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2023 | `0x4ac1e4` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2024 | `0x4ac1e4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2025 | `0x4ac1e4` | **MULTIEQUAL** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (ram, 0xcc24a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2026 | `0x4ac1e4` | **MULTIEQUAL** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (ram, 0xcc24a9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2027 | `0x4ac1e4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2028 | `0x4ac1e4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2029 | `0x4ac1e4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2030 | `0x4ac1e4` | **MULTIEQUAL** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (ram, 0xd90a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2031 | `0x4ac1e4` | **MULTIEQUAL** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (ram, 0xd90a10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2032 | `0x4ac1e4` | **MULTIEQUAL** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (ram, 0xd90a40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2033 | `0x4ac1e4` | **MULTIEQUAL** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (ram, 0xd90a44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2034 | `0x4ac1e4` | **MULTIEQUAL** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (ram, 0xd90a48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2035 | `0x4ac1e4` | **MULTIEQUAL** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2036 | `0x4ac1e8` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2037 | `0x4ac1e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2038 | `0x4ac1e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2039 | `0x4ac1e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2040 | `0x4ac1e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2041 | `0x4ac1e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2042 | `0x4ac1e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2043 | `0x4ac1e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2044 | `0x4ac1e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2045 | `0x4ac1e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2046 | `0x4ac1e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2047 | `0x4ac1e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2048 | `0x4ac1e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2049 | `0x4ac1e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2050 | `0x4ac1e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2051 | `0x4ac1e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2052 | `0x4ac1e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2053 | `0x4ac1e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2054 | `0x4ac1e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2055 | `0x4ac1e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2056 | `0x4ac1e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2057 | `0x4ac1e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2058 | `0x4ac1e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2059 | `0x4ac1e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2060 | `0x4ac1e8` | **MULTIEQUAL** | `(unique, 0x100007f6, 1)` | `(unique, 0x10000803, 1), (unique, 0x10000802, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2061 | `0x4ac1e8` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2062 | `0x4ac1e8` | **MULTIEQUAL** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2063 | `0x4ac1e8` | **MULTIEQUAL** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (ram, 0x98630e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2064 | `0x4ac1e8` | **MULTIEQUAL** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (ram, 0x9f432c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2065 | `0x4ac1e8` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2066 | `0x4ac1e8` | **MULTIEQUAL** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (ram, 0xa76824, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2067 | `0x4ac1e8` | **MULTIEQUAL** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (ram, 0xa76828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2068 | `0x4ac1e8` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2069 | `0x4ac1e8` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2070 | `0x4ac1e8` | **MULTIEQUAL** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (ram, 0xa76844, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2071 | `0x4ac1e8` | **MULTIEQUAL** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (ram, 0xa76848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2072 | `0x4ac1e8` | **MULTIEQUAL** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (ram, 0xa76858, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2073 | `0x4ac1e8` | **MULTIEQUAL** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (ram, 0xa76906, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2074 | `0x4ac1e8` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2075 | `0x4ac1e8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2076 | `0x4ac1e8` | **MULTIEQUAL** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (ram, 0xcba9b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2077 | `0x4ac1e8` | **MULTIEQUAL** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (ram, 0xcba9b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2078 | `0x4ac1e8` | **MULTIEQUAL** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2079 | `0x4ac1e8` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2080 | `0x4ac1e8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2081 | `0x4ac1e8` | **MULTIEQUAL** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (ram, 0xcc24a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2082 | `0x4ac1e8` | **MULTIEQUAL** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (ram, 0xcc24a9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2083 | `0x4ac1e8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2084 | `0x4ac1e8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2085 | `0x4ac1e8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2086 | `0x4ac1e8` | **MULTIEQUAL** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (ram, 0xd90a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2087 | `0x4ac1e8` | **MULTIEQUAL** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (ram, 0xd90a10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2088 | `0x4ac1e8` | **MULTIEQUAL** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (ram, 0xd90a40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2089 | `0x4ac1e8` | **MULTIEQUAL** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (ram, 0xd90a44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2090 | `0x4ac1e8` | **MULTIEQUAL** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (ram, 0xd90a48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2091 | `0x4ac1e8` | **MULTIEQUAL** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2092 | `0x4ac1ec` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x42200000, 4)` | Direct copy/assignment of a value |
| 2093 | `0x4ac1f0` | **BOOL_NEGATE** | `(unique, 0x100007f7, 1)` | `(unique, 0x100007f6, 1)` | Boolean NOT (logical negation) |
| 2094 | `0x4ac1f8` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 2095 | `0x4ac1fc` | **CBRANCH** | `` | `(ram, 0x4ac200, 1), (unique, 0x100007f7, 1)` | Conditional branch based on boolean condition |
| 2096 | `0x4ac1fc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41000000, 4)` | Direct copy/assignment of a value |
| 2097 | `0x4ac200` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2098 | `0x4ac204` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffedc, 8)` | Pointer subtraction or struct field offset access |
| 2099 | `0x4ac228` | **CALL** | `` | `(ram, 0x325800, 8), (register, 0x4000, 8), (register, 0x5000, 4), (co...` | Direct function call |
| 2100 | `0x4ac228` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x4ac228` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x4ac228` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x4ac228` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x4ac228` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x4ac228` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x4ac228` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x4ac228` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x4ac228` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x4ac228` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x4ac228` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x4ac228` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x4ac228` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x4ac228` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x4ac228` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x4ac228` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x4ac228` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x4ac228` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x4ac228` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x4ac228` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x4ac228` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x4ac228` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x4ac228` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x4ac228` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x4ac228` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x4ac228` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x4ac228` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x4ac228` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x4ac228` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x4ac228` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x4ac228` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x4ac228` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x4ac228` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x4ac228` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x4ac228` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x4ac228` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x4ac228` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x4ac228` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x4ac228` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x4ac228` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x4ac228` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x4ac228` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x4ac228` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x4ac228` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x4ac228` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x4ac228` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x4ac228` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x4ac228` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x4ac228` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x4ac228` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x4ac228` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x4ac228` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x4ac228` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x4ac228` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x4ac230` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 2155 | `0x4ac230` | **CBRANCH** | `` | `(ram, 0x4ad280, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2156 | `0x4ac234` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 2157 | `0x4ac240` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100037be, 8)` | Load value from memory address |
| 2158 | `0x4ac240` | **PTRADD** | `(unique, 0x10002cf4, 8)` | `(register, 0x4050, 8), (register, 0x4098, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2159 | `0x4ac240` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10002cf4, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2160 | `0x4ac240` | **CAST** | `(unique, 0x100037be, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 2161 | `0x4ac244` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xf, 4)` | Bitwise AND |
| 2162 | `0x4ac244` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 2163 | `0x4ac244` | **INT_AND** | `(unique, 0x10000684, 2)` | `(unique, 0x4a500, 2), (const, 0xf, 2)` | Bitwise AND |
| 2164 | `0x4ac248` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000684, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 2165 | `0x4ac248` | **CBRANCH** | `` | `(ram, 0x4ac2c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2166 | `0x4ac248` | **SUBPIECE** | `(stack, 0xffffffffffffff56, 2)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2167 | `0x4ac25c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2168 | `0x4ac25c` | **PTRADD** | `(unique, 0x10002d0c, 8)` | `(register, 0x4050, 8), (register, 0x4098, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2169 | `0x4ac25c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10002d0c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2170 | `0x4ac264` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100037ca, 4), (const, 0xffff, 4)` | Bitwise AND |
| 2171 | `0x4ac264` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2172 | `0x4ac264` | **CAST** | `(unique, 0x100037ca, 4)` | `(unique, 0x10003683, 4)` | Type cast without changing bit representation |
| 2173 | `0x4ac268` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2174 | `0x4ac274` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2175 | `0x4ac274` | **PTRSUB** | `(unique, 0x10000a09, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 2176 | `0x4ac274` | **PTRSUB** | `(unique, 0x10002671, 8)` | `(unique, 0x10000a09, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 2177 | `0x4ac274` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10002671, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2178 | `0x4ac278` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 2179 | `0x4ac27c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4060, 4)` | Integer addition |
| 2180 | `0x4ac27c` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 2181 | `0x4ac27c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2182 | `0x4ac280` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4078, 8), (const, 0x2, 8)` | Left bit shift |
| 2183 | `0x4ac280` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000424, 4)` | Zero-extend integer to a larger bit-width |
| 2184 | `0x4ac280` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 2185 | `0x4ac280` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)` | Bitwise AND |
| 2186 | `0x4ac280` | **INT_OR** | `(register, 0x4080, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 2187 | `0x4ac280` | **INT_RIGHT** | `(unique, 0x10000424, 4)` | `(unique, 0x23d00, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 2188 | `0x4ac284` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2189 | `0x4ac284` | **PTRSUB** | `(unique, 0x10002d1c, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2190 | `0x4ac284` | **INT_ADD** | `(unique, 0x100037d6, 8)` | `(unique, 0x100037ce, 8), (register, 0x4080, 8)` | Integer addition |
| 2191 | `0x4ac284` | **CAST** | `(unique, 0x100037ce, 8)` | `(unique, 0x10002d1c, 8)` | Type cast without changing bit representation |
| 2192 | `0x4ac284` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100037d6, 8)` | Type cast without changing bit representation |
| 2193 | `0x4ac288` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x100037de, 4), (const, 0xffff, 4)` | Bitwise AND |
| 2194 | `0x4ac288` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4080, 4), (unique, 0x9700, 4)` | Integer equality comparison (==) |
| 2195 | `0x4ac288` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 2196 | `0x4ac288` | **CAST** | `(unique, 0x100037de, 4)` | `(unique, 0x1000367f, 4)` | Type cast without changing bit representation |
| 2197 | `0x4ac28c` | **CBRANCH** | `` | `(ram, 0x4ac2a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2198 | `0x4ac290` | **INT_SEXT** | `(register, 0x4078, 8)` | `(unique, 0x100037e2, 4)` | Sign-extend integer to a larger bit-width |
| 2199 | `0x4ac290` | **CAST** | `(unique, 0x100037e2, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 2200 | `0x4ac298` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2201 | `0x4ac298` | **PTRADD** | `(unique, 0x10002d34, 8)` | `(register, 0x4068, 8), (register, 0x4078, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2202 | `0x4ac298` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10002d34, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 2203 | `0x4ac29c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (stack, 0xffffffffffffff56, 2)` | Integer equality comparison (==) |
| 2204 | `0x4ac2a0` | **CBRANCH** | `` | `(ram, 0x4ac2e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2205 | `0x4ac2a4` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x10000696, 2), (const, 0x1, 2)` | Integer addition |
| 2206 | `0x4ac2a8` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x100037e6, 2)` | Sign-extend integer to a larger bit-width |
| 2207 | `0x4ac2a8` | **SUBPIECE** | `(unique, 0x10000696, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2208 | `0x4ac2a8` | **CAST** | `(unique, 0x100037e6, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 2209 | `0x4ac2b0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (unique, 0x100037e8, 4)` | Signed integer less-than (<) |
| 2210 | `0x4ac2b0` | **CBRANCH** | `` | `(ram, 0x4ac27c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2211 | `0x4ac2b0` | **CAST** | `(unique, 0x100037e8, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 2212 | `0x4ac2c0` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x1ae, 4), (const, 0x8, 4)` | Direct function call |
| 2213 | `0x4ac2c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1a30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x4ac2c0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1a30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x4ac2c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1a30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x4ac2c0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1a30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x4ac2c0` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x1a30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x4ac2c0` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x1a30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x4ac2c0` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x1a30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x4ac2c0` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x1a30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x4ac2c0` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x1a30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x4ac2c0` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x1a30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x4ac2c0` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1a30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x4ac2c0` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1a30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x4ac2c0` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x1a30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x4ac2c0` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x1a30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x4ac2c0` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x1a30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x4ac2c0` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x1a30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x4ac2c0` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x1a30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x4ac2c0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1a30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x4ac2c0` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x1a30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x4ac2c0` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x1a30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x4ac2c0` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x1a30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x4ac2c0` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x1a30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x4ac2c0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1a30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x4ac2c0` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x1a30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x4ac2c0` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x1a30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x4ac2c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x4ac2c0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1a30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x4ac2c0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1a30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x4ac2c0` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x1a30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x4ac2c0` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x1a30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x4ac2c0` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x1a30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x4ac2c0` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x1a30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x4ac2c0` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x1a30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x4ac2c0` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x1a30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x4ac2d4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2248 | `0x4ac2d4` | **PTRADD** | `(unique, 0x10002d4c, 8)` | `(register, 0x4050, 8), (register, 0x4098, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2249 | `0x4ac2d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10002d4c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2250 | `0x4ac2dc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2251 | `0x4ac2e0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100037c6, 4), (const, 0xffff, 4)` | Bitwise AND |
| 2252 | `0x4ac2e0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2253 | `0x4ac2e0` | **CAST** | `(unique, 0x100037c6, 4)` | `(unique, 0x10003683, 4)` | Type cast without changing bit representation |
| 2254 | `0x4ac2e4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2255 | `0x4ac2e4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2256 | `0x4ac2e4` | **MULTIEQUAL** | `(register, 0x4050, 2)` | `(unique, 0x4bb00, 2), (unique, 0x4a500, 2), (unique, 0x4bb00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2257 | `0x4ac2e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2258 | `0x4ac2e8` | **PTRSUB** | `(unique, 0x10000a29, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 2259 | `0x4ac2e8` | **PTRSUB** | `(unique, 0x10002691, 8)` | `(unique, 0x10000a29, 8), (const, 0x1b48, 8)` | Pointer subtraction or struct field offset access |
| 2260 | `0x4ac2e8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10002691, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2261 | `0x4ac2ec` | **INT_SEXT** | `(unique, 0x9f00, 4)` | `(register, 0x4050, 2)` | Sign-extend integer to a larger bit-width |
| 2262 | `0x4ac2ec` | **INT_ADD** | `(unique, 0x22400, 4)` | `(register, 0x4040, 4), (unique, 0x9f00, 4)` | Integer addition |
| 2263 | `0x4ac2f4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22400, 4)` | Sign-extend integer to a larger bit-width |
| 2264 | `0x4ac2f4` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x10002d64, 8)` | Load value from memory address |
| 2265 | `0x4ac2f4` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 2266 | `0x4ac2f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 2267 | `0x4ac2f4` | **PTRSUB** | `(unique, 0x10002d64, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2268 | `0x4ac2f8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000434, 2)` | Zero-extend integer to a larger bit-width |
| 2269 | `0x4ac2f8` | **INT_RIGHT** | `(unique, 0x10000434, 2)` | `(unique, 0x4a900, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 2270 | `0x4ac2fc` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 2271 | `0x4ac304` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2272 | `0x4ac304` | **PTRSUB** | `(unique, 0x10000949, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 2273 | `0x4ac304` | **PTRSUB** | `(unique, 0x100026b1, 8)` | `(unique, 0x10000949, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 2274 | `0x4ac304` | **INT_ADD** | `(unique, 0x100037f4, 8)` | `(unique, 0x100037ec, 8), (register, 0x4040, 8)` | Integer addition |
| 2275 | `0x4ac304` | **CAST** | `(unique, 0x100037ec, 8)` | `(unique, 0x100026b1, 8)` | Type cast without changing bit representation |
| 2276 | `0x4ac304` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100037f4, 8)` | Type cast without changing bit representation |
| 2277 | `0x4ac308` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x40c8, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 2278 | `0x4ac30c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0xe, 8)` | Integer multiplication |
| 2279 | `0x4ac30c` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (unique, 0x51700, 8)` | Integer addition |
| 2280 | `0x4ac310` | **INT_ADD** | `(unique, 0x100037fc, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer addition |
| 2281 | `0x4ac310` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2282 | `0x4ac310` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100037fc, 8)` | Type cast without changing bit representation |
| 2283 | `0x4ac314` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x10003804, 4), (const, 0xffff, 4)` | Bitwise AND |
| 2284 | `0x4ac314` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (unique, 0x9700, 4)` | Integer equality comparison (==) |
| 2285 | `0x4ac314` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 2286 | `0x4ac314` | **CAST** | `(unique, 0x10003804, 4)` | `(unique, 0x1000367f, 4)` | Type cast without changing bit representation |
| 2287 | `0x4ac318` | **CBRANCH** | `` | `(ram, 0x4ac33c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2288 | `0x4ac320` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0xe, 8)` | Integer multiplication |
| 2289 | `0x4ac320` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x51700, 8)` | Integer addition |
| 2290 | `0x4ac324` | **INT_ADD** | `(unique, 0x10003810, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Integer addition |
| 2291 | `0x4ac324` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2292 | `0x4ac324` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10003810, 8)` | Type cast without changing bit representation |
| 2293 | `0x4ac32c` | **INT_ADD** | `(unique, 0x10003818, 8)` | `(register, 0x4040, 8), (const, 0xb, 8)` | Integer addition |
| 2294 | `0x4ac32c` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 2295 | `0x4ac32c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100007e3, 2)` | Zero-extend integer to a larger bit-width |
| 2296 | `0x4ac32c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10003818, 8)` | Type cast without changing bit representation |
| 2297 | `0x4ac330` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (stack, 0xffffffffffffff56, 2)` | Integer inequality comparison (!=) |
| 2298 | `0x4ac334` | **CBRANCH** | `` | `(ram, 0x4ac348, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2299 | `0x4ac340` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0xe, 8)` | Integer multiplication |
| 2300 | `0x4ac340` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x51700, 8)` | Integer addition |
| 2301 | `0x4ac344` | **INT_ADD** | `(unique, 0x10003808, 8)` | `(register, 0x4040, 8), (const, 0xb, 8)` | Integer addition |
| 2302 | `0x4ac344` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 2303 | `0x4ac344` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10003808, 8)` | Type cast without changing bit representation |
| 2304 | `0x4ac348` | **MULTIEQUAL** | `(unique, 0x4d600, 2)` | `(unique, 0x4d600, 2), (unique, 0x4d600, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2305 | `0x4ac348` | **INT_RIGHT** | `(unique, 0x1000069a, 2)` | `(unique, 0x4d600, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 2306 | `0x4ac34c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Bitwise AND |
| 2307 | `0x4ac34c` | **MULTIEQUAL** | `(unique, 0x100007e3, 2)` | `(unique, 0x1000069a, 2), (unique, 0x4d600, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2308 | `0x4ac34c` | **INT_AND** | `(unique, 0x100007e5, 2)` | `(unique, 0x100007e3, 2), (const, 0x7, 2)` | Bitwise AND |
| 2309 | `0x4ac350` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 2310 | `0x4ac354` | **CBRANCH** | `` | `(ram, 0x4ac374, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2311 | `0x4ac360` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40a0, 4)` | Sign-extend integer to a larger bit-width |
| 2312 | `0x4ac360` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2313 | `0x4ac360` | **PTRSUB** | `(unique, 0x10000a49, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 2314 | `0x4ac360` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a49, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2315 | `0x4ac364` | **PTRADD** | `(unique, 0x10003563, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 2316 | `0x4ac364` | **PTRSUB** | `(unique, 0x1000356b, 8)` | `(unique, 0x10003563, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2317 | `0x4ac364` | **PTRADD** | `(unique, 0x10003573, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 2318 | `0x4ac364` | **PTRSUB** | `(unique, 0x1000357b, 8)` | `(unique, 0x10003573, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 2319 | `0x4ac364` | **PTRADD** | `(unique, 0x10003583, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 2320 | `0x4ac364` | **PTRSUB** | `(unique, 0x1000358b, 8)` | `(unique, 0x10003583, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 2321 | `0x4ac364` | **PIECE** | `(unique, 0x48f02, 2)` | `(unique, 0x48f03, 1), (unique, 0x48f02, 1)` | Concatenate two values into a larger one |
| 2322 | `0x4ac364` | **PIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x48f02, 2), (unique, 0x48f00, 2)` | Concatenate two values into a larger one |
| 2323 | `0x4ac364` | **LOAD** | `(unique, 0x48f00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000356b, 8)` | Load value from memory address |
| 2324 | `0x4ac364` | **LOAD** | `(unique, 0x48f02, 1)` | `(const, 0x1b1, 4), (unique, 0x1000357b, 8)` | Load value from memory address |
| 2325 | `0x4ac364` | **LOAD** | `(unique, 0x48f03, 1)` | `(const, 0x1b1, 4), (unique, 0x1000358b, 8)` | Load value from memory address |
| 2326 | `0x4ac368` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 2327 | `0x4ac36c` | **CBRANCH** | `` | `(ram, 0x4ac388, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2328 | `0x4ac374` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 4), (const, 0x1af, 4)` | Integer equality comparison (==) |
| 2329 | `0x4ac378` | **CBRANCH** | `` | `(ram, 0x4ad280, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2330 | `0x4ac37c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 4), (const, 0x1b5, 4)` | Integer equality comparison (==) |
| 2331 | `0x4ac380` | **CBRANCH** | `` | `(ram, 0x4ad280, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2332 | `0x4ac384` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100007e5, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 2333 | `0x4ac384` | **CBRANCH** | `` | `(ram, 0x4ad280, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2334 | `0x4ac394` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd90a10, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2335 | `0x4ac394` | **CBRANCH** | `` | `(ram, 0x4ac3d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2336 | `0x4ac398` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 2337 | `0x4ac3a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3287e0, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 2338 | `0x4ac3a0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x4ac3a0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x4ac3a0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x4ac3a0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x4ac3a0` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x4ac3a0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x4ac3a0` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x4ac3a0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x4ac3a0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x4ac3a0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x4ac3a0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x4ac3a0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x4ac3a0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x4ac3a0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x4ac3a0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x4ac3a0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x4ac3a0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x4ac3a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x4ac3a0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x4ac3a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x4ac3a0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x4ac3a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x4ac3a0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x4ac3a0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x4ac3a0` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x4ac3a0` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x4ac3a0` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x4ac3a0` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x4ac3a0` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x4ac3a0` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x4ac3a0` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x4ac3a0` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x4ac3a0` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x4ac3a0` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x4ac3a0` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x4ac3a0` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x4ac3a0` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x4ac3a0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x4ac3a0` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x4ac3a0` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x4ac3a0` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x4ac3a0` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x4ac3a0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x4ac3a0` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x4ac3a0` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x4ac3a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x4ac3a0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x4ac3a0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x4ac3a0` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x4ac3a0` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x4ac3a0` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x4ac3a0` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x4ac3a0` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x4ac3a0` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x4ac3a4` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10003820, 8)` | Load value from memory address |
| 2393 | `0x4ac3a4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0xf, 8)` | Pointer subtraction or struct field offset access |
| 2394 | `0x4ac3a4` | **CAST** | `(unique, 0x10003820, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 2395 | `0x4ac3a8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 2396 | `0x4ac3a8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 2397 | `0x4ac3ac` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x11, 4)` | Integer subtraction |
| 2398 | `0x4ac3b4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x2, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 2399 | `0x4ac3b4` | **CBRANCH** | `` | `(ram, 0x4ac3d8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2400 | `0x4ac3c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd90a00, 4), (unique, 0x24300, 4)` | Integer inequality comparison (!=) |
| 2401 | `0x4ac3c8` | **CBRANCH** | `` | `(ram, 0x4ad280, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2402 | `0x4ac3d0` | **COPY** | `(unique, 0x10000843, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2403 | `0x4ac3d4` | **BRANCH** | `` | `(ram, 0x4ac3dc, 1)` | Unconditional jump to target address |
| 2404 | `0x4ac3d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2405 | `0x4ac3d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2406 | `0x4ac3d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2407 | `0x4ac3d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2408 | `0x4ac3d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2409 | `0x4ac3d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2410 | `0x4ac3d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2411 | `0x4ac3d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2412 | `0x4ac3d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2413 | `0x4ac3d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2414 | `0x4ac3d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2415 | `0x4ac3d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2416 | `0x4ac3d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2417 | `0x4ac3d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2418 | `0x4ac3d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2419 | `0x4ac3d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2420 | `0x4ac3d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2421 | `0x4ac3d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2422 | `0x4ac3d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2423 | `0x4ac3d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2424 | `0x4ac3d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2425 | `0x4ac3d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2426 | `0x4ac3d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2427 | `0x4ac3d8` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2428 | `0x4ac3d8` | **MULTIEQUAL** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2429 | `0x4ac3d8` | **MULTIEQUAL** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (ram, 0x98630e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2430 | `0x4ac3d8` | **MULTIEQUAL** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (ram, 0x9f432c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2431 | `0x4ac3d8` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2432 | `0x4ac3d8` | **MULTIEQUAL** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (ram, 0xa76824, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2433 | `0x4ac3d8` | **MULTIEQUAL** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (ram, 0xa76828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2434 | `0x4ac3d8` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2435 | `0x4ac3d8` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2436 | `0x4ac3d8` | **MULTIEQUAL** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (ram, 0xa76844, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2437 | `0x4ac3d8` | **MULTIEQUAL** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (ram, 0xa76848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2438 | `0x4ac3d8` | **MULTIEQUAL** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (ram, 0xa76858, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2439 | `0x4ac3d8` | **MULTIEQUAL** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (ram, 0xa76906, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2440 | `0x4ac3d8` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2441 | `0x4ac3d8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2442 | `0x4ac3d8` | **MULTIEQUAL** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (ram, 0xcba9b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2443 | `0x4ac3d8` | **MULTIEQUAL** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (ram, 0xcba9b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2444 | `0x4ac3d8` | **MULTIEQUAL** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2445 | `0x4ac3d8` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2446 | `0x4ac3d8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2447 | `0x4ac3d8` | **MULTIEQUAL** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (ram, 0xcc24a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2448 | `0x4ac3d8` | **MULTIEQUAL** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (ram, 0xcc24a9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2449 | `0x4ac3d8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2450 | `0x4ac3d8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2451 | `0x4ac3d8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2452 | `0x4ac3d8` | **MULTIEQUAL** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (ram, 0xd90a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2453 | `0x4ac3d8` | **MULTIEQUAL** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (ram, 0xd90a10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2454 | `0x4ac3d8` | **MULTIEQUAL** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (ram, 0xd90a40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2455 | `0x4ac3d8` | **MULTIEQUAL** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (ram, 0xd90a44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2456 | `0x4ac3d8` | **MULTIEQUAL** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (ram, 0xd90a48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2457 | `0x4ac3d8` | **MULTIEQUAL** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2458 | `0x4ac3d8` | **COPY** | `(unique, 0x10000842, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2459 | `0x4ac3dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2460 | `0x4ac3dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2461 | `0x4ac3dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2462 | `0x4ac3dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2463 | `0x4ac3dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2464 | `0x4ac3dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2465 | `0x4ac3dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2466 | `0x4ac3dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2467 | `0x4ac3dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2468 | `0x4ac3dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2469 | `0x4ac3dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2470 | `0x4ac3dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2471 | `0x4ac3dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2472 | `0x4ac3dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2473 | `0x4ac3dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2474 | `0x4ac3dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2475 | `0x4ac3dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2476 | `0x4ac3dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2477 | `0x4ac3dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2478 | `0x4ac3dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2479 | `0x4ac3dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2480 | `0x4ac3dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2481 | `0x4ac3dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2482 | `0x4ac3dc` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2483 | `0x4ac3dc` | **MULTIEQUAL** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2484 | `0x4ac3dc` | **MULTIEQUAL** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (ram, 0x98630e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2485 | `0x4ac3dc` | **MULTIEQUAL** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (ram, 0x9f432c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2486 | `0x4ac3dc` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2487 | `0x4ac3dc` | **MULTIEQUAL** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (ram, 0xa76824, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2488 | `0x4ac3dc` | **MULTIEQUAL** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (ram, 0xa76828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2489 | `0x4ac3dc` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2490 | `0x4ac3dc` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2491 | `0x4ac3dc` | **MULTIEQUAL** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (ram, 0xa76844, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2492 | `0x4ac3dc` | **MULTIEQUAL** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (ram, 0xa76848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2493 | `0x4ac3dc` | **MULTIEQUAL** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (ram, 0xa76858, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2494 | `0x4ac3dc` | **MULTIEQUAL** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (ram, 0xa76906, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2495 | `0x4ac3dc` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2496 | `0x4ac3dc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2497 | `0x4ac3dc` | **MULTIEQUAL** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (ram, 0xcba9b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2498 | `0x4ac3dc` | **MULTIEQUAL** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (ram, 0xcba9b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2499 | `0x4ac3dc` | **MULTIEQUAL** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2500 | `0x4ac3dc` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2501 | `0x4ac3dc` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2502 | `0x4ac3dc` | **MULTIEQUAL** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (ram, 0xcc24a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2503 | `0x4ac3dc` | **MULTIEQUAL** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (ram, 0xcc24a9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2504 | `0x4ac3dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2505 | `0x4ac3dc` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2506 | `0x4ac3dc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2507 | `0x4ac3dc` | **MULTIEQUAL** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (ram, 0xd90a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2508 | `0x4ac3dc` | **MULTIEQUAL** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (ram, 0xd90a10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2509 | `0x4ac3dc` | **MULTIEQUAL** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (ram, 0xd90a40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2510 | `0x4ac3dc` | **MULTIEQUAL** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (ram, 0xd90a44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2511 | `0x4ac3dc` | **MULTIEQUAL** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (ram, 0xd90a48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2512 | `0x4ac3dc` | **MULTIEQUAL** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2513 | `0x4ac3dc` | **MULTIEQUAL** | `(unique, 0x10000841, 1)` | `(unique, 0x10000843, 1), (unique, 0x10000842, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2514 | `0x4ac3e4` | **CALL** | `(unique, 0x10003828, 8)` | `(ram, 0x4aada8, 8), (register, 0x40a0, 4), (const, 0x1, 1)` | Direct function call |
| 2515 | `0x4ac3e4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x4ac3e4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x4ac3e4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x4ac3e4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x4ac3e4` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x4ac3e4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x4ac3e4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x4ac3e4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x4ac3e4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x4ac3e4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x4ac3e4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x4ac3e4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x4ac3e4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x4ac3e4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x4ac3e4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x4ac3e4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x4ac3e4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x4ac3e4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x4ac3e4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x4ac3e4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x4ac3e4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x4ac3e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x4ac3e4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x4ac3e4` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x4ac3e4` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x4ac3e4` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x4ac3e4` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x4ac3e4` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x4ac3e4` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x4ac3e4` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x4ac3e4` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x4ac3e4` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x4ac3e4` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x4ac3e4` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x4ac3e4` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x4ac3e4` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x4ac3e4` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x4ac3e4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x4ac3e4` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x4ac3e4` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x4ac3e4` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x4ac3e4` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x4ac3e4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x4ac3e4` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x4ac3e4` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x4ac3e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x4ac3e4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x4ac3e4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x4ac3e4` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x4ac3e4` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x4ac3e4` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x4ac3e4` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x4ac3e4` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x4ac3e4` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x4ac3e4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10003828, 8)` | Type cast without changing bit representation |
| 2570 | `0x4ac3f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002d7c, 8), (unique, 0x10003683, 4)` | Store value to memory address |
| 2571 | `0x4ac3f0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x4ac3f0` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x4ac3f0` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x4ac3f0` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x4ac3f0` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x4ac3f0` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x4ac3f0` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x4ac3f0` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x4ac3f0` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x4ac3f0` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x4ac3f0` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x4ac3f0` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x4ac3f0` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x4ac3f0` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x4ac3f0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x4ac3f0` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x4ac3f0` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x4ac3f0` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x4ac3f0` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x4ac3f0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x4ac3f0` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x4ac3f0` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x4ac3f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x4ac3f0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x4ac3f0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x4ac3f0` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x4ac3f0` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x4ac3f0` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x4ac3f0` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x4ac3f0` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x4ac3f0` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x4ac3f0` | **PTRSUB** | `(unique, 0x10000bb1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2603 | `0x4ac3f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bb1, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 2604 | `0x4ac3f0` | **PTRSUB** | `(unique, 0x10002d7c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2605 | `0x4ac3f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bd9, 8), (const, 0xffff, 2)` | Store value to memory address |
| 2606 | `0x4ac3f4` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x4ac3f4` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x4ac3f4` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x4ac3f4` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x4ac3f4` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x4ac3f4` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x4ac3f4` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x4ac3f4` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x4ac3f4` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x4ac3f4` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x4ac3f4` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x4ac3f4` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x4ac3f4` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x4ac3f4` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x4ac3f4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x4ac3f4` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x4ac3f4` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x4ac3f4` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x4ac3f4` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x4ac3f4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x4ac3f4` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x4ac3f4` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x4ac3f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x4ac3f4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x4ac3f4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x4ac3f4` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x4ac3f4` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x4ac3f4` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x4ac3f4` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x4ac3f4` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x4ac3f4` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x4ac3f4` | **PTRSUB** | `(unique, 0x10000bc9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2638 | `0x4ac3f4` | **PTRSUB** | `(unique, 0x10000bd9, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2639 | `0x4ac3f4` | **PTRSUB** | `(unique, 0x10000be1, 8)` | `(unique, 0x10000bc9, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 2640 | `0x4ac3f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000be1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2641 | `0x4ac3f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000367f, 4)` | Store value to memory address |
| 2642 | `0x4ac3f8` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x4ac3f8` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x4ac3f8` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x4ac3f8` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x4ac3f8` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x4ac3f8` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x4ac3f8` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x4ac3f8` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x4ac3f8` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x4ac3f8` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x4ac3f8` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x4ac3f8` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x4ac3f8` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x4ac3f8` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x4ac3f8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x4ac3f8` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x4ac3f8` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x4ac3f8` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x4ac3f8` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x4ac3f8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x4ac3f8` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x4ac3f8` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x4ac3f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x4ac3f8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x4ac3f8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x4ac3f8` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x4ac3f8` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x4ac3f8` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x4ac3f8` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x4ac3f8` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x4ac3f8` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x4ac3f8` | **PTRSUB** | `(unique, 0x10000bf9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2674 | `0x4ac3f8` | **PTRSUB** | `(unique, 0x10000c09, 8)` | `(unique, 0x10000bf9, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 2675 | `0x4ac3f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c09, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2676 | `0x4ac404` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff50, 4), (const, 0x18, 4)` | Integer equality comparison (==) |
| 2677 | `0x4ac408` | **CBRANCH** | `` | `(ram, 0x4ac454, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2678 | `0x4ac40c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| 2679 | `0x4ac410` | **CBRANCH** | `` | `(ram, 0x4ac4a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2680 | `0x4ac418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2681 | `0x4ac418` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x4ac418` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x4ac418` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x4ac418` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x4ac418` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x4ac418` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x4ac418` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x4ac418` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x4ac418` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x4ac418` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x4ac418` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x4ac418` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x4ac418` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x4ac418` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x4ac418` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x4ac418` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x4ac418` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x4ac418` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x4ac418` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x4ac418` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x4ac418` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x4ac418` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x4ac418` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x4ac418` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x4ac418` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x4ac418` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x4ac418` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x4ac418` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x4ac418` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x4ac418` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x4ac418` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x4ac418` | **PTRSUB** | `(unique, 0x10000c21, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2713 | `0x4ac418` | **PTRSUB** | `(unique, 0x10000c31, 8)` | `(unique, 0x10000c21, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 2714 | `0x4ac418` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c31, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 2715 | `0x4ac41c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2716 | `0x4ac41c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x4ac41c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x4ac41c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x4ac41c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x4ac41c` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x4ac41c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x4ac41c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x4ac41c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x4ac41c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x4ac41c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x4ac41c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x4ac41c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x4ac41c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x4ac41c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x4ac41c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x4ac41c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x4ac41c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x4ac41c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x4ac41c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x4ac41c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x4ac41c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x4ac41c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x4ac41c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x4ac41c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x4ac41c` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x4ac41c` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x4ac41c` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x4ac41c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x4ac41c` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x4ac41c` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x4ac41c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x4ac41c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x4ac41c` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x4ac41c` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x4ac41c` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x4ac41c` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x4ac41c` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x4ac41c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x4ac41c` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x4ac41c` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x4ac41c` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x4ac41c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x4ac41c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x4ac41c` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x4ac41c` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x4ac41c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x4ac41c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x4ac41c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x4ac41c` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x4ac41c` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x4ac41c` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x4ac41c` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x4ac41c` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x4ac41c` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x4ac420` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2771 | `0x4ac420` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2772 | `0x4ac424` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2773 | `0x4ac424` | **CBRANCH** | `` | `(ram, 0x4ac4f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2774 | `0x4ac434` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31dc40, 8), (unique, 0x10003830, 8)` | Direct function call |
| 2775 | `0x4ac434` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x4ac434` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x4ac434` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x4ac434` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x4ac434` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x4ac434` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x4ac434` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x4ac434` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x4ac434` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x4ac434` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x4ac434` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x4ac434` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x4ac434` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x4ac434` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x4ac434` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x4ac434` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x4ac434` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x4ac434` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x4ac434` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x4ac434` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x4ac434` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x4ac434` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x4ac434` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x4ac434` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x4ac434` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x4ac434` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x4ac434` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x4ac434` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x4ac434` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x4ac434` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x4ac434` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x4ac434` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x4ac434` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x4ac434` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x4ac434` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x4ac434` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x4ac434` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x4ac434` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x4ac434` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x4ac434` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x4ac434` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x4ac434` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x4ac434` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x4ac434` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x4ac434` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x4ac434` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x4ac434` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x4ac434` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x4ac434` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x4ac434` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x4ac434` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x4ac434` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x4ac434` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x4ac434` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x4ac434` | **CAST** | `(unique, 0x10003830, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2830 | `0x4ac438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 2831 | `0x4ac438` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2832 | `0x4ac438` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x4ac438` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x4ac438` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x4ac438` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x4ac438` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x4ac438` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x4ac438` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x4ac438` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x4ac438` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x4ac438` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x4ac438` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x4ac438` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x4ac438` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x4ac438` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x4ac438` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x4ac438` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x4ac438` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x4ac438` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x4ac438` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x4ac438` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x4ac438` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x4ac438` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x4ac438` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x4ac438` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x4ac438` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x4ac438` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x4ac438` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x4ac438` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x4ac438` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x4ac438` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x4ac438` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x4ac438` | **PTRSUB** | `(unique, 0x10000c51, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2864 | `0x4ac438` | **PTRSUB** | `(unique, 0x10000c61, 8)` | `(unique, 0x10000c51, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 2865 | `0x4ac438` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c61, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2866 | `0x4ac440` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (unique, 0x10003838, 8)` | Direct function call |
| 2867 | `0x4ac440` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x4ac440` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x4ac440` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x4ac440` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x4ac440` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x4ac440` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x4ac440` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x4ac440` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x4ac440` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x4ac440` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x4ac440` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x4ac440` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x4ac440` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x4ac440` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x4ac440` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x4ac440` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x4ac440` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x4ac440` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x4ac440` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x4ac440` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x4ac440` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x4ac440` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x4ac440` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x4ac440` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x4ac440` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x4ac440` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x4ac440` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x4ac440` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x4ac440` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x4ac440` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x4ac440` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x4ac440` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x4ac440` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x4ac440` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x4ac440` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x4ac440` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x4ac440` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x4ac440` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x4ac440` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x4ac440` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x4ac440` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x4ac440` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x4ac440` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x4ac440` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x4ac440` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x4ac440` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x4ac440` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x4ac440` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x4ac440` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x4ac440` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x4ac440` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x4ac440` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x4ac440` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x4ac440` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x4ac440` | **CAST** | `(unique, 0x10003838, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2922 | `0x4ac444` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 2923 | `0x4ac448` | **CBRANCH** | `` | `(ram, 0x4ac604, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2924 | `0x4ac44c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3232c0, 8)` | Direct function call |
| 2925 | `0x4ac44c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x4ac44c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x4ac44c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x4ac44c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x4ac44c` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x4ac44c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x4ac44c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x4ac44c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x4ac44c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x4ac44c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x4ac44c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x4ac44c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2937 | `0x4ac44c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x4ac44c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2939 | `0x4ac44c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2940 | `0x4ac44c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2941 | `0x4ac44c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x4ac44c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2943 | `0x4ac44c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x4ac44c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x4ac44c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x4ac44c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x4ac44c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x4ac44c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x4ac44c` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x4ac44c` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x4ac44c` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x4ac44c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2953 | `0x4ac44c` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x4ac44c` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x4ac44c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x4ac44c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x4ac44c` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x4ac44c` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x4ac44c` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x4ac44c` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x4ac44c` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x4ac44c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x4ac44c` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x4ac44c` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x4ac44c` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x4ac44c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x4ac44c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x4ac44c` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x4ac44c` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x4ac44c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x4ac44c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x4ac44c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x4ac44c` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x4ac44c` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x4ac44c` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x4ac44c` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x4ac44c` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x4ac44c` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x4ac450` | **BRANCH** | `` | `(ram, 0x4ac608, 1)` | Unconditional jump to target address |
| 2980 | `0x4ac454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2981 | `0x4ac454` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x4ac454` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x1996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x4ac454` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x1996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x4ac454` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x1996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x4ac454` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x1996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x4ac454` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x1996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x4ac454` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x1996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x4ac454` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x4ac454` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x4ac454` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x1996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x4ac454` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x1996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x4ac454` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x1996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x4ac454` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x1996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x4ac454` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x1996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x4ac454` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x4ac454` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x1996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x4ac454` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x1996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x4ac454` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x1996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x4ac454` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x1996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x4ac454` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x4ac454` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x1996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x4ac454` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x1996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x4ac454` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x4ac454` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x4ac454` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x4ac454` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x1996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x4ac454` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x1996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x4ac454` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x1996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x4ac454` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x1996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x4ac454` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x1996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x4ac454` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x1996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x4ac454` | **PTRSUB** | `(unique, 0x10000c79, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3013 | `0x4ac454` | **PTRSUB** | `(unique, 0x10000c89, 8)` | `(unique, 0x10000c79, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3014 | `0x4ac454` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c89, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 3015 | `0x4ac458` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 3016 | `0x4ac458` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x4ac458` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x4ac458` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x4ac458` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x4ac458` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x4ac458` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x4ac458` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x4ac458` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x4ac458` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x4ac458` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x4ac458` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x4ac458` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x4ac458` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x4ac458` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x4ac458` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x4ac458` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x4ac458` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x4ac458` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x4ac458` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x4ac458` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x4ac458` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x4ac458` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x4ac458` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x4ac458` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x4ac458` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x4ac458` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x4ac458` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x4ac458` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x4ac458` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x4ac458` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x4ac458` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x4ac458` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x4ac458` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x4ac458` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x4ac458` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x4ac458` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x4ac458` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x4ac458` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x4ac458` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x4ac458` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x4ac458` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x4ac458` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x4ac458` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x4ac458` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x4ac458` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x4ac458` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x4ac458` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x4ac458` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x4ac458` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x4ac458` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3066 | `0x4ac458` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3067 | `0x4ac458` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x4ac458` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x4ac458` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x1998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x4ac464` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 3071 | `0x4ac474` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 3072 | `0x4ac478` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 3073 | `0x4ac478` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x41600000, 4)` | Floating-point addition |
| 3074 | `0x4ac47c` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 3075 | `0x4ac480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 3076 | `0x4ac480` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3077 | `0x4ac480` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x4ac480` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x4ac480` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x4ac480` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x4ac480` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x4ac480` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x4ac480` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x4ac480` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x4ac480` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x4ac480` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x4ac480` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x4ac480` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x4ac480` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x4ac480` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x4ac480` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x4ac480` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x4ac480` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x4ac480` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x4ac480` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x4ac480` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x4ac480` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x4ac480` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x4ac480` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x4ac480` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x4ac480` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x4ac480` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x4ac480` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x4ac480` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x4ac480` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x4ac480` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x4ac480` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x4ac480` | **PTRSUB** | `(unique, 0x10000ca1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3109 | `0x4ac480` | **PTRSUB** | `(unique, 0x10000cb1, 8)` | `(unique, 0x10000ca1, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3110 | `0x4ac480` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000cb1, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 3111 | `0x4ac48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 3112 | `0x4ac48c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x4ac48c` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3114 | `0x4ac48c` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x4ac48c` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x4ac48c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x4ac48c` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x4ac48c` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x4ac48c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x4ac48c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x4ac48c` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x4ac48c` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x4ac48c` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x4ac48c` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x4ac48c` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x4ac48c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x4ac48c` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x4ac48c` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x4ac48c` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x4ac48c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x4ac48c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x4ac48c` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x4ac48c` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x4ac48c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x4ac48c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x4ac48c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x4ac48c` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x4ac48c` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x4ac48c` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x4ac48c` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x4ac48c` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x4ac48c` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x4ac48c` | **PTRSUB** | `(unique, 0x10000cc9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3144 | `0x4ac48c` | **PTRSUB** | `(unique, 0x10000cd9, 8)` | `(unique, 0x10000cc9, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3145 | `0x4ac48c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000cd9, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 3146 | `0x4ac490` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32f570, 8)` | Direct function call |
| 3147 | `0x4ac490` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x4ac490` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x4ac490` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x4ac490` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x4ac490` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x4ac490` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x4ac490` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x4ac490` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x4ac490` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x4ac490` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x4ac490` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x4ac490` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x4ac490` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x4ac490` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x4ac490` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x4ac490` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x4ac490` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x4ac490` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x4ac490` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3166 | `0x4ac490` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3167 | `0x4ac490` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x4ac490` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3169 | `0x4ac490` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x4ac490` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x4ac490` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x4ac490` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x4ac490` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x4ac490` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x4ac490` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x4ac490` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x4ac490` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x4ac490` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x4ac490` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x4ac490` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x4ac490` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x4ac490` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x4ac490` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x4ac490` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x4ac490` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x4ac490` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x4ac490` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x4ac490` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x4ac490` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x4ac490` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x4ac490` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x4ac490` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x4ac490` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x4ac490` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x4ac490` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x4ac490` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3197 | `0x4ac490` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3198 | `0x4ac490` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3199 | `0x4ac490` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3200 | `0x4ac490` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x19c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3201 | `0x4ac498` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| 3202 | `0x4ac49c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3203 | `0x4ac49c` | **PTRSUB** | `(unique, 0x10000cf1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3204 | `0x4ac49c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000cf1, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 3205 | `0x4ac4a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1)` | Store value to memory address |
| 3206 | `0x4ac4a0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x19ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3207 | `0x4ac4a0` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x19ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3208 | `0x4ac4a0` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x19ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3209 | `0x4ac4a0` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x19ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3210 | `0x4ac4a0` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x19ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3211 | `0x4ac4a0` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x19ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3212 | `0x4ac4a0` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x19ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3213 | `0x4ac4a0` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x19ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3214 | `0x4ac4a0` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x19ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3215 | `0x4ac4a0` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x19ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3216 | `0x4ac4a0` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x19ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3217 | `0x4ac4a0` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x19ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3218 | `0x4ac4a0` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x19ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3219 | `0x4ac4a0` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x19ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x4ac4a0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x19ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x4ac4a0` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x19ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3222 | `0x4ac4a0` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x19ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x4ac4a0` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x19ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x4ac4a0` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x19ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x4ac4a0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x19ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x4ac4a0` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x19ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x4ac4a0` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x19ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x4ac4a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x4ac4a0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x19ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x4ac4a0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x19ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x4ac4a0` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x19ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x4ac4a0` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x19ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x4ac4a0` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x19ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x4ac4a0` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x19ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x4ac4a0` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x19ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x4ac4a0` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x19ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x4ac4a0` | **PTRSUB** | `(unique, 0x10000d09, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3238 | `0x4ac4a0` | **PTRSUB** | `(unique, 0x10000d19, 8)` | `(unique, 0x10000d09, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3239 | `0x4ac4a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d19, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 3240 | `0x4ac4a4` | **BRANCH** | `` | `(ram, 0x4ac630, 1)` | Unconditional jump to target address |
| 3241 | `0x4ac4a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 3242 | `0x4ac4a8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x4ac4a8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x4ac4a8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x4ac4a8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x4ac4a8` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x4ac4a8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x4ac4a8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x4ac4a8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x4ac4a8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x4ac4a8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x4ac4a8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x4ac4a8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x4ac4a8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x4ac4a8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x4ac4a8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x4ac4a8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x4ac4a8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x4ac4a8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x4ac4a8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x4ac4a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x4ac4a8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x4ac4a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x4ac4a8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x4ac4a8` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x4ac4a8` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x4ac4a8` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x4ac4a8` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x4ac4a8` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x4ac4a8` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3271 | `0x4ac4a8` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3272 | `0x4ac4a8` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3273 | `0x4ac4a8` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3274 | `0x4ac4a8` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x4ac4a8` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x4ac4a8` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x4ac4a8` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x4ac4a8` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x4ac4a8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x4ac4a8` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x4ac4a8` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x4ac4a8` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x4ac4a8` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x4ac4a8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x4ac4a8` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x4ac4a8` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x4ac4a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x4ac4a8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x4ac4a8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x4ac4a8` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x4ac4a8` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x4ac4a8` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x4ac4a8` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x4ac4a8` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x4ac4a8` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3296 | `0x4ac4a8` | **COPY** | `(unique, 0x10003677, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 3297 | `0x4ac4b8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 3298 | `0x4ac4c0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 3299 | `0x4ac4c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 3300 | `0x4ac4c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x41500000, 4)` | Floating-point addition |
| 3301 | `0x4ac4c8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 3302 | `0x4ac4cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 3303 | `0x4ac4cc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3304 | `0x4ac4cc` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x18ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x4ac4cc` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x18ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x4ac4cc` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x18ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x4ac4cc` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x18ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x4ac4cc` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x18ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x4ac4cc` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x18ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x4ac4cc` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x18ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x4ac4cc` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x18ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3312 | `0x4ac4cc` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x18ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x4ac4cc` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x18ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3314 | `0x4ac4cc` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x18ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3315 | `0x4ac4cc` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x18ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x4ac4cc` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x18ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x4ac4cc` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x18ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x4ac4cc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x18ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x4ac4cc` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x18ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x4ac4cc` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x18ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x4ac4cc` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x18ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x4ac4cc` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x18ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x4ac4cc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x18ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x4ac4cc` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x18ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x4ac4cc` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x18ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x4ac4cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x4ac4cc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x18ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x4ac4cc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x18ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x4ac4cc` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x18ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x4ac4cc` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x18ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x4ac4cc` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x18ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x4ac4cc` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x18ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x4ac4cc` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x18ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3334 | `0x4ac4cc` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x18ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3335 | `0x4ac4cc` | **PTRSUB** | `(unique, 0x10000d31, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3336 | `0x4ac4cc` | **PTRSUB** | `(unique, 0x10000d41, 8)` | `(unique, 0x10000d31, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3337 | `0x4ac4cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d41, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 3338 | `0x4ac4d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 3339 | `0x4ac4d8` | **CBRANCH** | `` | `(ram, 0x4ac534, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3340 | `0x4ac4dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 3341 | `0x4ac4e0` | **CBRANCH** | `` | `(ram, 0x4ac558, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3342 | `0x4ac4e4` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x41900000, 4)` | Direct copy/assignment of a value |
| 3343 | `0x4ac4e8` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x41100000, 4)` | Direct copy/assignment of a value |
| 3344 | `0x4ac4ec` | **BRANCH** | `` | `(ram, 0x4ac53c, 1)` | Unconditional jump to target address |
| 3345 | `0x4ac4f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 3346 | `0x4ac4f0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3347 | `0x4ac4f0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3348 | `0x4ac4f0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3349 | `0x4ac4f0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3350 | `0x4ac4f0` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3351 | `0x4ac4f0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3352 | `0x4ac4f0` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3353 | `0x4ac4f0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3354 | `0x4ac4f0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3355 | `0x4ac4f0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3356 | `0x4ac4f0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3357 | `0x4ac4f0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3358 | `0x4ac4f0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3359 | `0x4ac4f0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3360 | `0x4ac4f0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3361 | `0x4ac4f0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3362 | `0x4ac4f0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3363 | `0x4ac4f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3364 | `0x4ac4f0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3365 | `0x4ac4f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3366 | `0x4ac4f0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3367 | `0x4ac4f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3368 | `0x4ac4f0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3369 | `0x4ac4f0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3370 | `0x4ac4f0` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3371 | `0x4ac4f0` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3372 | `0x4ac4f0` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3373 | `0x4ac4f0` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3374 | `0x4ac4f0` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3375 | `0x4ac4f0` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3376 | `0x4ac4f0` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3377 | `0x4ac4f0` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3378 | `0x4ac4f0` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3379 | `0x4ac4f0` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3380 | `0x4ac4f0` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x4ac4f0` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x4ac4f0` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x4ac4f0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x4ac4f0` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x4ac4f0` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3386 | `0x4ac4f0` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3387 | `0x4ac4f0` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3388 | `0x4ac4f0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3389 | `0x4ac4f0` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3390 | `0x4ac4f0` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x4ac4f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3392 | `0x4ac4f0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x4ac4f0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x4ac4f0` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x4ac4f0` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x4ac4f0` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x4ac4f0` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x4ac4f0` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x4ac4f0` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x4ac500` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 3401 | `0x4ac50c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 3402 | `0x4ac510` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40c00000, 4)` | Floating-point multiplication |
| 3403 | `0x4ac510` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x41900000, 4)` | Floating-point addition |
| 3404 | `0x4ac51c` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 3405 | `0x4ac520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 3406 | `0x4ac520` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3407 | `0x4ac520` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x187e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3408 | `0x4ac520` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x187e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3409 | `0x4ac520` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x187e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3410 | `0x4ac520` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x187e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3411 | `0x4ac520` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x187e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x4ac520` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x187e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x4ac520` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x187e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x4ac520` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x187e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3415 | `0x4ac520` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x187e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3416 | `0x4ac520` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x187e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3417 | `0x4ac520` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x187e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x4ac520` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x187e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x4ac520` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x187e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3420 | `0x4ac520` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x187e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3421 | `0x4ac520` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x187e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3422 | `0x4ac520` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x187e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3423 | `0x4ac520` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x187e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3424 | `0x4ac520` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x187e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x4ac520` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x187e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3426 | `0x4ac520` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x187e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x4ac520` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x187e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x4ac520` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x187e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x4ac520` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x187e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3430 | `0x4ac520` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x187e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3431 | `0x4ac520` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x187e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3432 | `0x4ac520` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x187e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3433 | `0x4ac520` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x187e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3434 | `0x4ac520` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x187e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x4ac520` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x187e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x4ac520` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x187e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x4ac520` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x187e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x4ac520` | **PTRSUB** | `(unique, 0x10000d81, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3439 | `0x4ac520` | **PTRSUB** | `(unique, 0x10000d91, 8)` | `(unique, 0x10000d81, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3440 | `0x4ac520` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d91, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 3441 | `0x4ac524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100035a3, 8), (const, 0x0, 1)` | Store value to memory address |
| 3442 | `0x4ac524` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x4ac524` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x4ac524` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x1881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x4ac524` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x1881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3446 | `0x4ac524` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x4ac524` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3448 | `0x4ac524` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3449 | `0x4ac524` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3450 | `0x4ac524` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3451 | `0x4ac524` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3452 | `0x4ac524` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3453 | `0x4ac524` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x1881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3454 | `0x4ac524` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x1881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x4ac524` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x1881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3456 | `0x4ac524` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x4ac524` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3458 | `0x4ac524` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3459 | `0x4ac524` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3460 | `0x4ac524` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3461 | `0x4ac524` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3462 | `0x4ac524` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x1881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3463 | `0x4ac524` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x1881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3464 | `0x4ac524` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3465 | `0x4ac524` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3466 | `0x4ac524` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x4ac524` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3468 | `0x4ac524` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x1881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3469 | `0x4ac524` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3470 | `0x4ac524` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x4ac524` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3472 | `0x4ac524` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3473 | `0x4ac524` | **PTRSUB** | `(unique, 0x10003593, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3474 | `0x4ac524` | **PTRSUB** | `(unique, 0x1000359b, 8)` | `(unique, 0x10003593, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3475 | `0x4ac524` | **PTRSUB** | `(unique, 0x100035a3, 8)` | `(unique, 0x1000359b, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 3476 | `0x4ac524` | **PTRSUB** | `(unique, 0x100035ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3477 | `0x4ac524` | **PTRSUB** | `(unique, 0x100035b3, 8)` | `(unique, 0x100035ab, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3478 | `0x4ac524` | **PTRSUB** | `(unique, 0x100035bb, 8)` | `(unique, 0x100035b3, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 3479 | `0x4ac524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100035bb, 8), (const, 0x1, 1)` | Store value to memory address |
| 3480 | `0x4ac528` | **INT_EQUAL** | `(unique, 0x10002981, 1)` | `(register, 0x40a0, 4), (const, 0x1ea, 4)` | Integer equality comparison (==) |
| 3481 | `0x4ac52c` | **CBRANCH** | `` | `(ram, 0x4ac624, 1), (unique, 0x10002981, 1)` | Conditional branch based on boolean condition |
| 3482 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x10002982, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3483 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x10002986, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3484 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x1000298a, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3485 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x1000298e, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3486 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x10002992, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3487 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x10002996, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3488 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x1000299a, 2)` | `(stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3489 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x1000299c, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3490 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x100029a0, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3491 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x100029a4, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3492 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x100029a8, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3493 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x100029b0, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3494 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x100029b4, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3495 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x100029b8, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3496 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x100029bc, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3497 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x100029c0, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3498 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x100029c4, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3499 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x100029c8, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3500 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x100029cc, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3501 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x100029d0, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3502 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x100029d4, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3503 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x100029d8, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3504 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x100029dc, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3505 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x100029e0, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3506 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x100029e4, 4)` | `(ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3507 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x100029e8, 2)` | `(ram, 0x98630e, 2), (ram, 0x98630e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3508 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x100029ea, 1)` | `(ram, 0x9f432c, 1), (ram, 0x9f432c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3509 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x100029eb, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3510 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x100029ef, 4)` | `(ram, 0xa76824, 4), (ram, 0xa76824, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3511 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x100029f3, 4)` | `(ram, 0xa76828, 4), (ram, 0xa76828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3512 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x100029f7, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3513 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x100029fb, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3514 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x100029ff, 4)` | `(ram, 0xa76844, 4), (ram, 0xa76844, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3515 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x10002a03, 4)` | `(ram, 0xa76848, 4), (ram, 0xa76848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3516 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x10002a07, 1)` | `(ram, 0xa76858, 1), (ram, 0xa76858, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3517 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x10002a08, 1)` | `(ram, 0xa76906, 1), (ram, 0xa76906, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3518 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x10002a09, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3519 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x10002a0a, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3520 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x10002a12, 4)` | `(ram, 0xcba9b0, 4), (ram, 0xcba9b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3521 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x10002a16, 4)` | `(ram, 0xcba9b4, 4), (ram, 0xcba9b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3522 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x10002a1a, 4)` | `(ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3523 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x10002a1e, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3524 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x10002a22, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3525 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x10002a26, 1)` | `(ram, 0xcc24a8, 1), (ram, 0xcc24a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3526 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x10002a27, 1)` | `(ram, 0xcc24a9, 1), (ram, 0xcc24a9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3527 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x10002a28, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3528 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x10002a2c, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3529 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x10002a30, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3530 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x10002a31, 4)` | `(ram, 0xd90a00, 4), (ram, 0xd90a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3531 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x10002a35, 8)` | `(ram, 0xd90a10, 8), (ram, 0xd90a10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3532 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x10002a3d, 4)` | `(ram, 0xd90a40, 4), (ram, 0xd90a40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3533 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x10002a41, 4)` | `(ram, 0xd90a44, 4), (ram, 0xd90a44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3534 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x10002a45, 4)` | `(ram, 0xd90a48, 4), (ram, 0xd90a48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3535 | `0x4ac52c` | **MULTIEQUAL** | `(unique, 0x10002a49, 4)` | `(ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3536 | `0x4ac534` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| 3537 | `0x4ac538` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x40a00000, 4)` | Direct copy/assignment of a value |
| 3538 | `0x4ac53c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 3539 | `0x4ac53c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3540 | `0x4ac53c` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3541 | `0x4ac53c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x4ac53c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x4ac53c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x4ac53c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x4ac53c` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x4ac53c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x4ac53c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x4ac53c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x4ac53c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x4ac53c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x4ac53c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3552 | `0x4ac53c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x4ac53c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x4ac53c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x4ac53c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x4ac53c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x4ac53c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x4ac53c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3559 | `0x4ac53c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3560 | `0x4ac53c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3561 | `0x4ac53c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3562 | `0x4ac53c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3563 | `0x4ac53c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3564 | `0x4ac53c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x4ac53c` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3566 | `0x4ac53c` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x4ac53c` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x4ac53c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x4ac53c` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x4ac53c` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x4ac53c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x4ac53c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x4ac53c` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x4ac53c` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x4ac53c` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x4ac53c` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x4ac53c` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x4ac53c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x4ac53c` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x4ac53c` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x4ac53c` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x4ac53c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x4ac53c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x4ac53c` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x4ac53c` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x4ac53c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x4ac53c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x4ac53c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x4ac53c` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3590 | `0x4ac53c` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x4ac53c` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3592 | `0x4ac53c` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3593 | `0x4ac53c` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3594 | `0x4ac53c` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x18d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3595 | `0x4ac540` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 3596 | `0x4ac548` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 3597 | `0x4ac54c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 3598 | `0x4ac54c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3599 | `0x4ac550` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 3600 | `0x4ac554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 3601 | `0x4ac554` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3602 | `0x4ac554` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x18e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x4ac554` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x18e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x4ac554` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x18e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x4ac554` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x18e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3606 | `0x4ac554` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x18e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3607 | `0x4ac554` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x18e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3608 | `0x4ac554` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x18e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3609 | `0x4ac554` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x18e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3610 | `0x4ac554` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x18e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3611 | `0x4ac554` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x18e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3612 | `0x4ac554` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x18e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3613 | `0x4ac554` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x18e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3614 | `0x4ac554` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x18e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3615 | `0x4ac554` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x18e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3616 | `0x4ac554` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x18e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3617 | `0x4ac554` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x18e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3618 | `0x4ac554` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x18e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3619 | `0x4ac554` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x18e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3620 | `0x4ac554` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x18e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3621 | `0x4ac554` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x18e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3622 | `0x4ac554` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x18e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3623 | `0x4ac554` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x18e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3624 | `0x4ac554` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3625 | `0x4ac554` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x18e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3626 | `0x4ac554` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x18e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3627 | `0x4ac554` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x18e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3628 | `0x4ac554` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x18e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3629 | `0x4ac554` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x18e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3630 | `0x4ac554` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x18e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3631 | `0x4ac554` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x18e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3632 | `0x4ac554` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x18e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3633 | `0x4ac554` | **PTRSUB** | `(unique, 0x10000da9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3634 | `0x4ac554` | **PTRSUB** | `(unique, 0x10000db9, 8)` | `(unique, 0x10000da9, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3635 | `0x4ac554` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000db9, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 3636 | `0x4ac558` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3637 | `0x4ac558` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3638 | `0x4ac558` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3639 | `0x4ac558` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3640 | `0x4ac558` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3641 | `0x4ac558` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3642 | `0x4ac558` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3643 | `0x4ac558` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3644 | `0x4ac558` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3645 | `0x4ac558` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3646 | `0x4ac558` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3647 | `0x4ac558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3648 | `0x4ac558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3649 | `0x4ac558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3650 | `0x4ac558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3651 | `0x4ac558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3652 | `0x4ac558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3653 | `0x4ac558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3654 | `0x4ac558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3655 | `0x4ac558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3656 | `0x4ac558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3657 | `0x4ac558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3658 | `0x4ac558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3659 | `0x4ac558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3660 | `0x4ac558` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3661 | `0x4ac558` | **MULTIEQUAL** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3662 | `0x4ac558` | **MULTIEQUAL** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (ram, 0x98630e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3663 | `0x4ac558` | **MULTIEQUAL** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (ram, 0x9f432c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3664 | `0x4ac558` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3665 | `0x4ac558` | **MULTIEQUAL** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (ram, 0xa76824, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3666 | `0x4ac558` | **MULTIEQUAL** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (ram, 0xa76828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3667 | `0x4ac558` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3668 | `0x4ac558` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3669 | `0x4ac558` | **MULTIEQUAL** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (ram, 0xa76844, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3670 | `0x4ac558` | **MULTIEQUAL** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (ram, 0xa76848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3671 | `0x4ac558` | **MULTIEQUAL** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (ram, 0xa76858, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3672 | `0x4ac558` | **MULTIEQUAL** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (ram, 0xa76906, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3673 | `0x4ac558` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3674 | `0x4ac558` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3675 | `0x4ac558` | **MULTIEQUAL** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (ram, 0xcba9b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3676 | `0x4ac558` | **MULTIEQUAL** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (ram, 0xcba9b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3677 | `0x4ac558` | **MULTIEQUAL** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3678 | `0x4ac558` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3679 | `0x4ac558` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3680 | `0x4ac558` | **MULTIEQUAL** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (ram, 0xcc24a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3681 | `0x4ac558` | **MULTIEQUAL** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (ram, 0xcc24a9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3682 | `0x4ac558` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3683 | `0x4ac558` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3684 | `0x4ac558` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3685 | `0x4ac558` | **MULTIEQUAL** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (ram, 0xd90a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3686 | `0x4ac558` | **MULTIEQUAL** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (ram, 0xd90a10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3687 | `0x4ac558` | **MULTIEQUAL** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (ram, 0xd90a40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3688 | `0x4ac558` | **MULTIEQUAL** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (ram, 0xd90a44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3689 | `0x4ac558` | **MULTIEQUAL** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (ram, 0xd90a48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3690 | `0x4ac558` | **MULTIEQUAL** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3691 | `0x4ac55c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3692 | `0x4ac55c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 3693 | `0x4ac55c` | **PTRSUB** | `(unique, 0x10000dd1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3694 | `0x4ac55c` | **PTRSUB** | `(unique, 0x10000de1, 8)` | `(unique, 0x10000dd1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3695 | `0x4ac55c` | **PTRSUB** | `(unique, 0x10000df1, 8)` | `(unique, 0x10000de1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3696 | `0x4ac55c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000df1, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 3697 | `0x4ac564` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3698 | `0x4ac564` | **PTRSUB** | `(unique, 0x10000a51, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 3699 | `0x4ac564` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a51, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3700 | `0x4ac568` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3701 | `0x4ac568` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3702 | `0x4ac56c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3703 | `0x4ac56c` | **PTRSUB** | `(unique, 0x10002d8c, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3704 | `0x4ac56c` | **PTRSUB** | `(unique, 0x10002d9c, 8)` | `(unique, 0x10002d8c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3705 | `0x4ac56c` | **PTRSUB** | `(unique, 0x10002dac, 8)` | `(unique, 0x10002d9c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3706 | `0x4ac56c` | **PTRSUB** | `(unique, 0x10002dbc, 8)` | `(unique, 0x10002dac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3707 | `0x4ac56c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002dbc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3708 | `0x4ac570` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3709 | `0x4ac570` | **PTRSUB** | `(unique, 0x10002dd4, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3710 | `0x4ac570` | **PTRSUB** | `(unique, 0x10002de4, 8)` | `(unique, 0x10002dd4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3711 | `0x4ac570` | **PTRSUB** | `(unique, 0x10002df4, 8)` | `(unique, 0x10002de4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3712 | `0x4ac570` | **PTRSUB** | `(unique, 0x10002e04, 8)` | `(unique, 0x10002df4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3713 | `0x4ac570` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002e04, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3714 | `0x4ac574` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 3715 | `0x4ac580` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41200000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 3716 | `0x4ac580` | **CBRANCH** | `` | `(ram, 0x4ac58c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3717 | `0x4ac584` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10003677, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 3718 | `0x4ac588` | **CBRANCH** | `` | `(ram, 0x4ac598, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3719 | `0x4ac58c` | **INT_MULT** | `(unique, 0x1000069c, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer multiplication |
| 3720 | `0x4ac590` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10003850, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 3721 | `0x4ac590` | **CAST** | `(unique, 0x10003850, 4)` | `(unique, 0x1000069c, 4)` | Type cast without changing bit representation |
| 3722 | `0x4ac594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 3723 | `0x4ac594` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3724 | `0x4ac594` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3725 | `0x4ac594` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3726 | `0x4ac594` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x1934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3727 | `0x4ac594` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x1934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3728 | `0x4ac594` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3729 | `0x4ac594` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3730 | `0x4ac594` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3731 | `0x4ac594` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3732 | `0x4ac594` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3733 | `0x4ac594` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3734 | `0x4ac594` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3735 | `0x4ac594` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x1934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3736 | `0x4ac594` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x1934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3737 | `0x4ac594` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x1934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3738 | `0x4ac594` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3739 | `0x4ac594` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3740 | `0x4ac594` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3741 | `0x4ac594` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3742 | `0x4ac594` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3743 | `0x4ac594` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3744 | `0x4ac594` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x1934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3745 | `0x4ac594` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x1934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3746 | `0x4ac594` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3747 | `0x4ac594` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3748 | `0x4ac594` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3749 | `0x4ac594` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3750 | `0x4ac594` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x1934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3751 | `0x4ac594` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3752 | `0x4ac594` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3753 | `0x4ac594` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3754 | `0x4ac594` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3755 | `0x4ac594` | **PTRSUB** | `(unique, 0x10000e11, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3756 | `0x4ac594` | **PTRSUB** | `(unique, 0x10000e21, 8)` | `(unique, 0x10000e11, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3757 | `0x4ac594` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e21, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 3758 | `0x4ac598` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3759 | `0x4ac598` | **MULTIEQUAL** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3760 | `0x4ac598` | **MULTIEQUAL** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (ram, 0x98630e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3761 | `0x4ac598` | **MULTIEQUAL** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (ram, 0x9f432c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3762 | `0x4ac598` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3763 | `0x4ac598` | **MULTIEQUAL** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (ram, 0xa76824, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3764 | `0x4ac598` | **MULTIEQUAL** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (ram, 0xa76828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3765 | `0x4ac598` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3766 | `0x4ac598` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3767 | `0x4ac598` | **MULTIEQUAL** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (ram, 0xa76844, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3768 | `0x4ac598` | **MULTIEQUAL** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (ram, 0xa76848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3769 | `0x4ac598` | **MULTIEQUAL** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (ram, 0xa76858, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3770 | `0x4ac598` | **MULTIEQUAL** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (ram, 0xa76906, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3771 | `0x4ac598` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3772 | `0x4ac598` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3773 | `0x4ac598` | **MULTIEQUAL** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (ram, 0xcba9b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3774 | `0x4ac598` | **MULTIEQUAL** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (ram, 0xcba9b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3775 | `0x4ac598` | **MULTIEQUAL** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3776 | `0x4ac598` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3777 | `0x4ac598` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3778 | `0x4ac598` | **MULTIEQUAL** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (ram, 0xcc24a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3779 | `0x4ac598` | **MULTIEQUAL** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (ram, 0xcc24a9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3780 | `0x4ac598` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3781 | `0x4ac598` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3782 | `0x4ac598` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3783 | `0x4ac598` | **MULTIEQUAL** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (ram, 0xd90a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3784 | `0x4ac598` | **MULTIEQUAL** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (ram, 0xd90a10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3785 | `0x4ac598` | **MULTIEQUAL** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (ram, 0xd90a40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3786 | `0x4ac598` | **MULTIEQUAL** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (ram, 0xd90a44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3787 | `0x4ac598` | **MULTIEQUAL** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (ram, 0xd90a48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3788 | `0x4ac598` | **MULTIEQUAL** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3789 | `0x4ac59c` | **CBRANCH** | `` | `(ram, 0x4ac5f0, 1), (unique, 0x100007f6, 1)` | Conditional branch based on boolean condition |
| 3790 | `0x4ac5a0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1be, 4)` | Integer subtraction |
| 3791 | `0x4ac5a0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 3792 | `0x4ac5a0` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 3793 | `0x4ac5a4` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x41700000, 4)` | Direct copy/assignment of a value |
| 3794 | `0x4ac5a4` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x41700000, 4)` | Direct copy/assignment of a value |
| 3795 | `0x4ac5ac` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x41100000, 4)` | Direct copy/assignment of a value |
| 3796 | `0x4ac5ac` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x41100000, 4)` | Direct copy/assignment of a value |
| 3797 | `0x4ac5b0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x30, 4)` | Unsigned integer less-than (<) |
| 3798 | `0x4ac5b0` | **CBRANCH** | `` | `(ram, 0x4ac5d4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3799 | `0x4ac5b0` | **COPY** | `(unique, 0x100036e1, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 3800 | `0x4ac5b0` | **COPY** | `(unique, 0x100036e9, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 3801 | `0x4ac5b8` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 3802 | `0x4ac5b8` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 3803 | `0x4ac5c4` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x800000000041, 8)` | Bitwise AND |
| 3804 | `0x4ac5c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3805 | `0x4ac5c8` | **CBRANCH** | `` | `(ram, 0x4ac5d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3806 | `0x4ac5c8` | **COPY** | `(unique, 0x100036e5, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 3807 | `0x4ac5c8` | **COPY** | `(unique, 0x100036ed, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 3808 | `0x4ac5cc` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x41c80000, 4)` | Direct copy/assignment of a value |
| 3809 | `0x4ac5d0` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| 3810 | `0x4ac5d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 3811 | `0x4ac5d4` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x100036e1, 4), (unique, 0x100036e5, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3812 | `0x4ac5d4` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x100036e9, 4), (unique, 0x100036ed, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3813 | `0x4ac5d4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3814 | `0x4ac5d4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3815 | `0x4ac5d4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3816 | `0x4ac5d4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3817 | `0x4ac5d4` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3818 | `0x4ac5d4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3819 | `0x4ac5d4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3820 | `0x4ac5d4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3821 | `0x4ac5d4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3822 | `0x4ac5d4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3823 | `0x4ac5d4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3824 | `0x4ac5d4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3825 | `0x4ac5d4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3826 | `0x4ac5d4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3827 | `0x4ac5d4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3828 | `0x4ac5d4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3829 | `0x4ac5d4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3830 | `0x4ac5d4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3831 | `0x4ac5d4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3832 | `0x4ac5d4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3833 | `0x4ac5d4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3834 | `0x4ac5d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3835 | `0x4ac5d4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3836 | `0x4ac5d4` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3837 | `0x4ac5d4` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3838 | `0x4ac5d4` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3839 | `0x4ac5d4` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3840 | `0x4ac5d4` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3841 | `0x4ac5d4` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3842 | `0x4ac5d4` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3843 | `0x4ac5d4` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3844 | `0x4ac5d4` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3845 | `0x4ac5d4` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3846 | `0x4ac5d4` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3847 | `0x4ac5d4` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3848 | `0x4ac5d4` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3849 | `0x4ac5d4` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3850 | `0x4ac5d4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3851 | `0x4ac5d4` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3852 | `0x4ac5d4` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3853 | `0x4ac5d4` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3854 | `0x4ac5d4` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3855 | `0x4ac5d4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3856 | `0x4ac5d4` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3857 | `0x4ac5d4` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3858 | `0x4ac5d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3859 | `0x4ac5d4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3860 | `0x4ac5d4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3861 | `0x4ac5d4` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3862 | `0x4ac5d4` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3863 | `0x4ac5d4` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3864 | `0x4ac5d4` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3865 | `0x4ac5d4` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3866 | `0x4ac5d4` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3867 | `0x4ac5d8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 3868 | `0x4ac5e0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 3869 | `0x4ac5e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 3870 | `0x4ac5e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3871 | `0x4ac5e8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 3872 | `0x4ac5ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 3873 | `0x4ac5ec` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3874 | `0x4ac5ec` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3875 | `0x4ac5ec` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x1978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3876 | `0x4ac5ec` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x1978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3877 | `0x4ac5ec` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x1978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3878 | `0x4ac5ec` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x1978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3879 | `0x4ac5ec` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x1978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3880 | `0x4ac5ec` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x1978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3881 | `0x4ac5ec` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3882 | `0x4ac5ec` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3883 | `0x4ac5ec` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x1978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3884 | `0x4ac5ec` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x1978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3885 | `0x4ac5ec` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x1978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3886 | `0x4ac5ec` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x1978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3887 | `0x4ac5ec` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x1978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3888 | `0x4ac5ec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3889 | `0x4ac5ec` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x1978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3890 | `0x4ac5ec` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x1978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3891 | `0x4ac5ec` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x1978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3892 | `0x4ac5ec` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x1978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3893 | `0x4ac5ec` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3894 | `0x4ac5ec` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x1978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3895 | `0x4ac5ec` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x1978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3896 | `0x4ac5ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3897 | `0x4ac5ec` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3898 | `0x4ac5ec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3899 | `0x4ac5ec` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x1978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3900 | `0x4ac5ec` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x1978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3901 | `0x4ac5ec` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x1978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3902 | `0x4ac5ec` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x1978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3903 | `0x4ac5ec` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x1978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3904 | `0x4ac5ec` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x1978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3905 | `0x4ac5ec` | **PTRSUB** | `(unique, 0x10000e39, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3906 | `0x4ac5ec` | **PTRSUB** | `(unique, 0x10000e49, 8)` | `(unique, 0x10000e39, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3907 | `0x4ac5ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e49, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 3908 | `0x4ac5f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3909 | `0x4ac5f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3910 | `0x4ac5f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3911 | `0x4ac5f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3912 | `0x4ac5f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3913 | `0x4ac5f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3914 | `0x4ac5f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3915 | `0x4ac5f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3916 | `0x4ac5f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3917 | `0x4ac5f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3918 | `0x4ac5f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3919 | `0x4ac5f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3920 | `0x4ac5f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3921 | `0x4ac5f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3922 | `0x4ac5f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3923 | `0x4ac5f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3924 | `0x4ac5f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3925 | `0x4ac5f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3926 | `0x4ac5f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3927 | `0x4ac5f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3928 | `0x4ac5f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3929 | `0x4ac5f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3930 | `0x4ac5f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3931 | `0x4ac5f0` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3932 | `0x4ac5f0` | **MULTIEQUAL** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3933 | `0x4ac5f0` | **MULTIEQUAL** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (ram, 0x98630e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3934 | `0x4ac5f0` | **MULTIEQUAL** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (ram, 0x9f432c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3935 | `0x4ac5f0` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3936 | `0x4ac5f0` | **MULTIEQUAL** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (ram, 0xa76824, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3937 | `0x4ac5f0` | **MULTIEQUAL** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (ram, 0xa76828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3938 | `0x4ac5f0` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3939 | `0x4ac5f0` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3940 | `0x4ac5f0` | **MULTIEQUAL** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (ram, 0xa76844, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3941 | `0x4ac5f0` | **MULTIEQUAL** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (ram, 0xa76848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3942 | `0x4ac5f0` | **MULTIEQUAL** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (ram, 0xa76858, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3943 | `0x4ac5f0` | **MULTIEQUAL** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (ram, 0xa76906, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3944 | `0x4ac5f0` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3945 | `0x4ac5f0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3946 | `0x4ac5f0` | **MULTIEQUAL** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (ram, 0xcba9b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3947 | `0x4ac5f0` | **MULTIEQUAL** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (ram, 0xcba9b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3948 | `0x4ac5f0` | **MULTIEQUAL** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3949 | `0x4ac5f0` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3950 | `0x4ac5f0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3951 | `0x4ac5f0` | **MULTIEQUAL** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (ram, 0xcc24a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3952 | `0x4ac5f0` | **MULTIEQUAL** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (ram, 0xcc24a9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3953 | `0x4ac5f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3954 | `0x4ac5f0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3955 | `0x4ac5f0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3956 | `0x4ac5f0` | **MULTIEQUAL** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (ram, 0xd90a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3957 | `0x4ac5f0` | **MULTIEQUAL** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (ram, 0xd90a10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3958 | `0x4ac5f0` | **MULTIEQUAL** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (ram, 0xd90a40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3959 | `0x4ac5f0` | **MULTIEQUAL** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (ram, 0xd90a44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3960 | `0x4ac5f0` | **MULTIEQUAL** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (ram, 0xd90a48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3961 | `0x4ac5f0` | **MULTIEQUAL** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3962 | `0x4ac5f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 3963 | `0x4ac5f8` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1984, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3964 | `0x4ac5f8` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x1984, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3965 | `0x4ac5f8` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x1984, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3966 | `0x4ac5f8` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x1984, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3967 | `0x4ac5f8` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x1984, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3968 | `0x4ac5f8` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x1984, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3969 | `0x4ac5f8` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x1984, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3970 | `0x4ac5f8` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1984, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3971 | `0x4ac5f8` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1984, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3972 | `0x4ac5f8` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x1984, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3973 | `0x4ac5f8` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x1984, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3974 | `0x4ac5f8` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x1984, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3975 | `0x4ac5f8` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x1984, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3976 | `0x4ac5f8` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x1984, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3977 | `0x4ac5f8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1984, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3978 | `0x4ac5f8` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x1984, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3979 | `0x4ac5f8` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x1984, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3980 | `0x4ac5f8` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x1984, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3981 | `0x4ac5f8` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x1984, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3982 | `0x4ac5f8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1984, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3983 | `0x4ac5f8` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x1984, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3984 | `0x4ac5f8` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x1984, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3985 | `0x4ac5f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1984, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3986 | `0x4ac5f8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1984, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3987 | `0x4ac5f8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1984, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3988 | `0x4ac5f8` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x1984, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3989 | `0x4ac5f8` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x1984, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3990 | `0x4ac5f8` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x1984, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3991 | `0x4ac5f8` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x1984, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3992 | `0x4ac5f8` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x1984, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3993 | `0x4ac5f8` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x1984, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3994 | `0x4ac5f8` | **PTRSUB** | `(unique, 0x10000e89, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3995 | `0x4ac5f8` | **PTRSUB** | `(unique, 0x10000e99, 8)` | `(unique, 0x10000e89, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3996 | `0x4ac5f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e99, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 3997 | `0x4ac5fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100035d3, 8), (const, 0x0, 1)` | Store value to memory address |
| 3998 | `0x4ac5fc` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3999 | `0x4ac5fc` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x1987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4000 | `0x4ac5fc` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x1987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4001 | `0x4ac5fc` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x1987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4002 | `0x4ac5fc` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x1987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4003 | `0x4ac5fc` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x1987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4004 | `0x4ac5fc` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x1987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4005 | `0x4ac5fc` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4006 | `0x4ac5fc` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4007 | `0x4ac5fc` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x1987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4008 | `0x4ac5fc` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x1987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4009 | `0x4ac5fc` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x1987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4010 | `0x4ac5fc` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x1987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4011 | `0x4ac5fc` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x1987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4012 | `0x4ac5fc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4013 | `0x4ac5fc` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x1987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4014 | `0x4ac5fc` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x1987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4015 | `0x4ac5fc` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x1987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4016 | `0x4ac5fc` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x1987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4017 | `0x4ac5fc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4018 | `0x4ac5fc` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x1987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4019 | `0x4ac5fc` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x1987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4020 | `0x4ac5fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4021 | `0x4ac5fc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4022 | `0x4ac5fc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4023 | `0x4ac5fc` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x1987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4024 | `0x4ac5fc` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x1987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4025 | `0x4ac5fc` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x1987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4026 | `0x4ac5fc` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x1987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4027 | `0x4ac5fc` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x1987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4028 | `0x4ac5fc` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x1987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4029 | `0x4ac5fc` | **PTRSUB** | `(unique, 0x100035c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4030 | `0x4ac5fc` | **PTRSUB** | `(unique, 0x100035cb, 8)` | `(unique, 0x100035c3, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 4031 | `0x4ac5fc` | **PTRSUB** | `(unique, 0x100035d3, 8)` | `(unique, 0x100035cb, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 4032 | `0x4ac5fc` | **PTRSUB** | `(unique, 0x100035db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4033 | `0x4ac5fc` | **PTRSUB** | `(unique, 0x100035e3, 8)` | `(unique, 0x100035db, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 4034 | `0x4ac5fc` | **PTRSUB** | `(unique, 0x100035eb, 8)` | `(unique, 0x100035e3, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 4035 | `0x4ac5fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100035eb, 8), (const, 0x1, 1)` | Store value to memory address |
| 4036 | `0x4ac600` | **BRANCH** | `` | `(ram, 0x4ac638, 1)` | Unconditional jump to target address |
| 4037 | `0x4ac604` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321c50, 8)` | Direct function call |
| 4038 | `0x4ac604` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4039 | `0x4ac604` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4040 | `0x4ac604` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4041 | `0x4ac604` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4042 | `0x4ac604` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4043 | `0x4ac604` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4044 | `0x4ac604` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4045 | `0x4ac604` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4046 | `0x4ac604` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4047 | `0x4ac604` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4048 | `0x4ac604` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4049 | `0x4ac604` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4050 | `0x4ac604` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4051 | `0x4ac604` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4052 | `0x4ac604` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4053 | `0x4ac604` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4054 | `0x4ac604` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4055 | `0x4ac604` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4056 | `0x4ac604` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4057 | `0x4ac604` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4058 | `0x4ac604` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4059 | `0x4ac604` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4060 | `0x4ac604` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4061 | `0x4ac604` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4062 | `0x4ac604` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4063 | `0x4ac604` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4064 | `0x4ac604` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4065 | `0x4ac604` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4066 | `0x4ac604` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4067 | `0x4ac604` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4068 | `0x4ac604` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4069 | `0x4ac604` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4070 | `0x4ac604` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4071 | `0x4ac604` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4072 | `0x4ac604` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4073 | `0x4ac604` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4074 | `0x4ac604` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4075 | `0x4ac604` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4076 | `0x4ac604` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4077 | `0x4ac604` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4078 | `0x4ac604` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4079 | `0x4ac604` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4080 | `0x4ac604` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4081 | `0x4ac604` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4082 | `0x4ac604` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4083 | `0x4ac604` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4084 | `0x4ac604` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4085 | `0x4ac604` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4086 | `0x4ac604` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4087 | `0x4ac604` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4088 | `0x4ac604` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4089 | `0x4ac604` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4090 | `0x4ac604` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4091 | `0x4ac604` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4092 | `0x4ac608` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4093 | `0x4ac608` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4094 | `0x4ac608` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4095 | `0x4ac608` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4096 | `0x4ac608` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4097 | `0x4ac608` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4098 | `0x4ac608` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4099 | `0x4ac608` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4100 | `0x4ac608` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4101 | `0x4ac608` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4102 | `0x4ac608` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4103 | `0x4ac608` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4104 | `0x4ac608` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4105 | `0x4ac608` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4106 | `0x4ac608` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4107 | `0x4ac608` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4108 | `0x4ac608` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4109 | `0x4ac608` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4110 | `0x4ac608` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4111 | `0x4ac608` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4112 | `0x4ac608` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4113 | `0x4ac608` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4114 | `0x4ac608` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4115 | `0x4ac608` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4116 | `0x4ac608` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4117 | `0x4ac608` | **MULTIEQUAL** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4118 | `0x4ac608` | **MULTIEQUAL** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (ram, 0x98630e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4119 | `0x4ac608` | **MULTIEQUAL** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (ram, 0x9f432c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4120 | `0x4ac608` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4121 | `0x4ac608` | **MULTIEQUAL** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (ram, 0xa76824, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4122 | `0x4ac608` | **MULTIEQUAL** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (ram, 0xa76828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4123 | `0x4ac608` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4124 | `0x4ac608` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4125 | `0x4ac608` | **MULTIEQUAL** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (ram, 0xa76844, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4126 | `0x4ac608` | **MULTIEQUAL** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (ram, 0xa76848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4127 | `0x4ac608` | **MULTIEQUAL** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (ram, 0xa76858, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4128 | `0x4ac608` | **MULTIEQUAL** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (ram, 0xa76906, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4129 | `0x4ac608` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4130 | `0x4ac608` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4131 | `0x4ac608` | **MULTIEQUAL** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (ram, 0xcba9b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4132 | `0x4ac608` | **MULTIEQUAL** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (ram, 0xcba9b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4133 | `0x4ac608` | **MULTIEQUAL** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4134 | `0x4ac608` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4135 | `0x4ac608` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4136 | `0x4ac608` | **MULTIEQUAL** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (ram, 0xcc24a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4137 | `0x4ac608` | **MULTIEQUAL** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (ram, 0xcc24a9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4138 | `0x4ac608` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4139 | `0x4ac608` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4140 | `0x4ac608` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4141 | `0x4ac608` | **MULTIEQUAL** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (ram, 0xd90a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4142 | `0x4ac608` | **MULTIEQUAL** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (ram, 0xd90a10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4143 | `0x4ac608` | **MULTIEQUAL** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (ram, 0xd90a40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4144 | `0x4ac608` | **MULTIEQUAL** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (ram, 0xd90a44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4145 | `0x4ac608` | **MULTIEQUAL** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (ram, 0xd90a48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4146 | `0x4ac608` | **MULTIEQUAL** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4147 | `0x4ac614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1)` | Store value to memory address |
| 4148 | `0x4ac614` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4149 | `0x4ac614` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4150 | `0x4ac614` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4151 | `0x4ac614` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4152 | `0x4ac614` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4153 | `0x4ac614` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4154 | `0x4ac614` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4155 | `0x4ac614` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4156 | `0x4ac614` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4157 | `0x4ac614` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4158 | `0x4ac614` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4159 | `0x4ac614` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4160 | `0x4ac614` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4161 | `0x4ac614` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4162 | `0x4ac614` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4163 | `0x4ac614` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4164 | `0x4ac614` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4165 | `0x4ac614` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4166 | `0x4ac614` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4167 | `0x4ac614` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4168 | `0x4ac614` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4169 | `0x4ac614` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4170 | `0x4ac614` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4171 | `0x4ac614` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4172 | `0x4ac614` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4173 | `0x4ac614` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4174 | `0x4ac614` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4175 | `0x4ac614` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4176 | `0x4ac614` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4177 | `0x4ac614` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4178 | `0x4ac614` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4179 | `0x4ac614` | **PTRSUB** | `(unique, 0x10000eb1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4180 | `0x4ac614` | **PTRSUB** | `(unique, 0x10000ec1, 8)` | `(unique, 0x10000eb1, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 4181 | `0x4ac614` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ec1, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 4182 | `0x4ac618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 4183 | `0x4ac618` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4184 | `0x4ac618` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4185 | `0x4ac618` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4186 | `0x4ac618` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4187 | `0x4ac618` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4188 | `0x4ac618` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4189 | `0x4ac618` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4190 | `0x4ac618` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4191 | `0x4ac618` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4192 | `0x4ac618` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4193 | `0x4ac618` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4194 | `0x4ac618` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4195 | `0x4ac618` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4196 | `0x4ac618` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4197 | `0x4ac618` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4198 | `0x4ac618` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4199 | `0x4ac618` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4200 | `0x4ac618` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4201 | `0x4ac618` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4202 | `0x4ac618` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4203 | `0x4ac618` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4204 | `0x4ac618` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4205 | `0x4ac618` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4206 | `0x4ac618` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4207 | `0x4ac618` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4208 | `0x4ac618` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4209 | `0x4ac618` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4210 | `0x4ac618` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4211 | `0x4ac618` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4212 | `0x4ac618` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4213 | `0x4ac618` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4214 | `0x4ac618` | **PTRSUB** | `(unique, 0x10000ed9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4215 | `0x4ac618` | **PTRSUB** | `(unique, 0x10000ee9, 8)` | `(unique, 0x10000ed9, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 4216 | `0x4ac618` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ee9, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 4217 | `0x4ac624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100035fb, 8), (const, 0x0, 1)` | Store value to memory address |
| 4218 | `0x4ac624` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(unique, 0x100029e0, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4219 | `0x4ac624` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(unique, 0x100029e4, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4220 | `0x4ac624` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(unique, 0x100029e8, 2), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4221 | `0x4ac624` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(unique, 0x100029ea, 1), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4222 | `0x4ac624` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(unique, 0x100029eb, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4223 | `0x4ac624` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(unique, 0x100029ef, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4224 | `0x4ac624` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(unique, 0x100029f3, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4225 | `0x4ac624` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(unique, 0x100029f7, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4226 | `0x4ac624` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(unique, 0x100029fb, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4227 | `0x4ac624` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(unique, 0x100029ff, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4228 | `0x4ac624` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(unique, 0x10002a03, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4229 | `0x4ac624` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(unique, 0x10002a07, 1), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4230 | `0x4ac624` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(unique, 0x10002a08, 1), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4231 | `0x4ac624` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(unique, 0x10002a09, 1), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4232 | `0x4ac624` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(unique, 0x10002a0a, 8), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4233 | `0x4ac624` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(unique, 0x10002a12, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4234 | `0x4ac624` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(unique, 0x10002a16, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4235 | `0x4ac624` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(unique, 0x10002a1a, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4236 | `0x4ac624` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(unique, 0x10002a1e, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4237 | `0x4ac624` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(unique, 0x10002a22, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4238 | `0x4ac624` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(unique, 0x10002a26, 1), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4239 | `0x4ac624` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(unique, 0x10002a27, 1), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4240 | `0x4ac624` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10002a28, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4241 | `0x4ac624` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(unique, 0x10002a2c, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4242 | `0x4ac624` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(unique, 0x10002a30, 1), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4243 | `0x4ac624` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(unique, 0x10002a31, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4244 | `0x4ac624` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(unique, 0x10002a35, 8), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4245 | `0x4ac624` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(unique, 0x10002a3d, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4246 | `0x4ac624` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(unique, 0x10002a41, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4247 | `0x4ac624` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(unique, 0x10002a45, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4248 | `0x4ac624` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(unique, 0x10002a49, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4249 | `0x4ac624` | **PTRSUB** | `(unique, 0x100035f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4250 | `0x4ac624` | **PTRSUB** | `(unique, 0x100035fb, 8)` | `(unique, 0x100035f3, 8), (const, 0x574, 8)` | Pointer subtraction or struct field offset access |
| 4251 | `0x4ac624` | **PTRSUB** | `(unique, 0x10003603, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4252 | `0x4ac624` | **PTRSUB** | `(unique, 0x1000360b, 8)` | `(unique, 0x10003603, 8), (const, 0x575, 8)` | Pointer subtraction or struct field offset access |
| 4253 | `0x4ac624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000360b, 8), (const, 0x0, 1)` | Store value to memory address |
| 4254 | `0x4ac628` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4255 | `0x4ac628` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(unique, 0x100029e0, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4256 | `0x4ac628` | **MULTIEQUAL** | `(ram, 0x95ebf8, 4)` | `(unique, 0x100029e4, 4), (ram, 0x95ebf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4257 | `0x4ac628` | **MULTIEQUAL** | `(ram, 0x98630e, 2)` | `(unique, 0x100029e8, 2), (ram, 0x98630e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4258 | `0x4ac628` | **MULTIEQUAL** | `(ram, 0x9f432c, 1)` | `(unique, 0x100029ea, 1), (ram, 0x9f432c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4259 | `0x4ac628` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(unique, 0x100029eb, 4), (ram, 0xa76820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4260 | `0x4ac628` | **MULTIEQUAL** | `(ram, 0xa76824, 4)` | `(unique, 0x100029ef, 4), (ram, 0xa76824, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4261 | `0x4ac628` | **MULTIEQUAL** | `(ram, 0xa76828, 4)` | `(unique, 0x100029f3, 4), (ram, 0xa76828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4262 | `0x4ac628` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(unique, 0x100029f7, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4263 | `0x4ac628` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(unique, 0x100029fb, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4264 | `0x4ac628` | **MULTIEQUAL** | `(ram, 0xa76844, 4)` | `(unique, 0x100029ff, 4), (ram, 0xa76844, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4265 | `0x4ac628` | **MULTIEQUAL** | `(ram, 0xa76848, 4)` | `(unique, 0x10002a03, 4), (ram, 0xa76848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4266 | `0x4ac628` | **MULTIEQUAL** | `(ram, 0xa76858, 1)` | `(unique, 0x10002a07, 1), (ram, 0xa76858, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4267 | `0x4ac628` | **MULTIEQUAL** | `(ram, 0xa76906, 1)` | `(unique, 0x10002a08, 1), (ram, 0xa76906, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4268 | `0x4ac628` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(unique, 0x10002a09, 1), (ram, 0xa7692e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4269 | `0x4ac628` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(unique, 0x10002a0a, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4270 | `0x4ac628` | **MULTIEQUAL** | `(ram, 0xcba9b0, 4)` | `(unique, 0x10002a12, 4), (ram, 0xcba9b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4271 | `0x4ac628` | **MULTIEQUAL** | `(ram, 0xcba9b4, 4)` | `(unique, 0x10002a16, 4), (ram, 0xcba9b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4272 | `0x4ac628` | **MULTIEQUAL** | `(ram, 0xcba9c8, 4)` | `(unique, 0x10002a1a, 4), (ram, 0xcba9c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4273 | `0x4ac628` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(unique, 0x10002a1e, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4274 | `0x4ac628` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(unique, 0x10002a22, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4275 | `0x4ac628` | **MULTIEQUAL** | `(ram, 0xcc24a8, 1)` | `(unique, 0x10002a26, 1), (ram, 0xcc24a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4276 | `0x4ac628` | **MULTIEQUAL** | `(ram, 0xcc24a9, 1)` | `(unique, 0x10002a27, 1), (ram, 0xcc24a9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4277 | `0x4ac628` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10002a28, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4278 | `0x4ac628` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(unique, 0x10002a2c, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4279 | `0x4ac628` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(unique, 0x10002a30, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4280 | `0x4ac628` | **MULTIEQUAL** | `(ram, 0xd90a00, 4)` | `(unique, 0x10002a31, 4), (ram, 0xd90a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4281 | `0x4ac628` | **MULTIEQUAL** | `(ram, 0xd90a10, 8)` | `(unique, 0x10002a35, 8), (ram, 0xd90a10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4282 | `0x4ac628` | **MULTIEQUAL** | `(ram, 0xd90a40, 4)` | `(unique, 0x10002a3d, 4), (ram, 0xd90a40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4283 | `0x4ac628` | **MULTIEQUAL** | `(ram, 0xd90a44, 4)` | `(unique, 0x10002a41, 4), (ram, 0xd90a44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4284 | `0x4ac628` | **MULTIEQUAL** | `(ram, 0xd90a48, 4)` | `(unique, 0x10002a45, 4), (ram, 0xd90a48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4285 | `0x4ac628` | **MULTIEQUAL** | `(ram, 0xd90a4c, 4)` | `(unique, 0x10002a49, 4), (ram, 0xd90a4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4286 | `0x4ac628` | **PTRSUB** | `(unique, 0x10000f19, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4287 | `0x4ac628` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f19, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 4288 | `0x4ac62c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| 4289 | `0x4ac630` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10003840, 8), (const, 0x100000000, 8)` | Bitwise OR |
| 4290 | `0x4ac630` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4291 | `0x4ac630` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4292 | `0x4ac630` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(unique, 0x10002982, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4293 | `0x4ac630` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(unique, 0x10002986, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4294 | `0x4ac630` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(unique, 0x1000298a, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4295 | `0x4ac630` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(unique, 0x1000298e, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4296 | `0x4ac630` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(unique, 0x10002992, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4297 | `0x4ac630` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x10002996, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4298 | `0x4ac630` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 2)` | `(unique, 0x1000299a, 2), (stack, 0xfffffffffffffedc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4299 | `0x4ac630` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x1000299c, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4300 | `0x4ac630` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(unique, 0x100029a0, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4301 | `0x4ac630` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x100029a4, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4302 | `0x4ac630` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(unique, 0x100029a8, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4303 | `0x4ac630` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x100029b0, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4304 | `0x4ac630` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x100029b4, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4305 | `0x4ac630` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x100029b8, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4306 | `0x4ac630` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x100029bc, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4307 | `0x4ac630` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x100029c0, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4308 | `0x4ac630` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x100029c4, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4309 | `0x4ac630` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x100029c8, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4310 | `0x4ac630` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x100029cc, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4311 | `0x4ac630` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x100029d0, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4312 | `0x4ac630` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x100029d4, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4313 | `0x4ac630` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100029d8, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4314 | `0x4ac630` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x100029dc, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4315 | `0x4ac630` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4316 | `0x4ac630` | **MULTIEQUAL** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4317 | `0x4ac630` | **MULTIEQUAL** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (ram, 0x98630e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4318 | `0x4ac630` | **MULTIEQUAL** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (ram, 0x9f432c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4319 | `0x4ac630` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4320 | `0x4ac630` | **MULTIEQUAL** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (ram, 0xa76824, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4321 | `0x4ac630` | **MULTIEQUAL** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (ram, 0xa76828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4322 | `0x4ac630` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4323 | `0x4ac630` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4324 | `0x4ac630` | **MULTIEQUAL** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (ram, 0xa76844, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4325 | `0x4ac630` | **MULTIEQUAL** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (ram, 0xa76848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4326 | `0x4ac630` | **MULTIEQUAL** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (ram, 0xa76858, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4327 | `0x4ac630` | **MULTIEQUAL** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (ram, 0xa76906, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4328 | `0x4ac630` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4329 | `0x4ac630` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4330 | `0x4ac630` | **MULTIEQUAL** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (ram, 0xcba9b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4331 | `0x4ac630` | **MULTIEQUAL** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (ram, 0xcba9b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4332 | `0x4ac630` | **MULTIEQUAL** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4333 | `0x4ac630` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4334 | `0x4ac630` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4335 | `0x4ac630` | **MULTIEQUAL** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (ram, 0xcc24a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4336 | `0x4ac630` | **MULTIEQUAL** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (ram, 0xcc24a9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4337 | `0x4ac630` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4338 | `0x4ac630` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4339 | `0x4ac630` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4340 | `0x4ac630` | **MULTIEQUAL** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (ram, 0xd90a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4341 | `0x4ac630` | **MULTIEQUAL** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (ram, 0xd90a10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4342 | `0x4ac630` | **MULTIEQUAL** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (ram, 0xd90a40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4343 | `0x4ac630` | **MULTIEQUAL** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (ram, 0xd90a44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4344 | `0x4ac630` | **MULTIEQUAL** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (ram, 0xd90a48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4345 | `0x4ac630` | **MULTIEQUAL** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4346 | `0x4ac630` | **CAST** | `(unique, 0x10003840, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 4347 | `0x4ac634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10003848, 8)` | Store value to memory address |
| 4348 | `0x4ac634` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4349 | `0x4ac634` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4350 | `0x4ac634` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4351 | `0x4ac634` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4352 | `0x4ac634` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4353 | `0x4ac634` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4354 | `0x4ac634` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4355 | `0x4ac634` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4356 | `0x4ac634` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4357 | `0x4ac634` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4358 | `0x4ac634` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4359 | `0x4ac634` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4360 | `0x4ac634` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4361 | `0x4ac634` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4362 | `0x4ac634` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4363 | `0x4ac634` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4364 | `0x4ac634` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4365 | `0x4ac634` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4366 | `0x4ac634` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4367 | `0x4ac634` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4368 | `0x4ac634` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4369 | `0x4ac634` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4370 | `0x4ac634` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4371 | `0x4ac634` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4372 | `0x4ac634` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4373 | `0x4ac634` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4374 | `0x4ac634` | **INDIRECT** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4375 | `0x4ac634` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4376 | `0x4ac634` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4377 | `0x4ac634` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4378 | `0x4ac634` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4379 | `0x4ac634` | **PTRSUB** | `(unique, 0x10000f31, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4380 | `0x4ac634` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f31, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 4381 | `0x4ac634` | **CAST** | `(unique, 0x10003848, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 4382 | `0x4ac638` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4383 | `0x4ac638` | **INT_AND** | `(register, 0x40b0, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Bitwise AND |
| 4384 | `0x4ac638` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x10003677, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4385 | `0x4ac638` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4386 | `0x4ac638` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4387 | `0x4ac638` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4388 | `0x4ac638` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4389 | `0x4ac638` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4390 | `0x4ac638` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4391 | `0x4ac638` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4392 | `0x4ac638` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4393 | `0x4ac638` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4394 | `0x4ac638` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4395 | `0x4ac638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4396 | `0x4ac638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4397 | `0x4ac638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4398 | `0x4ac638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4399 | `0x4ac638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4400 | `0x4ac638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4401 | `0x4ac638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4402 | `0x4ac638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4403 | `0x4ac638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4404 | `0x4ac638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4405 | `0x4ac638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4406 | `0x4ac638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4407 | `0x4ac638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4408 | `0x4ac638` | **INT_AND** | `(unique, 0x10000834, 2)` | `(unique, 0x100007e3, 2), (const, 0x7, 2)` | Bitwise AND |
| 4409 | `0x4ac638` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4410 | `0x4ac638` | **MULTIEQUAL** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4411 | `0x4ac638` | **MULTIEQUAL** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (ram, 0x98630e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4412 | `0x4ac638` | **MULTIEQUAL** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (ram, 0x9f432c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4413 | `0x4ac638` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4414 | `0x4ac638` | **MULTIEQUAL** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (ram, 0xa76824, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4415 | `0x4ac638` | **MULTIEQUAL** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (ram, 0xa76828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4416 | `0x4ac638` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4417 | `0x4ac638` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4418 | `0x4ac638` | **MULTIEQUAL** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (ram, 0xa76844, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4419 | `0x4ac638` | **MULTIEQUAL** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (ram, 0xa76848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4420 | `0x4ac638` | **MULTIEQUAL** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (ram, 0xa76858, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4421 | `0x4ac638` | **MULTIEQUAL** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (ram, 0xa76906, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4422 | `0x4ac638` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4423 | `0x4ac638` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4424 | `0x4ac638` | **MULTIEQUAL** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (ram, 0xcba9b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4425 | `0x4ac638` | **MULTIEQUAL** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (ram, 0xcba9b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4426 | `0x4ac638` | **MULTIEQUAL** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4427 | `0x4ac638` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4428 | `0x4ac638` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4429 | `0x4ac638` | **MULTIEQUAL** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (ram, 0xcc24a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4430 | `0x4ac638` | **MULTIEQUAL** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (ram, 0xcc24a9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4431 | `0x4ac638` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4432 | `0x4ac638` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4433 | `0x4ac638` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4434 | `0x4ac638` | **MULTIEQUAL** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (ram, 0xd90a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4435 | `0x4ac638` | **MULTIEQUAL** | `(ram, 0xd90a10, 8)` | `(ram, 0xd90a10, 8), (ram, 0xd90a10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4436 | `0x4ac638` | **MULTIEQUAL** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (ram, 0xd90a40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4437 | `0x4ac638` | **MULTIEQUAL** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (ram, 0xd90a44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4438 | `0x4ac638` | **MULTIEQUAL** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (ram, 0xd90a48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4439 | `0x4ac638` | **MULTIEQUAL** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4440 | `0x4ac638` | **PTRSUB** | `(unique, 0x10000f49, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4441 | `0x4ac638` | **PTRSUB** | `(unique, 0x10000f59, 8)` | `(unique, 0x10000f49, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4442 | `0x4ac638` | **PTRSUB** | `(unique, 0x10000f69, 8)` | `(unique, 0x10000f59, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4443 | `0x4ac638` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000f69, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 4444 | `0x4ac63c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1a7, 2)` | Integer equality comparison (==) |
| 4445 | `0x4ac640` | **CBRANCH** | `` | `(ram, 0x4ac650, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4446 | `0x4ac644` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4447 | `0x4ac644` | **PTRSUB** | `(unique, 0x10000f81, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4448 | `0x4ac644` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f81, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 4449 | `0x4ac648` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10003854, 8), (const, 0x800000000000, 8)` | Bitwise OR |
| 4450 | `0x4ac648` | **CAST** | `(unique, 0x10003854, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 4451 | `0x4ac64c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000385c, 8)` | Store value to memory address |
| 4452 | `0x4ac64c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4453 | `0x4ac64c` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4454 | `0x4ac64c` | **INDIRECT** | `(ram, 0x98630e, 2)` | `(ram, 0x98630e, 2), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4455 | `0x4ac64c` | **INDIRECT** | `(ram, 0x9f432c, 1)` | `(ram, 0x9f432c, 1), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4456 | `0x4ac64c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4457 | `0x4ac64c` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4458 | `0x4ac64c` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4459 | `0x4ac64c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4460 | `0x4ac64c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4461 | `0x4ac64c` | **INDIRECT** | `(ram, 0xa76844, 4)` | `(ram, 0xa76844, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4462 | `0x4ac64c` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4463 | `0x4ac64c` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4464 | `0x4ac64c` | **INDIRECT** | `(ram, 0xa76906, 1)` | `(ram, 0xa76906, 1), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4465 | `0x4ac64c` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4466 | `0x4ac64c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4467 | `0x4ac64c` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4468 | `0x4ac64c` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4469 | `0x4ac64c` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4470 | `0x4ac64c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4471 | `0x4ac64c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4472 | `0x4ac64c` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |

---

[Next part →](CCarCtrl_GenerateOneRandomCar_0x4abc94_2.md)